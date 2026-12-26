#include <algorithm>
#include <deque>
#include <list>
#include <unordered_map>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 t, uint32 g, uint32 i) : type(t), group(g), instance(i), instanceHigh(0) {}

    uint32 type;  // guess
    uint32 group;  // guess
    uint32 instance;  // guess
    uint32 instanceHigh;  // guess
};

// guess: 8-byte lock object used for each group of members.
class cRZCriticalSection {
public:
    virtual void Unknown00();
    virtual void Lock();  // guess
    virtual void Unlock();  // guess

    void* mUnknown04;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;  // guess
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
    virtual uint32 GetType() const;  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void RecordUnknown03();
    virtual void RecordUnknown04();
    virtual void RecordUnknown05();
    virtual bool Close();  // guess
    virtual void RecordUnknown07();
    virtual void RecordUnknown08();
    virtual void RecordUnknown09();
    virtual void RecordUnknown10();
    virtual void SetPosition(uint32 position);  // guess
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    // Adjacent overloads: the vtable order is the reverse of this order.
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);  // guess
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);  // guess
    virtual void FactoryUnknown05();
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord* record);  // guess
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

// guess: reference count shared by key filters.
class cRZPersistResourceKeyFilterBase : public cIGZPersistResourceKeyFilter {
public:
    cRZPersistResourceKeyFilterBase() : mRefCount(0) {}

    int mRefCount;
};

// guess: filter that accepts one resource type.
class cRZPersistResourceKeyFilterByType : public cRZPersistResourceKeyFilterBase {
public:
    cRZPersistResourceKeyFilterByType(uint32 type) : mType(type) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);

    uint32 mType;
};

typedef std::vector<cGZPersistResourceKey> tKeyVector;

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void SegmentUnknown03();
    virtual bool Shutdown();  // guess
    virtual void SegmentUnknown05();
    virtual void SegmentUnknown06();
    virtual void SegmentUnknown07();
    virtual void SegmentUnknown08();
    virtual bool Close();  // guess
    virtual bool Flush();  // guess
    virtual void SegmentUnknown11();
    virtual void SegmentUnknown12();
    virtual void SegmentUnknown13();
    virtual void SegmentUnknown14();
    virtual uint32 GetSegmentID();  // guess
    virtual void SegmentUnknown16();
    virtual void SegmentUnknown17();
    virtual void SegmentUnknown18();
    virtual uint32 GetResourceKeyList(tKeyVector* list, cIGZPersistResourceKeyFilter* filter);  // guess
    virtual bool TestForKey(const cGZPersistResourceKey& key);  // guess
    virtual void SegmentUnknown21();
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, uint32 mode);  // guess
    virtual bool CreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out);  // guess
    virtual bool CommitRecord(cIGZPersistDBRecord* record);  // guess
    virtual void AbortRecord(cIGZPersistDBRecord* record);  // guess
};

class cIGZPersistCacheStrategy : public cIGZUnknown {
public:
    virtual void CacheUnknown03();
    virtual bool Shutdown();  // guess
    virtual void CacheUnknown05();
    virtual void CacheUnknown06();
    virtual bool GetResource(const cGZPersistResourceKey& key, cIGZPersistResource** out);  // guess
    virtual bool AddResource(const cGZPersistResourceKey& key, cIGZPersistResource* resource);  // guess
    virtual bool UnregisterResource(const cGZPersistResourceKey& key);  // guess
    virtual bool HasRegisteredResource(const cGZPersistResourceKey& key);  // guess
    virtual bool IsKeyCacheable(const cGZPersistResourceKey& key);  // guess
    virtual uint32 GetResourceList(tKeyVector* list, cIGZPersistResourceKeyFilter* filter);  // guess
    virtual void CacheUnknown13();
    virtual bool OnIdle(uint32 time);  // guess
    virtual bool ForceGarbageCollection();  // guess
    virtual void SetGarbageCollectionActive(bool active);  // guess
    virtual bool IsGarbageCollectionActive();  // guess
};

