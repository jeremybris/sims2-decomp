// cTSAudioAmbienceGlobalTuningPrimitive: a global primitive's value run through a response curve.
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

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
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioAmbienceGlobalPrimitiveBase();

    uint32 mRefCount;  // guess
};

class cTSResponseCurve {  // guess
public:
    cTSResponseCurve();
    ~cTSResponseCurve();
    float Evaluate(float x);  // guess

    uint32 mData[4];
};

class cTSAudioAmbienceGlobalTuningPrimitive : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    cTSAudioAmbienceGlobalTuningPrimitive();  // guess
    virtual ~cTSAudioAmbienceGlobalTuningPrimitive();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClassId();
    virtual void Tick(uint32 time);
    virtual float Value();

    cTSResponseCurve mCurve;                                       // guess
    cRZAutoRefCount<cITSAudioAmbienceGlobalPrimitive> mPrimitive;  // guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSAudioAmbienceGlobalTuningPrimitive::cTSAudioAmbienceGlobalTuningPrimitive() {}

bool cTSAudioAmbienceGlobalTuningPrimitive::Init() {
    if (mPrimitive) return mPrimitive->Init();
    return false;
}

bool cTSAudioAmbienceGlobalTuningPrimitive::Shutdown() {
    bool result = false;
    if (mPrimitive) result = mPrimitive->Shutdown();
    mPrimitive = 0;
    return result;
}

uint32 cTSAudioAmbienceGlobalTuningPrimitive::GetClassId() {
    if (mPrimitive) return mPrimitive->GetClassId();
    return 0;
}

void cTSAudioAmbienceGlobalTuningPrimitive::Tick(uint32 time) {
    if (mPrimitive) mPrimitive->Tick(time);
}

float cTSAudioAmbienceGlobalTuningPrimitive::Value() {
    return mCurve.Evaluate(mPrimitive->Value());
}
