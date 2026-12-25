#include <list>
#include <unordered_map>
#include <vector>

#include "cRZString.h"

struct cGZPersistResourceKey {
    bool operator==(const cGZPersistResourceKey& other) const {
        if (mType != other.mType)
            return false;
        if (mGroup != other.mGroup)
            return false;
        if (mInstance != other.mInstance)
            return false;
        if (mInstanceHigh == other.mInstanceHigh)
            return true;
        return false;
    }
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey() = 0;  // guess
};

class cIGZPersistResourceKeyFilter;
class cGZPersistResourceKeyList;

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Segment03();
    virtual bool ShutdownSegment();  // guess
    virtual bool Open(bool read, bool write);
    virtual void Segment06(); virtual void Segment07(); virtual void Segment08();
    virtual bool Close();
    virtual void Segment10();
    virtual void GetPath(cIGZString& path);
    virtual bool SetPath(const cIGZString& path);
    virtual void Segment13(); virtual void Segment14(); virtual void Segment15();
    virtual bool SetUnknown20(const uint32& value);  // guess
    virtual void Segment17(); virtual void Segment18();
    virtual uint32 GetResourceKeyList(cGZPersistResourceKeyList* list, cIGZPersistResourceKeyFilter* filter);
    virtual bool TestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 GetRecordSize(const cGZPersistResourceKey& key);
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual void Segment23();
    virtual bool CloseRecord(cIGZPersistDBRecord* record);
    virtual bool AbortRecord(cIGZPersistDBRecord* record);
    virtual void Segment26();
    virtual uint32 ReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual void Segment28(); virtual void Segment29(); virtual void Segment30(); virtual void Segment31();
    virtual void Segment32();
};

class cRZCriticalSection {  // guess
public:
    virtual void Section00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
    char mData[0xc];
};

struct cRZLockGuard {  // guess
    cRZLockGuard(cRZCriticalSection& section) : mSection(section), mbLocked(true) { mSection.Lock(); }
    ~cRZLockGuard() {
        if (mbLocked)
            mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cGZPersistDBSegment : public cIGZPersistDBSegment {
public:
    virtual ~cGZPersistDBSegment();
    virtual void Do34();
    virtual bool DoTestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoGetRecordSize(const cGZPersistResourceKey& key);
    virtual bool DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual void Do38();
    virtual bool DoCloseRecord(cIGZPersistDBRecord* record);
    virtual bool DoAbortRecord(cIGZPersistDBRecord* record);
    virtual void Do41();
    virtual uint32 DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual void Do43();
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);  // guess
    virtual uint32 DoGetResourceKeyList(cGZPersistResourceKeyList* list, cIGZPersistResourceKeyFilter* filter);
    virtual bool QueryInterface(uint32 id, void** out);

    bool Shutdown();

    long mRefCount;
    cRZCriticalSection mLock;
};

class cIGZDBSegmentPackedFile : public cIGZUnknown {  // guess
public:
    virtual void Packed03();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Packed06(); virtual void Packed07(); virtual void Packed08();
    virtual bool SetPath(const cIGZString& path);
    virtual void Packed10(); virtual void Packed11(); virtual void Packed12(); virtual void Packed13();
    virtual void Packed14(); virtual void Packed15(); virtual void Packed16(); virtual void Packed17();
    virtual void Packed18(); virtual void Packed19(); virtual void Packed20(); virtual void Packed21();
    virtual void Packed22(); virtual void Packed23(); virtual void Packed24(); virtual void Packed25();
    virtual void Packed26(); virtual void Packed27(); virtual void Packed28(); virtual void Packed29();
    virtual void Packed30(); virtual void Packed31(); virtual void Packed32(); virtual void Packed33();
    virtual void Packed34();
    virtual uint32 ConsolidateDatabaseRecords(cIGZPersistDBSegment* target, cIGZPersistResourceKeyFilter* filter,
                                              bool a, bool b);
};

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile, public cIGZPersistDBSegment {
public:
    cGZDBSegmentPackedFile();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x1b0];
};