// guess: list element that holds a reference.
class cCacheStrategyRef {
public:
    cCacheStrategyRef(cIGZPersistCacheStrategy* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cCacheStrategyRef(const cCacheStrategyRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cCacheStrategyRef() {
        if (mPtr) mPtr->Release();
    }

    cIGZPersistCacheStrategy* mPtr;
};

// guess: resource holder whose out-parameter accessor empties it first.
class cResourceRef {
public:
    cResourceRef() : mPtr(0) {}
    ~cResourceRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZPersistResource** AsPPObj() {
        cIGZPersistResource* old = mPtr;
        if (old) {
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }

    cIGZPersistResource* mPtr;
};

// guess: record holder whose out-parameter accessor drops the old reference.
class cDBRecordRef {
public:
    cDBRecordRef() : mPtr(0) {}
    ~cDBRecordRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZPersistDBRecord** AsPPObj() {
        if (mPtr) mPtr->Release();
        return &mPtr;
    }
    void Reset() {
        cIGZPersistDBRecord* old = mPtr;
        if (old) {
            mPtr = 0;
            old->Release();
        }
    }

    cIGZPersistDBRecord* mPtr;
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();  // guess
    virtual void ServiceUnknown04();  // guess
    virtual void ServiceUnknown05();  // guess
    virtual void ServiceUnknown06();  // guess
    virtual void ServiceUnknown07();  // guess
    virtual bool Init();              // guess
    virtual bool Shutdown();
    virtual void ServiceUnknown10();  // guess
    virtual bool OnIdle(uint32 time);
};
class cRZUnknownMT : public cIGZUnknown {
public:
    char mUnknown04[0x14];
};
class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

typedef bool (*tEnumerateSegmentsCallback)(cIGZPersistDBSegment* segment, void* data);

class cIGZPersistResourceManager : public cIGZUnknown {};

class cGZPersistResourceManager : public cIGZPersistResourceManager, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown);
    virtual bool GetResourceWithSegmentHint(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown, cIGZPersistDBSegment* segment);
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown);
    virtual bool GetNewResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown);
    virtual bool GetNewResource(uint32 type, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown);
    virtual bool RegisterResource(const cGZPersistResourceKey& key, cIGZPersistResource& resource);
    virtual bool RegisterResource(cIGZPersistResource* resource);
    virtual bool UnregisterResource(const cGZPersistResourceKey& key);
    virtual bool HasRegisteredResource(const cGZPersistResourceKey& key);
    virtual bool Save(const cGZPersistResourceKey& key, cIGZPersistDBSegment& segment);
    virtual bool Save(tKeyVector& keys, cIGZPersistDBSegment& segment);
    virtual bool SaveResource(cIGZPersistResource* resource, const cGZPersistResourceKey& key, cIGZPersistDBSegment& segment);
    virtual bool TestForKey(const cGZPersistResourceKey& key);
    virtual uint32 GetResourceList(tKeyVector* list, cIGZPersistResourceKeyFilter* filter);
    virtual uint32 GetResourceListForType(tKeyVector* list, uint32 type);
    virtual uint32 GetAvailableResourceList(tKeyVector* list, cIGZPersistResourceKeyFilter* filter);
    virtual uint32 GetAvailableResourceListForType(tKeyVector* list, uint32 type);
    virtual bool RegisterObjectFactory(uint32 classID, uint32 type, cIGZPersistResourceFactory* factory);
    virtual bool UnregisterObjectFactory(uint32 classID);
    virtual bool FindObjectFactory(const cIGZPersistResource& resource, cIGZPersistResourceFactory** out);
    virtual bool FindObjectFactory(const cGZPersistResourceKey& key, cIGZPersistResourceFactory** out);
    virtual bool FindObjectFactory(uint32 type, cIGZPersistResourceFactory** out);
    virtual uint32 GetFactoryCount();
    virtual cIGZPersistResourceFactory* GetFactoryByIndex(uint32 index);
    virtual void Unknown27();
    virtual bool RegisterDBSegmentFront(cIGZPersistDBSegment& segment);
    virtual bool RegisterDBSegmentBack(cIGZPersistDBSegment& segment);
    virtual bool UnregisterDBSegment(cIGZPersistDBSegment& segment);
    virtual bool TestDBSegment(cIGZPersistDBSegment& segment);
    virtual bool FlushAllSegments();
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** out);
    virtual bool FindDBSegment(uint32 id, cIGZPersistDBSegment** out);
    virtual uint32 GetSegmentCount();
    virtual cIGZPersistDBSegment* GetSegmentByIndex(uint32 index);
    virtual void EnumerateDBSegments(tEnumerateSegmentsCallback callback, void* data);
    virtual uint32 EnumerateDBSegments(cIGZPersistDBSegment** out, uint32& count);
    virtual bool OpenDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, bool write);
    virtual bool CloseDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool AddCacheStrategy(cIGZPersistCacheStrategy* strategy);
    virtual bool RemoveCacheStrategy(cIGZPersistCacheStrategy* strategy);
    virtual bool ForceGarbageCollection();
    virtual void SetGarbageCollectionActive(bool active);
    virtual bool IsGarbageCollectionActive();
    virtual void SetSegmentCacheSegment(cIGZPersistDBSegment* segment);
    virtual cIGZPersistDBSegment* GetSegmentCacheSegment();
    virtual void CommitSegmentCache();
    virtual bool GetCachedResource(const cGZPersistResourceKey& key, uint32 id, void** out);
    virtual bool AddResourceToCache(const cGZPersistResourceKey& key, cIGZPersistResource* resource);
    virtual bool CreateNewResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown);
    virtual bool CreateAndSerialize(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown, cIGZPersistDBSegment* segment);
    virtual bool ReadRecord(const cGZPersistResourceKey& key, cIGZPersistResourceFactory* factory, cIGZPersistDBSegment* segment, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown);
    virtual bool Shutdown();
    virtual bool OnIdle(uint32 time);

    uint32 GetDefaultGroupID() {
        mIDLock.Lock();
        uint32 group = mDefaultGroupID;
        mIDLock.Unlock();
        return group;
    }
    uint32 GetNewInstanceID() {
        mIDLock.Lock();
        uint32 instance = mNextInstanceID++;
        mIDLock.Unlock();
        return instance;
    }

    cRZCriticalSection mFactoryLock;
    std::unordered_multimap<uint32, cIGZPersistResourceFactory*> mFactories;
    std::unordered_multimap<uint32, uint32> mTypeToFactory;
    cRZCriticalSection mSegmentLock;
    std::deque<cIGZPersistDBSegment*> mSegments;
    cRZAutoRefCount<cIGZPersistDBSegment> mSegmentCacheSegment;
    cRZCriticalSection mCacheLock;
    std::list<cCacheStrategyRef> mStrategies;
    cRZCriticalSection mIDLock;
    uint32 mNextInstanceID;
    uint32 mDefaultGroupID;
};

