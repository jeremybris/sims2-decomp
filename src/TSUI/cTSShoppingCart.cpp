// cTSShoppingCart: the shopping cart used in the single player game.
#include <set>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSShoppingCart : public cIGZUnknown {
public:
    virtual void Cart03() = 0;
    virtual void Cart04() = 0;
    virtual void Cart05() = 0;
    virtual void Cart06() = 0;
    virtual void Cart07() = 0;
    virtual void Cart08() = 0;
    virtual void Cart09() = 0;
    virtual bool IsEmpty() = 0;  // guess
    virtual bool IsDirty() = 0;  // guess
};

class cTSFamilyPtr {  // guess
public:
    ~cTSFamilyPtr() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;
};

class cTSShoppingCartBase : public cRZUnknown, public cITSShoppingCart {
public:
    virtual ~cTSShoppingCartBase() {}

public:
    cTSFamilyPtr mFamily;                     // guess
    long mOwnerID;                            // guess
    std::set<cGZPersistResourceKey> mContent;  // guess
    long mData1c[6];                          // guess
};

class cTSShoppingCart : public cTSShoppingCartBase {
public:
    cTSShoppingCart();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsDirty();
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSShoppingCart::cTSShoppingCart() {}

bool cTSShoppingCart::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd1ccc541) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSShoppingCart*>(this);
    AddRef();
    return true;
}

bool cTSShoppingCart::IsDirty() {
    return !IsEmpty();
}
