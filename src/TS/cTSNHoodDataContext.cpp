#include <list>
#include <set>
#include <unordered_map>
#include <vector>
#include "IGZUnknown.h"

class cTSBadgeBase : public IGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSBadgeBase();

    uint32 RefCount();  // guess

    int mUnknown04;
};

// Owning pointer used by this class.
template <class T>
class cTSContextRef {
public:
    cTSContextRef() : mPtr(0) {}
    cTSContextRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cTSContextRef(const cTSContextRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSContextRef() {
        if (mPtr) mPtr->Release();
    }
    cTSContextRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

struct cTSContextKey {  // guess
    uint32 type;
    uint32 group;
    uint32 instance;
    uint32 instanceHigh;
};

class ITSDataContainer : public IGZUnknown {};
class IGZPersistDBSegment : public IGZUnknown {};

class cIGZPersistResource : public IGZUnknown {
public:
    virtual void GetKey(cTSContextKey& out);
    virtual bool SetKey(const cTSContextKey& key);
    virtual uint32 GetType();
    virtual uint32 GetGroup();
    virtual uint32 GetInstance();
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount();
    virtual bool GetDataSegment(uint32 id, void** out);
    virtual void SetDataSegment(IGZPersistDBSegment* segment);
    virtual void Unknown14();
};

class cITSNeighborhoodDataImportExportContext : public cIGZPersistResource {
public:
    virtual void SetDataSegmentDefaultGroupId(uint32 group);
    virtual void AddDataContainer(ITSDataContainer* container);
    virtual void RemoveDataContainer(ITSDataContainer* container);
    virtual void ClearDataContainers();
    virtual void GetDataContainers(std::vector<ITSDataContainer*>& out);
    virtual uint32 GetContextType();  // guess
    virtual cITSNeighborhoodDataImportExportContext* AsContext();  // guess
    virtual void IncludeNeighborId(long id);
    virtual void GetIncludedNeighborIds(std::vector<long>& out);
    virtual bool RemapNeighborId(long id, long newId);              // guess
    virtual bool GetRemappedNeighborId(long id, long& out);         // guess
    virtual void RemapNeighborhoodId(long id, long newId);
    virtual bool GetRemappedNeighborhoodID(long id, long& out);
    virtual void RemapGUID(long guid, long newGuid);
    virtual bool GetRemappedGUID(long guid, long& out);
};

class cTSContextPartC : public cIGZPersistResource {};  // guess
class cTSContextPartD : public IGZUnknown {};           // guess
class cTSContextPartE : public IGZUnknown {};           // guess

class cTSNeighborhoodDataImportExportContext : public cTSBadgeBase,
                                               public cITSNeighborhoodDataImportExportContext,
                                               public cTSContextPartC,
                                               public cTSContextPartD,
                                               public cTSContextPartE {
public:
    cTSNeighborhoodDataImportExportContext();
    virtual ~cTSNeighborhoodDataImportExportContext();

    virtual bool QueryInterface(uint32 id, void** out);

    virtual void GetKey(cTSContextKey& out);
    virtual bool SetKey(const cTSContextKey& key);
    virtual uint32 GetType();
    virtual uint32 GetGroup();
    virtual uint32 GetInstance();
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount();
    virtual bool GetDataSegment(uint32 id, void** out);
    virtual void SetDataSegment(IGZPersistDBSegment* segment);
    virtual void SetDataSegmentDefaultGroupId(uint32 group);
    virtual void AddDataContainer(ITSDataContainer* container);
    virtual void RemoveDataContainer(ITSDataContainer* container);
    virtual void ClearDataContainers();
    virtual void GetDataContainers(std::vector<ITSDataContainer*>& out);
    virtual uint32 GetContextType();
    virtual cITSNeighborhoodDataImportExportContext* AsContext();
    virtual void IncludeNeighborId(long id);
    virtual void GetIncludedNeighborIds(std::vector<long>& out);
    virtual bool RemapNeighborId(long id, long newId);
    virtual bool GetRemappedNeighborId(long id, long& out);
    virtual void RemapNeighborhoodId(long id, long newId);
    virtual bool GetRemappedNeighborhoodID(long id, long& out);
    virtual void RemapGUID(long guid, long newGuid);
    virtual bool GetRemappedGUID(long guid, long& out);

    std::unordered_map<long, long> mNeighborIds;  // +0x18
    std::unordered_map<long, long> mGuids;        // +0x38
    long mNeighborhoodId;                       // +0x58
    long mNewNeighborhoodId;                    // +0x5c
    std::unordered_map<long, long> mMap60;        // guess
    std::set<int> mSet80;                       // guess
    std::set<int> mSet88;                       // guess
    std::unordered_map<long, long> mMap90;        // guess
    std::unordered_map<long, long> mMapB0;        // guess
    std::unordered_map<long, long> mMapD0;        // guess
    cTSContextKey mKey;                         // +0xf0
    std::list<cTSContextRef<ITSDataContainer> > mContainers;  // +0x100
    cTSContextRef<IGZPersistDBSegment> mSegment;              // +0x108
    uint32 mDefaultGroupId;                                   // +0x10c
};

// guess: stands in for the constructor not yet written
cTSNeighborhoodDataImportExportContext::cTSNeighborhoodDataImportExportContext() {}

cTSNeighborhoodDataImportExportContext::~cTSNeighborhoodDataImportExportContext() {}

bool cTSNeighborhoodDataImportExportContext::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x456b8f1d:
    case 0x4e9c59c7:
    case 0x6db5bf2e:
        *out = static_cast<cITSNeighborhoodDataImportExportContext*>(this);
        break;
    case 0x0db5c0c2:
        *out = static_cast<cTSContextPartD*>(this);
        break;
    case 0xe4fda3d4:
        *out = static_cast<cTSContextPartE*>(this);
        break;
    case 0x6db6f3ff:
        *out = static_cast<cTSContextPartC*>(this);
        break;
    default:
        return cTSBadgeBase::QueryInterface(id, out);
    }
    static_cast<cTSBadgeBase*>(this)->AddRef();
    return true;
}

