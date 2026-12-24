#include <string>
#include <vector>

#include "cRZString.h"

class cTSCrc128 {  // guess
public:
    unsigned __int64 mLow;  // guess
    unsigned __int64 mHigh;  // guess
};

struct cPackageInfo {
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
    cRZFile(const cRZString& path);
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual void Unknown04();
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
    virtual void SetPath(const char* path);
    virtual void SetPath(const cIGZString& path);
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

    uint32 mRefCount;  // guess
    cRZString mArchivePath;  // guess
    cRZString mUnknown28;  // guess
    cRZString mLanguage;  // guess
    cRZFile mFile;  // guess
    bool mbHeaderParsed;  // guess
    uint32 mHeaderSize;  // guess
    uint32 mUnknown10C[2];  // guess
    std::vector<char> mHeader;  // guess
    std::vector<cPackageInfo> mPackages;  // guess
    std::vector<cRZString> mRequiredProducts;  // guess
    std::vector<cRZString> mRequiredPackages;  // guess
    uint32 mRequiredCodeVersion;  // guess
    uint32 mArchiveVersion;  // guess
};

cTSArchiveReader::cTSArchiveReader() : mFile(mArchivePath) {}  // guess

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
    cRZString newPath(path);
    if (StringNotEqual(mArchivePath, newPath)) {
        mbHeaderParsed = false;
        mArchivePath = newPath;
        mFile.SetPath(mArchivePath);
    }
    return !mArchivePath.empty();
}

// Not matching yet
bool cTSArchiveReader::SetLanguage(const cRZString& language) {
    mLanguage = language;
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

// Not matching yet
bool cTSArchiveReader::GetPackageFileInfo(unsigned long index, cPackageInfo& info) {
    if (ParseHeader() && index < mPackages.size()) {
        info = mPackages[index];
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
            mHeader.resize(mHeaderSize);
            if (mFile.Read(&mHeader[0], mHeaderSize) && file.Write(&mHeader[0], mHeaderSize)) {
                result = true;
            } else {
                result = false;
            }
            file.Close();
        }
    }
    return result;
}
