#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZSystemService;

class cIGZFrameWorkHooks : public cIGZUnknown {};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual bool RegisterService(cIGZUnknown* service);  // guess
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

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {};

class cGZWinCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

bool cGZWinCOMDirector::OnStart(cIGZCOM* com) {
    cIGZServiceManager* manager = GetServiceManager();
    manager->AddHook(this);
    cIGZUnknown* service = 0;
    com->GetClassObject(0x84174448, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        manager->RegisterService(service);
        service->Release();
        service = 0;
    }
    com->GetClassObject(0xc2c2eb0f, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        manager->RegisterService(service);
        service->Release();
    }
    return true;
}
