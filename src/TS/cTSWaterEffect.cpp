// cTSWaterEffect: the water component of a visual effect.
#include "IGZUnknown.h"

// guess: interface, member and method names here are inferred from behaviour and from the Mac version.

struct cTSEffectsTransform;
struct cTSEffectStats;
class cITSEffectsManager;

class cITSComponentEffect {
public:
    virtual void Init(cITSEffectsManager* manager) = 0;  // guess
    virtual void Shutdown() = 0;  // guess
    virtual void Start(int transition) = 0;  // guess
    virtual void Stop(int transition) = 0;  // guess
    virtual bool IsStarted() = 0;  // guess
    virtual void Update(float time, cTSEffectStats& stats) = 0;  // guess
    virtual void SetTransforms(const cTSEffectsTransform& source, const cTSEffectsTransform& effect) = 0;  // guess
    virtual bool SetFloatParams(int type, const float* data, int count) = 0;  // guess
    virtual bool SetUnknownParam(int type, cIGZUnknown* param) = 0;
    virtual void SetIsVisible(bool visible) = 0;  // guess
};

class cRZRefCount {
public:
    virtual ~cRZRefCount() {}

    int mRefCount;  // guess
};

class cTSEffectBase : public cITSComponentEffect, public cRZRefCount {
};

class cITSWaterSurface : public cIGZUnknown {  // guess
public:
    virtual void Water03(); virtual void Water04(); virtual void Water05();
    virtual void Water06(); virtual void Water07(); virtual void Water08();
    virtual void Update(float time);  // guess
};

struct cTSWaterEffectDescription {  // guess
    uint32 mUnknown00;
    uint32 mFlags;    // guess
    float mSize;      // guess
    float mStrength;  // guess
    float mPeriod;    // guess
};

class cTSWaterEffect : public cTSEffectBase {
public:
    virtual void Start(int transition);  // guess
    virtual void Stop(int transition);  // guess
    virtual void Update(float time, cTSEffectStats& stats);  // guess
    void AddPoolWater();                              // guess
    void RemovePoolWater();                           // guess
    void AddWaterDrop(float strength, float size);    // guess

    cTSWaterEffectDescription* mDescription;  // guess
    bool mbStarted;                           // guess
    float mTime;                              // guess
    uint32 mUnknown18[4];
    cITSWaterSurface* mWater;                 // guess
};

void cTSWaterEffect::Start(int transition) {
    if (!mbStarted) {
        mbStarted = true;
        mTime = 0.0f;
        if (mDescription->mFlags & 1) AddPoolWater();
    }
}

void cTSWaterEffect::Stop(int transition) {
    if (mbStarted) {
        mbStarted = false;
        if (mWater) RemovePoolWater();
    }
}

void cTSWaterEffect::Update(float time, cTSEffectStats& stats) {
    if (mbStarted) {
        if (mDescription->mFlags & 1) {
            if (mWater) mWater->Update(time);
        } else if (mDescription->mPeriod == 0.0f) {
            AddWaterDrop(mDescription->mStrength, mDescription->mSize);
            mbStarted = false;
        } else {
            mTime += time;
            while (mTime >= mDescription->mPeriod) {
                AddWaterDrop(mDescription->mStrength, mDescription->mSize);
                mTime -= mDescription->mPeriod;
            }
        }
    }
}
