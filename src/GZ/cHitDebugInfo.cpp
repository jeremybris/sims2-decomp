#include <stdio.h>
#include <list>
#include <string>

#include "cRZString.h"

typedef unsigned char uint8;

class cRZPath {  // guess
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    cRZString GetDirectory();         // guess
    const cRZString& GetTitle();      // guess

    char mData[0xa0];  // guess
};

// guess: one source file of the debug information.
class cHitSourceFile : public cRZString {
public:
    cHitSourceFile(const cIGZString& name, uint8* data, long dataSize);  // guess
    uint8* GetDataAddress(long lineNumber);                              // guess
    long GetLineNumber(uint8* address);                                  // guess
    void AddLine(long lineNumber, long offset);                          // guess

    char mUnknown20[0x10];  // guess
};

class cIHitDataSegment : public cIGZUnknown {  // guess
public:
    virtual uint8* GetData();                       // guess
    virtual void SegmentUnknown04();
    virtual void SegmentUnknown05();
    virtual void GetFilename(cIGZString& filename);  // guess
};

class cIHitMan : public cIGZUnknown {  // guess
public:
    virtual void HitMan03();
    virtual void HitMan04();
    virtual void HitMan05();
    virtual void HitMan06();
    virtual void HitMan07();
    virtual void HitMan08();
    virtual void HitMan09();
    virtual void HitMan10();
    virtual void HitMan11();
    virtual void HitMan12();
    virtual void HitMan13();
    virtual bool FindSegment(uint32 id, cIHitDataSegment** segment, uint32* offset);  // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;  // guess
};

class cHitManRef : public cServiceRef {  // guess
public:
    cHitManRef();
    ~cHitManRef() { Release(); }
    cIHitMan* operator->() const { return static_cast<cIHitMan*>(mPtr); }
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();               // guess
    virtual void ServiceUnknown04();             // guess
    virtual long GetServicePriority();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();

    char mUnknown04[0x14];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cIHitDebugInfo : public cIGZUnknown {
public:
    virtual void DebugInfoUnknown03();
    virtual void AddSourceFile(const cIGZString& filename, uint8* data, long dataSize);
    virtual bool GetDataAddressFromFilenameAndLineNum(const cIGZString& filename, long lineNumber, uint8** address);
    virtual bool GetFilenameAndLineNumFromDataAddress(uint8* address, cIGZString& filename, long& lineNumber);
    virtual bool GetDataAddressFromEntryPoint(uint32 entryPoint, uint8** address);
    virtual bool GetHitFilenameFromEntryPoint(uint32 entryPoint, cIGZString& filename);
    virtual bool LoadDebugInfo(const cIGZString& filename, uint8* data, long dataSize);
    virtual bool LoadSymbolFile(const cIGZString& filename);
    virtual void AddSourceLine(long lineNumber, long offset);
};

class cHitDebugInfo : public cIHitDebugInfo, public cRZSystemService {
public:
    cHitDebugInfo();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void AddSourceFile(const cIGZString& filename, uint8* data, long dataSize);
    virtual bool GetDataAddressFromFilenameAndLineNum(const cIGZString& filename, long lineNumber, uint8** address);
    virtual bool GetFilenameAndLineNumFromDataAddress(uint8* address, cIGZString& filename, long& lineNumber);
    virtual bool GetDataAddressFromEntryPoint(uint32 entryPoint, uint8** address);
    virtual bool GetHitFilenameFromEntryPoint(uint32 entryPoint, cIGZString& filename);
    virtual bool LoadDebugInfo(const cIGZString& filename, uint8* data, long dataSize);
    virtual bool LoadSymbolFile(const cIGZString& filename);
    virtual void AddSourceLine(long lineNumber, long offset);
    virtual long GetServicePriority();

    uint32 mRefCount;                         // 0x20  guess
    std::list<cHitSourceFile*> mSourceFiles;  // 0x24  guess
    cHitSourceFile* mCurrentFile;             // 0x2c  guess
};

// guess: a directory and a file name joined.
const std::string JoinPath(const std::string& directory, const std::string& name);

// guess: stands in for the constructor, so the vtables are emitted here
cHitDebugInfo::cHitDebugInfo() {}

bool cHitDebugInfo::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    case 1:
    case 0x7bba0cbd:
        *out = static_cast<cIHitDebugInfo*>(this);
        AddRef();
        return true;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
}