void cTSNeighborhoodDataImportExportContext::GetKey(cTSContextKey& out) { out = mKey; }

bool cTSNeighborhoodDataImportExportContext::SetKey(const cTSContextKey& key) {
    mKey = key;
    return true;
}

uint32 cTSNeighborhoodDataImportExportContext::GetType() { return mKey.type; }

uint32 cTSNeighborhoodDataImportExportContext::GetGroup() { return mKey.group; }

uint32 cTSNeighborhoodDataImportExportContext::GetInstance() { return mKey.instance; }

bool cTSNeighborhoodDataImportExportContext::SetType(uint32 type) {
    mKey.type = type;
    return true;
}

bool cTSNeighborhoodDataImportExportContext::SetGroup(uint32 group) {
    mKey.group = group;
    return true;
}

bool cTSNeighborhoodDataImportExportContext::SetInstance(uint32 instance) {
    mKey.instance = instance;
    return true;
}

uint32 cTSNeighborhoodDataImportExportContext::GetRefCount() { return RefCount(); }

bool cTSNeighborhoodDataImportExportContext::GetDataSegment(uint32 id, void** out) {
    if (mSegment) return mSegment->QueryInterface(id, out);
    return false;
}

void cTSNeighborhoodDataImportExportContext::SetDataSegment(IGZPersistDBSegment* segment) {
    mSegment = segment;
}

void cTSNeighborhoodDataImportExportContext::SetDataSegmentDefaultGroupId(uint32 group) {
    mDefaultGroupId = group;
}

void cTSNeighborhoodDataImportExportContext::AddDataContainer(ITSDataContainer* container) {
    mContainers.push_back(container);
}

void cTSNeighborhoodDataImportExportContext::RemoveDataContainer(ITSDataContainer* container) {
    for (std::list<cTSContextRef<ITSDataContainer> >::iterator it = mContainers.begin();
         it != mContainers.end(); ++it) {
        if (*it == container) {
            mContainers.erase(it);
            return;
        }
    }
}

void cTSNeighborhoodDataImportExportContext::ClearDataContainers() { mContainers.clear(); }

void cTSNeighborhoodDataImportExportContext::GetDataContainers(std::vector<ITSDataContainer*>& out) {
    for (std::list<cTSContextRef<ITSDataContainer> >::iterator it = mContainers.begin(),
                                                             end = mContainers.end();
         it != end; ++it) {
        ITSDataContainer* container = *it;
        out.push_back(container);
    }
}

uint32 cTSNeighborhoodDataImportExportContext::GetContextType() { return 0x6e9c59cf; }

cITSNeighborhoodDataImportExportContext* cTSNeighborhoodDataImportExportContext::AsContext() {
    return this;
}

void cTSNeighborhoodDataImportExportContext::IncludeNeighborId(long id) {
    if (mNeighborIds.find(id) == mNeighborIds.end()) mNeighborIds[id] = -1;
}

void cTSNeighborhoodDataImportExportContext::GetIncludedNeighborIds(std::vector<long>& out) {
    for (std::unordered_map<long, long>::iterator it = mNeighborIds.begin(); it != mNeighborIds.end();
         ++it)
        out.push_back(it->first);
}

bool cTSNeighborhoodDataImportExportContext::RemapNeighborId(long id, long newId) {
    std::unordered_map<long, long>::iterator it = mNeighborIds.find(id);
    if (it != mNeighborIds.end()) {
        it->second = newId;
        return true;
    }
    return false;
}

bool cTSNeighborhoodDataImportExportContext::GetRemappedNeighborId(long id, long& out) {
    std::unordered_map<long, long>::iterator it = mNeighborIds.find(id);
    if (it != mNeighborIds.end()) {
        long value = it->second;
        out = value;
        return value != -1;
    }
    return false;
}

void cTSNeighborhoodDataImportExportContext::RemapNeighborhoodId(long id, long newId) {
    mNeighborhoodId = id;
}

bool cTSNeighborhoodDataImportExportContext::GetRemappedNeighborhoodID(long id, long& out) {
    if (mNeighborhoodId == id) {
        out = mNewNeighborhoodId;
        return true;
    }
    return false;
}

void cTSNeighborhoodDataImportExportContext::RemapGUID(long guid, long newGuid) {
    if (mGuids.find(guid) == mGuids.end()) mGuids[guid] = newGuid;
}

bool cTSNeighborhoodDataImportExportContext::GetRemappedGUID(long guid, long& out) {
    std::unordered_map<long, long>::iterator it = mGuids.find(guid);
    if (it != mGuids.end()) {
        out = it->second;
        return true;
    }
    return false;
}
