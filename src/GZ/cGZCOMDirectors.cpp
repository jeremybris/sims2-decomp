// COM directors of the engine's libraries: each creates its services when the framework starts.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {};

class cIGZFrameWorkHooks : public cIGZUnknown {
public:
    virtual bool PreFrameWorkInit();  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual bool RegisterService(cIGZSystemService* service);  // guess
    virtual void Manager4();
    virtual void Manager5();
    virtual void Manager6();
    virtual bool AddHook(cIGZFrameWorkHooks* hooks);  // guess
    virtual void Manager8();
    virtual void Manager9();
    virtual void Manager10();
    virtual void StartService(cIGZSystemService* service);  // guess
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

class cFontCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

class cGZUIScriptCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

class cGZSndEaCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

bool cFontCOMDirector::OnStart(cIGZCOM*) {
    cIGZSystemService* service = 0;
    GetCOM()->GetClassObject(0x20673960, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        GetServiceManager()->RegisterService(service);
        service->Release();
    }
    return true;
}

bool cGZUIScriptCOMDirector::OnStart(cIGZCOM*) {
    cIGZSystemService* service = 0;
    GetCOM()->GetClassObject(0xfa3562fb, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        GetServiceManager()->RegisterService(service);
        service->Release();
    }
    return true;
}

bool cGZSndEaCOMDirector::OnStart(cIGZCOM*) {
    GetServiceManager()->AddHook(this);
    cServiceHolder service;
    if (GetCOM()->GetClassObject(0x499b183a, 0x287fb697, reinterpret_cast<void**>(service.AsPPObj())) && service) {
        GetServiceManager()->RegisterService(service);
        return true;
    }
    return false;
}
