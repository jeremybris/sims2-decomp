#include <map>
#include <list>
#include <vector>
#include <string>
#include <unordered_map>
#include "cRZAutoRefCount.h"

extern "C" long __cdecl AtomicAdd(long* value, long amount);  // guess

class cIGZString : public cIGZUnknown {
public:
    virtual void SetData(const char* text, uint32 length);  // guess: SetData
    virtual void StringUnknown04();
    virtual void StringUnknown05();
    virtual void StringUnknown06();
    virtual void StringUnknown07();
    virtual bool IsEmpty() const;  // guess
    virtual void StringUnknown09();
    virtual void StringUnknown10();
    virtual void StringUnknown11();
    virtual void StringUnknown12();
    virtual void StringUnknown13();
    virtual void StringUnknown14();
    virtual void StringUnknown15();
    virtual void Copy(const cIGZString& other);  // guess
    virtual void Assign(const cIGZString& other);  // guess
    virtual void StringUnknown18();
    virtual void StringUnknown19();
    virtual void Append(const char* text, uint32 length);  // guess
};

class cRZString : public std::string, public cIGZString {
public:
    cRZString() : mUnknown1C(0) {}
    cRZString(const std::string& text);
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    int mUnknown1C;
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    bool operator==(const cGZPersistResourceKey& other) const {
        return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup
            && mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

struct cGZPersistResourceKeyHash {  // guess
    size_t operator()(const cGZPersistResourceKey& key) const { return key.mInstance; }
};

template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cGZDBFileRecordPrimary : public cIGZUnknown {  // guess
public:
    virtual uint32 GetSize();  // guess
    virtual void RecordUnknown04();
    virtual void RecordUnknown05();
    virtual void RecordUnknown06();
    virtual void RecordUnknown07();
    virtual void RecordUnknown08();
    virtual void RecordUnknown09();
    virtual void RecordUnknown10();
    virtual void RecordUnknown11();
    virtual void RecordUnknown12();
    virtual void RecordUnknown13();
    virtual void RecordUnknown14();
    virtual bool Close();  // guess
    virtual bool Abort();  // guess

    int mRefCount;
};

class cGZDBFileRecord : public cGZDBFileRecordPrimary, public cIGZPersistDBRecord {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknownC[0x178];
    int mAccessMode;  // guess
};

struct cDirectoryFileInfo {  // guess
    void RemoveRecord(cIGZPersistDBRecord* record);  // guess

    cRZString mFileName;
    std::list<cRZAutoRefCount<cGZDBFileRecord> > mRecords;
};

typedef std::unordered_map<cGZPersistResourceKey, cDirectoryFileInfo, cGZPersistResourceKeyHash> tFileMap;

class cGZPersistRESIDtoExtensionMap {  // guess
public:
    virtual void MapUnknown00();
    virtual void MapUnknown01();
    virtual void MapUnknown02();
    virtual bool AddExtensionAssociation(uint32 type, const cIGZString& extension);
    virtual void MapUnknown04();
    virtual void MapUnknown05();
    virtual void Clear();  // guess

    int mRefCount;
    std::map<uint32, cRZString> mExtensions;
};

class cRZDirectoryList {  // guess
public:
    cRZDirectoryList(const cRZString& path, int a, int b, int c);
    ~cRZDirectoryList();

    char mData[0x5c];
};

class cRZFile {  // guess
public:
    cRZFile(const cRZString& path);
    virtual ~cRZFile();
    bool Open(int a, int b, int c);
    uint32 Length();  // guess
    bool ReadWithCount(void* buffer, uint32& size);  // guess
    void Close();

    char mData[0x98];
};

class cIGZFileNameToResKeyConverter : public cIGZUnknown {
public:
    virtual bool IsFileNameValid(const cIGZString& name, void* owner);  // guess
};

class cGZDBCallbackRegistry : public cIGZUnknown {  // guess
public:
    virtual void RegistryUnknown03();
    virtual void RegistryUnknown04();
    virtual void RegistryUnknown05();
    virtual void RegistryUnknown06();
    virtual bool Register(const char* name, void* callback, void* owner);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void ManagerUnknown03();
    virtual void ManagerUnknown04();
    virtual bool GetService(uint32 serviceId, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess
bool DirectoryExists(const cRZString& path);  // guess
bool RemoveFile(const cRZString& path);  // guess
uint32 GetFileSize(const cRZString& path);  // guess
void GetFileNamePortion(const cIGZString& path, cRZString& name, int flags);  // guess
void GetFileExtension(const cIGZString& path, cRZString& extension);  // guess
void CreateDBSegmentDirectoryFilesCallback(const cIGZString& a, const cIGZString& b, void* owner);

template <class T>
class cRZLocalRef {  // guess
public:
    cRZLocalRef() : mPtr(0) {}
    ~cRZLocalRef();

    T* mPtr;
};

template <class T>
class cRZConverterRef {  // guess
public:
    cRZConverterRef() : mPtr(0) {}
    cRZConverterRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other)
                other->AddRef();
            mPtr = other;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cGZChangeThread {  // guess
public:
    virtual void ThreadUnknown00();
    virtual void ThreadUnknown01();
    virtual void ThreadUnknown02();
    virtual void ThreadUnknown03();
    virtual void ThreadUnknown04();
    virtual void ThreadUnknown05();
    virtual void ThreadUnknown06();
    virtual void Stop();  // guess
};

class cRZCriticalSection {  // guess
public:
    virtual void LockUnknown00();
    virtual void Lock();
    virtual void Unlock();

    char mData[0x2c];  // guess
};

class cRZCriticalSectionHolder {  // guess
public:
    cRZCriticalSectionHolder(cRZCriticalSection& section) : mSection(section) {
        mSection.Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionHolder() {
        if (mbLocked)
            mSection.Unlock();
    }

    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void SegmentUnknown03();
    virtual void SegmentUnknown04();
    virtual void SegmentUnknown05();
    virtual bool AutoOpen(bool read, bool write);
    virtual bool IsOpen();
    virtual bool IsReadWrite();  // guess
    virtual bool Close();
    virtual void SegmentUnknown10();
    virtual void SegmentUnknown11();
    virtual void SegmentUnknown12();
    virtual void SegmentUnknown13();
    virtual void SegmentUnknown14();
    virtual void SegmentUnknown15();
    virtual bool SetSegmentID(const uint32& id);
    virtual void SegmentUnknown17();
    virtual void SegmentUnknown18();
    virtual void SegmentUnknown19();
    virtual void SegmentUnknown20();
    virtual void SegmentUnknown21();
    virtual void SegmentUnknown22();
    virtual void SegmentUnknown23();
    virtual void SegmentUnknown24();
    virtual void SegmentUnknown25();
    virtual void SegmentUnknown26();
    virtual void SegmentUnknown27();
    virtual void SegmentUnknown28();
    virtual void SegmentUnknown29();
    virtual void SegmentUnknown30();
    virtual void SegmentUnknown31();
    virtual void SegmentUnknown32();
    virtual void SegmentUnknown33();
    virtual void FinalRelease();
    virtual bool DoTestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoGetRecordSize(const cGZPersistResourceKey& key);
    virtual bool DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool DoCreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool DoCloseRecord(cIGZPersistDBRecord* record);
    virtual bool DoAbortRecord(cIGZPersistDBRecord* record);
    virtual bool DoDeleteRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual void SegmentUnknown43();
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);
};

class cGZPersistDBSegment : public cIGZPersistDBSegment {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void FinalRelease();
    bool Shutdown();

    long mRefCount;
    cRZCriticalSection mLock;
    bool mbInit;
    bool mbCheckDirectory;  // guess
    uint32 mNextInstance;  // guess
    uint32 mFlags;
    bool mbAutoRead;  // guess
    bool mbAutoWrite;  // guess
};

class cIGZPersistDBSegmentDirectoryFiles : public cIGZUnknown {
public:
    virtual void FilesUnknown03();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Open(bool read, bool write);
    virtual void FilesUnknown07();
    virtual void GetDirectory(cIGZString& path);
    virtual bool SetDirectory(const cIGZString& path);
    virtual void FilesUnknown10();
    virtual void FilesUnknown11();
    virtual void FilesUnknown12();
    virtual void FilesUnknown13();
    virtual bool AddExtensionAssociation(uint32 type, const cIGZString& extension);
    virtual void SetAllowedIDPositions(bool prefix, bool suffix);
    virtual void SetAllowTextAsKey(bool allow);
    virtual bool GetFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name);
    virtual bool GetFilePathFromKey(const cGZPersistResourceKey& key, cIGZString& path);
    virtual bool GetKeyFromFileName(const cIGZString& name, const cIGZString& extension, cGZPersistResourceKey& key);
    virtual bool IsFileNameValid(const cIGZString& name);
    virtual bool GenerateNewKey(uint32 type, cGZPersistResourceKey& key);
    virtual uint32 EnumerateRecordFiles(cIGZString** names, uint32 maxCount);
    virtual bool SetFileNameConverter(cIGZFileNameToResKeyConverter* converter);
    virtual void FilesUnknown24();
    virtual void FilesUnknown25();
    virtual bool SetFileChangeDetection(bool enable, uint32 interval);
    virtual void FilesUnknown27();
    virtual void SetUnknownFlagB0(bool value);  // guess
    virtual void FilesUnknown29();
    virtual void OutputError(const char* message);
    virtual void FilesUnknown31();
    virtual bool OpenRecordInternal(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool BuildKeyList();
};

class cGZDBSegmentDirectoryFiles : public cIGZPersistDBSegmentDirectoryFiles, public cGZPersistDBSegment {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Open(bool read, bool write);
    virtual void GetDirectory(cIGZString& path);
    virtual bool SetDirectory(const cIGZString& path);
    virtual bool AddExtensionAssociation(uint32 type, const cIGZString& extension);
    virtual void SetAllowedIDPositions(bool prefix, bool suffix);
    virtual void SetAllowTextAsKey(bool allow);
    virtual bool GetFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name);
    virtual bool GetFilePathFromKey(const cGZPersistResourceKey& key, cIGZString& path);
    virtual bool IsFileNameValid(const cIGZString& name);
    virtual bool GenerateNewKey(uint32 type, cGZPersistResourceKey& key);
    virtual uint32 EnumerateRecordFiles(cIGZString** names, uint32 maxCount);
    virtual bool SetFileNameConverter(cIGZFileNameToResKeyConverter* converter);
    virtual bool SetFileChangeDetection(bool enable, uint32 interval);
    virtual void SetUnknownFlagB0(bool value);
    virtual bool AutoOpen(bool read, bool write);
    virtual bool IsOpen();
    virtual bool IsReadWrite();
    virtual bool Close();
    virtual bool SetSegmentID(const uint32& id);
    virtual void FinalRelease();
    virtual bool DoTestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoGetRecordSize(const cGZPersistResourceKey& key);
    virtual bool DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool DoCreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool DoCloseRecord(cIGZPersistDBRecord* record);
    virtual bool DoAbortRecord(cIGZPersistDBRecord* record);
    virtual bool DoDeleteRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);

    tFileMap::iterator FindKeyWithLegacySupport(const cGZPersistResourceKey& key);
    void InvalidateLegacySupportCache(const cGZPersistResourceKey& key);
    void StartBackgroundThread();

    void TryAutoOpen() {
        if (!(mFlags & 3) && (mbAutoRead || mbAutoWrite)) {
            if (!Open(mbAutoRead, mbAutoWrite) && mbAutoWrite && mbAutoRead)
                Open(mbAutoRead, false);
        }
    }

    cRZString mPath;
    cRZDirectoryList* mpDirectoryList;  // guess
    uint32 mSegmentID;
    uint32 mCurrentSegmentID;  // guess
    bool mbAllowPrefix;
    bool mbAllowSuffix;
    bool mbAllowTextAsKey;
    cGZPersistRESIDtoExtensionMap mExtensionMap;
    tFileMap mFiles;
    cRZConverterRef<cIGZFileNameToResKeyConverter> mpConverter;
    bool mbUnknownB0;
    bool mbUnknownB1;
    bool mbFileChangeDetection;
    uint32 mChangeInterval;
    cGZChangeThread mThread;
};

bool cGZDBSegmentDirectoryFiles::QueryInterface(uint32 id, void** out) {
    if (id != 0x856c8cf7)
        return cGZPersistDBSegment::QueryInterface(id, out);
    *out = static_cast<cIGZPersistDBSegmentDirectoryFiles*>(this);
    static_cast<cIGZPersistDBSegmentDirectoryFiles*>(this)->AddRef();
    return true;
}

uint32 cGZDBSegmentDirectoryFiles::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (!count) {
        FinalRelease();
        return 0;
    }
    return count;
}

bool cGZDBSegmentDirectoryFiles::Init() {
    if (!mbInit)
        mbInit = true;
    return true;
}

bool cGZDBSegmentDirectoryFiles::Shutdown() {
    if (!mbInit)
        return true;
    mbInit = false;
    mThread.Stop();
    if (mFlags & 3)
        Close();
    mNextInstance = 1;
    mPath.clear();
    mSegmentID = 0;
    mCurrentSegmentID = 0;
    mbAllowPrefix = true;
    mbAllowSuffix = false;
    if (mpDirectoryList) {
        delete mpDirectoryList;
        mpDirectoryList = 0;
    }
    mExtensionMap.Clear();
    mFiles.clear();
    mpConverter = 0;
    return cGZPersistDBSegment::Shutdown();
}

void cGZDBSegmentDirectoryFiles::GetDirectory(cIGZString& path) {
    path.SetData(mPath.data(), mPath.size());
}

bool cGZDBSegmentDirectoryFiles::SetDirectory(const cIGZString& path) {
    if (!(mFlags & 3) && !path.IsEmpty()) {
        mPath.Copy(path);
        char last = mPath.c_str()[mPath.size() - 1];
        if (last != '\\' && last != '/')
            mPath += '\\';
        return true;
    }
    return false;
}

bool cGZDBSegmentDirectoryFiles::AddExtensionAssociation(uint32 type, const cIGZString& extension) {
    return mExtensionMap.AddExtensionAssociation(type, extension);
}

void cGZDBSegmentDirectoryFiles::SetAllowedIDPositions(bool prefix, bool suffix) {
    mbAllowPrefix = prefix;
    mbAllowSuffix = suffix;
}

void cGZDBSegmentDirectoryFiles::SetAllowTextAsKey(bool allow) {
    mbAllowTextAsKey = allow;
}

bool cGZDBSegmentDirectoryFiles::GetFilePathFromKey(const cGZPersistResourceKey& key, cIGZString& path) {
    cRZString name;
    if (GetFileNameFromKey(key, name)) {
        path.Assign(mPath);
        path.Append(name.c_str(), name.size());
        return true;
    }
    return false;
}

bool cGZDBSegmentDirectoryFiles::IsFileNameValid(const cIGZString& fileName) {
    if (mpConverter)
        return mpConverter->IsFileNameValid(fileName, static_cast<cIGZPersistDBSegmentDirectoryFiles*>(this));
    cRZString name;
    cRZString extension;
    cGZPersistResourceKey key;
    GetFileNamePortion(fileName, name, 0);
    GetFileExtension(fileName, extension);
    if (!extension.empty() && extension[0] == '.')
        extension.erase(0, 1);
    return GetKeyFromFileName(name, extension, key);
}

bool cGZDBSegmentDirectoryFiles::GenerateNewKey(uint32 type, cGZPersistResourceKey& key) {
    TryAutoOpen();
    if (mbInit) {
        key.mGroup = mSegmentID;
        key.mType = type;
        while (mNextInstance != 0xffffffff) {
            key.mInstance = mNextInstance;
            ++mNextInstance;
            if (mFiles.find(key) == mFiles.end())
                return true;
        }
    }
    return false;
}

uint32 cGZDBSegmentDirectoryFiles::EnumerateRecordFiles(cIGZString** names, uint32 maxCount) {
    cRZCriticalSectionHolder lock(mLock);
    TryAutoOpen();
    if (names) {
        uint32 count = 0;
        for (tFileMap::value_type& entry : mFiles) {
            if (count >= maxCount || !names[count])
                break;
            names[count]->SetData(entry.second.mFileName.data(), entry.second.mFileName.size());
            ++count;
        }
        return count;
    }
    return mFiles.size();
}

bool cGZDBSegmentDirectoryFiles::SetFileNameConverter(cIGZFileNameToResKeyConverter* converter) {
    mpConverter = converter;
    return true;
}

bool cGZDBSegmentDirectoryFiles::SetFileChangeDetection(bool enable, uint32 interval) {
    if (mbFileChangeDetection != enable) {
        if (enable) {
            if (mbInit)
                StartBackgroundThread();
        } else {
            mThread.Stop();
        }
        mbFileChangeDetection = enable;
    }
    mChangeInterval = interval;
    if (interval < 15)
        mChangeInterval = 15;
    return true;
}

void cGZDBSegmentDirectoryFiles::SetUnknownFlagB0(bool value) {
    mbUnknownB0 = value;
}

bool cGZDBSegmentDirectoryFiles::AutoOpen(bool read, bool write) {
    mbAutoRead = read;
    mbAutoWrite = write;
    return true;
}

bool cGZDBSegmentDirectoryFiles::IsOpen() {
    return (mFlags & 3) != 0;
}

bool cGZDBSegmentDirectoryFiles::IsReadWrite() {
    return (mFlags & 2) != 0;
}

bool cGZDBSegmentDirectoryFiles::Close() {
    if (mFlags & 3) {
        for (tFileMap::value_type& entry : mFiles) {
            if (entry.second.mRecords.size()) {
                for (cGZDBFileRecord* record : entry.second.mRecords)
                    record->Close();
                entry.second.mRecords.clear();
            }
        }
        mFlags = 0;
        mExtensionMap.Clear();
        mFiles.clear();
        if (mpDirectoryList) {
            delete mpDirectoryList;
            mpDirectoryList = 0;
        }
    }
    return true;
}

bool cGZDBSegmentDirectoryFiles::SetSegmentID(const uint32& id) {
    mCurrentSegmentID = id;
    if (!mSegmentID)
        mSegmentID = id;
    return true;
}

void cGZDBSegmentDirectoryFiles::FinalRelease() {
    Shutdown();
    cGZPersistDBSegment::FinalRelease();
}

bool cGZDBSegmentDirectoryFiles::DoTestForRecord(const cGZPersistResourceKey& key) {
    TryAutoOpen();
    return FindKeyWithLegacySupport(key) != mFiles.end();
}

bool cGZDBSegmentDirectoryFiles::DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record,
                                              uint32 access) {
    TryAutoOpen();
    if (access & 2)
        return OpenRecordInternal(key, record, 2);
    if (access & 1)
        return OpenRecordInternal(key, record, 1);
    return false;
}

bool cGZDBSegmentDirectoryFiles::DoCreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record) {
    bool result = OpenRecordInternal(key, record, 3);
    if (result)
        InvalidateLegacySupportCache(key);
    return result;
}

uint32 cGZDBSegmentDirectoryFiles::DoGetRecordCount(cIGZPersistResourceKeyFilter* filter) {
    return DoGetResourceKeyList(0, filter);
}

uint32 cGZDBSegmentDirectoryFiles::DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter) {
    uint32 count = 0;
    TryAutoOpen();
    for (tFileMap::value_type& entry : mFiles) {
        if (filter) {
            if (filter->IsKeyIncluded(entry.first)) {
                if (keys)
                    keys->push_back(entry.first);
                ++count;
            }
        } else {
            if (keys)
                keys->push_back(entry.first);
            ++count;
        }
    }
    return count;
}

// guess: stands in for a function not yet written
void AddFileEntry(tFileMap& files, const cGZPersistResourceKey& key, const cRZString& name) {
    files[key].mFileName = name;
}

// guess: stands in for a function not yet written
void AppendSeparator(std::string& text) {
    text += '\\';
}