typedef std::deque<cIGZPersistDBSegment*>::iterator tSegmentIterator;
typedef std::list<cCacheStrategyRef>::iterator tStrategyIterator;

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

bool cGZPersistResourceManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x656b8efc:
        *out = static_cast<cIGZPersistResourceManager*>(this);
        static_cast<cIGZPersistResourceManager*>(this)->AddRef();
        return true;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
}

bool cGZPersistResourceManager::GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown) {
    return GetResourceWithSegmentHint(key, id, out, flags, unknown, 0);
}

bool cGZPersistResourceManager::GetResourceWithSegmentHint(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown, cIGZPersistDBSegment* segment) {
    if (GetCachedResource(key, id, out)) return true;
    bool result = false;
    cRZAutoRefCount<cIGZPersistResource> resource;
    if (CreateAndSerialize(key, 0x456b8f1d, (void**)resource.AsPPObj(), flags, unknown, segment)) {
        AddResourceToCache(key, resource);
        result = resource->QueryInterface(id, out);
    }
    return result;
}

bool cGZPersistResourceManager::GetPrivateResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown) {
    bool result = false;
    cIGZPersistResource* resource;
    if (CreateAndSerialize(key, 0x456b8f1d, (void**)&resource, flags, unknown, 0)) {
        result = resource->QueryInterface(id, out);
        resource->Release();
    }
    return result;
}

