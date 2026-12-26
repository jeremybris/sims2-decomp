// cTSPersistCacheStrategyGenerational: a resource cache that sorts resources into four
// generations.
#include <list>
#include <unordered_map>
#include <vector>

#include "IGZUnknown.h"

struct cGZPersistResourceKey {
    bool operator==(const cGZPersistResourceKey& other) const {
        return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup
            && mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

struct cGZPersistResourceKeyHash {  // guess
    size_t operator()(const cGZPersistResourceKey& key) const {
        return key.mType + key.mGroup + key.mInstance + key.mInstanceHigh;
    }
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

class cIGZPersistResource : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();                 // guess
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual uint32 GetRefCount();  // guess
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

// guess: reference count shared by key filters.
class cRZPersistResourceKeyFilterBase : public cIGZPersistResourceKeyFilter {
public:
    cRZPersistResourceKeyFilterBase() : mRefCount(0) {}

    int mRefCount;  // guess
};

class cRZPersistResourceKeyFilterByType : public cRZPersistResourceKeyFilterBase {
public:
    cRZPersistResourceKeyFilterByType(uint32 type) : mType(type) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);

    uint32 mType;  // guess
};

// guess: owning reference with inline members.
template <class T>
class cRZFilterRef {
public:
    cRZFilterRef() : mPtr(0) {}
    cRZFilterRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZFilterRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZPersistCacheStrategy : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual void Shutdown() = 0;
    virtual void SetKeyFilter(cIGZPersistResourceKeyFilter* filter) = 0;
    virtual cIGZPersistResourceKeyFilter* GetKeyFilter() = 0;
    virtual bool GetResource(const cGZPersistResourceKey& key, cIGZPersistResource** out) = 0;
    virtual bool CacheResource(const cGZPersistResourceKey& key, cIGZPersistResource& resource) = 0;
    virtual bool UncacheResource(const cGZPersistResourceKey& key) = 0;
    virtual bool HasCachedResource(const cGZPersistResourceKey& key) = 0;
    virtual bool CanCacheResource(const cGZPersistResourceKey& key) = 0;
    virtual uint32 GetCachedResourceList(tKeyList* list, cIGZPersistResourceKeyFilter* filter) = 0;
    virtual uint32 GetCachedResourceListForType(tKeyList* list, uint32 type) = 0;
    virtual bool OnIdle(uint32 time) = 0;
    virtual void SetGarbageCollectionActive(bool active) = 0;
    virtual bool IsGarbageCollectionActive() = 0;
    virtual bool ForceGarbageCollection() = 0;
    virtual void FlushCache() = 0;
};

class cRZRefCountMT {  // guess (members)
public:
    uint32 AddRef();
    uint32 Release();
    virtual ~cRZRefCountMT();

    long mRefCount;
};

struct cTSResourceEntry {  // guess

    cIGZPersistResource* mpResource;  // guess
    unsigned char mGeneration;        // guess
    unsigned char mAge;               // guess
    bool mbUsed;                      // guess
    uint32 mTime;                     // guess
};

typedef std::list<cTSResourceEntry> tEntryList;

struct cTSResourceInfo {
    tEntryList::iterator mEntry;  // guess
};

typedef std::unordered_map<cGZPersistResourceKey, cTSResourceInfo, cGZPersistResourceKeyHash> tInfoMap;

struct cTSGarbageCollectionLimits {  // guess
    uint32 mMinIdleTime;  // guess
    uint32 mLimit;        // guess
    uint32 mTicks[4];     // guess
    uint32 mMaxAges[4];   // guess
};

extern const cTSGarbageCollectionLimits kLimits0;  // guess
extern const cTSGarbageCollectionLimits kLimits1;  // guess
extern const cTSGarbageCollectionLimits kLimits2;  // guess

class cTSPersistCacheStrategyGenerational : public cIGZPersistCacheStrategy, public cRZRefCountMT {
public:
    enum CachingBehavior { kBehavior0, kBehavior1, kBehavior2 };  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual void Shutdown();
    virtual void SetKeyFilter(cIGZPersistResourceKeyFilter* filter);
    virtual cIGZPersistResourceKeyFilter* GetKeyFilter();
    virtual bool GetResource(const cGZPersistResourceKey& key, cIGZPersistResource** out);
    virtual bool CacheResource(const cGZPersistResourceKey& key, cIGZPersistResource& resource);
    virtual bool UncacheResource(const cGZPersistResourceKey& key);
    virtual bool HasCachedResource(const cGZPersistResourceKey& key);
    virtual bool CanCacheResource(const cGZPersistResourceKey& key);
    virtual uint32 GetCachedResourceList(tKeyList* list, cIGZPersistResourceKeyFilter* filter);
    virtual uint32 GetCachedResourceListForType(tKeyList* list, uint32 type);
    virtual bool OnIdle(uint32 time);
    virtual void SetGarbageCollectionActive(bool active);
    virtual bool IsGarbageCollectionActive();
    virtual bool ForceGarbageCollection();
    virtual void FlushCache();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void SetBehavior(CachingBehavior behavior);
    virtual void GarbageCollectTick(bool force);
    virtual bool GarbageCollect(int generations, bool all, unsigned long limit);

    tEntryList mGenerations[4];                  // guess
    tInfoMap mResources;                         // guess
    cRZFilterRef<cIGZPersistResourceKeyFilter> mpFilter;  // guess
    uint32 mTime;                                // guess
    uint32 mCount;                               // guess
    uint32 mMinCount;                            // guess
    const cTSGarbageCollectionLimits* mpLimits;  // guess
    uint32 mCounters[4];                         // guess
    bool mbGarbageCollectionActive;              // guess
};

uint32 cTSPersistCacheStrategyGenerational::Release() {
    return cRZRefCountMT::Release();
}

void cTSPersistCacheStrategyGenerational::Shutdown() {
    GarbageCollect(4, true, -1);
    FlushCache();
}

bool cTSPersistCacheStrategyGenerational::GetResource(const cGZPersistResourceKey& key,
                                                      cIGZPersistResource** out) {
    bool result = false;
    tInfoMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        tEntryList::iterator entry = it->second.mEntry;
        tEntryList& list = mGenerations[entry->mGeneration];
        if (!entry->mpResource) {
            for (tEntryList::iterator other = list.begin(); other != list.end(); ++other) {
                if (other == entry) {
                    list.erase(other);
                    break;
                }
            }
            mCount--;
            mResources.erase(it);
            return false;
        }
        cTSResourceEntry& used = *entry;
        used.mTime = mTime;
        used.mbUsed = true;
        list.splice(list.end(), list, entry);
        it->second.mEntry = --list.end();
        *out = entry->mpResource;
        (*out)->AddRef();
        result = true;
    }
    return result;
}

// Not matching yet
bool cTSPersistCacheStrategyGenerational::CacheResource(const cGZPersistResourceKey& key,
                                                        cIGZPersistResource& resource) {
    tInfoMap::iterator it = mResources.find(key);
    if (it == mResources.end()) {
        resource.AddRef();
        resource.SetKey(key);
        cTSResourceEntry entry = {&resource, 0, 0, true, mTime};
        mGenerations[0].push_back(entry);
        mCount++;
        tEntryList::iterator last = --mGenerations[0].end();
        mResources[key].mEntry = last;
        return true;
    }
    return false;
}

bool cTSPersistCacheStrategyGenerational::UncacheResource(const cGZPersistResourceKey& key) {
    tInfoMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        tEntryList::iterator entry = it->second.mEntry;
        mResources.erase(it);
        if (entry->mpResource) {
            entry->mpResource->Release();
            entry->mpResource = 0;
        }
        mGenerations[entry->mGeneration].erase(entry);
        mCount--;
        return true;
    }
    return false;
}

