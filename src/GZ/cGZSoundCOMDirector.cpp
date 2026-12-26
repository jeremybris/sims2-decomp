#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {};

class cIGZFrameWorkHooks : public cIGZUnknown {
public:
    virtual bool PreFrameWorkInit();  // guess
    virtual bool PreAppInit();
    virtual bool PostAppInit();
    virtual bool PreAppShutdown();
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual bool RegisterService(cIGZSystemService* service);  // guess
    virtual void Manager4();
    virtual void Manager5();
    virtual void Manager6();
    virtual bool AddHook(cIGZFrameWorkHooks* hooks);  // guess
};

cIGZServiceManager* GetServiceManager();

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

class cIGZCOMDirector : public cIGZUnknown {
public:
    virtual void Director3();
    virtual bool OnStart(cIGZCOM* com);  // guess
    virtual void Director5();
    virtual void Director6();
    virtual void Director7();
};

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {
public:
    virtual void Dll08();
    virtual void Dll09();
    virtual void Dll10();
    virtual void Dll11();
    virtual cIGZCOM* GetCOM();  // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

class cIGZSoundMessageTarget : public cIGZUnknown {  // guess
public:
    virtual void SetID(uint32 id);  // guess
};

class cSndView : public cIGZUnknown {  // guess
public:
    virtual void View03(); virtual void View04(); virtual void View05(); virtual void View06();
    virtual void View07(); virtual void View08(); virtual void View09(); virtual void View10();
    virtual void View11(); virtual void View12(); virtual void View13(); virtual void View14();
    virtual void View15(); virtual void View16(); virtual void View17(); virtual void View18();
    virtual void View19(); virtual void View20(); virtual void View21(); virtual void View22();
    virtual void View23(); virtual void View24(); virtual void View25(); virtual void View26();
    virtual void View27(); virtual void View28(); virtual void View29(); virtual void View30();
    virtual void View31(); virtual void View32(); virtual void View33(); virtual void View34();
    virtual void View35(); virtual void View36(); virtual void View37(); virtual void View38();
    virtual void View39(); virtual void View40(); virtual void View41(); virtual void View42();
    virtual cIGZSoundMessageTarget* GetTarget();  // guess
};

class cSndViewManagerRef : public cServiceRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef() { Release(); }
    cSndView* operator->() const { return static_cast<cSndView*>(mPtr); }
};

class cTargetRef : public cRZAutoRefCount<cIGZSoundMessageTarget> {  // guess
public:
    cTargetRef(cIGZSoundMessageTarget* p) {
        mPtr = p;
        if (p)
            p->AddRef();
    }
};

class cServiceHolder : public cRZAutoRefCount<cIGZSystemService> {  // guess
public:
    cIGZSystemService** AsPPObj() {
        if (mPtr) {
            cIGZSystemService* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
};

class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10(); virtual void Sound11();
    virtual void Sound12(); virtual void Sound13(); virtual void Sound14(); virtual void Sound15();
    virtual void Sound16(); virtual void Sound17(); virtual void Sound18(); virtual void Sound19();
    virtual void Sound20(); virtual void Sound21(); virtual void Sound22(); virtual void Sound23();
    virtual void Sound24(); virtual void Sound25(); virtual void Sound26(); virtual void Sound27();
    virtual void Sound28(); virtual void Sound29(); virtual void Sound30(); virtual void Sound31();
    virtual void Sound32(); virtual void Sound33();
    virtual void Shutdown();  // guess
};

cTSSound* GetSound();

class cGZSoundCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
    virtual bool PostAppInit();
    virtual bool PreAppShutdown();
};

bool cGZSoundCOMDirector::OnStart(cIGZCOM* com) {
    GetServiceManager()->AddHook(this);
    cServiceHolder service;
    GetCOM()->GetClassObject(0xe41ce9fd, 0x287fb697, reinterpret_cast<void**>(service.AsPPObj()));
    if (service)
        GetServiceManager()->RegisterService(service);
    GetCOM()->GetClassObject(0x7af85b98, 0x287fb697, reinterpret_cast<void**>(service.AsPPObj()));
    if (service)
        GetServiceManager()->RegisterService(service);
    return true;
}

bool cGZSoundCOMDirector::PostAppInit() {
    cSndViewManagerRef viewManager;
    if (!viewManager.mPtr)
        return false;
    cTargetRef target(viewManager->GetTarget());
    target->SetID(0xcc3014ee);
    return true;
}

bool cGZSoundCOMDirector::PreAppShutdown() {
    if (GetSound())
        GetSound()->Shutdown();
    return true;
}