bool cGZPersistResourceManager::GetNewResource(uint32 type, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown) {
    mCacheLock.Lock();
    bool result = false;
    cGZPersistResourceKey key(type, GetDefaultGroupID(), GetNewInstanceID());
    cIGZPersistResource* resource;
    if (CreateNewResource(key, 0x456b8f1d, (void**)&resource, flags, unknown)) {
        resource->SetKey(key);
        if (resource->QueryInterface(id, out)) {
            result = true;
            AddResourceToCache(key, resource);
        }
        resource->Release();
    }
    mCacheLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::GetNewResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown) {
    mCacheLock.Lock();
    bool result = false;
    cIGZPersistResource* resource = 0;
    if (CreateNewResource(key, 0x456b8f1d, (void**)&resource, flags, unknown)) {
        resource->SetKey(key);
        if (resource->QueryInterface(id, out)) {
            result = true;
            AddResourceToCache(key, resource);
        }
        resource->Release();
        resource = 0;
    }
    mCacheLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::RegisterResource(cIGZPersistResource* resource) {
    if (!resource) return false;
    mCacheLock.Lock();
    cGZPersistResourceKey key = resource->GetKey();
    bool result = HasRegisteredResource(key);
    if (!result) result = AddResourceToCache(key, resource);
    mCacheLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::RegisterResource(const cGZPersistResourceKey& key, cIGZPersistResource& resource) {
    resource.SetKey(key);
    return RegisterResource(&resource);
}

bool cGZPersistResourceManager::UnregisterResource(const cGZPersistResourceKey& key) {
    mCacheLock.Lock();
    bool result = false;
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end() && !result; ++it) {
        cIGZPersistCacheStrategy* strategy = it->mPtr;
        if (strategy->HasRegisteredResource(key)) result = strategy->UnregisterResource(key);
    }
    mCacheLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::HasRegisteredResource(const cGZPersistResourceKey& key) {
    mCacheLock.Lock();
    bool result = false;
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end() && !result; ++it) {
        if (it->mPtr->HasRegisteredResource(key)) result = true;
    }
    mCacheLock.Unlock();
    return result;
}

// guess: helper for combining results.
inline bool Both(bool a, bool b) {
    if (!a) return false;
    return b;
}

bool cGZPersistResourceManager::Save(tKeyVector& keys, cIGZPersistDBSegment& segment) {
    bool result = true;
    for (uint32 i = 0, count = keys.size(); i < count; i++) {
        result = Both(Save(keys[i], segment), result);
    }
    return result;
}

bool cGZPersistResourceManager::Save(const cGZPersistResourceKey& key, cIGZPersistDBSegment& segment) {
    bool result = false;
    cIGZPersistResource* resource = 0;
    if (GetResource(key, 0x456b8f1d, (void**)&resource, 0, 0)) {
        result = SaveResource(resource, key, segment);
        resource->Release();
    }
    return result;
}

bool cGZPersistResourceManager::SaveResource(cIGZPersistResource* resource, const cGZPersistResourceKey& key, cIGZPersistDBSegment& segment) {
    bool result;
    cDBRecordRef record;
    cIGZPersistResourceFactory* factory = 0;
    if (segment.TestForKey(resource->GetKey())) {
        result = segment.OpenRecord(resource->GetKey(), record.AsPPObj(), 3);
        if (result) record.mPtr->SetPosition(0);
    } else {
        result = segment.CreateNewRecord(key, record.AsPPObj());
    }
    if (result) {
        result = false;
        if (FindObjectFactory(*resource, &factory)) {
            if (factory->Write(*resource, record.mPtr) && segment.CommitRecord(record.mPtr)) {
                record.Reset();
                result = true;
            }
            factory->Release();
        }
    }
    if (record.mPtr) segment.AbortRecord(record.mPtr);
    return result;
}

bool cGZPersistResourceManager::TestForKey(const cGZPersistResourceKey& key) {
    mSegmentLock.Lock();
    bool result = false;
    for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        if ((*it)->TestForKey(key)) {
            result = true;
            break;
        }
    }
    mSegmentLock.Unlock();
    return result;
}

