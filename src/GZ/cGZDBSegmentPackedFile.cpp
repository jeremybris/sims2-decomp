#include <set>
#include <map>
#include <vector>
#include <list>
#include <unordered_map>
#include <unordered_set>
#include "cRZString.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 instanceHigh = 0)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(instanceHigh) {}
    cGZPersistResourceKey(const cGZPersistResourceKey& other)
        : mType(other.mType), mGroup(other.mGroup), mInstance(other.mInstance), mInstanceHigh(other.mInstanceHigh) {}
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }
    bool operator==(const cGZPersistResourceKey& other) const {
        return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup
            && mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZAllocator {  // guess
public:
    virtual void AllocUnknown00();
    virtual void AllocUnknown01();
    virtual void AllocUnknown02();
    virtual void AllocUnknown03();
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count) {
        static cIGZAllocator* allocator = GetAllocator();
        allocator->Free(ptr);
    }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cGZPersistResourceKeyHash {  // guess
    size_t operator()(const cGZPersistResourceKey& key) const { return key.mInstance; }
};

void* FastAllocate(size_t size);  // guess
void FastFree(void* ptr);         // guess

template <class T>
class cRZFastSTLAllocatorThreadSafe {
public:
    typedef T value_type;
    cRZFastSTLAllocatorThreadSafe() {}
    template <class U>
    cRZFastSTLAllocatorThreadSafe(const cRZFastSTLAllocatorThreadSafe<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(FastAllocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) {
        if (ptr) FastFree(ptr);
    }
    bool operator==(const cRZFastSTLAllocatorThreadSafe&) const { return true; }
    bool operator!=(const cRZFastSTLAllocatorThreadSafe&) const { return false; }
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;

class cIGZPersistResourceKeyFilter;
class cIGZPersistDBSegment;

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
    virtual void RecordUnknown04();
    virtual uint32 GetAccessFlags();  // guess
    virtual void RecordUnknown06();
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SetLength(uint32 length);  // guess
    virtual uint32 GetMode();  // guess
    virtual bool Read(void* buffer, uint32 size);  // guess
    virtual bool SetPosition(uint32 position);  // guess
};

class cIGZFile : public cIGZUnknown {
public:
    virtual void FileUnknown03();
    virtual void FileUnknown04();
    virtual bool Close();  // guess
    virtual uint32 GetPosition();  // guess
    virtual uint32 Length();  // guess
    virtual bool Seek(uint32 position);  // guess
    virtual void FileUnknown09();
    virtual void FileUnknown10();
    virtual uint32 FileUnknown11(uint32 value);  // guess
    virtual uint32 FileUnknown12(uint32 value);  // guess
    virtual uint32 FileUnknown13(uint32 value, uint32 mode);  // guess
    virtual void FileUnknown14();
    virtual bool Read(void* buffer, uint32& size);  // guess
    virtual void FileUnknown16();
    virtual void FileUnknown17();
    virtual void FileUnknown18();
    virtual void FileUnknown19();
    virtual void FileUnknown20();
    virtual void FileUnknown21();
    virtual void FileUnknown22();
    virtual void FileUnknown23();
    virtual void FileUnknown24();
    virtual const cRZString& Path() const;  // guess
    virtual void FileUnknown26();
    virtual void FileUnknown27();
    virtual void FileUnknown28();
    virtual void FileUnknown29();
    virtual bool GetFileInfo(uint32* a, uint32* b, uint32* c);  // guess
    virtual void FileUnknown31();
    virtual void FileUnknown32();
};

// The open record object; the record interface is its second base.
class cGZDBRecordPrimary : public cIGZUnknown {  // guess
public:
    virtual cGZDBRecordPrimary* PrimaryUnknown03();
    virtual void PrimaryUnknown04();
    virtual uint32 PrimaryUnknown05();
    virtual void PrimaryUnknown06();
    virtual void PrimaryUnknown07();
    virtual void PrimaryUnknown08();
    virtual void PrimaryUnknown09();
    virtual void PrimaryUnknown10();
    virtual void PrimaryUnknown11();
    virtual void PrimaryUnknown12();
    virtual void PrimaryUnknown13();
    virtual void PrimaryUnknown14();
    virtual void PrimaryUnknown15();
    virtual void PrimaryUnknown16();
    virtual void PrimaryUnknown17();
    virtual void PrimaryUnknown18();
    virtual void PrimaryUnknown19();
    virtual void PrimaryUnknown20();
    virtual void PrimaryUnknown21();
    virtual void PrimaryUnknown22();
    virtual void PrimaryUnknown23();
    virtual void PrimaryUnknown24();
    virtual void PrimaryUnknown25();
    virtual void PrimaryUnknown26();
    virtual bool PrimaryUnknown27(void* buffer, uint32 size);
    virtual void PrimaryUnknown28();
    virtual void PrimaryUnknown29();
    virtual void PrimaryUnknown30();
    virtual void PrimaryUnknown31();
    virtual void PrimaryUnknown32();
    virtual void PrimaryUnknown33();
    virtual void PrimaryUnknown34();
    virtual void PrimaryUnknown35();
    virtual void PrimaryUnknown36();
    virtual void PrimaryUnknown37();
    virtual void PrimaryUnknown38();
    virtual void PrimaryUnknown39();
    virtual void PrimaryUnknown40();
    virtual void PrimaryUnknown41();
    virtual void PrimaryUnknown42();
    virtual void PrimaryUnknown43();
    virtual void PrimaryUnknown44();
    virtual void PrimaryUnknown45();
    virtual void PrimaryUnknown46();
    virtual void PrimaryUnknown47();
    virtual void PrimaryUnknown48();
    virtual void PrimaryUnknown49();
    virtual void PrimaryUnknown50();
    virtual void PrimaryUnknown51();
    virtual uint32 GetSize();  // guess
};

class cIGZRecordAccess : public cIGZUnknown {  // guess
public:
    virtual void AccessUnknown03();
    virtual void AccessUnknown04();
    virtual uint32 GetAccessFlags();  // guess
};

class cGZDBRecordData : public cGZDBRecordPrimary, public cIGZPersistDBRecord {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetAccessFlags();  // guess
    virtual void DataUnknown54();
    virtual void DataUnknown55();
    virtual void DataUnknown56();
    virtual void DataUnknown57();
    virtual void DataUnknown58();
    virtual void DataUnknown59();
    virtual void DataUnknown60();
    virtual void DataUnknown61();
    virtual void DataUnknown62();
    virtual void Detach();  // guess

    char mUnknown08[0x5c];  // guess
};

class cGZDBOpenRecord : public cGZDBRecordPrimary, public cIGZPersistDBRecord {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Seek(uint32 position);  // guess
    virtual uint32 GetPosition();  // guess
};

class cGZDBRecordFile : public cIGZUnknown, public cIGZFile {  // guess
public:
    cGZDBRecordFile(cIGZPersistDBRecord* record) : mRefCount(0), mpRecord(static_cast<cGZDBOpenRecord*>(record)) {
        if (mpRecord)
            mpRecord->AddRef();
    }
    ~cGZDBRecordFile();
    virtual void SetRecord(cGZDBOpenRecord* record);  // guess
    virtual cGZDBOpenRecord* GetRecord();  // guess
    virtual cIGZFile* GetFileInterface();  // guess
    virtual cGZDBRecordFile* DeleteSelf(uint32 flags);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetPosition();
    virtual uint32 Length();
    virtual bool Seek(uint32 position);
    virtual bool Read(void* buffer, uint32& size);
    virtual const cRZString& Path() const;
    virtual bool GetFileInfo(uint32* a, uint32* b, uint32* c);
    virtual uint32 FileUnknown13(uint32 value, uint32 mode);  // guess

    uint32 mRefCount;
    cGZDBOpenRecord* mpRecord;
};

struct cGZDBRecordInfo {  // guess
    uint32 mOffset;
    uint32 mLength;
    uint32 mSize : 31;
    uint32 mbCommitted : 1;
};

class cRZFile {  // guess
public:
    static uint32 GetLength(const cIGZString& path);  // guess
};

uint32 GetFileTime(const cIGZString& path, int field);  // guess

class cIGZDBIndex {  // guess
public:
    virtual void IndexUnknown00();
    virtual void IndexUnknown01();
    virtual bool IsEmpty();
    virtual uint32 GetRecordCount();  // guess
    virtual uint32 GetIndexStart();  // guess
    virtual uint32 GetIndexEnd();  // guess
    virtual void IndexUnknown06();
    virtual uint32 GetIndexSize();  // guess
    virtual void GetTypes(std::set<uint32>& types);  // guess
    virtual void GetGroups(std::set<uint32>& groups);  // guess
    virtual uint32 GetKeys(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);  // guess
    virtual cGZDBRecordInfo* Find(const cGZPersistResourceKey& key, bool a, bool b);  // guess
    virtual cGZDBRecordInfo* FindModifiable(const cGZPersistResourceKey& key, bool a, bool b);  // guess
    virtual void Insert(const cGZPersistResourceKey& key, const cGZDBRecordInfo& info);  // guess
    virtual bool Remove(const cGZPersistResourceKey& key, cGZDBRecordInfo& info, bool a, bool b);  // guess
};

class cGZDBPFIndexCompressed : public cIGZDBIndex {
public:
    ~cGZDBPFIndexCompressed();
    virtual bool IsEmpty();
    virtual uint32 GetRecordCount();
    virtual void GetTypes(std::set<uint32>& types);
    virtual void GetGroups(std::set<uint32>& groups);

    tKeyList mKeys;  // guess
    char mUnknown10[0xc];  // guess
    tKeyList mGroupKeys;  // guess
};

struct cGZDBIndexStaticEntry {  // guess
    uint32 mWords[7];
};

class cGZDBPFIndexStatic : public cIGZDBIndex {
public:
    virtual bool IsEmpty();
    virtual uint32 GetRecordCount();  // guess
    virtual uint32 GetIndexSize();

    std::vector<cGZDBIndexStaticEntry> mEntries;  // guess
    std::vector<uint32> mExtras;  // guess
};

class cGZDBPFIndexModifiable : public cIGZDBIndex {
public:
    ~cGZDBPFIndexModifiable();
    virtual void GetTypes(std::set<uint32>& types);
    virtual void GetGroups(std::set<uint32>& groups);

    typedef std::unordered_map<cGZPersistResourceKey, cGZDBRecordInfo, cGZPersistResourceKeyHash,
        std::equal_to<cGZPersistResourceKey>,
        cRZFastSTLAllocatorThreadSafe<std::pair<const cGZPersistResourceKey, cGZDBRecordInfo> > > tRecordMap;

    tRecordMap mRecords;  // guess
};

class cIGZDBFile {  // guess
public:
    virtual void DBFileUnknown00();
    virtual void DBFileUnknown01();
    virtual void DBFileUnknown02();
    virtual void DBFileUnknown03();
    virtual bool DBFileUnknown04();  // guess
    virtual void DBFileUnknown05();
    virtual uint32 DBFileUnknown06();
    virtual uint32 Length();  // guess
    virtual bool SetLength(uint32 length);  // guess
    virtual void DBFileUnknown09();
    virtual void DBFileUnknown10();
    virtual void DBFileUnknown11();
    virtual uint32 SeekPosition(uint32 position);  // guess
    virtual void DBFileUnknown13();
    virtual bool Read(void* buffer, uint32 size);  // guess
    virtual bool ReadCounted(void* buffer, uint32& size);  // guess
    virtual bool Write(const void* buffer, uint32 size);  // guess
    virtual void DBFileUnknown17();
    virtual void DBFileUnknown18();
    virtual void DBFileUnknown19();
    virtual void DBFileUnknown20();
    virtual void DBFileUnknown21();
    virtual void DBFileUnknown22();
    virtual void DBFileUnknown23();
    virtual void DBFileUnknown24();
    virtual void DBFileUnknown25();
    virtual void DBFileUnknown26();
    virtual void DBFileUnknown27();
    virtual void DBFileUnknown28();
    virtual void DBFileUnknown29();
    virtual void DBFileUnknown30();
    virtual void DBFileUnknown31();
    virtual bool SetBuffering(uint32 readSize, uint32 writeSize);  // guess
};

class cGZPersistDBSerialRecord : public cIGZUnknown {  // guess
public:
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SetLength(uint32 length);  // guess
    virtual uint32 GetMode();  // guess
    virtual bool Read(void* buffer, uint32 size);  // guess
    virtual bool SetPosition(uint32 position);  // guess
};

class cGZDBRecordPackedFile : public cGZPersistDBSerialRecord, public cIGZPersistDBRecord {  // guess
public:
    cGZDBRecordPackedFile();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetPosition(uint32 position);  // guess

    char mUnknown08[0x48];  // guess
    uint32 mUnknown50;  // guess
    uint32 mUnknown54;  // guess
};

class cGZDBWriteRecordPackedFile : public cGZPersistDBSerialRecord, public cIGZPersistDBRecord {  // guess
public:
    cGZDBWriteRecordPackedFile();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SetLength(uint32 length);  // guess
    virtual uint32 GetMode();  // guess
    virtual bool Read(void* buffer, uint32 size);  // guess

    char mUnknown08[0x44];  // guess
    std::vector<char> mBuffer;  // guess
    uint32 mUnknown58;  // guess
    cIGZDBFile* mFile;  // guess
};

class cRZCriticalSection {  // guess
public:
    virtual void LockUnknown00();
    virtual void Lock();
    virtual void Unlock();

    char mData[0xc];  // guess
};

template <class T>
class cRZSegmentRef {  // guess
public:
    cRZSegmentRef() : mPtr(0) {}
    cRZSegmentRef(T* ptr) : mPtr(ptr) {
        if (mPtr)
            mPtr->AddRef();
    }
    cRZSegmentRef(const cRZSegmentRef& other) : mPtr(other.mPtr) {
        if (mPtr)
            mPtr->AddRef();
    }
    ~cRZSegmentRef() {
        if (mPtr)
            mPtr->Release();
    }
    cRZSegmentRef& operator=(T* other) {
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
    operator T*() const { return mPtr; }

    T* mPtr;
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
    virtual bool Init();  // guess
    virtual void SegmentUnknown04();
    virtual bool Open(bool read, bool write);
    virtual bool SetAutoOpen(bool read, bool write);  // guess
    virtual bool IsOpen();
    virtual bool IsWritable();  // guess
    virtual bool Close();
    virtual void SegmentUnknown10();
    virtual void SegmentUnknown11();
    virtual void SegmentUnknown12();
    virtual void Lock();  // guess
    virtual void Unlock();  // guess
    virtual void SegmentUnknown15();
    virtual bool SetSegmentID(const uint32& id);  // guess
    virtual void SegmentUnknown17();
    virtual void SegmentUnknown18();
    virtual void GetResourceKeyList2(tKeyList& keys, cIGZPersistResourceKeyFilter* filter);  // guess
    virtual void SegmentUnknown20();
    virtual void SegmentUnknown21();
    virtual void SegmentUnknown22();
    virtual void SegmentUnknown23();
    virtual bool CloseOpenRecord(cIGZPersistDBRecord* record);  // guess
    virtual void SegmentUnknown25();
    virtual void SegmentUnknown26();
    virtual void SegmentUnknown27();
    virtual void SegmentUnknown28();
    virtual void SegmentUnknown29();
    virtual void SegmentUnknown30();
    virtual void SegmentUnknown31();
    virtual void SegmentUnknown32();
    virtual void SegmentUnknown33();
    virtual void SegmentUnknown34();
    virtual bool TestForRecord(const cGZPersistResourceKey& key);  // guess
    virtual uint32 GetRecordSize(const cGZPersistResourceKey& key);  // guess
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);  // guess
    virtual bool CreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);  // guess
    virtual bool CloseRecord(cIGZPersistDBRecord* record);  // guess
    virtual bool AbortRecord(cIGZPersistDBRecord* record);  // guess
    virtual void SegmentUnknown41();
    virtual void SegmentUnknown42();
    virtual void SegmentUnknown43();
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);  // guess
    virtual uint32 DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);  // guess
    virtual uint32 GetSegmentChangeID();  // guess
    virtual bool GetRecordChangeID(const cGZPersistResourceKey& key, uint32& changeID);  // guess
};