bool cTSPersistCacheStrategyGenerational::HasCachedResource(const cGZPersistResourceKey& key) {
    return mResources.find(key) != mResources.end();
}

bool cTSPersistCacheStrategyGenerational::CanCacheResource(const cGZPersistResourceKey& key) {
    return !mpFilter || mpFilter->IsKeyIncluded(key);
}

uint32 cTSPersistCacheStrategyGenerational::GetCachedResourceList(
    tKeyList* list, cIGZPersistResourceKeyFilter* filter) {
    uint32 count = 0;
    tInfoMap::iterator it, end;
    for (it = mResources.begin(), end = mResources.end(); it != end; ++it) {
        cGZPersistResourceKey key = it->second.mEntry->mpResource->GetKey();
        if (!filter || filter->IsKeyIncluded(key)) {
            if (list) list->push_back(key);
            count++;
        }
    }
    return count;
}

uint32 cTSPersistCacheStrategyGenerational::GetCachedResourceListForType(tKeyList* list,
                                                                         uint32 type) {
    cRZFilterRef<cIGZPersistResourceKeyFilter> filter(new cRZPersistResourceKeyFilterByType(type));
    return GetCachedResourceList(list, filter);
}

bool cTSPersistCacheStrategyGenerational::OnIdle(uint32 time) {
    if (mbGarbageCollectionActive) GarbageCollectTick(false);
    return true;
}