class cIGZDBSegmentMultiPackedFiles : public cIGZUnknown {  // guess
public:
    virtual void SetDirectory(const cIGZString& path) = 0;  // guess
    virtual uint32 ConsolidateDatabaseRecords(const cIGZString& path, cIGZPersistResourceKeyFilter* filter) = 0;
    virtual uint32 ConsolidateSegments(cIGZPersistDBSegment* target, cIGZPersistResourceKeyFilter* filter) = 0;  // guess
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** segment) = 0;
    virtual uint32 GetSegmentCount() = 0;  // guess
    virtual cIGZPersistDBSegment* GetSegment(uint32 index) = 0;  // guess
    virtual void AddedResource(const cGZPersistResourceKey& key, cIGZPersistDBSegment* segment) = 0;
    virtual void RemovedResource(const cGZPersistResourceKey& key, cIGZPersistDBSegment* segment) = 0;
};

struct cGZPersistResourceKeyHash {
    size_t operator()(const cGZPersistResourceKey& key) const { return key.mInstance; }
};

struct cDirectoryFileInfo {  // guess
    cIGZPersistDBSegment* mpSegment;
};

class cGZPersistDBSegmentMultiPackedFiles : public cGZPersistDBSegment, public cIGZDBSegmentMultiPackedFiles {
public:
    cGZPersistDBSegmentMultiPackedFiles();
    virtual ~cGZPersistDBSegmentMultiPackedFiles() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool ShutdownSegment();
    virtual bool Close();
    virtual void GetPath(cIGZString& path);
    virtual bool SetPath(const cIGZString& path);
    virtual bool SetUnknown20(const uint32& value);
    virtual bool DoTestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 DoGetRecordSize(const cGZPersistResourceKey& key);
    virtual bool DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 access);
    virtual bool DoCloseRecord(cIGZPersistDBRecord* record);
    virtual bool DoAbortRecord(cIGZPersistDBRecord* record);
    virtual uint32 DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 DoGetResourceKeyList(cGZPersistResourceKeyList* list, cIGZPersistResourceKeyFilter* filter);

    virtual void SetDirectory(const cIGZString& path);
    virtual uint32 ConsolidateDatabaseRecords(const cIGZString& path, cIGZPersistResourceKeyFilter* filter);
    virtual uint32 ConsolidateSegments(cIGZPersistDBSegment* target, cIGZPersistResourceKeyFilter* filter);
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** segment);
    virtual uint32 GetSegmentCount();
    virtual cIGZPersistDBSegment* GetSegment(uint32 index);
    virtual void AddedResource(const cGZPersistResourceKey& key, cIGZPersistDBSegment* segment);
    virtual void RemovedResource(const cGZPersistResourceKey& key, cIGZPersistDBSegment* segment);

    typedef std::unordered_map<cGZPersistResourceKey, cDirectoryFileInfo, cGZPersistResourceKeyHash> tResourceMap;

    bool mbInitialized;                             // guess
    uint32 mUnknown20;                              // guess
    cRZString mPath;                                // guess
    cRZString mDirectory;                           // guess
    bool mbOpen;                                    // guess
    std::vector<cIGZPersistDBSegment*> mSegments;   // guess
    tResourceMap mResources;                        // guess
};

bool cGZPersistDBSegmentMultiPackedFiles::QueryInterface(uint32 id, void** out) {
    if (id == 0xe90f85f3) {
        *out = static_cast<cIGZDBSegmentMultiPackedFiles*>(this);
        AddRef();
        return true;
    }
    return cGZPersistDBSegment::QueryInterface(id, out);
}

bool cGZPersistDBSegmentMultiPackedFiles::ShutdownSegment() {
    if (mbOpen)
        Close();
    mbInitialized = false;
    return cGZPersistDBSegment::Shutdown();
}

bool cGZPersistDBSegmentMultiPackedFiles::Close() {
    cRZLockGuard lock(mLock);
    for (uint32 i = 0, count = GetSegmentCount(); i < count; i++) {
        cIGZPersistDBSegment* segment = mSegments[i];
        segment->Close();
        segment->ShutdownSegment();
        segment->Release();
    }
    mSegments.clear();
    mResources.clear();
    mbOpen = false;
    return true;
}