class cGZPersistDBSegment : public cIGZPersistDBSegment {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void FinalRelease();
    bool Shutdown();
    bool CopyDatabaseRecord(cIGZPersistDBSegment* target, const cGZPersistResourceKey& key, bool a, bool b);

    int mRefCount;
    cRZCriticalSection mLock;
    bool mbInit;
    uint32 mSegmentID;  // guess
    uint32 mFlags;
    bool mbAutoOpenRead;   // guess
    bool mbAutoOpenWrite;  // guess
    bool mbAutoClear;  // guess
    char mUnknown27[5];
    cIGZDBIndex* mpIndex;
};

struct HoleRecord {
    HoleRecord(uint32 offset, uint32 length) : mOffset(offset), mLength(length) {}
    bool operator<(const HoleRecord& other) const { return mOffset < other.mOffset; }

    uint32 mOffset;
    uint32 mLength;
};

typedef std::set<HoleRecord, std::less<HoleRecord>, cRZFastSTLAllocatorThreadSafe<HoleRecord> > tHoleSet;

struct cGZDBPendingHole {  // guess
    void Clear() {
        mUnknown0 = 0;
        mLength = 0;
        mOffset = 0;
    }

    uint32 mUnknown0;
    uint32 mOffset;
    uint32 mLength;
};

