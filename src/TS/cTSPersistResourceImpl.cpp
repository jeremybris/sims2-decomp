// cTSPersistResourceImpl and cTSPlaneCollider: two small interface implementations.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mData[4];  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() = 0;                  // guess
    virtual bool SetKey(const cGZPersistResourceKey& key) = 0;  // guess
};

class cTSPersistResourceImpl : public cIGZPersistResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cGZPersistResourceKey GetKey();
    virtual bool SetKey(const cGZPersistResourceKey& key);

    cGZPersistResourceKey mKey;  // guess
};

bool cTSPersistResourceImpl::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x456b8f1d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

cGZPersistResourceKey cTSPersistResourceImpl::GetKey() {
    return mKey;
}

bool cTSPersistResourceImpl::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

class cITSEffectsCollider : public cIGZUnknown {
public:
    virtual uint32 NumStateBytes() = 0;  // guess
};

class cTSPlaneCollider : public cITSEffectsCollider {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 NumStateBytes();
};

uint32 cTSPlaneCollider::NumStateBytes() {
    return 0x78;
}
