// Keeps the list of sound instance ids of each sound object.
#include <list>
#include <map>

#include "IGZUnknown.h"

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::list<uint32, cRZAllocator<uint32> > cSndInstanceList;  // guess

class cIGZSndInstanceCache : public cIGZUnknown {
public:
    virtual bool AddObject(uint32 object) = 0;
    virtual bool RemoveObject(uint32 object) = 0;
    virtual bool HasObject(uint32 object) = 0;
    virtual bool AddInstance(uint32 object, uint32 instance) = 0;
    virtual bool RemoveInstance(uint32 object, uint32 instance) = 0;
    virtual bool HasInstance(uint32 object, uint32 instance) = 0;
    virtual cSndInstanceList* GetObjectInstanceIdList(uint32 object) = 0;
    virtual bool RemoveAllInstances(uint32 instance) = 0;
    virtual bool FindFirstObjectFromInstance(uint32 instance, uint32& object) = 0;
};

class cGZSndInstanceCache : public cIGZSndInstanceCache {
public:
    cGZSndInstanceCache();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddObject(uint32 object);
    virtual bool RemoveObject(uint32 object);
    virtual bool HasObject(uint32 object);
    virtual bool AddInstance(uint32 object, uint32 instance);
    virtual bool RemoveInstance(uint32 object, uint32 instance);
    virtual bool HasInstance(uint32 object, uint32 instance);
    virtual cSndInstanceList* GetObjectInstanceIdList(uint32 object);
    virtual bool RemoveAllInstances(uint32 instance);
    virtual bool FindFirstObjectFromInstance(uint32 instance, uint32& object);
    virtual ~cGZSndInstanceCache();

    long mRefCount;                                  // 0x04  guess
    std::map<uint32, cSndInstanceList*> mObjects;   // 0x08  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZSndInstanceCache::cGZSndInstanceCache() {}

bool cGZSndInstanceCache::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x3df613a1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSndInstanceCache::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet
bool cGZSndInstanceCache::AddObject(uint32 object) {
    if (!HasObject(object)) {
        cSndInstanceList* instances = new cSndInstanceList;
        mObjects[object] = instances;
    }
    return true;
}

bool cGZSndInstanceCache::RemoveObject(uint32 object) {
    std::map<uint32, cSndInstanceList*>::iterator it = mObjects.find(object);
    if (it != mObjects.end()) {
        delete it->second;
        mObjects.erase(it);
    }
    return true;
}

bool cGZSndInstanceCache::HasObject(uint32 object) {
    return mObjects.find(object) != mObjects.end();
}

bool cGZSndInstanceCache::AddInstance(uint32 object, uint32 instance) {
    cSndInstanceList* instances = GetObjectInstanceIdList(object);
    if (!instances) {
        AddObject(object);
        instances = GetObjectInstanceIdList(object);
    }
    for (cSndInstanceList::iterator it = instances->begin(); it != instances->end(); ++it) {
        if (*it == instance)
            return true;
    }
    instances->push_back(instance);
    return true;
}

bool cGZSndInstanceCache::RemoveInstance(uint32 object, uint32 instance) {
    cSndInstanceList* instances = GetObjectInstanceIdList(object);
    if (instances) {
        if (instances->begin() != instances->end())
            instances->erase(instances->begin());
        return true;
    }
    return false;
}

bool cGZSndInstanceCache::HasInstance(uint32 object, uint32 instance) {
    cSndInstanceList* instances = GetObjectInstanceIdList(object);
    return instances ? instances->begin() != instances->end() : false;
}

cSndInstanceList* cGZSndInstanceCache::GetObjectInstanceIdList(uint32 object) {
    std::map<uint32, cSndInstanceList*>::iterator it = mObjects.find(object);
    return it != mObjects.end() ? it->second : 0;
}

bool cGZSndInstanceCache::RemoveAllInstances(uint32 instance) {
    for (std::map<uint32, cSndInstanceList*>::iterator it = mObjects.begin(); it != mObjects.end(); ++it) {
        cSndInstanceList* instances = it->second;
        for (cSndInstanceList::iterator found = instances->begin(); found != instances->end(); ++found) {
            if (*found == instance) {
                instances->erase(found);
                break;
            }
        }
    }
    return true;
}

bool cGZSndInstanceCache::FindFirstObjectFromInstance(uint32 instance, uint32& object) {
    for (std::map<uint32, cSndInstanceList*>::iterator it = mObjects.begin(); it != mObjects.end(); ++it) {
        cSndInstanceList* instances = it->second;
        for (cSndInstanceList::iterator found = instances->begin(); found != instances->end(); ++found) {
            if (*found == instance) {
                object = it->first;
                return true;
            }
        }
    }
    return false;
}