class cIGZDBSegmentPackedFile : public cIGZUnknown {
public:
    struct DebugInfo {
        uint32 mFileSize;
        uint32 mIndexStart;
        uint32 mIndexEnd;
        uint32 mUnknown0C;
        uint32 mUnknown10;
        uint32 mUnknown14;
        uint32 mUnknown18;
        uint32 mUnknown1C;
        uint32 mUnknown20;
        uint32 mHeaderPosition;
        uint32 mHeaderSize;
        std::vector<HoleRecord> mHoles;
        std::vector<HoleRecord> mFreeHoles;
        uint32 mHoleBytes;
        uint32 mFreeHoleBytes;
    };

    virtual void PackedUnknown03();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void PackedUnknown06();
    virtual bool SetFileStartingOffset(uint32 offset);
    virtual void GetPath(cIGZString& path);
    virtual bool SetPath(const cIGZString& path);
    virtual void GetCurrentUserVersion(uint32& majorVersion, uint32& minorVersion);
    virtual void GetNextUserVersion(uint32& majorVersion, uint32& minorVersion);
    virtual void SetNextUserVersion(uint32 majorVersion, uint32 minorVersion);
    virtual bool GetModificationTime(uint32& created, uint32& modified);
    virtual bool SetFileBuffering(uint32 readSize, uint32 writeSize);
    virtual bool SetHoleUseFlags(long flags);
    virtual void SetHoleCompactionMinimumRatio(float ratio);
    virtual void SetAutoClearOnCorruptFile(bool value);  // guess
    virtual void PackedUnknown18();
    virtual bool IsRecordOpen(const cGZPersistResourceKey& key);
    virtual bool GetRecordAsIGZFile(cIGZPersistDBRecord* record, cIGZFile** file);
    virtual void PackedUnknown21();
    virtual void PackedUnknown22();
    virtual bool Flush();
    virtual bool IsModified();  // guess
    virtual void PackedUnknown25();
    virtual void SetProductID(uint32 id);
    virtual uint32 GetRecordSizeRaw(const cGZPersistResourceKey& key);
    virtual int ReadRecordRaw(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual int WriteRecordRaw(const cGZPersistResourceKey& key, const void* buffer, uint32 size);
    virtual uint32 GetRecordPosition(const cGZPersistResourceKey& key);
    virtual uint32 GetUsedTypeCount();
    virtual uint32 GetUsedGroupCount();
    virtual void EnableUsedTypeAndGroupCounting(bool enable);
    virtual int CopyDatabaseRecords(cIGZPersistDBSegment* target, cIGZPersistResourceKeyFilter* filter, bool a, bool b);
    virtual int CopyDatabaseRecords(const cIGZString& path, cIGZPersistResourceKeyFilter* filter, bool a, bool b);
    virtual bool CompactDatabase();
    virtual bool VerifyDatabase();
    virtual bool EnableCompressionForAllRecords(bool value);  // guess
    virtual bool EnableCompressionByType(uint32 type, bool enable);
    virtual bool EnableCompressionByGroup(uint32 group, bool enable);
    virtual bool GetRecordCompressed(const cGZPersistResourceKey& key);  // guess
    virtual void SetRecordCompressed(const cGZPersistResourceKey& key, bool compressed, uint32 size);
    virtual uint32 GetCompressedRecordLength(const cGZPersistResourceKey& key);
    virtual bool AllocateSpace(uint32& offset, uint32 size);
    virtual bool FreeSpace(uint32 offset, uint32 size);
    virtual void PackedUnknown46();
    virtual bool GetFreeSpaceMetrics(uint32& count, uint32& bytes);
    virtual void PackedUnknown48();
    virtual void SetUnknownFindFlagA(bool value);  // guess
    virtual void SetUnknownFindFlagB(bool value);  // guess
    virtual void GetDebugInfo(DebugInfo& info);
    virtual bool IsRecordMarked(const cGZPersistResourceKey& key);  // guess
    virtual void PackedUnknown53();
    virtual void PackedUnknown54();
    virtual bool SeekAbsolute(long offset);
    virtual bool ReadFileSpan(void* buffer, uint32 offset, uint32 size);  // guess
    virtual bool ReadFileSpanCounted(void* buffer, uint32 offset, uint32& size);  // guess
    virtual bool WriteFileSpan(const void* data, uint32 offset, uint32 size);
};

extern const char kInvalidHeaderMagic[];  // guess

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile, public cGZPersistDBSegment {
public:
    cGZDBSegmentPackedFile();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool IsOpen();
    virtual bool SetAutoOpen(bool read, bool write);
    virtual bool IsWritable();
    virtual bool Close();
    virtual bool SetSegmentID(const uint32& id);
    virtual bool CreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool CloseRecord(cIGZPersistDBRecord* record);
    virtual bool AbortRecord(cIGZPersistDBRecord* record);
    void CommitRecord(cGZDBRecordData* data, const cGZPersistResourceKey& key);  // guess
    virtual bool SetFileStartingOffset(uint32 offset);
    virtual void GetPath(cIGZString& path);
    virtual bool SetPath(const cIGZString& path);
    virtual void GetCurrentUserVersion(uint32& majorVersion, uint32& minorVersion);
    virtual void GetNextUserVersion(uint32& majorVersion, uint32& minorVersion);
    virtual void SetNextUserVersion(uint32 majorVersion, uint32 minorVersion);
    virtual bool GetModificationTime(uint32& created, uint32& modified);
    virtual bool SetFileBuffering(uint32 readSize, uint32 writeSize);
    virtual bool SetHoleUseFlags(long flags);
    virtual void SetHoleCompactionMinimumRatio(float ratio);
    virtual void SetAutoClearOnCorruptFile(bool value);
    virtual bool IsRecordOpen(const cGZPersistResourceKey& key);
    virtual bool GetRecordAsIGZFile(cIGZPersistDBRecord* record, cIGZFile** file);
    virtual bool Flush();
    virtual bool IsModified();
    virtual void SetProductID(uint32 id);
    virtual uint32 GetRecordSizeRaw(const cGZPersistResourceKey& key);
    virtual int ReadRecordRaw(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual int WriteRecordRaw(const cGZPersistResourceKey& key, const void* buffer, uint32 size);
    virtual uint32 GetRecordPosition(const cGZPersistResourceKey& key);
    virtual uint32 GetUsedTypeCount();
    virtual uint32 GetUsedGroupCount();
    virtual void EnableUsedTypeAndGroupCounting(bool enable);
    virtual int CopyDatabaseRecords(cIGZPersistDBSegment* target, cIGZPersistResourceKeyFilter* filter, bool a, bool b);
    virtual int CopyDatabaseRecords(const cIGZString& path, cIGZPersistResourceKeyFilter* filter, bool a, bool b);
    virtual bool CompactDatabase();
    virtual bool VerifyDatabase();
    virtual bool EnableCompressionForAllRecords(bool value);
    virtual bool EnableCompressionByType(uint32 type, bool enable);
    virtual bool EnableCompressionByGroup(uint32 group, bool enable);
    virtual bool GetRecordCompressed(const cGZPersistResourceKey& key);
    virtual void SetRecordCompressed(const cGZPersistResourceKey& key, bool compressed, uint32 size);
    virtual uint32 GetCompressedRecordLength(const cGZPersistResourceKey& key);
    virtual bool AllocateSpace(uint32& offset, uint32 size);
    virtual bool FreeSpace(uint32 offset, uint32 size);
    virtual bool GetFreeSpaceMetrics(uint32& count, uint32& bytes);
    virtual void SetUnknownFindFlagA(bool value);
    virtual void SetUnknownFindFlagB(bool value);
    virtual void GetDebugInfo(DebugInfo& info);
    virtual bool IsRecordMarked(const cGZPersistResourceKey& key);
    virtual bool SeekAbsolute(long offset);
    virtual bool ReadFileSpan(void* buffer, uint32 offset, uint32 size);
    virtual bool ReadFileSpanCounted(void* buffer, uint32 offset, uint32& size);
    virtual bool WriteFileSpan(const void* data, uint32 offset, uint32 size);

    virtual bool TestForRecord(const cGZPersistResourceKey& key);  // guess
    virtual uint32 GetRecordSize(const cGZPersistResourceKey& key);  // guess
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);
    virtual uint32 GetSegmentChangeID();  // guess
    virtual bool GetRecordChangeID(const cGZPersistResourceKey& key, uint32& changeID);  // guess
    virtual void FinalRelease();

    static void InsertHole(tHoleSet& holes, uint32 offset, uint32 length);
    bool TryAutoOpen();
    bool ReadCachedHeaders();                                    // guess
    uint32 GetUncompressedSize(const cGZPersistResourceKey& key);  // guess
    bool CloseInternal(bool discard);  // guess
    void InitializeUseCountsFromIndex();
    void MakeIndexModifiable();
    void IncrementTypeAndGroupUse(uint32 type, uint32 group, bool increment);
    bool FreeSpaceInternal(uint32 offset, uint32 length, bool immediate);
    bool AllocateSpaceInternal(uint32& offset, uint32 size);
    bool CompactDatabaseInternal();
    bool RemoveOpenRecords();  // guess
    uint32 GetTypeCount();     // guess
    uint32 GetGroupCount();    // guess

    bool mbModified;
    char mUnknown35[3];
    cRZString mPath;
    cIGZDBFile mFile;
    char mFileData[0x98];
    uint32 mStartOffset;
    uint32 mReadBufferSize;
    uint32 mWriteBufferSize;
    uint32 mUnknown100;
    uint32 mNextMajorVersion;
    uint32 mNextMinorVersion;
    uint32 mUnknown10C;
    std::map<cGZPersistResourceKey, cGZDBRecordData*> mOpenRecords;
    char mUnknown118[0xc];
    uint32 mMajorVersion;
    uint32 mMinorVersion;
    uint32 mUnknown12C;
    uint32 mCreated;
    uint32 mModified;
    uint32 mUnknown138;
    cGZDBPendingHole mPendingHoleA;
    cGZDBPendingHole mPendingHoleB;
    uint32 mUnknown154;
    uint32 mProductID;
    char mUnknown15C[0x1c];
    bool mbHeaderModified;
    long mHoleUseFlags;
    float mHoleCompactionMinimumRatio;
    tHoleSet mHoles;
    tHoleSet mPendingHoles;
    char mUnknown194[9];
    bool mbHolesModified;
    bool mbCompacting;
    bool mbCounting;
    std::unordered_map<long, long>* mpTypeUseCounts;
    std::unordered_map<long, long>* mpGroupUseCounts;
    bool mbFindFlagA;
    bool mbFindFlagB;
    bool mbCompressAll;
    std::unordered_set<uint32>* mpCompressedTypes;
    std::unordered_set<uint32>* mpCompressedGroups;
    uint32 mUnknown1B4;
};

bool cGZDBSegmentPackedFile::QueryInterface(uint32 id, void** out) {
    if (id == 0x286d4a6a) {
        *out = static_cast<cIGZDBSegmentPackedFile*>(this);
        static_cast<cIGZDBSegmentPackedFile*>(this)->AddRef();
        return true;
    }
    return cGZPersistDBSegment::QueryInterface(id, out);
}

uint32 cGZDBSegmentPackedFile::Release() {
    return cGZPersistDBSegment::Release();
}

bool cGZDBSegmentPackedFile::Shutdown() {
    if (!mbInit)
        return true;
    mbInit = false;
    if (mFlags & 3)
        Close();
    delete mpCompressedTypes;
    mpCompressedTypes = 0;
    delete mpCompressedGroups;
    mpCompressedGroups = 0;
    return cGZPersistDBSegment::Shutdown();
}

bool cGZDBSegmentPackedFile::SetAutoOpen(bool read, bool write) {
    mbAutoOpenRead = read;
    mbAutoOpenWrite = write;
    return true;
}

bool cGZDBSegmentPackedFile::IsWritable() {
    return (mFlags & 2) != 0;
}

bool cGZDBSegmentPackedFile::Close() {
    return CloseInternal(true);
}

bool cGZDBSegmentPackedFile::SetSegmentID(const uint32& id) {
    mSegmentID = id;
    return true;
}

// Not matching yet
bool cGZDBSegmentPackedFile::CloseRecord(cIGZPersistDBRecord* record) {
    bool result = false;
    if (mFlags & 3) {
        cGZPersistResourceKey key;
        key = record->GetKey();
        std::map<cGZPersistResourceKey, cGZDBRecordData*>::iterator it = mOpenRecords.find(key);
        while (it != mOpenRecords.end() && key.mType == it->first.mType && key.mGroup == it->first.mGroup
            && key.mInstance == it->first.mInstance && key.mInstanceHigh == it->first.mInstanceHigh) {
            cGZDBRecordData* data = it->second;
            if (static_cast<cIGZPersistDBRecord*>(data) == record) {
                if (record->GetAccessFlags() & 2)
                    CommitRecord(data, key);
                static_cast<cGZDBRecordData*>(record)->Detach();
                data->Release();
                mOpenRecords.erase(it);
                result = true;
                break;
            }
            ++it;
        }
    }
    return result;
}

// Not matching yet
bool cGZDBSegmentPackedFile::AbortRecord(cIGZPersistDBRecord* record) {
    bool result = false;
    if (mFlags & 3) {
        cGZPersistResourceKey key;
        key = record->GetKey();
        std::map<cGZPersistResourceKey, cGZDBRecordData*>::iterator it = mOpenRecords.find(key);
        while (it != mOpenRecords.end() && key.mType == it->first.mType && key.mGroup == it->first.mGroup
            && key.mInstance == it->first.mInstance && key.mInstanceHigh == it->first.mInstanceHigh) {
            cGZDBRecordData* data = it->second;
            if (static_cast<cIGZPersistDBRecord*>(data) == record) {
                static_cast<cGZDBRecordData*>(record)->Detach();
                data->Release();
                mOpenRecords.erase(it);
                result = true;
                break;
            }
            ++it;
        }
    }
    return result;
}

bool cGZDBSegmentPackedFile::SetFileStartingOffset(uint32 offset) {
    if (mFlags & 3)
        return false;
    mStartOffset = offset;
    return true;
}

void cGZDBSegmentPackedFile::GetPath(cIGZString& path) {
    path.FromChar(mPath.data(), mPath.size());
}

bool cGZDBSegmentPackedFile::SetPath(const cIGZString& path) {
    cRZCriticalSectionHolder lock(mLock);
    if (!(mFlags & 3)) {
        mPath = path;
        return true;
    }
    return false;
}

void cGZDBSegmentPackedFile::GetCurrentUserVersion(uint32& majorVersion, uint32& minorVersion) {
    cRZCriticalSectionHolder lock(mLock);
    majorVersion = mMajorVersion;
    minorVersion = mMinorVersion;
}

void cGZDBSegmentPackedFile::GetNextUserVersion(uint32& majorVersion, uint32& minorVersion) {
    cRZCriticalSectionHolder lock(mLock);
    majorVersion = mNextMajorVersion;
    minorVersion = mNextMinorVersion;
}

void cGZDBSegmentPackedFile::SetNextUserVersion(uint32 majorVersion, uint32 minorVersion) {
    cRZCriticalSectionHolder lock(mLock);
    mNextMajorVersion = majorVersion;
    mNextMinorVersion = minorVersion;
}

bool cGZDBSegmentPackedFile::GetModificationTime(uint32& created, uint32& modified) {
    cRZCriticalSectionHolder lock(mLock);
    bool result = false;
    TryAutoOpen();
    if (mFlags & 3) {
        created = mCreated;
        modified = mModified;
        result = true;
    }
    return result;
}

bool cGZDBSegmentPackedFile::SetFileBuffering(uint32 readSize, uint32 writeSize) {
    cRZCriticalSectionHolder lock(mLock);
    if (mFile.SetBuffering(readSize, writeSize)) {
        mReadBufferSize = readSize;
        mWriteBufferSize = writeSize;
        return true;
    }
    return false;
}

bool cGZDBSegmentPackedFile::SetHoleUseFlags(long flags) {
    cRZCriticalSectionHolder lock(mLock);
    mHoleUseFlags = flags;
    return true;
}

void cGZDBSegmentPackedFile::SetHoleCompactionMinimumRatio(float ratio) {
    mHoleCompactionMinimumRatio = ratio;
}

void cGZDBSegmentPackedFile::SetAutoClearOnCorruptFile(bool value) {
    mbAutoClear = value;
}

bool cGZDBSegmentPackedFile::IsRecordOpen(const cGZPersistResourceKey& key) {
    mLock.Lock();
    bool result = mOpenRecords.find(key) != mOpenRecords.end();
    mLock.Unlock();
    return result;
}

bool cGZDBSegmentPackedFile::GetRecordAsIGZFile(cIGZPersistDBRecord* record, cIGZFile** file) {
    cRZCriticalSectionHolder lock(mLock);
    *file = new cGZDBRecordFile(record);
    (*file)->AddRef();
    return true;
}

bool cGZDBSegmentPackedFile::Flush() {
    if (!IsModified())
        return true;
    if (mHoleUseFlags & 0x10) {
        uint32 flags = mFlags;
        if (CloseInternal(false))
            return Open((flags & 1) != 0, ((flags >> 1) & 1) != 0);
    }
    return false;
}

bool cGZDBSegmentPackedFile::IsModified() {
    return mbModified || mbHeaderModified || mbHolesModified;
}

void cGZDBSegmentPackedFile::SetProductID(uint32 id) {
    cRZCriticalSectionHolder lock(mLock);
    if (mProductID != id) {
        mProductID = id;
        mbHeaderModified = true;
    }
}

uint32 cGZDBSegmentPackedFile::GetRecordSizeRaw(const cGZPersistResourceKey& key) {
    cRZCriticalSectionHolder lock(mLock);
    uint32 result = 0xffffffff;
    TryAutoOpen();
    if (mFlags & 3) {
        cGZPersistResourceKey localKey = key;
        cGZDBRecordInfo* info = mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB);
        if (info)
            result = info->mLength;
    }
    return result;
}

