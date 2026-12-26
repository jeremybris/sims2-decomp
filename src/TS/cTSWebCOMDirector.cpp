// cTSWebCOMDirector: registers the web service of its library at start-up.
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

class cTSWebCOMDirector : public cRZCOMDllDirector {
public:
    virtual bool OnStart(cIGZCOM* com);
};

bool cTSWebCOMDirector::OnStart(cIGZCOM* com) {
    cAutoRef<cIGZSystemService> service;
    COM()->GetClassObject(0x8bfc2f5c, 0x287fb697, service.AsPPVoid());
    GetServiceManager()->AddService(service);
    return true;
}
