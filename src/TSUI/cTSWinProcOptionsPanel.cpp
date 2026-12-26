// cTSWinProcOptionsPanel: the options sub-panel of the control panel.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasValue();  // guess
    virtual int GetData1();   // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];                                         // guess
};

class cTSWantMessage : public cIGZUnknown {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();  // guess
    virtual void Want04();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();  // guess
    virtual void Want07();  // guess
    virtual void Want08();  // guess
    virtual void Want09();  // guess
    virtual void Want10();  // guess
    virtual void SetValue(bool value);  // guess
    virtual void Want12();  // guess
    virtual void Want13();  // guess
    virtual void Want14();  // guess
    virtual void Want15();  // guess
    virtual void SetData(long data);  // guess
    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();  // guess
    virtual void Server01();  // guess
    virtual void Server02();  // guess
    virtual void Server03();  // guess
    virtual void Post(cTSWantMessage* message, void* target);              // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};

cTSMessageServer* GetMessageServer();

// Holds one reference for as long as it lives.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Invalidate();  // guess
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();  // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cITSSimulatorListener {  // guess
public:
    virtual void Listener00();  // guess
    virtual void Listener01();  // guess
    virtual void Listener02();  // guess
    virtual void Listener03();  // guess
    virtual void Notify(uint32 id, uint32 value);  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual cITSSimulatorListener* GetListener();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSNeighborhood {  // guess
public:
#define SLOT(n) virtual void Hood##n();
    SLOT(00) SLOT(01) SLOT(02) SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07) SLOT(08) SLOT(09)
    SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19)
    SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24)
#undef SLOT
    virtual bool IsChanged();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
#define SLOT(n) virtual void System##n();
    SLOT(00) SLOT(01) SLOT(02) SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07) SLOT(08) SLOT(09)
    SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19)
    SLOT(20) SLOT(21) SLOT(22)
#undef SLOT
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSGlobals {  // guess
public:
#define SLOT(n) virtual void Global##n();
    SLOT(00) SLOT(01) SLOT(02) SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07) SLOT(08) SLOT(09)
    SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19)
    SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24)
#undef SLOT
    virtual bool IsActive();  // guess
};
cITSGlobals* GetTSGlobals();

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SetVisible(bool visible);  // guess
};

class cITSWinProcOptionsPanel : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanel : public cTSWinProcUCPSubPanel,
                               public cITSWinProcOptionsPanel,
                               public cIGZMessageTarget2 {
public:
    cTSWinProcOptionsPanel();
    virtual ~cTSWinProcOptionsPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void RefreshPanel();
    virtual void SetVisible(bool visible);
    virtual bool DoMessage(cIGZMessage2* message);

    void SelectSubPanel(uint32 id);            // guess
    void EnableTransitionButtons(bool enable);  // guess

    uint32 mCurrentPanel;                        // guess
    uint32 mUnknown20[2];                        // guess
    cRZAutoRefCount<cITSWinProcOptionsSubPanel> mSubPanel;  // guess
    uint32 mUnknown2C[5];                        // guess
    cTSMessageRegistration mRegistration;        // guess
};

cTSWinProcOptionsPanel::cTSWinProcOptionsPanel() {}  // guess

cTSWinProcOptionsPanel::~cTSWinProcOptionsPanel() {}  // guess

bool cTSWinProcOptionsPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x27d98e37) return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanel*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanel::Shutdown(cIGZWin* window, cGZMessage& message) {
    cITSSimulatorListener* listener = GetSimulatorMode()->GetListener();
    if (listener) listener->Notify(0x2daf79f6, mCurrentPanel);
    mRegistration.Unregister(this, 0);
    mSubPanel = 0;
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

void cTSWinProcOptionsPanel::RefreshPanel() {
    SelectSubPanel(mCurrentPanel);
    cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetNeighborhood();
    EnableTransitionButtons(true);
    if (GetWin()) {
        cIGZWin* button = GetWin()->GetChildByID(0xa230);
        if (button) button->SetFlag(2, neighborhood->IsChanged());
    }
}

void cTSWinProcOptionsPanel::SetVisible(bool visible) {
    if (!visible && mSubPanel) mSubPanel->SetVisible(false);
    cTSWinProcUCPSubPanel::SetVisible(visible);
}

bool cTSWinProcOptionsPanel::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    bool result = false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return result;
    switch (standard->GetType()) {
    case 0xdab45a0: {
        uint32 panel = mCurrentPanel;
        if (panel) {
            SelectSubPanel(0);
            SelectSubPanel(panel);
        }
    }
        break;
    case 0xcd91ece9: {
        cRefLocal<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xee10baae);
        GetMessageServer()->Post(want, 0);
    }
        break;
    case 0xed9217de: {
        cRefLocal<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xee10baae);
        GetMessageServer()->Post(want, 0);
        cIGZWin* button = GetWin()->GetChildByID(0xa230);
        if (button) button->SetFlag(2, false);
    }
        break;
    case 0xee10baae: {
        EnableTransitionButtons(true);
        cIGZWin* button = GetWin()->GetChildByID(0xa230);
        if (button) button->SetFlag(2, GetTSGlobals()->IsActive());
    }
        break;
    }
    result = true;
    return result;
}