uint32 cGZDBSegmentPackedFile::GetRecordPosition(const cGZPersistResourceKey& key) {
    cRZCriticalSectionHolder lock(mLock);
    uint32 result = 0xffffffff;
    TryAutoOpen();
    if (mFlags & 3) {
        cGZPersistResourceKey localKey = key;
        cGZDBRecordInfo* info = mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB);
        if (info)
            result = info->mOffset;
    }
    return result;
}

void cGZDBSegmentPackedFile::EnableUsedTypeAndGroupCounting(bool enable) {
    cRZCriticalSectionHolder lock(mLock);
    if (mbCounting != enable) {
        mbCounting = enable;
        delete mpTypeUseCounts;
        mpTypeUseCounts = 0;
        delete mpGroupUseCounts;
        mpGroupUseCounts = 0;
        if (enable) {
            mpTypeUseCounts = new std::unordered_map<long, long>;
            mpGroupUseCounts = new std::unordered_map<long, long>;
        }
        InitializeUseCountsFromIndex();
    }
}

bool cGZDBSegmentPackedFile::CompactDatabase() {
    cRZCriticalSectionHolder lock(mLock);
    TryAutoOpen();
    if (!mbCompacting && (mFlags & 3)) {
        mbCompacting = true;
        bool result = CompactDatabaseInternal();
        mbCompacting = false;
        return result;
    }
    return false;
}

