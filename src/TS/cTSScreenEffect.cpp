// cTSScreenEffect: the screen component of a visual effect.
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

class cIViewerNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10();
    virtual void Node11(); virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18();
    virtual void Node19(); virtual void Node20(); virtual void Node21(); virtual void Node22();
    virtual void Node23(); virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28(); virtual void Node29(); virtual void Node30();
    virtual void Node31(); virtual void Node32(); virtual void Node33();
    virtual cIViewerNode* GetParent();  // guess
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38();
    virtual void Node39(); virtual void Node40(); virtual void Node41(); virtual void Node42();
    virtual void Node43(); virtual void Node44(); virtual void Node45();
    virtual void RemoveChild(cIViewerNode* child);  // guess
};

struct cTSScreenEffectDescription {  // guess
    char mUnknown00[0x28];
    float mDuration;  // guess
    float mDelay;     // guess
};

class cTSScreenEffect : public cTSEffectBase {
public:
    virtual void Start(int transition);  // guess
    virtual void Stop(int transition);  // guess

    cTSScreenEffectDescription* mDescription;  // guess
    cITSEffectsManager* mManager;              // guess
    bool mbStarted;                            // guess
    float mTime;                               // guess
    float mRate;                               // guess
    uint32 mUnknown20[4];
    bool mbAttached;                           // guess
    uint32 mUnknown34[3];
    cIViewerNode* mNode;                       // guess
};

void cTSScreenEffect::Start(int transition) {
    if (!mbStarted && mNode) {
        mbStarted = true;
        mRate = mDescription->mDuration > 0.0f ? 1.0f / mDescription->mDuration : 0.0f;
        mTime = -mDescription->mDelay * mRate;
    }
}

void cTSScreenEffect::Stop(int transition) {
    if (mbStarted) {
        mbStarted = false;
        if (mbAttached && mNode && mNode->GetParent()) {
            mNode->GetParent()->RemoveChild(mNode);
            mbAttached = false;
        }
    }
}