uint32 cGZPersistResourceManager::GetResourceList(tKeyVector* list, cIGZPersistResourceKeyFilter* filter) {
    mCacheLock.Lock();
    uint32 count = 0;
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end(); ++it) {
        count += it->mPtr->GetResourceList(list, filter);
    }
    mCacheLock.Unlock();
    return count;
}

uint32 cGZPersistResourceManager::GetResourceListForType(tKeyVector* list, uint32 type) {
    cRZPersistResourceKeyFilterByType* filter = new cRZPersistResourceKeyFilterByType(type);
    filter->AddRef();
    uint32 count = GetResourceList(list, filter);
    filter->Release();
    return count;
}

uint32 cGZPersistResourceManager::GetAvailableResourceListForType(tKeyVector* list, uint32 type) {
    cRZPersistResourceKeyFilterByType* filter = new cRZPersistResourceKeyFilterByType(type);
    filter->AddRef();
    uint32 count = GetAvailableResourceList(list, filter);
    filter->Release();
    return count;
}

bool cGZPersistResourceManager::RegisterObjectFactory(uint32 classID, uint32 type, cIGZPersistResourceFactory* factory) {
    bool result = false;
    if (factory) {
        factory->AddRef();
    } else {
        cITSResourceFactory* com = GetResourceFactory();
        if (com) com->GetClassObject(classID, 0xa56b8f17, (void**)&factory);
    }
    if (factory) {
        mFactoryLock.Lock();
        mFactories.insert(std::pair<const uint32, cIGZPersistResourceFactory*>(classID, factory));
        mTypeToFactory.insert(std::pair<const uint32, uint32>(type, classID));
        result = true;
        mFactoryLock.Unlock();
    }
    return result;
}

