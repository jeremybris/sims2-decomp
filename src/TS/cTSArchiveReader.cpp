#include <map>
#include <string>
#include <vector>

#include "cRZString.h"

class cTSCrc128 {
public:
    cTSCrc128() {  // Not matching yet
        for (int i = 3; i >= 0; i--) mData[i] = 0;
    }
    bool operator==(const cTSCrc128& o) const {  // Not matching yet
        return mData[0] == o.mData[0] && mData[1] == o.mData[1] && mData[2] == o.mData[2] && mData[3] == o.mData[3];
    }

    union {
        uint32 mData[4];  // guess
        unsigned __int64 mAlign[2];  // guess
    };
};

struct cPackageInfo {
    cPackageInfo();  // guess
    cRZString GetName() const;  // guess
    bool IsInstalled() const;  // guess

    cTSCrc128 mCrc;  // guess
    cRZString mUnknown10;  // guess
    cRZString mUnknown30;  // guess
    cRZString mUnknown50;  // guess
    cRZString mUnknown70;  // guess
    cRZString mUnknown90;  // guess
    uint32 mSize;  // guess
};

class cRZFile {
public:
    cRZFile();
    cRZFile(const cRZString& path);
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual bool IsOpen();  // guess
    virtual void Close();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual long Seek(long offset, long mode);  // guess
    virtual bool Read(void* buffer, unsigned long count);  // guess
    virtual void Unknown15();
    virtual bool Write(const void* buffer, unsigned long count);  // guess
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void SetPath(const cIGZString& path);
    virtual void SetPath(const char* path);
    ~cRZFile();

    uint32 mData[38];  // guess
};

bool StringNotEqual(const std::string& a, const std::string& b);

class cITSArchiveReader : public cIGZUnknown {
public:
    virtual bool SetArchivePath(const cIGZString& path);  // guess
    virtual void ReaderUnknown04();  // guess
    virtual bool SetLanguage(const cRZString& language);  // guess
    virtual void ReaderUnknown06();  // guess
    virtual bool GetPackageFileCount(unsigned long& count);  // guess
    virtual bool GetPackageFileInfo(unsigned long index, cIGZString& name, unsigned long& size, cIGZString& unknownA,
                                    cIGZString& unknownB, bool& installed, cTSCrc128& crc, cIGZString& unknownC);  // guess
    virtual bool GetPackageFileInfo(unsigned long index, cPackageInfo& info);  // guess
    virtual bool GetRequiredProductCount(unsigned long& count);  // guess
    virtual bool GetRequiredProductInfo(unsigned long index, cIGZString& name);  // guess
    virtual bool GetRequiredPackageCount(unsigned long& count);  // guess
    virtual bool GetRequiredPackageInfo(unsigned long index, cIGZString& name);  // guess
    virtual uint32 GetRequiredCodeVersion();  // guess
    virtual uint32 GetArchiveVersion();  // guess
    virtual void ReaderUnknown16();  // guess
    virtual void ReaderUnknown17();  // guess
    virtual void ReaderUnknown18();  // guess
    virtual bool SaveArchiveDescription(const cRZString& path);  // guess
};

class cTSArchiveReader : public cITSArchiveReader {
public:
    cTSArchiveReader();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetArchivePath(const cIGZString& path);
    virtual bool SetLanguage(const cRZString& language);
    virtual bool GetPackageFileCount(unsigned long& count);
    virtual bool GetPackageFileInfo(unsigned long index, cIGZString& name, unsigned long& size, cIGZString& unknownA,
                                    cIGZString& unknownB, bool& installed, cTSCrc128& crc, cIGZString& unknownC);
    virtual bool GetPackageFileInfo(unsigned long index, cPackageInfo& info);
    virtual bool GetRequiredProductCount(unsigned long& count);
    virtual bool GetRequiredProductInfo(unsigned long index, cIGZString& name);
    virtual bool GetRequiredPackageCount(unsigned long& count);
    virtual bool GetRequiredPackageInfo(unsigned long index, cIGZString& name);
    virtual uint32 GetRequiredCodeVersion();
    virtual uint32 GetArchiveVersion();
    virtual bool SaveArchiveDescription(const cRZString& path);
    virtual ~cTSArchiveReader();

    bool ParseHeader();  // guess
    uint32 GetInterfaceID() const;  // guess

    uint32 mRefCount;  // guess
    cRZString mArchivePath;  // guess
    cRZString mUnknown28;  // guess
    cRZString mLanguage;  // guess
    cRZFile mFile;  // guess
    bool mbHeaderParsed;  // guess
    uint32 mHeaderSize;  // guess
    std::map<cRZString, cRZString> mUnknown10C;  // guess
    std::vector<char> mHeader;  // guess
    std::vector<cPackageInfo> mPackages;  // guess
    std::vector<cRZString> mRequiredProducts;  // guess
    std::vector<cRZString> mRequiredPackages;  // guess
    uint32 mRequiredCodeVersion;  // guess
    uint32 mArchiveVersion;  // guess
};

class cTSArchiveFile : public cIGZUnknown {  // guess
public:
    cTSArchiveFile();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();  // guess
    virtual void Unknown04();  // guess
    virtual bool SetPath(const cIGZString& path);  // guess
    virtual void Unknown06();  // guess
    virtual void Unknown07();  // guess
    virtual void Unknown08();  // guess
    virtual void Unknown09();  // guess
    virtual void Unknown10();  // guess
    virtual bool SetFullPath(const cIGZString& path);  // guess
    virtual void Unknown12();  // guess
    virtual ~cTSArchiveFile();  // guess

    uint32 GetInterfaceID() const;  // guess

