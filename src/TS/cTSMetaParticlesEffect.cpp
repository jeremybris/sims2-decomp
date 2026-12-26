#include <list>
#include <vector>
#include "IGZUnknown.h"

class cITSObject;
class cITSPerson : public cIGZUnknown {};  // guess

template <class T>
class cWinPtr {  // guess
public:
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

cWinPtr<cITSPerson> QueryPerson(cITSObject* object, uint32 iid, int unknown);

template <class T>
class cEffectPtr {  // guess
public:
    cEffectPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    void Clear() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSVisualEffect : public cIGZUnknown {  // guess
public:
    virtual void Visual03();
    virtual void Visual04();
    virtual void Visual05();
    virtual void Visual06();
    virtual void Visual07();
    virtual void SetHidden(bool hidden);  // guess
};

class cITSComponentEffect {  // guess
public:
    virtual void Component00();
    virtual void Component01();
    virtual void Component02();
    virtual void Component03();
    virtual void Component04();
    virtual void Component05();
    virtual void Component06();
    virtual void Component07();
    virtual void Component08();
    virtual void Component09();
    virtual void Component10();
    virtual void Component11();
    virtual void AddRef();   // guess
    virtual void Release();  // guess

    void ResetChain();  // guess
};

class cITSComponentDescription : public cIGZUnknown {  // guess
public:
    virtual uint32 GetDescription();  // guess
};

class cITSModelManager;

class cITSModel : public cIGZUnknown {  // guess
public:
#define M(n) virtual void Model##n();
    M(03) M(04) M(05) M(06) M(07) M(08) M(09) M(10) M(11) M(12) M(13) M(14) M(15) M(16) M(17) M(18)
    M(19) M(20) M(21) M(22) M(23) M(24) M(25) M(26) M(27) M(28) M(29) M(30) M(31) M(32) M(33)
#undef M
    virtual cITSModelManager* GetManager();  // guess
};

class cITSModelManager {  // guess
public:
#define M(n) virtual void Manager##n();
    M(00) M(01) M(02) M(03) M(04) M(05) M(06) M(07) M(08) M(09) M(10) M(11) M(12) M(13) M(14) M(15)
    M(16) M(17) M(18) M(19) M(20) M(21) M(22) M(23) M(24) M(25) M(26) M(27) M(28) M(29) M(30) M(31)
    M(32) M(33) M(34) M(35) M(36) M(37) M(38) M(39) M(40) M(41) M(42) M(43) M(44) M(45)
#undef M
    virtual void RemoveModel(cITSModel* model);  // guess
};

class cTSPersonTarget {  // guess
public:
#define M(n) virtual void Target##n();
    M(00) M(01) M(02) M(03) M(04) M(05) M(06) M(07) M(08) M(09) M(10) M(11) M(12) M(13) M(14) M(15)
#undef M
    virtual void SetPerson(cITSPerson* person);  // guess
};

struct cTSMetaParticle {  // guess
    char mUnknown00[0x70];
    cITSVisualEffect* mEffect;  // guess
};

class cTSMetaParticlesEffect {
public:
    virtual void Meta00();
    virtual void Shutdown();  // guess
    virtual void Meta02();
    virtual void Stop(int transition);
    virtual void Meta04();
    virtual void Meta05();
    virtual void Meta06();
    virtual void Meta07();
    virtual bool SetUnknownParam(int type, cIGZUnknown* value);
    virtual void SetIsVisible(bool visible);
    virtual void SetChainEffect(cITSComponentEffect* effect);
    virtual void SwitchDescription(cITSComponentDescription* description);

    void InitFromDescription();

    uint32 mUnknown04[2];                       // guess
    bool mInitialised;                          // 0x0c  guess
    bool mStarted;                              // guess
    bool mUnknown0e;                            // guess
    bool mVisible;                              // guess
    std::list<cTSMetaParticle*> mParticles;     // guess
    uint32 mUnknown18;                          // guess
    uint32 mDescription;                        // 0x1c  guess
    uint32 mUnknown20[75];                      // guess
    cEffectPtr<cIGZUnknown> mUnknown14c;        // guess
    uint32 mUnknown150[18];                     // guess
    bool mHasTarget;                            // 0x198  guess
    cEffectPtr<cIGZUnknown> mTargetObject;      // 0x19c  guess
    uint32 mUnknown1a0;                         // guess
    cTSPersonTarget mTarget;                    // 0x1a4  guess
    uint32 mUnknown1a8[8];                      // guess
    cEffectPtr<cITSComponentEffect> mChain;     // 0x1c8  guess
    uint32 mUnknown1cc[4];                      // guess
    std::vector<cITSVisualEffect*> mEffects;    // 0x1dc  guess
    cEffectPtr<cITSModel> mModel;               // 0x1e8  guess
};

void cTSMetaParticlesEffect::Shutdown() {
    if (mInitialised) {
        bool started = mStarted;
        mInitialised = false;
        if (started) Stop(1);
        if (mModel) {
            if (mModel->GetManager()) mModel->GetManager()->RemoveModel(mModel);
            mModel.Clear();
        }
        mUnknown14c.Clear();
        mDescription = 0;
    }
}

bool cTSMetaParticlesEffect::SetUnknownParam(int type, cIGZUnknown* value) {
    switch (type) {
    case 1:
        mHasTarget = true;
        mTargetObject = value;
        return true;
    case 0: {
        cWinPtr<cITSPerson> person = QueryPerson(reinterpret_cast<cITSObject*>(value), 0x89b7dc8, 0);
        if (person.mPtr) mTarget.SetPerson(person.mPtr);
        return true;
    }
    }
    return false;
}

void cTSMetaParticlesEffect::SetIsVisible(bool visible) {
    mVisible = visible;
    for (std::list<cTSMetaParticle*>::iterator it = mParticles.begin(); it != mParticles.end(); ++it) {
        cTSMetaParticle* particle = *it;
        if (particle->mEffect) particle->mEffect->SetHidden(!visible);
    }
    for (uint32 i = 0; i < mEffects.size(); i++) mEffects[i]->SetHidden(!visible);
}

void cTSMetaParticlesEffect::SetChainEffect(cITSComponentEffect* effect) {
    mChain = effect;
    mChain->ResetChain();
}

void cTSMetaParticlesEffect::SwitchDescription(cITSComponentDescription* description) {
    mDescription = description->GetDescription();
    InitFromDescription();
}