// Not matching yet
bool cGZPersistResourceManager::UnregisterObjectFactory(uint32 classID) {
    mFactoryLock.Lock();
    bool result = false;
    for (std::unordered_multimap<uint32, cIGZPersistResourceFactory*>::iterator it = mFactories.find(classID);
         it != mFactories.end(); it = mFactories.find(classID)) {
        it->second->Release();
        mFactories.erase(it);
        result = true;
    }
    std::unordered_multimap<uint32, uint32>::iterator typeIt = mTypeToFactory.begin();
    std::unordered_multimap<uint32, uint32>::iterator typeEnd = mTypeToFactory.end();
    while (typeIt != typeEnd) {
        std::unordered_multimap<uint32, uint32>::iterator current = typeIt;
        ++typeIt;
        if (current->second == classID) mTypeToFactory.erase(current);
    }
    mFactoryLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::FindObjectFactory(uint32 type, cIGZPersistResourceFactory** out) {
    mFactoryLock.Lock();
    bool result = false;
    std::unordered_multimap<uint32, uint32>::iterator typeIt = mTypeToFactory.find(type);
    if (typeIt != mTypeToFactory.end()) {
        uint32 classID = typeIt->second;
        std::unordered_multimap<uint32, cIGZPersistResourceFactory*>::iterator it = mFactories.find(classID);
        if (it != mFactories.end()) {
            *out = it->second;
            (*out)->AddRef();
            result = true;
        }
    }
    mFactoryLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::FindObjectFactory(const cGZPersistResourceKey& key, cIGZPersistResourceFactory** out) {
    return FindObjectFactory(key.type, out);
}

bool cGZPersistResourceManager::FindObjectFactory(const cIGZPersistResource& resource, cIGZPersistResourceFactory** out) {
    return FindObjectFactory(resource.GetType(), out);
}

uint32 cGZPersistResourceManager::GetFactoryCount() {
    mFactoryLock.Lock();
    uint32 count = mFactories.size();
    mFactoryLock.Unlock();
    return count;
}

cIGZPersistResourceFactory* cGZPersistResourceManager::GetFactoryByIndex(uint32 index) {
    mFactoryLock.Lock();
    cIGZPersistResourceFactory* factory = 0;
    if (index < mFactories.size()) {
        std::unordered_multimap<uint32, cIGZPersistResourceFactory*>::iterator it = mFactories.begin();
        std::advance(it, index);
        factory = it->second;
    }
    mFactoryLock.Unlock();
    return factory;
}

bool cGZPersistResourceManager::RegisterDBSegmentFront(cIGZPersistDBSegment& segment) {
    mSegmentLock.Lock();
    segment.AddRef();
    UnregisterDBSegment(segment);
    mSegments.push_front(&segment);
    mSegmentLock.Unlock();
    return true;
}

bool cGZPersistResourceManager::RegisterDBSegmentBack(cIGZPersistDBSegment& segment) {
    mSegmentLock.Lock();
    segment.AddRef();
    UnregisterDBSegment(segment);
    mSegments.push_back(&segment);
    mSegmentLock.Unlock();
    return true;
}

bool cGZPersistResourceManager::UnregisterDBSegment(cIGZPersistDBSegment& segment) {
    mSegmentLock.Lock();
    bool result = false;
    for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        cIGZPersistDBSegment* found = *it;
        if (found == &segment) {
            found->Release();
            mSegments.erase(it);
            result = true;
            break;
        }
    }
    mSegmentLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::TestDBSegment(cIGZPersistDBSegment& segment) {
    mSegmentLock.Lock();
    bool result = false;
    for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        if (*it == &segment) {
            result = true;
            break;
        }
    }
    mSegmentLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::FlushAllSegments() {
    mSegmentLock.Lock();
    bool result = true;
    for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        if (!(*it)->Flush()) result = false;
    }
    mSegmentLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::FindDBSegment(uint32 id, cIGZPersistDBSegment** out) {
    mSegmentLock.Lock();
    bool result = false;
    *out = 0;
    for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        cIGZPersistDBSegment* segment = *it;
        if (segment->GetSegmentID() == id) {
            *out = segment;
            segment->AddRef();
            result = true;
            break;
        }
    }
    mSegmentLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** out) {
    mSegmentLock.Lock();
    bool result = false;
    *out = 0;
    for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        cIGZPersistDBSegment* segment = *it;
        if (segment->TestForKey(key)) {
            *out = segment;
            segment->AddRef();
            result = true;
            break;
        }
    }
    mSegmentLock.Unlock();
    return result;
}

uint32 cGZPersistResourceManager::GetSegmentCount() {
    mSegmentLock.Lock();
    uint32 count = mSegments.size();
    mSegmentLock.Unlock();
    return count;
}

cIGZPersistDBSegment* cGZPersistResourceManager::GetSegmentByIndex(uint32 index) {
    mSegmentLock.Lock();
    cIGZPersistDBSegment* segment = 0;
    if (index < mSegments.size()) segment = mSegments[index];
    mSegmentLock.Unlock();
    return segment;
}

void cGZPersistResourceManager::EnumerateDBSegments(tEnumerateSegmentsCallback callback, void* data) {
    if (callback) {
        for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
            if (!callback(*it, data)) break;
        }
    }
}

