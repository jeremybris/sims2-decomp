// cTSSequenceEffect: a component effect that plays other effects one after another.
#include <string>
#include <vector>

#include "IGZUnknown.h"

// guess: interface, member and method names here are inferred from behaviour and from the Mac version.

struct cTSEffectStats;

struct cTSEffectsTransform {  // guess
    float mData[14];  // guess
};

class cITSVisualEffect : public cIGZUnknown {
public:
    virtual void Start(int transition);  // guess
    virtual void Stop(int transition);  // guess
    virtual bool IsRunning();  // guess
    virtual void Unknown06();
    virtual void SetIsPaused(bool paused);                                  // guess
    virtual void SetIsHidden(bool hidden);                                  // guess
    virtual void SetSourceTransform(const cTSEffectsTransform& transform);  // guess
    virtual void SetEffectTransform(const cTSEffectsTransform& transform);  // guess
};

class cITSEffectsManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13();
    virtual bool CreateEffect(const char* name, cITSVisualEffect** out);  // guess
};

class cTSRandom {  // guess
public:
    double Uniform(double low, double high);  // guess
};
extern cTSRandom gEffectsRandom;  // guess

// Pointer that owns a reference.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef() : mPtr(0) {}
    cAutoRef(const cAutoRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    cAutoRef& operator=(const cAutoRef& other) {
        operator=(other.mPtr);
        return *this;
    }
    cAutoRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T** AsPPObj() {
        Reset();
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

struct cTSSequenceElement {  // guess
    float mMinDelay;  // guess
    float mMaxDelay;  // guess
    std::string mEffectName;  // guess
};

struct cTSSequenceDescription {  // guess
    uint32 mUnknown00;
    std::vector<cTSSequenceElement> mElements;  // guess
    uint32 mbLoop : 1;       // guess
    uint32 mbUnknown1 : 2;   // guess
    uint32 mbOverlap : 1;    // guess

    bool IsLoop() const { return mbLoop; }        // guess
    bool IsOverlap() const { return mbOverlap; }  // guess
};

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

class cTSSequenceEffect : public cTSEffectBase {
public:
    cTSSequenceEffect();  // guess
    virtual void Init(cITSEffectsManager* manager);  // guess
    virtual void Shutdown();  // guess
    virtual void Start(int transition);  // guess
    virtual void Stop(int transition);  // guess
    virtual bool IsStarted();  // guess
    virtual void Update(float time, cTSEffectStats& stats);  // guess
    virtual void SetTransforms(const cTSEffectsTransform& source, const cTSEffectsTransform& effect);  // guess
    virtual bool SetFloatParams(int type, const float* data, int count);  // guess
    virtual bool SetUnknownParam(int type, cIGZUnknown* param);
    virtual void SetIsVisible(bool visible);  // guess

    void CullInactiveEffects();  // guess

    cTSSequenceDescription* mDescription;                 // guess
    bool mbStarted;                                       // guess
    bool mbStopRequested;                                 // guess
    float mTime;                                          // guess
    uint32 mIndex;                                        // guess
    float mNextTime;                                      // guess
    bool mbWaiting;                                       // guess
    bool mbVisible;                                       // guess
    cTSEffectsTransform mSourceTransform;                 // guess
    cTSEffectsTransform mEffectTransform;                 // guess
    int mStartTransition;                                 // guess
    int mStopTransition;                                  // guess
    cAutoRef<cITSVisualEffect> mCurrent;                  // guess
    std::vector<cAutoRef<cITSVisualEffect> > mEffects;    // guess
    cAutoRef<cITSEffectsManager> mManager;                // guess
};

// Not matching yet
// guess: stub, needed so that the vtable is emitted
cTSSequenceEffect::cTSSequenceEffect() {}

void cTSSequenceEffect::Init(cITSEffectsManager* manager) {
    mManager = manager;
}

void cTSSequenceEffect::Start(int transition) {
    if (!mDescription->mElements.empty()) {
        mbStarted = true;
        if (!transition || mbStopRequested) {
            mTime = 0.0f;
            mIndex = 0;
            mNextTime = 0.0f;
            mbWaiting = false;
        }
        mbStopRequested = false;
    } else {
        mbStarted = false;
    }
}

void cTSSequenceEffect::Stop(int transition) {
    if (mCurrent) {
        mCurrent->Stop(transition);
        mCurrent.Reset();
    }
    if (transition) {
        if (!mEffects.empty()) {
            for (size_t i = 0; i < mEffects.size(); i++) {
                if (mEffects[i]->IsRunning()) mEffects[i]->Stop(transition);
            }
            mEffects.clear();
        }
    }
    mbStarted = false;
}

bool cTSSequenceEffect::IsStarted() {
    return mbStarted || !mEffects.empty();
}

// Not matching yet
void cTSSequenceEffect::Update(float time, cTSEffectStats& stats) {
    if (!mbStarted) {
        CullInactiveEffects();
        return;
    }
    mTime += time;
    bool ready;
    if (mbWaiting) {
        if (mCurrent && mCurrent->IsRunning()) {
            mNextTime = mTime;
            ready = false;
        } else {
            mNextTime = mTime;
            ready = true;
        }
    } else {
        ready = mTime >= mNextTime;
    }
    if (!ready) return;
    if (mNextTime > 0.0f) {
        mIndex++;
        if (mIndex >= mDescription->mElements.size()) {
            if (mDescription->IsLoop()) {
                mIndex = 0;
            } else {
                Stop(mStopTransition);
                return;
            }
        }
        if (mCurrent && mCurrent->IsRunning()) {
            if (!mDescription->IsOverlap()) mCurrent->Stop(mStopTransition);
            if (mDescription->IsOverlap() || !mStopTransition) {
                mEffects.push_back(mCurrent);
                CullInactiveEffects();
            }
            mCurrent.Reset();
        }
    }
    const cTSSequenceElement& element = mDescription->mElements[mIndex];
    if (element.mMinDelay >= 0.0f) {
        mNextTime += (float)gEffectsRandom.Uniform(element.mMinDelay, element.mMaxDelay);
        mbWaiting = false;
    } else {
        mbWaiting = true;
    }
    if (!mDescription->mElements[mIndex].mEffectName.empty()) {
        cITSEffectsManager* manager = mManager;
        if (manager) {
            if (manager->CreateEffect(mDescription->mElements[mIndex].mEffectName.c_str(), mCurrent.AsPPObj())) {
                mCurrent->SetEffectTransform(mSourceTransform);
                mCurrent->SetSourceTransform(mEffectTransform);
                mCurrent->Start(mStartTransition);
                mCurrent->SetIsHidden(!mbVisible);
            }
        }
    }
}

void cTSSequenceEffect::SetTransforms(const cTSEffectsTransform& source, const cTSEffectsTransform& effect) {
    mSourceTransform = source;
    mEffectTransform = effect;
    if (mCurrent) {
        mCurrent->SetEffectTransform(mSourceTransform);
        mCurrent->SetSourceTransform(mEffectTransform);
    }
}

void cTSSequenceEffect::SetIsVisible(bool visible) {
    mbVisible = visible;
    if (mCurrent) mCurrent->SetIsHidden(!visible);
    for (size_t i = 0; i < mEffects.size(); i++) mEffects[i]->SetIsHidden(!visible);
}