void cGZPersistDBSegmentMultiPackedFiles::GetPath(cIGZString& path) {
    path = mPath;
}

bool cGZPersistDBSegmentMultiPackedFiles::SetPath(const cIGZString& path) {
    if (!mbOpen) {
        cIGZString& current = mPath;
        current = path;
        return true;
    }
    return false;
}

bool cGZPersistDBSegmentMultiPackedFiles::SetUnknown20(const uint32& value) {
    mUnknown20 = value;
    return true;
}

bool cGZPersistDBSegmentMultiPackedFiles::DoTestForRecord(const cGZPersistResourceKey& key) {
    if (mbOpen) {
        tResourceMap::iterator it = mResources.find(key);
        if (it != mResources.end())
            return it->second.mpSegment->TestForRecord(key);
    }
    return false;
}

uint32 cGZPersistDBSegmentMultiPackedFiles::DoGetRecordSize(const cGZPersistResourceKey& key) {
    if (mbOpen) {
        tResourceMap::iterator it = mResources.find(key);
        if (it != mResources.end())
            return it->second.mpSegment->GetRecordSize(key);
    }
    return 0;
}

bool cGZPersistDBSegmentMultiPackedFiles::DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record,
                                                       uint32 access) {
    if (mbOpen) {
        tResourceMap::iterator it = mResources.find(key);
        if (it != mResources.end())
            return it->second.mpSegment->OpenRecord(key, record, access);
    }
    return false;
}

bool cGZPersistDBSegmentMultiPackedFiles::DoCloseRecord(cIGZPersistDBRecord* record) {
    if (mbOpen) {
        tResourceMap::iterator it = mResources.find(record->GetKey());
        if (it != mResources.end())
            return it->second.mpSegment->CloseRecord(record);
    }
    return false;
}

bool cGZPersistDBSegmentMultiPackedFiles::DoAbortRecord(cIGZPersistDBRecord* record) {
    if (mbOpen) {
        tResourceMap::iterator it = mResources.find(record->GetKey());
        if (it != mResources.end())
            return it->second.mpSegment->AbortRecord(record);
    }
    return false;
}

uint32 cGZPersistDBSegmentMultiPackedFiles::DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size) {
    if (mbOpen) {
        tResourceMap::iterator it = mResources.find(key);
        if (it != mResources.end())
            return it->second.mpSegment->ReadRecord(key, buffer, size);
    }
    return 0;
}

uint32 cGZPersistDBSegmentMultiPackedFiles::DoGetRecordCount(cIGZPersistResourceKeyFilter* filter) {
    return mResources.size();
}

uint32 cGZPersistDBSegmentMultiPackedFiles::DoGetResourceKeyList(cGZPersistResourceKeyList* list,
                                                                 cIGZPersistResourceKeyFilter* filter) {
    uint32 count = GetSegmentCount();
    uint32 total = 0;
    for (uint32 i = 0; i < count; i++)
        total += mSegments[i]->GetResourceKeyList(list, filter);
    return total;
}

void cGZPersistDBSegmentMultiPackedFiles::SetDirectory(const cIGZString& path) {
    cIGZString& current = mDirectory;
    current = path;
}

uint32 cGZPersistDBSegmentMultiPackedFiles::ConsolidateDatabaseRecords(const cIGZString& path,
                                                                       cIGZPersistResourceKeyFilter* filter) {
    uint32 result = 0xffffffff;
    cGZDBSegmentPackedFile* file = new cGZDBSegmentPackedFile;
    file->AddRef();
    if (file->Init()) {
        if (static_cast<cIGZDBSegmentPackedFile*>(file)->SetPath(path)) {
            if (file->Open(true, true)) {
                result = ConsolidateSegments(file, filter);
                file->Close();
            }
        }
        file->Shutdown();
    }
    file->Release();
    return result;
}

uint32 cGZPersistDBSegmentMultiPackedFiles::ConsolidateSegments(cIGZPersistDBSegment* target,
                                                                cIGZPersistResourceKeyFilter* filter) {
    uint32 total = 0;
    for (uint32 i = 0, count = GetSegmentCount(); i < count; i++) {
        cIGZDBSegmentPackedFile* file = 0;
        if (GetSegment(i)->QueryInterface(0x286d4a6a, (void**)&file)) {
            total += file->ConsolidateDatabaseRecords(target, filter, false, true);
            file->Release();
        }
    }
    return total;
}

