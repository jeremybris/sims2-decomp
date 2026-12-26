// cTSWinProcSellPanel: the control panel used to sell the family's home.
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {};  // guess

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);  // guess
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    char mUnknown04[0x2c - 4];          // guess
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void SendMessage(cTSWantMessage* message, int flags);  // guess
};

cIGZMessageServer* GetMessageServer();

class cITSWinProcUCPSubPanel : public cIGZUnknown {};  // guess

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {
public:
    virtual ~cTSWinProcUCPSubPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

class cITSWinProcSellPanel : public cIGZUnknown {};  // guess

class cTSWinProcSellPanel : public cTSWinProcUCPSubPanel, public cITSWinProcSellPanel {
public:
    cTSWinProcSellPanel();
    virtual ~cTSWinProcSellPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcSellPanel::cTSWinProcSellPanel() {}

cTSWinProcSellPanel::~cTSWinProcSellPanel() {}  // guess

bool cTSWinProcSellPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8c759441) return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSellPanel*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSellPanel::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2 - 1) {
    case 1: {
        cRefHolder<cTSWantMessage> sell(new cTSWantMessage);
        if (sell) {
            sell->SetType(0xcc7ab5ae);
            GetMessageServer()->SendMessage(sell, 0);
        }
        return true;
    }
    }
    return false;
}
