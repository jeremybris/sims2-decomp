#include <list>
#include <map>
#include <string>
#include <utility>
#include <vector>
#include <stdio.h>
#include <string.h>
#include <time.h>

#include "cRZString.h"

class cIGZFile : public cIGZUnknown {
public:
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual bool IsOpen();  // guess
    virtual bool Close();
    virtual uint32 Position();
    virtual uint32 Length();
    virtual bool SetLength(unsigned long length);
    virtual long SeekToBegin();
    virtual long SeekToEnd();
    virtual long SeekToRelativePosition(long offset);
    virtual uint32 SeekToPosition(unsigned long position);
    virtual long Seek(long offset, long mode);
    virtual bool Read(void* buffer, unsigned long count);
    virtual bool ReadWithCount(void* buffer, unsigned long& count);
    virtual bool Write(const void* buffer, unsigned long count);
    virtual bool WriteWithCount(const void* buffer, unsigned long& count);
    virtual bool Flush();
    virtual bool SysFlush();
    virtual bool Remove();
    virtual bool Rename(const cIGZString& name);
    virtual bool Exists();
    virtual bool Copy(const cIGZString& source, bool failIfExists);
    virtual bool Copy(const cIGZFile& source, bool failIfExists);
    virtual const cIGZString* GetPath() const;
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void SetPath(const cIGZString& path);
    virtual void SetPath(const char* path);
    virtual bool GetOpenModes(long& accessMode, long& creationMode, long& shareMode);
    virtual void GetBuffering(unsigned long& readSize, unsigned long& writeSize);
    virtual void SetBuffering(unsigned long readSize, unsigned long writeSize);  // guess
};

class cRZFile : public cIGZFile {  // guess: the members are not used here
public:
    cRZFile();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x98];
};

void URLToPath(const std::string& url, cRZString& path);                      // guess
bool HexToBinary(const char* text, uint32 length, unsigned char* data);       // guess
void BinaryToHex(const unsigned char* data, uint32 length, char* text);       // guess
void cRZSleep(uint32 microseconds);                                           // guess

typedef void (*tIniEntryCallback)(const cRZString& name, const cRZString& value, void* context);  // guess

class cRZIniFile {
public:
    typedef std::map<cRZString, uint32> tSectionMap;
    typedef std::map<cRZString, cRZString> tSectionNameMap;

    cRZIniFile();
    virtual ~cRZIniFile();
    virtual const cRZString& GetPath() const;
    virtual void SetPath(const cRZString& path);
    virtual cIGZFile* GetFile();
    virtual bool SetFile(cIGZFile* file);
    virtual bool Close();
    virtual bool ReadEntry(const cRZString& section, const cRZString& key, cRZString& value);
    virtual bool ReadNumber(const cRZString& section, const cRZString& key, long& value);
    // overloads get their slots in reverse declaration order
    virtual uint32 ReadBinaryEntry(const cRZString& section, const cRZString& key, unsigned char** data);
    virtual uint32 ReadBinaryEntry(const cRZString& section, const cRZString& key, unsigned char* data, uint32 length);
    virtual bool WriteEntry(const cRZString& section, const cRZString& key, const cRZString& value);
    virtual bool WriteNumber(const cRZString& section, const cRZString& key, long value);
    virtual bool WriteBinaryEntry(const cRZString& section, const cRZString& key, const unsigned char* data,
                                  uint32 length);
    virtual bool EnumEntries(const cRZString& section, tIniEntryCallback callback, void* context);
    virtual bool EnumSections(tIniEntryCallback callback, void* context);
    virtual bool SectionExists(const cIGZString& section);
    virtual bool SetLeaveFileOpenBetweenOperations(bool leaveOpen);
    virtual bool LoadSectionNames(bool write);
    virtual bool GetFileLine(cRZString& line);
    virtual bool Open(bool write);

    cRZString mPath;                  // 0x04  guess
    bool mbLeaveOpen;                 // 0x24  guess
    bool mbSectionsLoaded;            // 0x25  guess
    tSectionMap mSections;            // 0x28  guess
    tSectionNameMap mSectionNames;    // 0x30  guess
    cIGZFile* mpFile;                 // 0x38  guess
    bool mbOpenForWrite;              // 0x3c  guess
};

cRZIniFile::cRZIniFile()
    : mbLeaveOpen(true), mbSectionsLoaded(false), mpFile(0), mbOpenForWrite(false) {
    mpFile = new cRZFile;
    mpFile->AddRef();
    mpFile->SetBuffering(0x1000, 0);
}

void cRZIniFile::SetPath(const cRZString& path) {
    if (mbSectionsLoaded)
        Close();
    mPath = path;
}