// Not matching yet
bool cGZPersistDBSegmentMultiPackedFiles::FindDBSegment(const cGZPersistResourceKey& key,
                                                        cIGZPersistDBSegment** segment) {
    cRZLockGuard lock(mLock);
    bool result = false;
    if (mbOpen) {
        tResourceMap::iterator it = mResources.find(key);
        if (it != mResources.end()) {
            *segment = it->second.mpSegment;
            (*segment)->AddRef();
            result = true;
        }
    }
    return result;
}

uint32 cGZPersistDBSegmentMultiPackedFiles::GetSegmentCount() {
    return mSegments.size();
}

cIGZPersistDBSegment* cGZPersistDBSegmentMultiPackedFiles::GetSegment(uint32 index) {
    return mSegments[index];
}

// Not matching yet
void cGZPersistDBSegmentMultiPackedFiles::AddedResource(const cGZPersistResourceKey& key,
                                                        cIGZPersistDBSegment* segment) {
    if (segment)
        mResources[key].mpSegment = segment;
}

void cGZPersistDBSegmentMultiPackedFiles::RemovedResource(const cGZPersistResourceKey& key,
                                                          cIGZPersistDBSegment* segment) {
    mResources.erase(key);
}

cGZPersistDBSegmentMultiPackedFiles::cGZPersistDBSegmentMultiPackedFiles() {}  // Not matching yet

class cIGZPersistResourceKeyFilter : public cIGZUnknown {  // guess
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key) = 0;
};

// guess: resource cache with four priority lists and a filter.
struct cGZPersistCacheEntry {  // guess
    cIGZUnknown* mpResource;
    unsigned char mListIndex;
    unsigned char mUnknown05;
    bool mbUnknown06;
    char mPad07;
    uint32 mTimestamp;
};

struct cGZPersistResourceKeySumHash {  // guess
    size_t operator()(const cGZPersistResourceKey& key) const {
        return key.mInstanceHigh + key.mInstance + key.mGroup + key.mType;
    }
};

struct cGZPersistCacheConfig {  // guess
    uint32 mUnknown00;
    uint32 mUnknown04;
    uint32 mLimits[4];
    char mRest[0x28 - 0x18];
};

static cGZPersistCacheConfig gCacheConfigs[3];  // guess

typedef std::list<cGZPersistCacheEntry> tCacheList;  // guess
typedef std::unordered_map<cGZPersistResourceKey, tCacheList::iterator, cGZPersistResourceKeySumHash>
    tCacheMap;  // guess

class cGZPersistCachePrimary {  // guess
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual bool Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58(uint32 value);
    virtual bool Slot5C(uint32 a, uint32 b, int c);
};

class cGZPersistCacheRefCounted {  // guess
public:
    virtual uint32 Release();
    uint32 mRefCount;
};

class cGZPersistCacheStrategy : public cGZPersistCachePrimary, public cGZPersistCacheRefCounted {  // guess
public:
    uint32 ForwardRelease();
    bool AddResource(const cGZPersistResourceKey& key, cIGZUnknown* resource);
    bool GetResource(const cGZPersistResourceKey& key, cIGZUnknown** out);
    bool CanCache(const cGZPersistResourceKey& key);
    void Tick(bool force);
    bool Finish(bool force);
    bool EvictAll();
    bool HasResource(const cGZPersistResourceKey& key);
    void SetMode(uint32 mode);
    bool RemoveResource(const cGZPersistResourceKey& key);
    void EvictOne();
    bool IsActive();
    void SetUnknown74(uint32 value);
    void SetActive(bool active);
    void SetUnknown58(uint32 value);
    void SetFilter(cIGZPersistResourceKeyFilter* filter);

