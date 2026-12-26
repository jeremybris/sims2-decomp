// cTSPersistGroupIDTranslation: maps group ids of persist keys to other group ids.
#include <unordered_map>
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cITSPersistGroupIDTranslation : public cIGZUnknown {
public:
    virtual void SetUnmappedGroupTranslation(uint32 group) = 0;
    virtual void AddGroupTranslation(uint32 from, uint32 to) = 0;
};

class cITSPersistKeyTranslation : public cIGZUnknown {
public:
    virtual bool Translate(const cGZPersistResourceKey& key, cGZPersistResourceKey* out) = 0;
};

class cTSPersistGroupIDTranslation : public cRZUnknown,
                                     public cITSPersistGroupIDTranslation,
                                     public cITSPersistKeyTranslation {
public:
    cTSPersistGroupIDTranslation();  // guess
    virtual ~cTSPersistGroupIDTranslation() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetUnmappedGroupTranslation(uint32 group);
    virtual void AddGroupTranslation(uint32 from, uint32 to);
    virtual bool Translate(const cGZPersistResourceKey& key, cGZPersistResourceKey* out);

    std::unordered_map<uint32, uint32> mGroups;  // guess
    uint32 mUnmappedGroup;                       // guess
};

// guess: stands in for the constructor, so the vtables and the deleting destructor are emitted here
cTSPersistGroupIDTranslation::cTSPersistGroupIDTranslation() {}

bool cTSPersistGroupIDTranslation::QueryInterface(uint32 id, void** out) {
    if (id == 0xdbf32ca) {
        *out = static_cast<cITSPersistGroupIDTranslation*>(this);
        AddRef();
        return true;
    }
    if (id == 0xcdbf327c) {
        *out = static_cast<cITSPersistKeyTranslation*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

void cTSPersistGroupIDTranslation::AddGroupTranslation(uint32 from, uint32 to) { mGroups[from] = to; }

bool cTSPersistGroupIDTranslation::Translate(const cGZPersistResourceKey& key, cGZPersistResourceKey* out) {
    out->mType = key.mType;
    out->mInstance = key.mInstance;
    out->mInstanceHigh = key.mInstanceHigh;
    uint32 group = key.mGroup;
    std::unordered_map<uint32, uint32>::iterator it = mGroups.find(group);
    if (it != mGroups.end()) {
        out->mGroup = it->second;
        return true;
    }
    if (mUnmappedGroup) {
        out->mGroup = mUnmappedGroup;
        return true;
    }
    out->mGroup = group;
    return false;
}