uint32 cGZPersistResourceManager::EnumerateDBSegments(cIGZPersistDBSegment** out, uint32& count) {
    uint32 size = mSegments.size();
    if (out && count) {
        uint32 max = std::min(count, size);
        count = 0;
        for (tSegmentIterator it = mSegments.begin(); count < max; ++it) {
            out[count] = *it;
            out[count]->AddRef();
            count++;
        }
    }
    return size;
}

bool cGZPersistResourceManager::OpenDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, bool write) {
    bool result = false;
    cIGZPersistDBSegment* segment = 0;
    if (FindDBSegment(key, &segment)) {
        if (write) result = segment->OpenRecord(key, out, 3);
        else result = segment->OpenRecord(key, out, 1);
        segment->Release();
    }
    return result;
}

bool cGZPersistResourceManager::CloseDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record) {
    bool result = (*record)->Close();
    (*record)->Release();
    return result;
}

bool cGZPersistResourceManager::AddCacheStrategy(cIGZPersistCacheStrategy* strategy) {
    mCacheLock.Lock();
    bool result;
    tStrategyIterator it = mStrategies.begin();
    for (; it != mStrategies.end(); ++it) {
        if (it->mPtr == strategy) break;
    }
    if (it == mStrategies.end()) {
        mStrategies.push_front(cCacheStrategyRef(strategy));
        result = true;
    } else {
        result = false;
    }
    mCacheLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::RemoveCacheStrategy(cIGZPersistCacheStrategy* strategy) {
    mCacheLock.Lock();
    bool result;
    tStrategyIterator it = mStrategies.begin();
    for (; it != mStrategies.end(); ++it) {
        if (it->mPtr == strategy) break;
    }
    if (it != mStrategies.end()) {
        mStrategies.erase(it);
        result = true;
    } else {
        result = false;
    }
    mCacheLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::ForceGarbageCollection() {
    mCacheLock.Lock();
    bool result = false;
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end(); ++it) {
        result |= it->mPtr->ForceGarbageCollection();
    }
    mCacheLock.Unlock();
    return result;
}

void cGZPersistResourceManager::SetGarbageCollectionActive(bool active) {
    mCacheLock.Lock();
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end(); ++it) {
        it->mPtr->SetGarbageCollectionActive(active);
    }
    mCacheLock.Unlock();
}

bool cGZPersistResourceManager::IsGarbageCollectionActive() {
    mCacheLock.Lock();
    bool result = false;
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end(); ++it) {
        result |= it->mPtr->IsGarbageCollectionActive();
    }
    mCacheLock.Unlock();
    return result;
}

void cGZPersistResourceManager::SetSegmentCacheSegment(cIGZPersistDBSegment* segment) {
    mSegmentLock.Lock();
    mSegmentCacheSegment = segment;
    mSegmentLock.Unlock();
}

cIGZPersistDBSegment* cGZPersistResourceManager::GetSegmentCacheSegment() {
    mSegmentLock.Lock();
    cIGZPersistDBSegment* segment = mSegmentCacheSegment;
    mSegmentLock.Unlock();
    return segment;
}

// Not matching yet
uint32 cGZPersistResourceManager::GetAvailableResourceList(tKeyVector* list, cIGZPersistResourceKeyFilter* filter) {
    mSegmentLock.Lock();
    uint32 count = 0;
    for (tSegmentIterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        cIGZPersistDBSegment* segment = *it;
        count += segment->GetResourceKeyList(list, filter);
    }
    mSegmentLock.Unlock();
    return count;
}

void cGZPersistResourceManager::CommitSegmentCache() {
    mSegmentLock.Lock();
    if (mSegmentCacheSegment) mSegmentCacheSegment->Flush();
    mSegmentLock.Unlock();
}

// Not matching yet
bool cGZPersistResourceManager::GetCachedResource(const cGZPersistResourceKey& key, uint32 id, void** out) {
    cResourceRef resource;
    mCacheLock.Lock();
    tStrategyIterator it = mStrategies.begin();
    while (it != mStrategies.end()) {
        cCacheStrategyRef strategy(it->mPtr);
        if (strategy.mPtr->GetResource(key, resource.AsPPObj())) {
            bool result = resource.mPtr->QueryInterface(id, out);
            mCacheLock.Unlock();
            return result;
        }
        ++it;
    }
    mCacheLock.Unlock();
    return false;
}

