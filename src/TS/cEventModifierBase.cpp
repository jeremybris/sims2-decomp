#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioEventModifier : public cIGZUnknown {};

class cIGZMessageTarget2 : public cIGZUnknown {};

class cEventModifierBase : public cITSAudioEventModifier, public cIGZMessageTarget2 {
public:
    cEventModifierBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Unknown05();  // guess
    virtual ~cEventModifierBase();

    unsigned char LoadPropertySets();  // guess

    uint32 mRefCount;                          // 0x08
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;   // 0x0c  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;   // 0x10  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cEventModifierBase::cEventModifierBase() {}

bool cEventModifierBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cEventModifierBase::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cEventModifierBase::Init() {
    return LoadPropertySets() != 0;
}

bool cEventModifierBase::Shutdown() {
    mUnknown0c = 0;
    mUnknown10 = 0;
    return true;
}