bool cGZDBSegmentPackedFile::EnableCompressionForAllRecords(bool value) {
    cRZCriticalSectionHolder lock(mLock);
    mbCompressAll = value;
    return true;
}

bool cGZDBSegmentPackedFile::EnableCompressionByType(uint32 type, bool enable) {
    cRZCriticalSectionHolder lock(mLock);
    if (enable) {
        if (!mpCompressedTypes)
            mpCompressedTypes = new std::unordered_set<uint32>;
        mpCompressedTypes->insert(type);
        return false;
    }
    mpCompressedTypes->erase(type);
    if (mpCompressedTypes->size() == 0) {
        delete mpCompressedTypes;
        mpCompressedTypes = 0;
    }
    return false;
}

bool cGZDBSegmentPackedFile::EnableCompressionByGroup(uint32 group, bool enable) {
    cRZCriticalSectionHolder lock(mLock);
    if (enable) {
        if (!mpCompressedGroups)
            mpCompressedGroups = new std::unordered_set<uint32>;
        mpCompressedGroups->insert(group);
        return false;
    }
    mpCompressedGroups->erase(group);
    if (mpCompressedGroups->size() == 0) {
        delete mpCompressedGroups;
        mpCompressedGroups = 0;
    }
    return false;
}

bool cGZDBSegmentPackedFile::GetRecordCompressed(const cGZPersistResourceKey& key) {
    cRZCriticalSectionHolder lock(mLock);
    cGZPersistResourceKey localKey = key;
    cGZDBRecordInfo* info = mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB);
    if (info)
        return info->mSize > info->mLength;
    return false;
}

