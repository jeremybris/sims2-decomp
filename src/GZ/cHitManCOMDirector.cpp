#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {};

class cIGZFrameWorkHooks : public cIGZUnknown {
public:
    virtual bool PreFrameWorkInit();  // guess
    virtual bool PreAppInit();
    virtual bool PostAppInit();  // guess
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

class cResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
    virtual void Resource12();
    virtual void Resource13();
    virtual void Resource14();
    virtual void Resource15();
    virtual void Resource16();
    virtual void Resource17();
    virtual void Resource18();
    virtual void Resource19();
    virtual void AddGroup(uint32 type, uint32 group, uint32 flags);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cResourceManager* operator->() const { return mPtr; }
    cResourceManager* mPtr;
};

class cSndSys : public cIGZUnknown {  // guess
public:
    virtual void Snd03();
    virtual void Snd04();
    virtual void Snd05();
    virtual void Snd06();
    virtual void Snd07();
    virtual void Snd08();
    virtual void Snd09();
    virtual void Snd10();
    virtual void Snd11();
    virtual void Snd12();
    virtual void Snd13();
    virtual void Snd14();
    virtual void SetResourceLoader(cIGZUnknown* loader);  // guess
};

class cSndSysRef : public cServiceRef {  // guess
public:
    cSndSysRef();
    ~cSndSysRef() { Release(); }
    cSndSys* operator->() const { return static_cast<cSndSys*>(mPtr); }
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 interfaceID, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIHitMan : public cIGZUnknown {  // guess
public:
    virtual void Man3();
    virtual void Shutdown();  // guess
};

class cHitManRef : public cServiceRef {  // guess
public:
    cHitManRef();
    ~cHitManRef() { Release(); }
};

class cIHitParser : public cIGZUnknown {  // guess
public:
    virtual void Shutdown();  // guess
};

class cHitParserRef {  // guess
public:
    cHitParserRef();
    ~cHitParserRef();
    cIHitParser* mPtr;
};

class cHitManCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
    virtual bool PreAppInit();
    virtual bool PreAppShutdown();
};

bool cHitManCOMDirector::OnStart(cIGZCOM* com) {
    GetServiceManager()->AddHook(this);
    cIGZSystemService* service = 0;
    GetCOM()->GetClassObject(0x7b1bd993, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        GetServiceManager()->RegisterService(service);
        service->Release();
        service = 0;
    }
    GetCOM()->GetClassObject(0x3bc9e6e0, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        GetServiceManager()->RegisterService(service);
        service->Release();
    }
    return true;
}

bool cHitManCOMDirector::PreAppInit() {
    cResourceManagerPtr resourceManager;
    resourceManager->AddGroup(0x5b945038, 0xdb9a4f83, 0);
    resourceManager->AddGroup(0x5b945038, 0xa3cd96cf, 0);
    resourceManager->AddGroup(0x5b945038, 0x7b1acfcd, 0);
    resourceManager->AddGroup(0x5b945038, 0xebfee345, 0);
    cSndSysRef soundSystem;
    cRZAutoRefCount<cIGZUnknown> loader;
    GetResourceFactory()->CreateInstance(0x2b2eb869, 0x3af9866f, reinterpret_cast<void**>(loader.AsPPObj()));
    soundSystem->SetResourceLoader(loader);
    return true;
}

bool cHitManCOMDirector::PreAppShutdown() {
    cHitManRef hitMan;
    if (hitMan.mPtr)
        static_cast<cIHitMan*>(hitMan.mPtr)->Shutdown();
    cHitParserRef parser;
    if (parser.mPtr)
        parser.mPtr->Shutdown();
    return true;
}
