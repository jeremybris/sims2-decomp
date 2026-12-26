// cTSAudioAmbienceGlobalPrimitiveBase: shared parts of the global ambience primitives.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cITSAudioAmbienceGlobalPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual float Value() = 0;
};

class cTSAudioAmbienceGlobalPrimitiveBase : public cITSAudioAmbienceGlobalPrimitive {
public:
    cTSAudioAmbienceGlobalPrimitiveBase();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioAmbienceGlobalPrimitiveBase();

    uint32 mRefCount;  // guess
};

bool cTSAudioAmbienceGlobalPrimitiveBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xebbaa07d:
        *out = this;
        AddRef();
        break;
    case 1:
    case 0xcbba8c73:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
    return true;
}

uint32 cTSAudioAmbienceGlobalPrimitiveBase::Release() {
    mRefCount = mRefCount - 1;
    if (!mRefCount) {
        delete this;
        return 0;
    }
    return mRefCount;
}