    tCacheList mLists[4];                        // 0x0c
    tCacheMap mResources;                        // 0x2c
    cIGZPersistResourceKeyFilter* mpFilter;      // 0x4c
    uint32 mUnknown50;                           // 0x50
    uint32 mUnknown54;                           // 0x54
    uint32 mUnknown58;                           // 0x58
    cGZPersistCacheConfig* mpConfig;             // 0x5c
    uint32 mCounters[4];                         // 0x60
    bool mbActive;                               // 0x70
    char mPad71[3];
    uint32 mUnknown74;                           // 0x74
};

uint32 cGZPersistCacheStrategy::ForwardRelease() {
    return cGZPersistCacheRefCounted::Release();
}

// Not matching yet
bool cGZPersistCacheStrategy::AddResource(const cGZPersistResourceKey& key, cIGZUnknown* resource) {
    if (mResources.find(key) != mResources.end())
        return false;
    cGZPersistCacheEntry entry = {resource, 0, 0, false, 0, 0};
    mLists[0].push_back(entry);
    mResources.insert(std::make_pair(key, --mLists[0].end()));
    return true;
}

bool cGZPersistCacheStrategy::CanCache(const cGZPersistResourceKey& key) {
    return !mpFilter || mpFilter->IsKeyIncluded(key);
}

void cGZPersistCacheStrategy::Tick(bool force) {
    int i = 0;
    for (; i < 4; i++) {
        uint32 value = ++mCounters[i];
        if (value >= mpConfig->mLimits[i] || (i == 0 && force))
            mCounters[i] = 0;
        else
            break;
    }
    Slot5C(i + 1, 0, mpConfig->mUnknown04);
}

bool cGZPersistCacheStrategy::Finish(bool force) {
    if (mbActive)
        Slot58(0);
    return true;
}

bool cGZPersistCacheStrategy::EvictAll() {
    mUnknown50++;
    uint32 count = 0;
    for (; count < 8; count++) {
        if (!Slot5C(4, 1, -1))
            break;
    }
    return count != 0;
}

// Not matching yet
bool cGZPersistCacheStrategy::GetResource(const cGZPersistResourceKey& key, cIGZUnknown** out) {
    tCacheMap::iterator it = mResources.find(key);
    if (it == mResources.end())
        return false;
    tCacheList::iterator entry = it->second;
    if (!entry->mpResource) {
        mResources.erase(it);
        mLists[entry->mListIndex].erase(entry);
        mUnknown54--;
        return false;
    }
    if (out) {
        *out = entry->mpResource;
        (*out)->AddRef();
    }
    return true;
}

bool cGZPersistCacheStrategy::HasResource(const cGZPersistResourceKey& key) {
    return mResources.find(key) != mResources.end();
}

void cGZPersistCacheStrategy::SetMode(uint32 mode) {
    switch (mode) {
    case 0:
        mpConfig = &gCacheConfigs[0];
        break;
    case 1:
        mpConfig = &gCacheConfigs[1];
        break;
    case 2:
        mpConfig = &gCacheConfigs[2];
        break;
    }
}

bool cGZPersistCacheStrategy::RemoveResource(const cGZPersistResourceKey& key) {
    tCacheMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        tCacheList::iterator entry = it->second;
        mResources.erase(it);
        if (entry->mpResource) {
            entry->mpResource->Release();
            entry->mpResource = 0;
        }
        mLists[entry->mListIndex].erase(entry);
        mUnknown54--;
        return true;
    }
    return false;
}

void cGZPersistCacheStrategy::EvictOne() {
    Slot5C(4, 1, -1);
    Slot48();
}

bool cGZPersistCacheStrategy::IsActive() {
    return mbActive;
}

void cGZPersistCacheStrategy::SetUnknown74(uint32 value) {
    mUnknown74 = value;
}

void cGZPersistCacheStrategy::SetActive(bool active) {
    mbActive = active;
}

void cGZPersistCacheStrategy::SetUnknown58(uint32 value) {
    mUnknown58 = value;
}

void cGZPersistCacheStrategy::SetFilter(cIGZPersistResourceKeyFilter* filter) {
    if (filter != mpFilter) {
        cIGZPersistResourceKeyFilter* old = mpFilter;
        if (filter)
            filter->AddRef();
        mpFilter = filter;
        if (old)
            old->Release();
    }
}
