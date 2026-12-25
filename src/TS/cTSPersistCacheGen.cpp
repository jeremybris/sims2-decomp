// cTSPersistCacheStrategyGenerational: a resource cache that sorts resources into four
// generations.
#include <vector>

#include "IGZUnknown.h"

struct cGZPersistResourceKey;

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

class cTSPersistCacheStrategyGenerational : public cIGZPersistCacheStrategy, public cRZRefCountMT {
public:
    virtual uint32 GetCachedResourceListForType(tKeyList* list, uint32 type);
};

uint32 cTSPersistCacheStrategyGenerational::GetCachedResourceListForType(tKeyList* list,
                                                                         uint32 type) {
    cRZFilterRef<cIGZPersistResourceKeyFilter> filter(new cRZPersistResourceKeyFilterByType(type));
    return GetCachedResourceList(list, filter);
}
