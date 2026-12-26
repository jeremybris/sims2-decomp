// cTSLightEffect: the light component of a visual effect.
#include "IGZUnknown.h"

// guess: interface, member and method names here are inferred from behaviour and from the Mac version.

struct cTSEffectsTransform;
struct cTSEffectStats;

class cIViewerNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10();
    virtual void Node11(); virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18();
    virtual void Node19(); virtual void Node20(); virtual void Node21(); virtual void Node22();
    virtual void Node23(); virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28();
    virtual void SetFlag(int flag, bool value);  // guess
    virtual void Node30(); virtual void Node31(); virtual void Node32(); virtual void Node33();
    virtual cIViewerNode* GetParent();           // guess
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38();
    virtual void Node39(); virtual void Node40(); virtual void Node41(); virtual void Node42();
    virtual void Node43(); virtual void Node44();
    virtual void AddChild(cIViewerNode* child);     // guess
    virtual void RemoveChild(cIViewerNode* child);  // guess
};

class cITSEffectsManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13(); virtual void Manager14();
    virtual void Manager15(); virtual void Manager16(); virtual void Manager17(); virtual void Manager18();
    virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23(); virtual void Manager24(); virtual void Manager25(); virtual void Manager26();
    virtual void Manager27(); virtual void Manager28(); virtual void Manager29(); virtual void Manager30();
    virtual void Manager31(); virtual void Manager32(); virtual void Manager33(); virtual void Manager34();
    virtual void Manager35(); virtual void Manager36(); virtual void Manager37(); virtual void Manager38();
    virtual void Manager39(); virtual void Manager40(); virtual void Manager41();
    virtual cIViewerNode* GetRootNode();  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classID, uint32 id, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

// Pointer that owns a reference.
template <class T>
class cAutoRef {  // guess
public:
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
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
    void** AsPPVoid() {
        Reset();
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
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

class cTSLightEffect : public cTSEffectBase {
public:
    cTSLightEffect();  // guess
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

    void* mDescription;                        // guess
    bool mbStarted;                            // guess
    cAutoRef<cITSEffectsManager> mManager;     // guess
    cAutoRef<cIViewerNode> mLight;             // guess
};

// Not matching yet
// guess: stub, needed so that the vtable is emitted
cTSLightEffect::cTSLightEffect() {}

void cTSLightEffect::Init(cITSEffectsManager* manager) {
    mManager = manager;
    GetResourceFactory()->CreateInstance(0x253d2018, 0x53d200a, mLight.AsPPVoid());
}

void cTSLightEffect::Shutdown() {
    mLight.Reset();
}

void cTSLightEffect::Start(int transition) {
    if (!mbStarted) mbStarted = true;
}

void cTSLightEffect::Stop(int transition) {
    if (mbStarted) {
        mbStarted = false;
        if (mLight->GetParent()) mLight->GetParent()->RemoveChild(mLight);
    }
}

void cTSLightEffect::Update(float time, cTSEffectStats& stats) {
    if (!mLight->GetParent()) {
        cIViewerNode* root = mManager->GetRootNode();
        if (root) root->AddChild(mLight);
    }
}

bool cTSLightEffect::SetFloatParams(int type, const float* data, int count) {
    switch (type) {
    case 3:
    case 4:
        return true;
    }
    return false;
}

void cTSLightEffect::SetIsVisible(bool visible) {
    mLight->SetFlag(10, visible);
}