uint32 cGZDBSegmentPackedFile::GetCompressedRecordLength(const cGZPersistResourceKey& key) {
    cRZCriticalSectionHolder lock(mLock);
    uint32 result = 0xffffffff;
    cGZPersistResourceKey localKey = key;
    cGZDBRecordInfo* info = mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB);
    if (info && info->mSize > info->mLength)
        result = info->mLength;
    return result;
}

bool cGZDBSegmentPackedFile::AllocateSpace(uint32& offset, uint32 size) {
    if ((mHoleUseFlags & 0xa) == 0xa) {
        if (!mbHeaderModified) {
            WriteFileSpan(kInvalidHeaderMagic, 0, 4);
            mbHeaderModified = true;
        }
        if (mPendingHoleB.mLength) {
            FreeSpaceInternal(mPendingHoleB.mOffset, mPendingHoleB.mLength, true);
            mPendingHoleB.Clear();
            mbHeaderModified = true;
            mbHolesModified = true;
        }
        if (mPendingHoleA.mLength) {
            FreeSpaceInternal(mPendingHoleA.mOffset, mPendingHoleA.mLength, true);
            mPendingHoleA.Clear();
            mbHeaderModified = true;
            mbModified = true;
        }
    }
    return AllocateSpaceInternal(offset, size);
}

bool cGZDBSegmentPackedFile::FreeSpace(uint32 offset, uint32 size) {
    if (offset && size) {
        InsertHole(mHoles, offset, size);
        mbHolesModified = true;
    }
    return true;
}

bool cGZDBSegmentPackedFile::GetFreeSpaceMetrics(uint32& count, uint32& bytes) {
    bool result = false;
    count = 0;
    bytes = 0;
    if (mFlags & 3) {
        for (tHoleSet::iterator it = mHoles.begin(), end = mHoles.end(); it != end; ++it) {
            count++;
            bytes += it->mLength;
        }
        for (tHoleSet::iterator it2 = mPendingHoles.begin(), end2 = mPendingHoles.end(); it2 != end2; ++it2) {
            count++;
            bytes += it2->mLength;
        }
        result = true;
    }
    return result;
}

void cGZDBSegmentPackedFile::SetUnknownFindFlagA(bool value) {
    mbFindFlagA = value;
}

void cGZDBSegmentPackedFile::SetUnknownFindFlagB(bool value) {
    mbFindFlagB = value;
}

void cGZDBSegmentPackedFile::GetDebugInfo(DebugInfo& info) {
    Lock();
    info.mUnknown0C = 0;
    info.mUnknown10 = 0x60;
    info.mUnknown14 = mPendingHoleA.mOffset;
    info.mUnknown18 = mPendingHoleA.mLength;
    info.mUnknown1C = mPendingHoleB.mOffset;
    info.mUnknown20 = mPendingHoleB.mLength;
    cGZPersistResourceKey headerKey(0xe86b1eef, 0xe86b1eef, 0x286b1f03);
    if (TestForRecord(headerKey)) {
        info.mHeaderPosition = GetRecordPosition(headerKey);
        info.mHeaderSize = GetRecordSize(headerKey);
    } else {
        info.mHeaderPosition = 0;
        info.mHeaderSize = 0;
    }
    info.mHoleBytes = 0;
    for (tHoleSet::iterator it = mHoles.begin(), end = mHoles.end(); it != end; ++it) {
        HoleRecord hole = *it;
        info.mHoles.push_back(hole);
        info.mHoleBytes += it->mLength;
    }
    info.mFreeHoleBytes = 0;
    for (tHoleSet::iterator it2 = mPendingHoles.begin(), end2 = mPendingHoles.end(); it2 != end2; ++it2) {
        HoleRecord hole = *it2;
        info.mFreeHoles.push_back(hole);
        info.mFreeHoleBytes += it2->mLength;
    }
    info.mFileSize = mFile.Length();
    info.mIndexEnd = 0;
    info.mIndexStart = 0;
    if (mpIndex) {
        info.mIndexStart = mpIndex->GetIndexStart() - info.mHeaderSize;
        info.mIndexEnd = mpIndex->GetIndexEnd() - info.mHeaderSize;
    }
    Unlock();
}

bool cGZDBSegmentPackedFile::IsRecordMarked(const cGZPersistResourceKey& key) {
    cRZCriticalSectionHolder lock(mLock);
    cGZPersistResourceKey localKey = key;
    cGZDBRecordInfo* info = mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB);
    if (info)
        return info->mbCommitted;
    return false;
}

bool cGZDBSegmentPackedFile::SeekAbsolute(long offset) {
    cRZCriticalSectionHolder lock(mLock);
    TryAutoOpen();
    if (mFlags & 3)
        return mFile.SeekPosition(mStartOffset + offset) == mStartOffset + offset;
    return false;
}

// Not matching yet
int cGZDBSegmentPackedFile::CopyDatabaseRecords(const cIGZString& path, cIGZPersistResourceKeyFilter* filter, bool a, bool b) {
    mLock.Lock();
    int result = -1;
    cGZDBSegmentPackedFile* file = new cGZDBSegmentPackedFile;
    file->AddRef();
    if (file->Init()) {
        if (file->SetPath(path)) {
            if (file->Open(true, !(a && b))) {
                int count = CopyDatabaseRecords(static_cast<cIGZPersistDBSegment*>(file), filter, a, b);
                file->Close();
                result = count;
            } else {
                result = -1;
            }
        }
        file->Shutdown();
    }
    file->Release();
    mLock.Unlock();
    return result;
}

bool cGZDBSegmentPackedFile::ReadFileSpan(void* buffer, uint32 offset, uint32 size) {
    mLock.Lock();
    bool result = false;
    TryAutoOpen();
    if (mFlags & 3) {
        if (mFile.SeekPosition(mStartOffset + offset) == mStartOffset + offset) {
            if (mFile.Read(buffer, size))
                result = true;
        }
    }
    mLock.Unlock();
    return result;
}

bool cGZDBSegmentPackedFile::ReadFileSpanCounted(void* buffer, uint32 offset, uint32& size) {
    mLock.Lock();
    bool result = false;
    TryAutoOpen();
    if (mFlags & 3) {
        if (mFile.SeekPosition(mStartOffset + offset) == mStartOffset + offset) {
            if (mFile.ReadCounted(buffer, size))
                result = true;
        }
    }
    mLock.Unlock();
    return result;
}

bool cGZDBSegmentPackedFile::WriteFileSpan(const void* data, uint32 offset, uint32 size) {
    mLock.Lock();
    bool result = false;
    TryAutoOpen();
    if ((mFlags & 3) && (mFlags & 2)) {
        if (mFile.SeekPosition(mStartOffset + offset) == mStartOffset + offset) {
            if (mFile.Write(data, size))
                result = true;
        }
    }
    mLock.Unlock();
    return result;
}

// Not matching yet
int cGZDBSegmentPackedFile::ReadRecordRaw(const cGZPersistResourceKey& key, void* buffer, uint32& size) {
    cRZCriticalSectionHolder lock(mLock);
    int result = -1;
    uint32 count = 0;
    TryAutoOpen();
    if ((mFlags & 3) && (mFlags & 1)) {
        if (mFlags & 2) {
            std::map<cGZPersistResourceKey, cGZDBRecordData*>::iterator it = mOpenRecords.find(key);
            if (it != mOpenRecords.end() && (it->second->GetAccessFlags() & 2)) {
                size = count;
                result = -1;
                return result;
            }
        }
        cGZPersistResourceKey localKey = key;
        cGZDBRecordInfo* info = mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB);
        if (info) {
            if (buffer) {
                result = std::min(size, info->mLength);
                if (mFile.SeekPosition(info->mOffset + mStartOffset) == info->mOffset + mStartOffset) {
                    if (mFile.Read(buffer, result))
                        count = result;
                }
                size = count;
                result = count;
            } else {
                size = 0;
                result = info->mSize;
            }
        }
    }
    return result;
}

