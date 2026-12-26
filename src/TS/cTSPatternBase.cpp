// cTSPatternBase: the shared part of the catalog patterns.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const = 0;
    virtual bool SetKey(const cGZPersistResourceKey& key) = 0;
    virtual void Resource05() = 0;
    virtual void Resource06() = 0;
    virtual void Resource07() = 0;
    virtual bool SetType(uint32 type) = 0;
};

class cITSPatternEntryBase : public cIGZPersistResource {
public:
    virtual void Pattern09();
    virtual void Pattern10();
    virtual void Pattern11();
    virtual void Pattern12();
    virtual void Pattern13();
    virtual void Pattern14();
    virtual void Pattern15();
    virtual void Pattern16();
    virtual void Pattern17();
    virtual void Pattern18();
    virtual void Pattern19();
    virtual void Pattern20();
    virtual void Pattern21();
    virtual void Pattern22();
    virtual void Pattern23();
    virtual void Pattern24();
};

class cTSPatternBase : public cITSPatternEntryBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool SetType(uint32 type);
    virtual ~cTSPatternBase();

    uint32 mRefCount;         // guess
    char mUnknown08[0x50];    // guess
    cGZPersistResourceKey mKey;  // guess
};

bool cTSPatternBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x456b8f1d:
            *out = static_cast<cIGZPersistResource*>(this);
            AddRef();
            return true;
        case 0xac8ce8f0:
            *out = static_cast<cITSPatternEntryBase*>(this);
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSPatternBase::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cTSPatternBase::GetKey(cGZPersistResourceKey& key) const {
    key = mKey;
}

bool cTSPatternBase::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSPatternBase::SetType(uint32 type) {
    mKey.mType = type;
    return true;
}
