// cTSPersistContext: the set of resources currently loaded for one context.
#include <algorithm>
#include <unordered_map>
#include <vector>

#include "cRZAutoRefCount.h"
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mFlags;
    bool operator==(const cGZPersistResourceKey& other) const {
        return mType == other.mType && mGroup == other.mGroup && mInstance == other.mInstance && mFlags == other.mFlags;
    }
};

struct cGZPersistResourceKeyHash {  // guess
    size_t operator()(const cGZPersistResourceKey& key) const {
        return key.mType + key.mGroup + key.mInstance + key.mFlags;
    }
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key);  // guess
};

class cITSDirtyResource : public cIGZUnknown {  // guess
public:
    virtual void Dirty0c();
    virtual void Dirty10();
    virtual void Dirty14();
    virtual void Dirty18();
    virtual void Dirty1c();
    virtual void Dirty20();
    virtual void Dirty24();
    virtual void Dirty28();
    virtual void Dirty2c();
    virtual void Dirty30();
    virtual void Dirty34();
    virtual bool IsDirty();             // guess
    virtual void SetDirty(bool dirty);  // guess
};

class cITSResourceList {  // guess
public:
    virtual void ResourceList00();
    virtual void ResourceList04();
    virtual void ResourceList08();
    virtual void ResourceList0c();
    virtual void ResourceList10();
    virtual void ResourceList14();
    virtual void ResourceList18();
    virtual void ResourceList1c();
    virtual void ResourceList20();
    virtual void ResourceList24();
    virtual bool Unregister(const cGZPersistResourceKey& key);  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry04();
    virtual void Registry08();
    virtual cITSResourceList* GetResourceList();  // guess
    virtual void Registry10();
    virtual bool Load(const cGZPersistResourceKey& key, uint32 iid, void** out, int flags, void* file);  // guess
    virtual void Registry18();
    virtual void Registry1c();
    virtual void Registry20();
    virtual void Registry24();
    virtual void Registry28();
    virtual void Registry2c();
    virtual void Registry30();
    virtual void Registry34();
    virtual void Registry38();
    virtual void Registry3c();
    virtual bool Save(cIGZPersistResource* resource, int flags);  // guess
    virtual bool Purge(const cGZPersistResourceKey& key);         // guess
};
cITSStateRegistry* GetStateRegistry();

class cITSPersistContext : public cIGZUnknown {
public:
    virtual bool LoadResource(const cGZPersistResourceKey& key, uint32 iid, void** out) = 0;
    virtual bool AddResource(cIGZPersistResource* resource, bool dirty, long type, uint32 appFlags) = 0;
    virtual bool RemoveResource(const cGZPersistResourceKey& key) = 0;
    virtual bool PurgeResource(const cGZPersistResourceKey& key) = 0;
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out) = 0;
    virtual bool HasResource(const cGZPersistResourceKey& key) = 0;
    virtual bool RemoveResourcesByGroup(const uint32& group) = 0;
    virtual bool SetDirtyFlag(const cGZPersistResourceKey& key, bool dirty) = 0;
    virtual bool GetDirtyFlag(const cGZPersistResourceKey& key, bool& dirty) = 0;
    virtual bool SetAppFlags(const cGZPersistResourceKey& key, uint32 flags) = 0;
    virtual bool GetAppFlags(const cGZPersistResourceKey& key, uint32& flags) = 0;
    virtual bool SaveResources(bool all, uint32 mask) = 0;
    virtual bool ClearResources() = 0;
    virtual bool UnregisterResources(uint32 mask) = 0;
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;
};

struct cTSResourceInfo {  // guess
    bool mDirty;
    long mType;
    uint32 mAppFlags;
    cRZAutoRefCount<cITSDirtyResource> mDirtyResource;
    cRZAutoRefCount<cIGZPersistResource> mResource;
};

struct cTSResourceInfoOrder {  // guess
    bool operator()(const cTSResourceInfo* a, const cTSResourceInfo* b) const;
};

typedef std::unordered_map<cGZPersistResourceKey, cTSResourceInfo, cGZPersistResourceKeyHash> tResourceMap;  // guess

class cTSPersistContext : public cITSPersistContext, public cRZUnknown {
public:
    cTSPersistContext();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool LoadResource(const cGZPersistResourceKey& key, uint32 iid, void** out);
    virtual bool AddResource(cIGZPersistResource* resource, bool dirty, long type, uint32 appFlags);
    virtual bool RemoveResource(const cGZPersistResourceKey& key);
    virtual bool PurgeResource(const cGZPersistResourceKey& key);
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out);
    virtual bool HasResource(const cGZPersistResourceKey& key);
    virtual bool RemoveResourcesByGroup(const uint32& group);
    virtual bool SetDirtyFlag(const cGZPersistResourceKey& key, bool dirty);
    virtual bool GetDirtyFlag(const cGZPersistResourceKey& key, bool& dirty);
    virtual bool SetAppFlags(const cGZPersistResourceKey& key, uint32 flags);
    virtual bool GetAppFlags(const cGZPersistResourceKey& key, uint32& flags);
    virtual bool SaveResources(bool all, uint32 mask);
    virtual bool ClearResources();
    virtual bool UnregisterResources(uint32 mask);

    tResourceMap mResources;
};

cTSPersistContext::cTSPersistContext() {}

bool cTSPersistContext::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x105231cf) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSPersistContext*>(this);
    cRZUnknown::AddRef();
    return true;
}

