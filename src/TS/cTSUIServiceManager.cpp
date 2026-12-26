// cTSUIServiceManager: owns the UI services and ticks them.
#include <algorithm>
#include <list>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();
    virtual void ServiceUnknown04();
    virtual void ServiceUnknown05();
    virtual void ServiceUnknown06();
    virtual void ServiceUnknown07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
    virtual void ServiceUnknown11();
    virtual void ServiceUnknown12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mUnknown08[5];
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual bool AddService(cIGZSystemService* service);     // guess
    virtual bool RemoveService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];
};

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Init();               // guess
    virtual bool Shutdown();           // guess
    virtual bool OnTick(uint32 time);  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSUIServiceManager : public cIGZUnknown {  // guess
public:
    virtual void UIManager03();
    virtual void UIManager04();
    virtual void UIManager05();
    virtual void UIManager06();
    virtual void UIManager07();
    virtual void UIManager08();
    virtual void UIManager09();
    virtual void UIManager10();
    virtual void UIManager11();
    virtual void UIManager12();
    virtual bool AddUIService(cITSUIService* service) = 0;
    virtual bool RemoveUIService(cITSUIService* service) = 0;
};

class cTSUIServiceManager : public cRZSystemService, public cITSUIServiceManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
    virtual bool AddUIService(cITSUIService* service);
    virtual bool RemoveUIService(cITSUIService* service);

    std::list<cRefHolder<cITSUIService> > mServices;  // guess
    char mUnknown2c[0x2c];                            // guess
    cTSMessageRegistration mRegistration;             // guess
};

bool cTSUIServiceManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xebd09b07) return cRZSystemService::QueryInterface(id, out);
    *out = static_cast<cITSUIServiceManager*>(this);
    AddRef();
    return true;
}

bool cTSUIServiceManager::Init() {
    GetServiceManager()->AddService(this);
    mRegistration.Register(this, 0);
    return true;
}

bool cTSUIServiceManager::Shutdown() {
    mRegistration.Unregister(this, 0);
    GetServiceManager()->RemoveService(this);
    return true;
}

bool cTSUIServiceManager::OnTick(uint32 time) {
    for (cITSUIService* service : mServices) {
        service->OnTick(time);
    }
    return true;
}

bool cTSUIServiceManager::AddUIService(cITSUIService* service) {
    if (std::find(mServices.begin(), mServices.end(), service) == mServices.end()) {
        mServices.push_back(service);
        return true;
    }
    return false;
}

bool cTSUIServiceManager::RemoveUIService(cITSUIService* service) {
    std::list<cRefHolder<cITSUIService> >::iterator it = std::find(mServices.begin(), mServices.end(), service);
    if (it != mServices.end()) {
        mServices.erase(it);
        return true;
    }
    return false;
}
