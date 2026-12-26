// COM directors built for speed (the others are in cGZCOMDirectors.cpp).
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

class cGZDrawCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

class cGZResManCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

bool cGZDrawCOMDirector::OnStart(cIGZCOM* com) {
    cRZAutoRefCount<cIGZSystemService> service;
    com->GetClassObject(0xab2ea3aa, 0x287fb697, reinterpret_cast<void**>(service.AsPPObj()));
    GetServiceManager()->RegisterService(service);
    return true;
}

bool cGZResManCOMDirector::OnStart(cIGZCOM* com) {
    cRZAutoRefCount<cIGZSystemService> service;
    com->GetClassObject(0x656b8f27, 0x287fb697, reinterpret_cast<void**>(service.AsPPObj()));
    if (service) {
        GetServiceManager()->RegisterService(service);
        GetServiceManager()->StartService(service);
    }
    return true;
}
