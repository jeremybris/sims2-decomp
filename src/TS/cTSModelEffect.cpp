// cTSModelEffect: the model component of a visual effect.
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

class cITSModel : public cIGZUnknown {};  // guess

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
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

void SetModelVisible(cITSModel* model, bool visible);  // guess

class cTSModelEffect : public cTSEffectBase {
public:
    virtual void Shutdown();  // guess
    virtual void SetIsVisible(bool visible);  // guess

    void* mDescription;               // guess
    uint32 mUnknown10[2];
    cAutoRef<cITSModel> mModel;       // guess
    cAutoRef<cIGZUnknown> mResource;  // guess
};

void cTSModelEffect::Shutdown() {
    mModel.Reset();
    mResource.Reset();
}

void cTSModelEffect::SetIsVisible(bool visible) {
    if (mModel) SetModelVisible(mModel, visible);
}
