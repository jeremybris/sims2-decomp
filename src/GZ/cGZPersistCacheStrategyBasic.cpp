#include <unordered_map>
#include <vector>
#include "IGZUnknown.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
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

class cIGZPersistResource : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();                    // guess
    virtual void SetKey(const cGZPersistResourceKey& key);     // guess
    virtual void Resource05(); virtual void Resource06(); virtual void Resource07();
    virtual void Resource08(); virtual void Resource09(); virtual void Resource10();
    virtual uint32 GetRefCount();                              // guess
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

// guess: filter that accepts one resource type.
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
        if (mPtr)
            mPtr->AddRef();
    }
    ~cRZFilterRef() {
        if (mPtr)
            mPtr->Release();
    }
    cRZFilterRef& operator=(T* ptr) {
        if (ptr != mPtr) {
            T* old = mPtr;
            if (ptr)
                ptr->AddRef();
            mPtr = ptr;
            if (old)
                old->Release();
        }
        return *this;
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

typedef std::unordered_map<cGZPersistResourceKey, cIGZPersistResource*, cGZPersistResourceKeyHash>
    tResourceMap;

class cGZPersistCacheStrategyBasic : public cIGZPersistCacheStrategy {
public:
    cGZPersistCacheStrategyBasic();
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
    virtual ~cGZPersistCacheStrategyBasic();
    virtual bool GarbageCollect();

    tResourceMap mResources;               // 0x04  guess
    long mIdleCount;                       // 0x24  guess
    bool mbGarbageCollectionActive;        // 0x28  guess
    cRZFilterRef<cIGZPersistResourceKeyFilter> mpFilter;  // 0x2c  guess
    uint32 mRefCount;                      // 0x30  guess
};

cGZPersistCacheStrategyBasic::cGZPersistCacheStrategyBasic()
    : mIdleCount(0), mbGarbageCollectionActive(false), mRefCount(0) {}

cGZPersistCacheStrategyBasic::~cGZPersistCacheStrategyBasic() {}

bool cGZPersistCacheStrategyBasic::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x6bb923e4:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZPersistCacheStrategyBasic::AddRef() {
    return mRefCount++;
}

uint32 cGZPersistCacheStrategyBasic::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

void cGZPersistCacheStrategyBasic::Shutdown() {
    FlushCache();
    for (tResourceMap::iterator it = mResources.begin(); it != mResources.end(); ++it) {
        if (it->second)
            it->second->Release();
    }
    mResources.clear();
}

void cGZPersistCacheStrategyBasic::SetKeyFilter(cIGZPersistResourceKeyFilter* filter) {
    mpFilter = filter;
}

bool cGZPersistCacheStrategyBasic::GetResource(const cGZPersistResourceKey& key,
                                               cIGZPersistResource** out) {
    bool result = false;
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        *out = it->second;
        (*out)->AddRef();
        result = true;
    }
    return result;
}

bool cGZPersistCacheStrategyBasic::CacheResource(const cGZPersistResourceKey& key,
                                                 cIGZPersistResource& resource) {
    bool result = false;
    tResourceMap::iterator it = mResources.find(key);
    if (it == mResources.end()) {
        resource.AddRef();
        resource.SetKey(key);
        mResources.insert(std::pair<const cGZPersistResourceKey, cIGZPersistResource*>(key, &resource));
        result = true;
    }
    return result;
}

bool cGZPersistCacheStrategyBasic::UncacheResource(const cGZPersistResourceKey& key) {
    bool result = false;
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        it->second->Release();
        mResources.erase(it);
        result = true;
    }
    return result;
}

bool cGZPersistCacheStrategyBasic::HasCachedResource(const cGZPersistResourceKey& key) {
    return mResources.find(key) != mResources.end();
}

bool cGZPersistCacheStrategyBasic::CanCacheResource(const cGZPersistResourceKey& key) {
    return !mpFilter || mpFilter->IsKeyIncluded(key);
}

uint32 cGZPersistCacheStrategyBasic::GetCachedResourceList(tKeyList* list,
                                                           cIGZPersistResourceKeyFilter* filter) {
    uint32 count = 0;
    for (tResourceMap::iterator it = mResources.begin(); it != mResources.end(); ++it) {
        cGZPersistResourceKey key = it->second->GetKey();
        if ((!mpFilter || mpFilter->IsKeyIncluded(key)) && (!filter || filter->IsKeyIncluded(key))) {
            if (list)
                list->push_back(key);
            count++;
        }
    }
    return count;
}

uint32 cGZPersistCacheStrategyBasic::GetCachedResourceListForType(tKeyList* list, uint32 type) {
    cRZFilterRef<cIGZPersistResourceKeyFilter> filter(new cRZPersistResourceKeyFilterByType(type));
    return GetCachedResourceList(list, filter);
}

bool cGZPersistCacheStrategyBasic::OnIdle(uint32 time) {
    if (mbGarbageCollectionActive) {
        if (++mIdleCount > 0x80) {
            mIdleCount = 0;
            GarbageCollect();
        }
    }
    return true;
}

bool cGZPersistCacheStrategyBasic::ForceGarbageCollection() {
    uint32 count;
    for (count = 0; count < 8; count++) {
        if (!GarbageCollect())
            break;
    }
    return count != 0;
}

void cGZPersistCacheStrategyBasic::FlushCache() {
    for (tResourceMap::iterator it = mResources.begin(); it != mResources.end(); ++it) {
        if (it->second)
            it->second->Release();
    }
    mResources.clear();
}

// Not matching yet
bool cGZPersistCacheStrategyBasic::GarbageCollect() {
    uint32 count = 0;
    for (tResourceMap::iterator it = mResources.begin(); it != mResources.end();) {
        if (it->second) {
            if (it->second->GetRefCount() <= 1) {
                count++;
                it->second->Release();
                it->second = 0;
                it = mResources.erase(it);
            } else {
                ++it;
            }
        } else {
            it = mResources.erase(it);
        }
    }
    return count != 0;
}
