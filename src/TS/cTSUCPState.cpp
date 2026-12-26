// cTSUCPState: numbered state values held as variants.
#include <map>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZVariant {
public:
    cRZVariant();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Variant03();
    virtual void Variant04();
    virtual void Variant05();
    virtual void Variant06();
    virtual void Variant07();
    virtual void Variant08();
    virtual void Variant09();
    virtual void Variant10();
    virtual bool GetValBool(bool& value);    // guess
    virtual void SetValBool(bool value);     // guess
    virtual void Variant13();
    virtual void Variant14();
    virtual void Variant15();
    virtual void Variant16();
    virtual void Variant17();
    virtual void Variant18();
    virtual void Variant19();
    virtual void Variant20();
    virtual void Variant21();
    virtual void Variant22();
    virtual void Variant23();
    virtual void Variant24();
    virtual void Variant25();
    virtual bool GetValUint32(uint32& value);  // guess
    virtual void SetValUint32(uint32 value);   // guess
    virtual void Variant28();
    virtual bool GetValSint32(long& value);    // guess
    virtual void SetValSint32(long value);     // guess

    uint32 mData[4];  // guess
};

class cTSVariantRef {  // guess
public:
    cTSVariantRef() : mPtr(0) {}
    cTSVariantRef(cRZVariant* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSVariantRef() {
        if (mPtr) mPtr->Release();
    }
    cTSVariantRef& operator=(cRZVariant* p);
    cTSVariantRef& operator=(const cTSVariantRef& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    operator cRZVariant*() const { return mPtr; }

    cRZVariant* mPtr;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSUCPState : public cIGZUnknown {
public:
    // Adjacent overloads take their slots in reverse order.
    virtual bool SetState(uint32 id, long value) = 0;
    virtual bool SetState(uint32 id, uint32 value) = 0;
    virtual bool SetState(uint32 id, bool value) = 0;
    virtual bool GetState(uint32 id, long& value) = 0;
    virtual bool GetState(uint32 id, uint32& value) = 0;
    virtual bool GetState(uint32 id, bool& value) = 0;
    virtual void Clear() = 0;
};

class cTSUCPState : public cRZUnknown, public cITSUCPState {
public:
    cTSUCPState();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUCPState();
    virtual bool SetState(uint32 id, long value);
    virtual bool SetState(uint32 id, uint32 value);
    virtual bool SetState(uint32 id, bool value);
    virtual bool GetState(uint32 id, long& value);
    virtual bool GetState(uint32 id, uint32& value);
    virtual bool GetState(uint32 id, bool& value);
    virtual void Clear();

    cRZVariant* GetStateValue(uint32 id, bool create);

    std::map<uint32, cTSVariantRef> mStates;  // guess
};

cTSUCPState::cTSUCPState() {}

cTSUCPState::~cTSUCPState() {}

bool cTSUCPState::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xedaf68b1) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUCPState*>(this);
    AddRef();
    return true;
}

uint32 cTSUCPState::AddRef() {
    return cRZUnknown::AddRef();
}

uint32 cTSUCPState::Release() {
    return cRZUnknown::Release();
}

cRZVariant* cTSUCPState::GetStateValue(uint32 id, bool create) {
    std::map<uint32, cTSVariantRef>::iterator it = mStates.find(id);
    if (it != mStates.end()) return it->second;
    if (create) {
        cTSVariantRef variant(new cRZVariant);
        if (variant) {
            mStates[id] = variant;
            return variant;
        }
    }
    return 0;
}

bool cTSUCPState::SetState(uint32 id, bool value) {
    cRZVariant* variant = GetStateValue(id, true);
    if (variant) {
        variant->SetValBool(value);
        return true;
    }
    return false;
}

bool cTSUCPState::SetState(uint32 id, uint32 value) {
    cRZVariant* variant = GetStateValue(id, true);
    if (variant) {
        variant->SetValUint32(value);
        return true;
    }
    return false;
}

bool cTSUCPState::SetState(uint32 id, long value) {
    cRZVariant* variant = GetStateValue(id, true);
    if (variant) {
        variant->SetValSint32(value);
        return true;
    }
    return false;
}

bool cTSUCPState::GetState(uint32 id, bool& value) {
    cRZVariant* variant = GetStateValue(id, false);
    if (variant) return variant->GetValBool(value);
    return false;
}

bool cTSUCPState::GetState(uint32 id, uint32& value) {
    cRZVariant* variant = GetStateValue(id, false);
    if (variant) return variant->GetValUint32(value);
    return false;
}

bool cTSUCPState::GetState(uint32 id, long& value) {
    cRZVariant* variant = GetStateValue(id, false);
    if (variant) return variant->GetValSint32(value);
    return false;
}

void cTSUCPState::Clear() {
    mStates.clear();
}