bool cTSPersistCacheStrategyGenerational::ForceGarbageCollection() {
    mTime++;
    uint32 count;
    for (count = 0; count < 8; count++) {
        if (!GarbageCollect(4, true, -1)) break;
    }
    return count != 0;
}

void cTSPersistCacheStrategyGenerational::FlushCache() {
    for (int i = 0; i < 4; i++) {
        tEntryList& list = mGenerations[i];
        tEntryList::iterator it, end;
        for (it = list.begin(), end = list.end(); it != end; ++it) it->mpResource->Release();
        list.clear();
    }
    mResources.clear();
    mCount = 0;
}

void cTSPersistCacheStrategyGenerational::SetBehavior(CachingBehavior behavior) {
    switch (behavior) {
    case kBehavior2:
        mpLimits = &kLimits2;
        break;
    case kBehavior1:
        mpLimits = &kLimits1;
        break;
    case kBehavior0:
        mpLimits = &kLimits0;
        break;
    }
}

void cTSPersistCacheStrategyGenerational::GarbageCollectTick(bool force) {
    int i;
    for (i = 0; i < 4; i++) {
        if (++mCounters[i] < mpLimits->mTicks[i] && (i != 0 || !force)) break;
        mCounters[i] = 0;
    }
    GarbageCollect(i + 1, false, mpLimits->mLimit);
}

// Not matching yet
bool cTSPersistCacheStrategyGenerational::GarbageCollect(int generations, bool all,
                                                         unsigned long limit) {
    int collected = 0;
    if (!all && mCount <= mMinCount) return false;

    int count = generations <= 4 ? generations : 4;
    uint32 minIdleTime = mpLimits->mMinIdleTime;
    for (int i = 0; i < count; i++) {
        tEntryList& list = mGenerations[i];
        unsigned char maxAge = (unsigned char)mpLimits->mMaxAges[i];
        unsigned long remaining = limit;
        tEntryList::iterator it, end;
        it = list.begin();
        end = list.end();
        while (it != end) {
            if (remaining-- == 0) {
                list.splice(list.end(), list, list.begin(), it);
                break;
            }
            cIGZPersistResource* resource = it->mpResource;
            if (resource->GetRefCount() <= 1) {
                if (it->mbUsed) {
                    it->mbUsed = false;
                    it->mTime = mTime;
                }
                if (all || mTime - it->mTime > minIdleTime) {
                    collected++;
                    cGZPersistResourceKey key = resource->GetKey();
                    tInfoMap::iterator found = mResources.find(key);
                    if (found != mResources.end() && found->second.mEntry == it) {
                        mResources.erase(found);
                    } else {
                        tInfoMap::iterator info, last;
                        for (info = mResources.begin(), last = mResources.end(); info != last;) {
                            if (info->second.mEntry == it) {
                                mResources.erase(info++);
                            } else {
                                ++info;
                            }
                        }
                    }
                    resource->Release();
                    it->mpResource = 0;
                    it = list.erase(it);
                    mCount--;
                    if (!all && mCount <= mMinCount) {
                        mTime++;
                        return collected != 0;
                    }
                    continue;
                }
            } else if (!it->mbUsed) {
                it->mbUsed = true;
            }
            tEntryList::iterator next = it;
            ++next;
            if (i < 3 && ++it->mAge >= maxAge) {
                tEntryList& older = mGenerations[i + 1];
                older.splice(older.end(), list, it);
                tEntryList::iterator last = --older.end();
                mResources[resource->GetKey()].mEntry = last;
                it->mGeneration = i + 1;
                it->mAge = 0;
            }
            it = next;
        }
    }
    mTime++;
    return collected != 0;
}
