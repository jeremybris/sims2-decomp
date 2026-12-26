#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey;

typedef void (*tIniEntryCallback)(const cRZString& name, const cRZString& value, void* context);  // guess

class cRZIniFile {  // guess
public:
    virtual ~cRZIniFile();
    virtual void Ini01();
    virtual void Ini02();
    virtual void Ini03();
    virtual void Ini04();
    virtual void Ini05();
    virtual bool ReadString(const cIGZString& section, const cIGZString& key, cIGZString& value);  // guess
    virtual void Ini07();
    virtual void Ini08();
    virtual void Ini09();
    virtual void Ini10();
    virtual void Ini11();
    virtual void Ini12();
    virtual bool EnumEntries(const cRZString& section, tIniEntryCallback callback, void* context);  // guess
    virtual void Ini14();
    virtual void Ini15();
    virtual void Ini16();
    virtual void Ini17();
    virtual void Ini18();
    virtual void Ini19();

    void SetPath(const cRZString& path);              // guess
    bool ReadBuffer(const char* data);                // guess

    char mUnknown04[0x3c];  // guess
};

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();           // guess
    virtual void Buffer04();           // guess
    virtual const char* GetData();     // guess
};

class cITSDataSource : public cIGZUnknown {  // guess
public:
    virtual bool SetBuffer(cIGZBuffer* buffer);  // guess
    virtual void Source04();                     // guess
    virtual cIGZBuffer* GetBuffer();             // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {};  // guess

class cIGZPersistDBSegment : public cIGZUnknown {  // guess
public:
    virtual void Segment03(); virtual void Segment04(); virtual void Segment05(); virtual void Segment06();
    virtual void Segment07(); virtual void Segment08(); virtual void Segment09(); virtual void Segment10();
    virtual void Segment11(); virtual void Segment12(); virtual void Segment13(); virtual void Segment14();
    virtual void Segment15(); virtual void Segment16(); virtual void Segment17(); virtual void Segment18();
    virtual void Segment19(); virtual void Segment20(); virtual void Segment21();
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13(); virtual void Manager14();
    virtual void Manager15(); virtual void Manager16(); virtual void Manager17(); virtual void Manager18();
    virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23(); virtual void Manager24(); virtual void Manager25(); virtual void Manager26();
    virtual void Manager27(); virtual void Manager28(); virtual void Manager29(); virtual void Manager30();
    virtual void Manager31(); virtual void Manager32(); virtual void Manager33();
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** segment);  // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;  // guess
};

class cResourceManagerPtr : public cServiceRef {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* Get() const { return static_cast<cIGZPersistResourceManager*>(mPtr); }
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateDataSource(uint32 type, uint32 id, cITSDataSource** source);  // guess
};

cITSResourceFactory* GetResourceFactory();

template <class T>
class cAutoRelease {  // guess
public:
    T** Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* mPtr;
};

class cIHitIniFile : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;                                  // guess
    virtual void Unknown04() = 0;                             // guess
    virtual void Unknown05() = 0;                             // guess
    virtual bool SetFilename(const cIGZString& filename) = 0;  // guess
};

class cHitIniFile : public cRZIniFile, public cIHitIniFile {
public:
    cHitIniFile();
    virtual ~cHitIniFile();
    virtual bool ReadString(const cIGZString& section, const cIGZString& key, cIGZString& value);
    virtual bool EnumEntries(const cRZString& section, tIniEntryCallback callback, void* context);
    virtual bool LoadFromResource(const cGZPersistResourceKey& key);  // guess
    virtual bool InitPackedDBSegments();                              // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual bool SetFilename(const cIGZString& filename);

    uint32 mRefCount;                        // guess
    char mUnknown48[8];                      // guess
    bool mbUnknown50;                        // guess
    bool mbFileExists;                       // guess
    char mUnknown52[0x22];                   // guess
    cAutoRelease<cITSDataSource> mpSource;   // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cHitIniFile::cHitIniFile() {}

bool cHitIniFile::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xdd802d53:
        *out = static_cast<cIHitIniFile*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIHitIniFile*>(this));
        AddRef();
        return true;
    }
    return false;
}

uint32 cHitIniFile::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cHitIniFile::SetFilename(const cIGZString& filename) {
    {
        cRZString path(filename);
        SetPath(path);
    }
    mbFileExists = cRZFile::FileExists(filename);
    return true;
}

bool cHitIniFile::ReadString(const cIGZString& section, const cIGZString& key, cIGZString& value) {
    if (!mbFileExists)
        return false;
    return cRZIniFile::ReadString(section, key, value);
}

bool cHitIniFile::EnumEntries(const cRZString& section, tIniEntryCallback callback, void* context) {
    if (!mbFileExists)
        return false;
    return cRZIniFile::EnumEntries(section, callback, context);
}

bool cHitIniFile::LoadFromResource(const cGZPersistResourceKey& key) {
    cResourceManagerPtr manager;
    if (manager.Get()) {
        cIGZPersistDBSegment* segment;
        if (manager.Get()->FindDBSegment(key, &segment)) {
            bool result = false;
            cIGZPersistDBRecord* record = 0;
            if (segment->OpenRecord(key, &record, 1)) {
                cIGZBuffer* buffer = 0;
                if (record->QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&buffer))) {
                    GetResourceFactory()->CreateDataSource(0x0a32c0da, 0x8a32c0ac, mpSource.Reset());
                    if (mpSource.mPtr) {
                        mpSource.mPtr->SetBuffer(buffer);
                        result = ReadBuffer(reinterpret_cast<const char*>(mpSource.mPtr->GetBuffer()));
                    }
                    buffer->Release();
                }
                record->Release();
            }
            segment->Release();
            mbFileExists = result;
            return result;
        }
    }
    return false;
}