bool cTSPersistContext::LoadResource(const cGZPersistResourceKey& key, uint32 iid, void** out) {
    if (GetResource(key, iid, out)) return true;
    cRZAutoRefCount<cIGZPersistResource> resource;
    cITSStateRegistry* registry = GetStateRegistry();
    if (resource.mPtr) {
        cIGZPersistResource* old = resource.mPtr;
        resource.mPtr = 0;
        old->Release();
    }
    if (registry->Load(key, 0x456b8f1d, reinterpret_cast<void**>(&resource.mPtr), 0, 0)) {
        bool result = resource->QueryInterface(iid, out);
        if (result) AddResource(resource, false, 0, 0xffffffff);
        return result;
    }
    return false;
}

// Not matching yet.
bool cTSPersistContext::AddResource(cIGZPersistResource* resource, bool dirty, long type, uint32 appFlags) {
    if (!resource) return false;
    cGZPersistResourceKey key;
    resource->GetKey(key);
    if (HasResource(key)) return false;
    cTSResourceInfo& info = mResources[key];
    info.mDirty = dirty;
    info.mType = type;
    info.mAppFlags = appFlags;
    if (resource != info.mResource.mPtr) {
        cIGZPersistResource* previous = info.mResource.mPtr;
        resource->AddRef();
        info.mResource.mPtr = resource;
        if (previous) previous->Release();
    }
    if (info.mDirtyResource.mPtr) {
        cITSDirtyResource* old = info.mDirtyResource.mPtr;
        info.mDirtyResource.mPtr = 0;
        old->Release();
    }
    if (resource->QueryInterface(0x456b8543, reinterpret_cast<void**>(&info.mDirtyResource.mPtr)))
        info.mDirty |= info.mDirtyResource->IsDirty();
    return true;
}

bool cTSPersistContext::RemoveResource(const cGZPersistResourceKey& key) {
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        mResources.erase(it);
        return true;
    }
    return false;
}

bool cTSPersistContext::PurgeResource(const cGZPersistResourceKey& key) {
    bool removed = RemoveResource(key);
    return GetStateRegistry()->Purge(key) | removed;
}

bool cTSPersistContext::GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out) {
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        return it->second.mResource->QueryInterface(iid, out);
    }
    return false;
}

bool cTSPersistContext::HasResource(const cGZPersistResourceKey& key) {
    return mResources.find(key) != mResources.end();
}

bool cTSPersistContext::RemoveResourcesByGroup(const uint32& group) {
    bool removed = false;
    for (tResourceMap::iterator it = mResources.begin(), end = mResources.end(); it != end;) {
        cGZPersistResourceKey key = it->first;
        if (key.mGroup == group) {
            mResources.erase(it++);
            removed = true;
        } else {
            ++it;
        }
    }
    return removed;
}

bool cTSPersistContext::SetDirtyFlag(const cGZPersistResourceKey& key, bool dirty) {
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        cITSDirtyResource* dirtyResource = it->second.mDirtyResource;
        it->second.mDirty = dirty;
        if (dirtyResource) dirtyResource->SetDirty(dirty);
        return true;
    }
    return false;
}

bool cTSPersistContext::GetDirtyFlag(const cGZPersistResourceKey& key, bool& dirty) {
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        dirty = it->second.mDirty;
        if (it->second.mDirtyResource) dirty = it->second.mDirtyResource->IsDirty();
        return true;
    }
    return false;
}

bool cTSPersistContext::SetAppFlags(const cGZPersistResourceKey& key, uint32 flags) {
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        it->second.mAppFlags = flags;
        return true;
    }
    return false;
}

bool cTSPersistContext::GetAppFlags(const cGZPersistResourceKey& key, uint32& flags) {
    tResourceMap::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        flags = it->second.mAppFlags;
        return true;
    }
    return false;
}

bool cTSPersistContext::SaveResources(bool all, uint32 mask) {
    bool result = true;
    cITSStateRegistry* registry = GetStateRegistry();
    registry->GetResourceList();
    std::vector<cTSResourceInfo*> resources;
    resources.reserve(mResources.size());
    for (tResourceMap::iterator it = mResources.begin(), end = mResources.end(); it != end; ++it) {
        cTSResourceInfo* info = &it->second;
        if ((it->second.mAppFlags & mask) == it->second.mAppFlags
            && (all || info->mDirty || (it->second.mDirtyResource && it->second.mDirtyResource->IsDirty())))
            resources.push_back(info);
    }
    std::sort(resources.begin(), resources.end(), cTSResourceInfoOrder());
    for (std::vector<cTSResourceInfo*>::iterator it = resources.begin(); it != resources.end(); ++it) {
        cTSResourceInfo* info = *it;
        bool saved = registry->Save(info->mResource, 0);
        result &= saved;
        info->mDirty = !saved;
        if (info->mDirtyResource) info->mDirtyResource->SetDirty(!saved);
    }
    return result;
}

bool cTSPersistContext::ClearResources() {
    mResources.clear();
    return true;
}

bool cTSPersistContext::UnregisterResources(uint32 mask) {
    bool result = true;
    cITSResourceList* list = GetStateRegistry()->GetResourceList();
    for (tResourceMap::iterator it = mResources.begin(), end = mResources.end(); it != end;) {
        cGZPersistResourceKey key = it->first;
        if ((it->second.mAppFlags & mask) == it->second.mAppFlags) {
            result &= list->Unregister(key);
            mResources.erase(it++);
        } else {
            ++it;
        }
    }
    return result;
}
