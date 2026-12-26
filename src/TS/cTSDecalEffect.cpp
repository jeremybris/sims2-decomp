// cTSDecalEffect: the decal component of a visual effect.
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

class cITSDecalNode : public cIGZUnknown {  // guess
public:
    virtual void SetVisible(bool visible);  // guess
};

class cITSDecal : public cIGZUnknown {  // guess
public:
    virtual void Decal03();
    virtual void Decal04();
    virtual void Decal05();
    virtual cITSDecalNode* GetNode();  // guess
};

class cITSDecalManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05();
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08();
    virtual void RemoveDecal(cITSDecalNode* node);  // guess
};

template <class T>
class cAutoRef {  // guess
public:
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

struct cTSDecalEffectDescription {  // guess
    uint32 mUnknown00;
    uint32 mFlagsLow : 3;  // guess
    uint32 mbStretch : 1;  // guess
    bool IsStretched() const { return mbStretch; }  // guess
};

class cTSDecalEffect : public cTSEffectBase {
public:
    virtual void Stop(int transition);  // guess
    virtual bool SetFloatParams(int type, const float* data, int count);  // guess
    virtual void SetIsVisible(bool visible);  // guess

    cTSDecalEffectDescription* mDescription;  // guess
    bool mbStarted;                           // guess
    char mUnknown11[0x83];
    float mRotation;                          // guess
    char mUnknown98[0xc];
    float mWidth;                             // guess
    float mAspect;                            // guess
    float mScaleMultiplier;                   // guess
    float mAlphaScale;                        // guess
    bool mbHasBounds;                         // guess
    char mUnknownb5[0xb];
    cAutoRef<cITSDecalManager> mDecalManager;  // guess
    cAutoRef<cITSDecal> mDecal;                // guess
};

void cTSDecalEffect::Stop(int transition) {
    if (mbStarted) {
        mbStarted = false;
        if (mDecal) {
            mDecalManager->RemoveDecal(mDecal->GetNode());
            mDecal.Reset();
        }
    }
}

// Not matching yet
bool cTSDecalEffect::SetFloatParams(int type, const float* data, int count) {
    switch (type) {
    case 0x101:
        mAlphaScale = data[1];
        return true;
    case 0xb: {
        float width = data[2] - data[0];
        float height = data[3] - data[1];
        mRotation = 0.0f;
        mAspect = height / width;
        if (mDescription->IsStretched()) {
            mWidth = width;
            mbHasBounds = true;
        }
        break;
    }
    case 3:
        mScaleMultiplier = data[0];
        break;
    default:
        return false;
    }
    return true;
}

void cTSDecalEffect::SetIsVisible(bool visible) {
    if (mDecal) mDecal->GetNode()->SetVisible(visible);
}
