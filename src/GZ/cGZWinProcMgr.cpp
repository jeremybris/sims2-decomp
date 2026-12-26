// cGZWinProcMgr: creates controls and attaches the registered window procedure to them.
#include <map>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();  // guess
    virtual void Service04();  // guess
    virtual void Service05();  // guess
    virtual void Service06();  // guess
    virtual void Service07();  // guess
    virtual void Service08();  // guess
    virtual bool Shutdown();   // guess
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    virtual uint32 RemoveRef();  // guess
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIGZCtrlFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03(); virtual void Factory04(); virtual void Factory05(); virtual void Factory06();
    virtual void Factory07(); virtual void Factory08(); virtual void Factory09(); virtual void Factory10();
    virtual void Factory11(); virtual void Factory12(); virtual void Factory13(); virtual void Factory14();
    virtual void Factory15(); virtual void Factory16(); virtual void Factory17(); virtual void Factory18();
    virtual void Factory19(); virtual void Factory20(); virtual void Factory21(); virtual void Factory22();
    virtual void Factory23(); virtual void Factory24(); virtual void Factory25();
    virtual bool CreateControl(uint32 id, uint32 flags, void** out);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 id, uint32 interfaceID, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cCtrlFactoryRef {  // guess
public:
    cCtrlFactoryRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager)
            manager->GetService(0xc2c2eb0f, 0x22c2eb1f, reinterpret_cast<void**>(&mPtr));
    }
    ~cCtrlFactoryRef();
    cIGZCtrlFactory* operator->() const { return mPtr; }
    operator cIGZCtrlFactory*() const { return mPtr; }

    cIGZCtrlFactory* mPtr;  // guess
};

template <class T>
class cRZCtrlRef {  // guess
public:
    cRZCtrlRef() : mPtr(0) {}
    ~cRZCtrlRef() {
        if (mPtr)
            mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;  // guess
};

class cIGZWinProcTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03(); virtual void Target04(); virtual void Target05(); virtual void Target06();
    virtual bool SetWinProc(cIGZUnknown* winProc);  // guess
};

class cIGZWinProcMgr : public cIGZUnknown {
public:
    virtual bool RegisterWinProc(uint32 id) = 0;    // guess
    virtual bool UnregisterWinProc(uint32 id) = 0;  // guess
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out) = 0;  // guess
    // adjacent overloads: the vtable order is the reverse of this order
    virtual bool CreateGZWin(cIGZUnknown* winProc, uint32 ctrlID, uint32 interfaceID, void** out) = 0;
    virtual bool CreateGZWin(cIGZUnknown* winProc, uint32 interfaceID, void** out) = 0;
    virtual bool CreateGZWin(uint32 classID, uint32 ctrlID, uint32 interfaceID, void** out) = 0;
    virtual bool CreateGZWin(uint32 classID, uint32 interfaceID, void** out) = 0;
};

class cGZWinProcMgr : public cRZSystemService, public cIGZWinProcMgr {
public:
    cGZWinProcMgr();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool RegisterWinProc(uint32 id);
    virtual bool UnregisterWinProc(uint32 id);
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);
    virtual bool CreateGZWin(cIGZUnknown* winProc, uint32 ctrlID, uint32 interfaceID, void** out);
    virtual bool CreateGZWin(cIGZUnknown* winProc, uint32 interfaceID, void** out);
    virtual bool CreateGZWin(uint32 classID, uint32 ctrlID, uint32 interfaceID, void** out);
    virtual bool CreateGZWin(uint32 classID, uint32 interfaceID, void** out);

    bool create_ctrl(uint32 id, cRZCtrlRef<cIGZUnknown>& ctrl);
    bool set_winproc(cIGZUnknown* ctrl, cIGZUnknown* winProc);

    std::map<uint32, uint32> mWinProcs;  // 0x20  guess
    uint32 mDefaultCtrlID;               // 0x28  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinProcMgr::cGZWinProcMgr() {}

bool cGZWinProcMgr::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x47aa34da)  // guess: cIGZWinProcMgr id
        return cRZSystemService::QueryInterface(id, out);
    *out = static_cast<cIGZWinProcMgr*>(this);
    AddRef();
    return true;
}

bool cGZWinProcMgr::Shutdown() {
    while (!mWinProcs.empty())
        UnregisterWinProc(mWinProcs.begin()->first);
    return true;
}

bool cGZWinProcMgr::GetClassObject(uint32 classID, uint32 interfaceID, void** out) {
    return GetResourceFactory()->GetClassObject(classID, interfaceID, out);
}

bool cGZWinProcMgr::CreateGZWin(uint32 classID, uint32 interfaceID, void** out) {
    cRZCtrlRef<cIGZUnknown> ctrl;
    cRZCtrlRef<cIGZUnknown> winProc;
    create_ctrl(mDefaultCtrlID, ctrl);
    GetClassObject(classID, 1, winProc.AsPPVoid());
    if (!set_winproc(ctrl, winProc))
        return false;
    return ctrl->QueryInterface(interfaceID, out);
}

bool cGZWinProcMgr::CreateGZWin(uint32 classID, uint32 ctrlID, uint32 interfaceID, void** out) {
    cRZCtrlRef<cIGZUnknown> ctrl;
    cRZCtrlRef<cIGZUnknown> winProc;
    create_ctrl(ctrlID, ctrl);
    GetClassObject(classID, 1, winProc.AsPPVoid());
    if (!set_winproc(ctrl, winProc))
        return false;
    return ctrl->QueryInterface(interfaceID, out);
}

bool cGZWinProcMgr::CreateGZWin(cIGZUnknown* winProc, uint32 interfaceID, void** out) {
    cRZCtrlRef<cIGZUnknown> ctrl;
    create_ctrl(mDefaultCtrlID, ctrl);
    if (!set_winproc(ctrl, winProc))
        return false;
    return ctrl->QueryInterface(interfaceID, out);
}

bool cGZWinProcMgr::CreateGZWin(cIGZUnknown* winProc, uint32 ctrlID, uint32 interfaceID, void** out) {
    cRZCtrlRef<cIGZUnknown> ctrl;
    create_ctrl(ctrlID, ctrl);
    if (!set_winproc(ctrl, winProc))
        return false;
    return ctrl->QueryInterface(interfaceID, out);
}