bool cGZDBSegmentPackedFile::TestForRecord(const cGZPersistResourceKey& key) {
    bool result = false;
    if (!mpIndex && !ReadCachedHeaders())
        TryAutoOpen();
    if (mpIndex) {
        cGZPersistResourceKey localKey = key;
        if (mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB))
            result = true;
        else if (mOpenRecords.find(key) != mOpenRecords.end())
            result = true;
    }
    return result;
}

uint32 cGZDBSegmentPackedFile::GetRecordSize(const cGZPersistResourceKey& key) {
    uint32 result = 0xffffffff;
    TryAutoOpen();
    if (mFlags & 3) {
        if (mFlags & 2) {
            std::map<cGZPersistResourceKey, cGZDBRecordData*>::iterator it = mOpenRecords.find(key);
            if (it != mOpenRecords.end())
                result = it->second->GetSize();
        }
        if (result == 0xffffffff) {
            if (GetRecordCompressed(key)) {
                result = GetUncompressedSize(key);
            } else {
                cGZPersistResourceKey localKey = key;
                cGZDBRecordInfo* info = mpIndex->Find(localKey, mbFindFlagA, mbFindFlagB);
                if (info)
                    result = info->mLength;
            }
        }
    }
    return result;
}

void cGZDBSegmentPackedFile::InsertHole(tHoleSet& holes, uint32 offset, uint32 length) {
    HoleRecord hole(offset, length);
    tHoleSet::iterator it = holes.lower_bound(hole);
    if (it != holes.end() && offset + length == it->mOffset) {
        hole.mLength += it->mLength;
        holes.erase(it++);
    }
    if (it != holes.begin()) {
        tHoleSet::iterator previous = it;
        --previous;
        if (previous->mOffset + previous->mLength == offset) {
            hole.mOffset = previous->mOffset;
            hole.mLength += previous->mLength;
            holes.erase(previous);
        }
    }
    holes.insert(it, hole);
}

bool cGZDBSegmentPackedFile::FreeSpaceInternal(uint32 offset, uint32 length, bool immediate) {
    if (offset && length) {
        if (!(mHoleUseFlags & 0x10))
            immediate = true;
        InsertHole(immediate ? mHoles : mPendingHoles, offset, length);
        mbHolesModified = true;
    }
    return true;
}

// Not matching yet
cGZDBSegmentPackedFile::cGZDBSegmentPackedFile() {
}

uint32 cGZDBSegmentPackedFile::AddRef() {
    return cGZPersistDBSegment::AddRef();
}

bool cGZDBSegmentPackedFile::Init() {
    if (!mbInit)
        mbInit = true;
    return true;
}

bool cGZDBSegmentPackedFile::IsOpen() {
    return (mFlags & 3) != 0;
}

// Not matching yet
uint32 cGZDBSegmentPackedFile::GetTypeCount() {
    cRZCriticalSectionHolder lock(mLock);
    if (!mpTypeUseCounts) {
        std::set<uint32> found;
        mpIndex->GetTypes(found);
        for (std::map<cGZPersistResourceKey, cGZDBRecordData*>::iterator it = mOpenRecords.begin(), end = mOpenRecords.end(); it != end; ++it)
            found.insert(it->first.mType);
        return found.size();
    }
    return mpTypeUseCounts->size();
}

// Not matching yet
uint32 cGZDBSegmentPackedFile::GetGroupCount() {
    cRZCriticalSectionHolder lock(mLock);
    if (!mpGroupUseCounts) {
        std::set<uint32> found;
        mpIndex->GetGroups(found);
        for (std::map<cGZPersistResourceKey, cGZDBRecordData*>::iterator it = mOpenRecords.begin(), end = mOpenRecords.end(); it != end; ++it)
            found.insert(it->first.mGroup);
        return found.size();
    }
    return mpGroupUseCounts->size();
}

cGZDBPFIndexCompressed::~cGZDBPFIndexCompressed() {
}

cGZDBPFIndexModifiable::~cGZDBPFIndexModifiable() {
}

bool cGZDBPFIndexCompressed::IsEmpty() {
    return mKeys.empty();
}

uint32 cGZDBPFIndexCompressed::GetRecordCount() {
    return mKeys.size();
}

// Not matching yet
void cGZDBPFIndexCompressed::GetTypes(std::set<uint32>& types) {
    for (tKeyList::iterator it = mGroupKeys.begin(); it != mGroupKeys.end(); ++it)
        types.insert(it->mType);
}

// Not matching yet
void cGZDBPFIndexCompressed::GetGroups(std::set<uint32>& groups) {
    for (tKeyList::iterator it = mGroupKeys.begin(); it != mGroupKeys.end(); ++it)
        groups.insert(it->mGroup);
}

// Not matching yet
void cGZDBPFIndexModifiable::GetTypes(std::set<uint32>& types) {
    tRecordMap::iterator it, last;
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it)
        types.insert(it->first.mType);
}

// Not matching yet
void cGZDBPFIndexModifiable::GetGroups(std::set<uint32>& groups) {
    tRecordMap::iterator it, last;
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it)
        groups.insert(it->first.mGroup);
}

bool cGZDBPFIndexStatic::IsEmpty() {
    return mEntries.empty();
}

uint32 cGZDBPFIndexStatic::GetRecordCount() {
    return mEntries.size();
}

uint32 cGZDBPFIndexStatic::GetIndexSize() {
    return (mEntries.size() * 7 + mExtras.size()) * 4 + 0x20;
}

// Not matching yet
cGZDBWriteRecordPackedFile::cGZDBWriteRecordPackedFile() {
}

// Not matching yet
cGZDBRecordPackedFile::cGZDBRecordPackedFile() {
}

bool cGZDBRecordPackedFile::SetPosition(uint32 position) {
    if (GetAccessFlags() && position < mUnknown54) {
        mUnknown50 = position;
        return true;
    }
    return false;
}

bool cGZDBWriteRecordPackedFile::SeekAbsolute(uint32 position) {
    if (GetAccessFlags()) {
        if (mFile)
            return mFile->SeekPosition(position) == position;
        mUnknown58 = position;
        return true;
    }
    return false;
}

// Not matching yet
bool cGZDBWriteRecordPackedFile::SetLength(uint32 length) {
    if (GetAccessFlags()) {
        if (mFile)
            return mFile->SetLength(length);
        mBuffer.resize(length);
        return true;
    }
    return false;
}

uint32 cGZDBWriteRecordPackedFile::GetMode() {
    if (GetAccessFlags()) {
        if (mFile)
            return mFile->DBFileUnknown06();
        return mUnknown58;
    }
    return 0;
}

bool cGZDBWriteRecordPackedFile::Read(void* buffer, uint32 size) {
    if (GetAccessFlags()) {
        if (mFile)
            return mFile->Read(buffer, size);
        if (mUnknown58 + size <= mBuffer.size()) {
            memcpy(buffer, &mBuffer[mUnknown58], size);
            mUnknown58 += size;
            return true;
        }
    }
    return false;
}

uint32 cGZDBRecordFile::Release() {
    if (mRefCount > 1) {
        --mRefCount;
        return mRefCount;
    }
    SetRecord(0);
    DeleteSelf(1);
    return 0;
}

