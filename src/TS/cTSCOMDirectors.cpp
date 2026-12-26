// COM directors that register their library's system services at start-up.
#include "IGZUnknown.h"

// guess: interface, member and method names here are inferred from behaviour.

class cIGZCOMDirector : public cIGZUnknown {  // guess
public:
    virtual bool InitializeCOM(class cIGZCOM* com, const class cIGZString& libraryPath);  // guess
    virtual bool OnStart(class cIGZCOM* com);                                             // guess
    virtual void Director05();
    virtual void Director06();
    virtual void Director07();
    virtual void Director08();
    virtual void Director09();
    virtual void Director10();
    virtual void Director11();
    virtual class cIGZCOM* COM();  // guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

class cIGZFrameWorkHooks : public cIGZUnknown {};  // guess

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {
public:
    uint32 mData[23];  // guess
};

class cIGZSystemService : public cIGZUnknown {};  // guess

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual bool AddService(cIGZSystemService* service);  // guess
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual bool SetService(cIGZSystemService* service);  // guess
};
cIGZServiceManager* GetServiceManager();

template <class T>
class cAutoRef {  // guess
public:
    cAutoRef() : mPtr(0) {}
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

class cIGZClassObject : public cIGZUnknown {};  // guess

class cTSPersistSystemBase {  // guess
public:
    virtual void Persist00();
};

class cTSPersistSystem : public cIGZUnknown, public cIGZSystemService {  // guess
public:
    cTSPersistSystem();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
#define V(n) virtual void Persist##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53)
    V(54) V(55)
    virtual bool Start();  // guess
    char mData[0x268 - 8];  // guess
};

class cTSSimSystem : public cIGZSystemService {  // guess
public:
    cTSSimSystem();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x170 - 4];  // guess
};

class cTSPersistCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

class cTSSimCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

class cTSCommonCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

bool cTSPersistCOMDirector::OnStart(cIGZCOM* com) {
    cAutoRef<cTSPersistSystem> system(new cTSPersistSystem);
    GetServiceManager()->AddService(system);
    GetServiceManager()->SetService(system);
    system->Start();
    return true;
}

bool cTSSimCOMDirector::OnStart(cIGZCOM* com) {
    cAutoRef<cTSSimSystem> system(new cTSSimSystem);
    GetServiceManager()->AddService(system);
    cAutoRef<cIGZClassObject> object;
    if (COM()->GetClassObject(0x2cf22aa2, 0x2cf22a9b, object.AsPPVoid())) {
        cAutoRef<cIGZSystemService> service;
        object->QueryInterface(0x287fb697, service.AsPPVoid());
        GetServiceManager()->AddService(service);
    }
    return true;
}

bool cTSCommonCOMDirector::OnStart(cIGZCOM* com) {
    cAutoRef<cIGZSystemService> service1;
    if (COM()->GetClassObject(0x4af76d96, 0x287fb697, service1.AsPPVoid())) {
        GetServiceManager()->AddService(service1);
    }
    cAutoRef<cIGZSystemService> service2;
    if (COM()->GetClassObject(0x2a490dda, 0x287fb697, service2.AsPPVoid())) {
        GetServiceManager()->AddService(service2);
    }
    cAutoRef<cIGZSystemService> service3;
    if (COM()->GetClassObject(0x4c8cc5b8, 0x287fb697, service3.AsPPVoid())) {
        GetServiceManager()->AddService(service3);
    }
    cAutoRef<cIGZSystemService> service4;
    if (COM()->GetClassObject(0xcdb467b8, 0x287fb697, service4.AsPPVoid())) {
        GetServiceManager()->AddService(service4);
    }
    return true;
}