    uint32 mRefCount;  // guess
    cRZString mUnknown08;  // guess
    cRZString mPath;  // guess
    uint32 mUnknown48[6];  // guess
    cRZString mFullPath;  // guess
};

cPackageInfo::cPackageInfo() : mUnknown10("0"), mSize(0) {}

cTSArchiveReader::cTSArchiveReader() : mRefCount(0), mFile(), mbHeaderParsed(false), mHeaderSize(0), mRequiredCodeVersion(0), mArchiveVersion(0) {}

// Not matching yet
cTSArchiveReader::~cTSArchiveReader() {
    if (mFile.IsOpen()) mFile.Close();
}

bool cTSArchiveReader::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2d524d58:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSArchiveReader::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet
bool cTSArchiveReader::SetArchivePath(const cIGZString& path) {
    const cRZString newPath(path);
    if (StringNotEqual(mArchivePath, newPath)) mbHeaderParsed = false;
    std::string& target = mArchivePath;
    const std::string& source = newPath;
    if (&target != &source) target.assign(source.data(), source.size());
    mFile.SetPath(mArchivePath);
    return !mArchivePath.empty();
}

bool cTSArchiveReader::SetLanguage(const cRZString& language) {
    std::string& target = mLanguage;
    const std::string& source = language;
    if (&target != &source) target.assign(source.data(), source.size());
    return !mLanguage.empty();
}

bool cTSArchiveReader::GetPackageFileCount(unsigned long& count) {
    if (ParseHeader()) {
        count = mPackages.size();
        return true;
    }
    return false;
}

bool cTSArchiveReader::GetPackageFileInfo(unsigned long index, cIGZString& name, unsigned long& size,
                                          cIGZString& unknownA, cIGZString& unknownB, bool& installed,
                                          cTSCrc128& crc, cIGZString& unknownC) {
    if (ParseHeader() && index < mPackages.size()) {
        cPackageInfo& info = mPackages[index];
        name = info.GetName();
        size = info.mSize;
        unknownA = info.mUnknown30;
        unknownB = info.mUnknown90;
        installed = info.IsInstalled();
        crc = info.mCrc;
        unknownC = info.mUnknown10;
        return true;
    }
    return false;
}

bool cTSArchiveReader::GetPackageFileInfo(unsigned long index, cPackageInfo& info) {
    if (ParseHeader() && index < mPackages.size()) {
        const cPackageInfo& package = mPackages[index];
        info.mCrc = package.mCrc;
        {
            const std::string& source = package.mUnknown10;
            std::string& target = info.mUnknown10;
            if (&target != &source) target.assign(source.data(), source.size());
        }
        {
            const std::string& source = package.mUnknown30;
            std::string& target = info.mUnknown30;
            if (&target != &source) target.assign(source.data(), source.size());
        }
        {
            const std::string& source = package.mUnknown50;
            std::string& target = info.mUnknown50;
            if (&target != &source) target.assign(source.data(), source.size());
        }
        {
            const std::string& source = package.mUnknown70;
            std::string& target = info.mUnknown70;
            if (&target != &source) target.assign(source.data(), source.size());
        }
        {
            const std::string& source = package.mUnknown90;
            std::string& target = info.mUnknown90;
            if (&target != &source) target.assign(source.data(), source.size());
        }
        info.mSize = package.mSize;
        return true;
    }
    return false;
}

bool cTSArchiveReader::GetRequiredProductCount(unsigned long& count) {
    if (ParseHeader()) {
        count = mRequiredProducts.size();
        return true;
    }
    return false;
}

bool cTSArchiveReader::GetRequiredProductInfo(unsigned long index, cIGZString& name) {
    if (ParseHeader() && index < mRequiredProducts.size()) {
        name.Copy(mRequiredProducts[index]);
        return true;
    }
    return false;
}

bool cTSArchiveReader::GetRequiredPackageCount(unsigned long& count) {
    if (ParseHeader()) {
        count = mRequiredPackages.size();
        return true;
    }
    return false;
}

bool cTSArchiveReader::GetRequiredPackageInfo(unsigned long index, cIGZString& name) {
    if (ParseHeader() && index < mRequiredPackages.size()) {
        name.Copy(mRequiredPackages[index]);
        return true;
    }
    return false;
}

uint32 cTSArchiveReader::GetRequiredCodeVersion() {
    if (ParseHeader()) return mRequiredCodeVersion;
    return 0;
}

uint32 cTSArchiveReader::GetArchiveVersion() {
    if (ParseHeader()) return mArchiveVersion;
    return 0;
}

// Not matching yet
bool cTSArchiveReader::SaveArchiveDescription(const cRZString& path) {
    bool result = false;
    if (ParseHeader()) {
        cRZFile file(path);
        if (file.Open(2, 1, 1)) {
            mFile.Seek(0, 0);
            std::vector<char>* header = &mHeader;
            header->resize(mHeaderSize);
            if (mFile.Read(&(*header)[0], mHeaderSize)) {
                if (file.Write(&(*header)[0], mHeaderSize)) result = true;
            }
            file.Close();
        }
    }
    return result;
}

uint32 cTSArchiveReader::GetInterfaceID() const {  // guess
    return 0x2d524d58;
}

bool cTSArchiveFile::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xad50ac22) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSArchiveFile::SetPath(const cIGZString& path) {  // guess
    mPath = path;
    return true;
}

bool cTSArchiveFile::SetFullPath(const cIGZString& path) {  // guess
    bool result = false;
    if (path.Strlen()) {
        mFullPath = path;
        result = true;
    }
    return result;
}

uint32 cTSArchiveFile::GetInterfaceID() const {  // guess
    return 0xad50ac22;
}

cTSArchiveFile* CreateArchiveFile() {  // guess
    return new cTSArchiveFile();
}