// Not matching yet.
bool cRZIniFile::SetFile(cIGZFile* file) {
    if (file == mpFile)
        return true;
    Close();
    if (file)
        file->AddRef();
    if (mpFile)
        mpFile->Release();
    mpFile = file;
    if (!file) {
        mpFile = new cRZFile;
        mpFile->AddRef();
        mpFile->SetBuffering(0x1000, 0);
        mpFile->SetPath(mPath);
    }
    return true;
}

bool cRZIniFile::Close() {
    if (mpFile->IsOpen())
        mpFile->Close();
    mSections.clear();
    mbSectionsLoaded = false;
    return true;
}

bool cRZIniFile::ReadEntry(const cRZString& section, const cRZString& key, cRZString& value) {
    if (!mbSectionsLoaded && !LoadSectionNames(false)) {
        if (!mbLeaveOpen)
            Close();
        return false;
    }

    cRZString sectionName(section);
    sectionName.MakeLower();
    cRZString keyName(key);
    keyName.MakeLower();

    tSectionMap::iterator it = mSections.find(sectionName);
    if (it == mSections.end()) {
        if (!mbLeaveOpen)
            Close();
        return false;
    }
    if (mpFile->SeekToPosition(it->second) >= mpFile->Length()) {
        if (!mbLeaveOpen)
            Close();
        return false;
    }
    cRZString name;
    cRZString line;
    if (GetFileLine(line)) {
        while (GetFileLine(line)) {
            line.LTrim();
            if (line.length() == 0 || line[0] == ';')
                continue;
            if (line[0] == '[') {
                line.resize(0);
                break;
            }
            name = line.SplitToken("=");
            name.RTrim();
            name.MakeLower();
            if (name == keyName) {
                line.Trim();
                value = line;
                if (!mbLeaveOpen)
                    Close();
                return true;
            }
        }
    }
    if (!mbLeaveOpen)
        Close();
    return false;
}

bool cRZIniFile::ReadNumber(const cRZString& section, const cRZString& key, long& value) {
    cRZString text;
    return ReadEntry(section, key, text) && sscanf(text.c_str(), "%ld", &value) == 1;
}

uint32 cRZIniFile::ReadBinaryEntry(const cRZString& section, const cRZString& key, unsigned char* data,
                                   uint32 length) {
    cRZString text;
    if (ReadEntry(section, key, text)) {
        uint32 count = length * 2;
        count = count > text.size() ? text.size() : count;
        bool converted = HexToBinary(text.c_str(), count, data);
        count /= 2;
        return converted ? count : 0;
    }
    return 0;
}

uint32 cRZIniFile::ReadBinaryEntry(const cRZString& section, const cRZString& key, unsigned char** data) {
    cRZString text;
    if (ReadEntry(section, key, text)) {
        *data = new unsigned char[text.size() / 2];
        if (!HexToBinary(text.c_str(), text.size(), *data)) {
            delete[] *data;
            *data = 0;
            return 0;
        }
    }
    return text.size() / 2;
}

bool cRZIniFile::WriteNumber(const cRZString& section, const cRZString& key, long value) {
    if (!section.empty() && !key.empty()) {
        cRZString text;
        text.Sprintf("%d", value);
        return WriteEntry(section, key, text);
    }
    return false;
}

bool cRZIniFile::WriteBinaryEntry(const cRZString& section, const cRZString& key, const unsigned char* data,
                                  uint32 length) {
    bool result = false;
    if (!section.empty() && !key.empty()) {
        char* text = new char[length * 2 + 1];
        BinaryToHex(data, length, text);
        text[length * 2] = 0;
        bool written = WriteEntry(section, key, cRZString(text));
        delete[] text;
        result = written ? true : false;
    }
    return result;
}

// Not matching yet.
bool cRZIniFile::EnumEntries(const cRZString& section, tIniEntryCallback callback, void* context) {
    if (!mbSectionsLoaded && !LoadSectionNames(false)) {
        if (!mbLeaveOpen)
            Close();
        return false;
    }

    cRZString sectionName(section);
    sectionName.MakeLower();

    tSectionMap::iterator it = mSections.find(sectionName);
    if (it == mSections.end()) {
        if (!mbLeaveOpen)
            Close();
        return false;
    }
    if (mpFile->SeekToPosition(it->second) >= mpFile->Length()) {
        if (!mbLeaveOpen)
            Close();
        return false;
    }

    cRZString name;
    cRZString line;
    if (GetFileLine(line)) {
        std::vector<std::pair<cRZString, cRZString> > entries;
        while (GetFileLine(line)) {
            line.LTrim();
            if (line.length() == 0 || line[0] == ';')
                continue;
            if (line[0] == '[')
                break;
            name = line.SplitToken("=");
            name.RTrim();
            line.Trim();
            if (name.length() != 0 && line.length() != 0)
                entries.push_back(std::pair<cRZString, cRZString>(name, line));
        }
        for (int i = 0; i < (int)entries.size(); i++)
            callback(entries[i].first, entries[i].second, context);
        if (!mbLeaveOpen)
            Close();
        return true;
    }
    if (!mbLeaveOpen)
        Close();
    return false;
}

