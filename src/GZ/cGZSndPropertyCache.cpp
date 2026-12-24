#include <map>

#include "cRZAutoRefCount.h"

class cIGZAny;

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZSndPropertyRecord : public cIGZUnknown {  // guess
public:
    virtual bool SetProperty(const uint32& propertyID, const cIGZAny& value);  // guess
    virtual void Record04(); virtual void Record05(); virtual void Record06();
    virtual void Record07(); virtual void Record08();
    virtual bool GetProperty(const uint32& propertyID, cIGZAny* value);  // guess
    virtual bool HasProperty(const uint32& propertyID);                  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 a, uint32 b);  // guess
    virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual bool GetNewResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 a, uint32 b);  // guess
    virtual bool RegisterResource(cIGZUnknown* resource);             // guess
    virtual void Manager09();
    virtual bool RemoveResource(const cGZPersistResourceKey& key);    // guess
    virtual bool HasResource(const cGZPersistResourceKey& key);       // guess
};

class cIGZSndViewManager : public cIGZUnknown {  // guess
public:
    virtual void View03(); virtual void View04(); virtual void View05(); virtual void View06();
    virtual void View07(); virtual void View08(); virtual void View09();
    virtual void PostMessage(uint32 message, void* source, uint32 a, uint32 b, uint32 c, uint32 d);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cSndViewManagerRef : public cServiceRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef();
    cIGZSndViewManager* mPtr;
};

extern cIGZSndViewManager* gpSndViewManager;  // guess
extern bool gbSndViewManagerMissing;          // guess

class cPropertyUint32 {
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual void Any00();  // guess

    uint32 mValue;  // guess
};

// A reference whose assignment from another reference is safe against self assignment.
template <class T>
class cSndRef : public cRZAutoRefCount<T> {  // guess
public:
    cSndRef& operator=(const cSndRef& other) {
        if (&other != this)
            cRZAutoRefCount<T>::operator=(other.mPtr);
        return *this;
    }
};

class cIGZSndPropertyCache : public cIGZUnknown {
public:
    virtual bool AddInstance(uint32 instance) = 0;
    virtual bool RemoveInstance(uint32 instance) = 0;
    virtual bool HasInstance(uint32 instance) = 0;
    // overloads get their slots in reverse declaration order
    virtual bool SetInstanceProperty(uint32 instance, uint32 propertyID, const cIGZAny& value) = 0;
    virtual void SetInstanceProperty(uint32 instance, uint32 propertyID, uint32 value) = 0;
    virtual bool GetInstanceProperty(uint32 instance, uint32 propertyID, cIGZAny* value) = 0;
    virtual bool HasInstanceProperty(uint32 instance, uint32 propertyID) = 0;
    virtual bool RemoveInstanceProperty(uint32 instance, uint32 propertyID) = 0;
    virtual bool SetGlobalProperty(uint32 propertyID, const cIGZAny& value) = 0;
    virtual void SetGlobalProperty(uint32 propertyID, uint32 value) = 0;
    virtual bool GetGlobalProperty(uint32 propertyID, cIGZAny* value) = 0;
    virtual bool HasGlobalProperty(uint32 propertyID) = 0;
    virtual bool RemoveGlobalProperty(uint32 propertyID) = 0;
};

class cGZSndPropertyCache : public cIGZSndPropertyCache {
public:
    cGZSndPropertyCache();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddInstance(uint32 instance);
    virtual bool RemoveInstance(uint32 instance);
    virtual bool HasInstance(uint32 instance);
    virtual bool SetInstanceProperty(uint32 instance, uint32 propertyID, const cIGZAny& value);
    virtual void SetInstanceProperty(uint32 instance, uint32 propertyID, uint32 value);
    virtual bool GetInstanceProperty(uint32 instance, uint32 propertyID, cIGZAny* value);
    virtual bool HasInstanceProperty(uint32 instance, uint32 propertyID);
    virtual bool RemoveInstanceProperty(uint32 instance, uint32 propertyID);
    virtual bool SetGlobalProperty(uint32 propertyID, const cIGZAny& value);
    virtual void SetGlobalProperty(uint32 propertyID, uint32 value);
    virtual bool GetGlobalProperty(uint32 propertyID, cIGZAny* value);
    virtual bool HasGlobalProperty(uint32 propertyID);
    virtual bool RemoveGlobalProperty(uint32 propertyID);
    virtual ~cGZSndPropertyCache();
    virtual void PostPropertyCacheMessage(uint32 message, uint32 a, uint32 b, uint32 c, uint32 d);