// Not matching yet
uint32 cGZDBRecordFile::FileUnknown13(uint32 value, uint32 mode) {
    if (mpRecord) {
        switch (mode) {
        case 0:
            return FileUnknown12(value);
        case 1:
            return FileUnknown11(value);
        case 2: {
            uint32 size = mpRecord->GetSize();
            if (size)
                return FileUnknown12(value + size);
            break;
        }
        }
    }
    return 0xffffffff;
}

bool cGZDBRecordFile::QueryInterface(uint32 id, void** out) {
    if (id == 0xe0203645) {
        *out = static_cast<cIGZFile*>(this);
        static_cast<cIGZUnknown*>(this)->AddRef();
        return true;
    }
    if (id == 0x8a32c0ac) {
        *out = this;
        static_cast<cIGZUnknown*>(this)->AddRef();
        return true;
    }
    if (id == 1) {
        *out = this;
        static_cast<cIGZUnknown*>(this)->AddRef();
        return true;
    }
    return false;
}

cGZDBRecordFile::~cGZDBRecordFile() {
    if (mpRecord) {
        cGZDBRecordPrimary* record = mpRecord->PrimaryUnknown03();
        record->PrimaryUnknown06();
        mpRecord->Release();
        mpRecord = 0;
    }
}

uint32 cGZDBRecordFile::GetPosition() {
    return mpRecord ? mpRecord->GetPosition() : 0xffffffff;
}

uint32 cGZDBRecordFile::Length() {
    return mpRecord ? mpRecord->GetSize() : 0;
}

bool cGZDBRecordFile::Seek(uint32 position) {
    return mpRecord ? mpRecord->Seek(position) : false;
}

// Not matching yet
const cRZString& cGZDBRecordFile::Path() const {
    static cRZString path;
    return path;
}

bool cGZDBRecordFile::Read(void* buffer, uint32& size) {
    if (mpRecord) {
        uint32 position = mpRecord->GetPosition();
        uint32 length = mpRecord->GetSize();
        if (size + position > length)
            size = length - position;
        return mpRecord->PrimaryUnknown27(buffer, size);
    }
    return false;
}

bool cGZDBRecordFile::GetFileInfo(uint32* a, uint32* b, uint32* c) {
    *a = 0;
    *b = 3;
    *c = 1;
    if (mpRecord) {
        cGZDBRecordPrimary* record = mpRecord->PrimaryUnknown03();
        uint32 flags = record->PrimaryUnknown05();
        if (flags & 1)
            *a |= 1;
        if (flags & 2)
            *a |= 2;
        return true;
    }
    return false;
}

uint32 cGZDBSegmentPackedFile::DoGetRecordCount(cIGZPersistResourceKeyFilter* filter) {
    if (filter)
        return DoGetResourceKeyList(0, filter);
    if (!mpIndex && !ReadCachedHeaders())
        TryAutoOpen();
    if (mpIndex)
        return mpIndex->GetRecordCount();
    return 0;
}

uint32 cGZDBSegmentPackedFile::DoGetResourceKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter) {
    if (!mpIndex && !ReadCachedHeaders())
        TryAutoOpen();
    if (mpIndex)
        return mpIndex->GetKeys(keys, filter);
    return 0;
}

void cGZDBSegmentPackedFile::FinalRelease() {
    if (mFlags & 3)
        Close();
    if (mbInit)
        static_cast<cIGZDBSegmentPackedFile*>(this)->Shutdown();
    cGZPersistDBSegment::FinalRelease();
}

uint32 cGZDBSegmentPackedFile::GetSegmentChangeID() {
    if (mbModified || mbHolesModified || mbHeaderModified)
        return 0;
    if (mUnknown100)
        return mUnknown100;
    uint32 length;
    if (mFile.DBFileUnknown04())
        length = mFile.Length();
    else
        length = cRZFile::GetLength(mPath);
    mUnknown100 = (length << 16) + GetFileTime(mPath, 2);
    return mUnknown100;
}

bool cGZDBSegmentPackedFile::GetRecordChangeID(const cGZPersistResourceKey& key, uint32& changeID) {
    if (!TestForRecord(key))
        return false;
    changeID = GetSegmentChangeID();
    return true;
}

void cGZDBSegmentPackedFile::SetRecordCompressed(const cGZPersistResourceKey& key, bool compressed, uint32 size) {
    cRZCriticalSectionHolder lock(mLock);
    cGZPersistResourceKey localKey = key;
    cGZDBRecordInfo* info = mpIndex->FindModifiable(localKey, mbFindFlagA, mbFindFlagB);
    if (info) {
        if (compressed)
            info->mSize = size;
        else
            info->mSize = info->mLength;
        mbModified = true;
    }
}

// Not matching yet
bool cGZDBSegmentPackedFile::RemoveOpenRecords() {
    if (!(mFlags & 3))
        return false;
    if (mOpenRecords.size() == 0)
        return true;
    std::list<cRZSegmentRef<cIGZPersistDBRecord> > records;
    for (std::map<cGZPersistResourceKey, cGZDBRecordData*>::const_iterator it = mOpenRecords.begin(); it != mOpenRecords.end(); ++it) {
        cIGZPersistDBRecord* record = static_cast<cIGZPersistDBRecord*>(it->second);
        records.push_back(record);
    }
    for (std::list<cRZSegmentRef<cIGZPersistDBRecord> >::iterator it2 = records.begin(); it2 != records.end(); ++it2)
        CloseOpenRecord(*it2);
    return true;
}

// Not matching yet
bool cGZDBSegmentPackedFile::AllocateSpaceInternal(uint32& offset, uint32 size) {
    bool result = false;
    if (mFlags & 3) {
        if (mFlags & 2) {
            uint32 fileLength = mFile.Length();
            if (mHoleUseFlags & 2) {
                tHoleSet::iterator it = mHoles.begin();
                tHoleSet::iterator end = mHoles.end();
                tHoleSet::iterator best = end;
                uint32 bestLength = 0xffffffff;
                while (it != end) {
                    if (it->mOffset < fileLength && it->mOffset + it->mLength <= fileLength) {
                        if (it->mLength >= size && it->mLength < bestLength) {
                            best = it;
                            bestLength = it->mLength;
                        }
                        ++it;
                    } else {
                        mbHolesModified = true;
                        mHoles.erase(it++);
                    }
                }
                if (best != end) {
                    HoleRecord hole = *best;
                    offset = hole.mOffset;
                    mbHolesModified = true;
                    tHoleSet::iterator next = best;
                    ++next;
                    mHoles.erase(best);
                    if (hole.mLength != size) {
                        hole.mOffset += size;
                        hole.mLength -= size;
                        mHoles.insert(next, hole);
                    }
                    return true;
                }
                if (!mHoles.empty()) {
                    tHoleSet::iterator last = mHoles.end();
                    --last;
                    if (last->mOffset + last->mLength == fileLength) {
                        offset = last->mOffset;
                        if (mFile.SetLength(fileLength + (size - last->mLength))) {
                            mHoles.erase(last);
                            return true;
                        }
                    }
                }
            }
            if (mFile.SetLength(fileLength + size)) {
                offset = fileLength;
                return true;
            }
        }
    }
    return result;
}

// Ordered record index specialization, distinct from the modifiable hash index.
template class std::map<cGZPersistResourceKey, cGZDBRecordInfo>;

bool cGZDBSegmentPackedFile::TryAutoOpen() {
    if (mFlags & 3) return true;
    if (mbAutoOpenRead || mbAutoOpenWrite) {
        if (Open(mbAutoOpenRead, mbAutoOpenWrite)) return false;
        if (mbAutoOpenWrite && mbAutoOpenRead) return Open(mbAutoOpenRead, false);
        return false;
    }
    return true;
}