bool cRZIniFile::EnumSections(tIniEntryCallback callback, void* context) {
    if (!mbSectionsLoaded && !LoadSectionNames(false)) {
        if (!mbLeaveOpen)
            Close();
        return false;
    }

    cRZString value;
    std::list<cRZString> names;
    for (tSectionMap::iterator it = mSections.begin(); it != mSections.end(); ++it) {
        tSectionNameMap::iterator name = mSectionNames.find(it->first);
        if (name == mSectionNames.end())
            names.push_back(it->first);
        else
            names.push_back(name->second);
    }
    for (std::list<cRZString>::iterator it = names.begin(); it != names.end(); ++it)
        callback(*it, value, context);
    if (!mbLeaveOpen)
        Close();
    return true;
}

bool cRZIniFile::SectionExists(const cIGZString& section) {
    if (!mbSectionsLoaded && !LoadSectionNames(false))
        return false;

    cRZString name(section);
    name.MakeLower();
    if (!mbLeaveOpen)
        Close();
    return mSections.find(name) != mSections.end();
}

bool cRZIniFile::SetLeaveFileOpenBetweenOperations(bool leaveOpen) {
    if (mbLeaveOpen != leaveOpen) {
        mbLeaveOpen = leaveOpen;
        if (!leaveOpen)
            Close();
    }
    return true;
}

bool cRZIniFile::LoadSectionNames(bool write) {
    mSections.clear();
    if (!mpFile->IsOpen()) {
        mpFile->SetPath(mPath);
        if (!Open(write))
            return false;
    }

    cRZString line;
    cRZString name;
    cRZString lower;
    mpFile->SeekToBegin();
    uint32 position = mpFile->Position();
    while (GetFileLine(line)) {
        line.LTrim();
        int length = line.length();
        if (length != 0 && line[0] == '[') {
            for (int i = 1; i < length; i++) {
                if (line[i] == ']') {
                    if (i >= 2) {
                        name.assign(line.Mid(1, -1).ToChar(), i - 1);
                        lower = name;
                        lower.MakeLower();
                        mSections.insert(std::pair<const cRZString, uint32>(lower, position));
                        mSectionNames.insert(std::pair<const cRZString, cRZString>(lower, name));
                    }
                    break;
                }
            }
        }
        position = mpFile->Position();
    }
    mbSectionsLoaded = true;
    return true;
}

// Not matching yet.
bool cRZIniFile::GetFileLine(cRZString& line) {
    std::string text;
    bool result = false;
    uint32 position = mpFile->Position();
    uint32 remaining = mpFile->Length() - position;
    bool endOfLine = false;
    char next;
    line.resize(0);
    char buffer[42];
    memset(buffer, 0, sizeof(buffer));
    while (remaining != 0) {
        uint32 count = std::min<uint32>(remaining, 40);
        if (!mpFile->Read(buffer, count))
            break;
        remaining -= count;
        result = true;
        uint32 i;
        for (i = 0; i < count; i++) {
            if (buffer[i] == 0) {
                buffer[i] = ' ';
            } else if (buffer[i] == '\r' || buffer[i] == '\n') {
                buffer[i] = 0;
                mpFile->SeekToPosition(position + i);
                endOfLine = true;
                for (;;) {
                    if (!mpFile->Read(&next, 1))
                        break;
                    if (next != '\r' && next != '\n') {
                        mpFile->SeekToRelativePosition(-1);
                        break;
                    }
                }
                break;
            }
        }
        buffer[i] = 0;
        text.append(buffer, strlen(buffer));
        if (endOfLine)
            break;
        position = mpFile->Position();
    }
    URLToPath(text, line);
    return result;
}

// Not matching yet.
bool cRZIniFile::Open(bool write) {
    long accessMode = write ? 3 : 1;
    long creationMode = write ? 3 : 2;
    long shareMode = write ? 0 : 1;
    long start = 0;
    if (mpFile->IsOpen()) {
        long access = 0, creation = 0, share = 0;
        mpFile->GetOpenModes(access, creation, share);
        if (access == accessMode)
            return true;
    }

    start = (long)time(0);
    for (;;) {
        if (mpFile->Open(accessMode, creationMode, shareMode))
            break;
        if (!mpFile->Exists())
            return false;
        long now = (long)time(0);
        cRZSleep(250000);
        if (now - start >= 3)
            return false;
    }
    mbOpenForWrite = write;
    return true;
}
