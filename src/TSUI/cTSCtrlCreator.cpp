// cTSCtrlCreator: registers and creates the game's own window controls.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZWinFactory : public cIGZUnknown {};  // guess

class cServiceRef {
public:
    void Release();
    cIGZWinFactory* mPtr;
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
};

class cITSCtrlCreator : public cIGZUnknown {};  // guess

class cIGZCtrlCreator : public cIGZUnknown {  // guess
public:
    virtual uint32 GetCLSID() = 0;
    virtual bool OnRegistered() = 0;
    virtual bool OnRemoved() = 0;
    virtual bool CreateAndSetup(uint32 type, uint32 riid, void** out) = 0;
    virtual void EnumCtrls() = 0;                  // guess
    virtual const char* Debug_Name() = 0;
    virtual const char* Debug_CtrlName(uint32 id) = 0;
};

class cTSCtrlCreator : public cITSCtrlCreator, public cIGZCtrlCreator {
public:
    cTSCtrlCreator();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSCtrlCreator();
    virtual uint32 GetCLSID();
    virtual bool OnRegistered();
    virtual bool OnRemoved();
    virtual bool CreateAndSetup(uint32 type, uint32 riid, void** out);
    virtual const char* Debug_Name();
    virtual const char* Debug_CtrlName(uint32 id);

    void AddCtrl(cIGZWinFactory* factory, uint32 id, uint32 type);      // guess
    bool create_and_setup(uint32 type, uint32 riid, void** out);        // guess

    uint32 mRefCount;                           // guess
    cRZAutoRefCount<cIGZWinFactory> mFactory;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSCtrlCreator::cTSCtrlCreator() {}

cTSCtrlCreator::~cTSCtrlCreator() {}

uint32 cTSCtrlCreator::Release() {
    mRefCount = mRefCount - 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

uint32 cTSCtrlCreator::GetCLSID() {
    return 0x6786ddc5;
}

bool cTSCtrlCreator::OnRegistered() {
    cWinFactoryRef factory;
    cIGZWinFactory* winFactory = factory.mPtr;
    bool result = false;
    if (winFactory) {
        mFactory = winFactory;
        AddCtrl(winFactory, 0x67b4c9e6, 0xf);
        AddCtrl(winFactory, 0x17b4c9e7, 0x10);
        AddCtrl(winFactory, 0x37b4c9e8, 0x15);
        AddCtrl(winFactory, 0x37b4c9e9, 0x16);
        AddCtrl(winFactory, 0x17b4c9eb, 0x14);
        AddCtrl(winFactory, 0x67bb52cb, 2);
        AddCtrl(winFactory, 0x17bb5301, 3);
        AddCtrl(winFactory, 0x27bb52f7, 2);
        AddCtrl(winFactory, 0x67bb52cb, 0x1b);
        AddCtrl(winFactory, 0x77bb5300, 3);
        AddCtrl(winFactory, 0x17bb5301, 0x1c);
        AddCtrl(winFactory, 0x37bb81bc, 9);
        AddCtrl(winFactory, 0x57bba946, 0x13);
        result = true;
    }
    return result;
}

bool cTSCtrlCreator::OnRemoved() {
    mFactory = 0;
    return true;
}

bool cTSCtrlCreator::CreateAndSetup(uint32 type, uint32 riid, void** out) {
    if (create_and_setup(type, riid, out)) return true;
    return false;
}

const char* cTSCtrlCreator::Debug_Name() {
    return "";
}

const char* cTSCtrlCreator::Debug_CtrlName(uint32 id) {
    return "";
}