bool cGZPersistResourceManager::AddResourceToCache(const cGZPersistResourceKey& key, cIGZPersistResource* resource) {
    mCacheLock.Lock();
    bool result = false;
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end() && !result; ++it) {
        cIGZPersistCacheStrategy* strategy = it->mPtr;
        if (strategy->IsKeyCacheable(key)) {
            strategy->AddResource(key, resource);
            result = true;
        }
    }
    mCacheLock.Unlock();
    return result;
}

bool cGZPersistResourceManager::CreateNewResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown) {
    bool result = false;
    cIGZPersistResourceFactory* factory = 0;
    if (FindObjectFactory(key, &factory)) {
        result = factory->CreateInstance(key.type, id, out, flags, unknown);
        factory->Release();
    }
    return result;
}

bool cGZPersistResourceManager::CreateAndSerialize(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown, cIGZPersistDBSegment* segment) {
    bool result = false;
    cIGZPersistResourceFactory* factory;
    if (FindObjectFactory(key, &factory)) {
        cIGZPersistDBSegment* found = segment;
        if (segment || FindDBSegment(key, &found)) {
            result = ReadRecord(key, factory, found, id, out, flags, unknown) ? true : false;
            if (!segment) found->Release();
        }
        factory->Release();
    }
    return result;
}

bool cGZPersistResourceManager::ReadRecord(const cGZPersistResourceKey& key, cIGZPersistResourceFactory* factory, cIGZPersistDBSegment* segment, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown) {
    bool result = false;
    cDBRecordRef record;
    if (segment->OpenRecord(key, record.AsPPObj(), 1)) {
        cIGZPersistResource* resource = 0;
        if (factory->CreateInstance(*record.mPtr, 0x456b8f1d, (void**)&resource, flags, unknown)) {
            resource->SetKey(key);
            result = resource->QueryInterface(id, out);
            segment->CommitRecord(record.mPtr);
            resource->Release();
        } else {
            segment->AbortRecord(record.mPtr);
        }
    } else if (record.mPtr) {
        segment->AbortRecord(record.mPtr);
    }
    return result;
}

// Not matching yet
bool cGZPersistResourceManager::Shutdown() {
    mCacheLock.Lock();
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end(); ++it) {
        it->mPtr->Shutdown();
    }
    mStrategies.clear();
    mCacheLock.Unlock();

    mFactoryLock.Lock();
    for (std::unordered_multimap<uint32, cIGZPersistResourceFactory*>::iterator factoryIt = mFactories.begin();
         factoryIt != mFactories.end(); ++factoryIt) {
        if (factoryIt->second) factoryIt->second->Release();
    }
    mFactories.clear();
    mFactoryLock.Unlock();

    mSegmentLock.Lock();
    for (tSegmentIterator segmentIt = mSegments.begin(), end = mSegments.end(); segmentIt != end; ++segmentIt) {
        cIGZPersistDBSegment* segment = *segmentIt;
        if (segment) {
            segment->Close();
            segment->Shutdown();
            segment->Release();
        }
    }
    mSegments.clear();
    if (mSegmentCacheSegment) {
        mSegmentCacheSegment->Flush();
        mSegmentCacheSegment->Close();
        mSegmentCacheSegment->Shutdown();
        mSegmentCacheSegment = 0;
    }
    mSegmentLock.Unlock();
    return true;
}

bool cGZPersistResourceManager::OnIdle(uint32 time) {
    mCacheLock.Lock();
    bool result;
    for (tStrategyIterator it = mStrategies.begin(); it != mStrategies.end(); ++it) {
        result |= it->mPtr->OnIdle(time);
    }
    mCacheLock.Unlock();
    return result;
}