    long mRefCount;                                                 // 0x04  guess
    cIGZPersistResourceManager* mpResourceManager;                  // 0x08  guess
    std::map<uint32, cSndRef<cIGZSndPropertyRecord> > mInstances;   // 0x0c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZSndPropertyCache::cGZSndPropertyCache() {}

bool cGZSndPropertyCache::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0x5d4c6b90) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSndPropertyCache::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cGZSndPropertyCache::AddInstance(uint32 instance) {
    cGZPersistResourceKey key(0xebfee345, 0xac31543d, instance);
    cSndRef<cIGZSndPropertyRecord> record;
    bool result = false;
    if (mpResourceManager->GetNewResource(key, 0x456b8f1d, reinterpret_cast<void**>(&record.mPtr), 0, 0)
        && mpResourceManager->RegisterResource(record)) {
        mInstances[instance] = record;
        result = true;
    }
    return result;
}

bool cGZSndPropertyCache::RemoveInstance(uint32 instance) {
    cGZPersistResourceKey key(0xebfee345, 0xac31543d, instance);
    std::map<uint32, cSndRef<cIGZSndPropertyRecord> >::iterator it = mInstances.find(instance);
    if (it != mInstances.end())
        mInstances.erase(it);
    return mpResourceManager->RemoveResource(key);
}

bool cGZSndPropertyCache::HasInstance(uint32 instance) {
    cGZPersistResourceKey key(0xebfee345, 0xac31543d, instance);
    return mpResourceManager->HasResource(key);
}

void cGZSndPropertyCache::SetInstanceProperty(uint32 instance, uint32 propertyID, uint32 value) {
    SetInstanceProperty(instance, propertyID, reinterpret_cast<const cIGZAny&>(cPropertyUint32(value)));
}

bool cGZSndPropertyCache::SetInstanceProperty(uint32 instance, uint32 propertyID, const cIGZAny& value) {
    cGZPersistResourceKey key(0xebfee345, 0xac31543d, instance);
    cRZAutoRefCount<cIGZSndPropertyRecord> record;
    bool result = false;
    if (mpResourceManager->GetResource(key, 0xebb10cdd, reinterpret_cast<void**>(&record.mPtr), 0, 0))
        result = record->SetProperty(propertyID, value);
    return result;
}

bool cGZSndPropertyCache::GetInstanceProperty(uint32 instance, uint32 propertyID, cIGZAny* value) {
    cGZPersistResourceKey key(0xebfee345, 0xac31543d, instance);
    cRZAutoRefCount<cIGZSndPropertyRecord> record;
    bool result = false;
    if (mpResourceManager->GetResource(key, 0xebb10cdd, reinterpret_cast<void**>(&record.mPtr), 0, 0))
        result = record->GetProperty(propertyID, value);
    return result;
}

bool cGZSndPropertyCache::HasInstanceProperty(uint32 instance, uint32 propertyID) {
    cGZPersistResourceKey key(0xebfee345, 0xac31543d, instance);
    cRZAutoRefCount<cIGZSndPropertyRecord> record;
    bool result = false;
    if (mpResourceManager->GetResource(key, 0xebb10cdd, reinterpret_cast<void**>(&record.mPtr), 0, 0))
        result = record->HasProperty(propertyID);
    return result;
}

// As in the game, this calls itself with the global instance.
bool cGZSndPropertyCache::RemoveInstanceProperty(uint32 instance, uint32 propertyID) {
    bool result = RemoveInstanceProperty(0xcc3014ee, propertyID);
    PostPropertyCacheMessage(0xca232cf2, propertyID, instance, 0, 0);
    return result;
}

void cGZSndPropertyCache::SetGlobalProperty(uint32 propertyID, uint32 value) {
    SetGlobalProperty(propertyID, reinterpret_cast<const cIGZAny&>(cPropertyUint32(value)));
}

bool cGZSndPropertyCache::SetGlobalProperty(uint32 propertyID, const cIGZAny& value) {
    bool result = SetInstanceProperty(0xcc3014ee, propertyID, value);
    PostPropertyCacheMessage(0xaa232cf8, propertyID, 0, 0, 0);
    return result;
}

bool cGZSndPropertyCache::GetGlobalProperty(uint32 propertyID, cIGZAny* value) {
    return GetInstanceProperty(0xcc3014ee, propertyID, value);
}

bool cGZSndPropertyCache::HasGlobalProperty(uint32 propertyID) {
    return HasInstanceProperty(0xcc3014ee, propertyID);
}

bool cGZSndPropertyCache::RemoveGlobalProperty(uint32 propertyID) {
    RemoveInstanceProperty(0xcc3014ee, propertyID);
    PostPropertyCacheMessage(0xca232cff, propertyID, 0, 0, 0);
    return true;
}

void cGZSndPropertyCache::PostPropertyCacheMessage(uint32 message, uint32 a, uint32 b, uint32 c, uint32 d) {
    if (!gpSndViewManager) {
        if (gbSndViewManagerMissing)
            return;
        cSndViewManagerRef ref;
        gpSndViewManager = ref.mPtr;
        if (!gpSndViewManager) {
            gbSndViewManagerMissing = true;
            return;
        }
    }
    gpSndViewManager->PostMessage(message, this, a, b, c, d);
}