uint32 cHitDebugInfo::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cHitDebugInfo::AddSourceFile(const cIGZString& filename, uint8* data, long dataSize) {
    cHitSourceFile* file = new cHitSourceFile(filename, data, dataSize);
    mSourceFiles.push_front(file);
    cRZString name;
    name.Copy(filename);
    mCurrentFile = file;
}

bool cHitDebugInfo::GetDataAddressFromFilenameAndLineNum(const cIGZString& filename, long lineNumber,
                                                         uint8** address) {
    for (std::list<cHitSourceFile*>::iterator it = mSourceFiles.begin(); it != mSourceFiles.end(); ++it) {
        cHitSourceFile* file = *it;
        if (file->IsEqual(file, true)) {
            uint8* found = (*it)->GetDataAddress(lineNumber);
            if (found) {
                *address = found;
                return true;
            }
        }
    }
    cRZString name;
    name.Copy(filename);
    return false;
}

bool cHitDebugInfo::GetFilenameAndLineNumFromDataAddress(uint8* address, cIGZString& filename, long& lineNumber) {
    for (std::list<cHitSourceFile*>::iterator it = mSourceFiles.begin(), end = mSourceFiles.end(); it != end; ++it) {
        cHitSourceFile* file = *it;
        long found = file->GetLineNumber(address);
        if (found) {
            filename.Copy(*file);
            lineNumber = found;
            return true;
        }
    }
    return false;
}

bool cHitDebugInfo::GetDataAddressFromEntryPoint(uint32 entryPoint, uint8** address) {
    cHitManRef hitMan;
    bool result = false;
    cIHitDataSegment* segment = 0;
    uint32 offset = 0;
    if (hitMan->FindSegment(entryPoint, &segment, &offset) && segment) {
        uint8* data = segment->GetData();
        if (data) {
            *address = data + offset;
            result = true;
        }
    }
    return result;
}

bool cHitDebugInfo::GetHitFilenameFromEntryPoint(uint32 entryPoint, cIGZString& filename) {
    cHitManRef hitMan;
    bool result = false;
    cIHitDataSegment* segment = 0;
    uint32 offset = 0;
    if (hitMan->FindSegment(entryPoint, &segment, &offset) && segment) {
        segment->GetFilename(filename);
        result = true;
    }
    return result;
}

// Not matching yet
bool cHitDebugInfo::LoadDebugInfo(const cIGZString& filename, uint8* data, long dataSize) {
    cRZPath path = cRZPath(cRZString(filename));
    cRZString debugName(JoinPath(path.GetDirectory(), path.GetTitle())
                        + cRZString(".HDB"));
    bool result = false;
    FILE* file = fopen(debugName.c_str(), "rt");
    if (file) {
        long lineNumber;
        long offset;
        char line[0x400];
        while (fgets(line, sizeof(line), file)) {
            if (line[0] == 'S') {
                char sourceName[0x400];
                sscanf(line, "SOURCEFILE %s  {line,offset}", sourceName);
                cRZString sourceFile(sourceName);
                static_cast<std::string&>(sourceFile) = JoinPath(path.GetDirectory(), sourceFile);
                AddSourceFile(sourceFile, data, dataSize);
            } else if (line[0] == '{') {
                sscanf(line, "{%d,%d}", &lineNumber, &offset);
                AddSourceLine(lineNumber, offset);
            }
        }
        fclose(file);
        result = true;
    }
    return result;
}

bool cHitDebugInfo::LoadSymbolFile(const cIGZString& filename) {
    cRZString path(filename);
    bool result;
    FILE* file = fopen(path.c_str(), "rt");
    if (!file) {
        result = false;
    } else {
        char line[0x400];
        char* read = fgets(line, sizeof(line), file);
        while (read) {
            char name[0x400];
            long value;
            sscanf(line, "%s %ld (", name, &value);
            read = fgets(line, sizeof(line), file);
        }
        result = true;
    }
    return result;
}

void cHitDebugInfo::AddSourceLine(long lineNumber, long offset) {
    mCurrentFile->AddLine(lineNumber, offset);
}

long cHitDebugInfo::GetServicePriority() {
    return 0x7a11e;
}
