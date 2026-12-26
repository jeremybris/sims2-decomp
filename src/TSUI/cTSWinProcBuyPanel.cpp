// cTSWinProcBuyPanel: the control panel of buy mode.
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {};  // guess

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
    virtual class cITSSettings* GetSettings();  // guess
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual void Mode47();
    virtual void Mode48();
    virtual void Mode49();
    virtual void Mode50();
    virtual void Mode51();
    virtual void Mode52();
    virtual void Mode53();
    virtual void Mode54();
    virtual void Mode55();
    virtual void Mode56();
    virtual void Mode57();
    virtual void Mode58();
    virtual void Mode59();
    virtual void Mode60();
    virtual void Mode61();
    virtual void Mode62();
    virtual void Mode63();
    virtual void Mode64();
    virtual void Mode65();
    virtual void Mode66();
    virtual void Mode67();
    virtual void Mode68();
    virtual void Mode69();
    virtual void Mode70();
    virtual bool CanUndo();  // guess
    virtual void Mode72();
    virtual bool CanRedo();  // guess
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void Settings03();
    virtual void SetFlag(uint32 key, uint32 value);   // guess
    virtual void SetValue(uint32 key, uint32 value);  // guess
};

class cITSLot {  // guess
public:
    virtual void Lot00();
    virtual void Lot01();
    virtual void Lot02();
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual void Lot10();
    virtual void Lot11();
    virtual void Lot12();
    virtual void Lot13();
    virtual void Lot14();
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual bool IsLocked();  // guess
    virtual void Lot19();
    virtual void Lot20();
    virtual bool IsRestricted();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual cITSLot* GetLot();  // guess
};

class cITSPanelView : public cIGZUnknown {  // guess
public:
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void View12();
    virtual void View13();
    virtual void View14();
    virtual void View15();
    virtual void View16();
    virtual void View17();
    virtual void View18();
    virtual void View19();
    virtual void View20();
    virtual void View21();
    virtual void SetLocked(bool locked);  // guess
};

class cITSPanelTool : public cIGZUnknown {  // guess
public:
    virtual void Tool03();
    virtual void Tool04();
    virtual void Tool05();
    virtual void SetMask(uint32 mask);  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(class cIGZMessage2* message);  // guess
};

class cManageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void Detach(cIGZMessageTarget2* target, int flags);
    uint32 mUnknown00[2];  // guess
};

cTSSimulatorMode* GetSimulatorMode();
cITSNeighborhoodSystem* GetNeighborhoodSystem();
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);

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

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Configure();     // guess
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void Panel07();
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWindow();  // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {
public:
    virtual ~cTSWinProcUCPSubPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mPanel;       // guess
};

class cITSWinProcBuyPanel : public cIGZUnknown {};  // guess

class cTSWinProcBuyPanel : public cTSWinProcUCPSubPanel,
                           public cITSWinProcBuyPanel,
                           public cIGZMessageTarget2 {
public:
    cTSWinProcBuyPanel();
    virtual ~cTSWinProcBuyPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Configure();
    virtual void RefreshPanel();

    void SelectPanel(uint32 panel, bool show, bool force);                         // guess
    void EnableAvailableSorts();                                                   // guess
    void ResizeToFitCatalog();                                                     // guess
    void SelectTool(uint32 tool, uint32 mode, cIGZUnknown* param);                 // guess
    void ShowCollectionItems();                                                    // guess
    void SetCollectionsSort();                                                     // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);              // guess
    bool onBtnToggledID(cIGZWin* window, const cGZMessage& message);              // guess
    void OnCatalogItemSelected(cIGZWin* window, const cGZMessage& message);       // guess

    uint32 mUnknown1c;                           // guess
    cManageRegistration mRegistration;           // 0x20  guess
    uint32 mUnknown28[6];                        // guess
    cRZAutoRefCount<cITSPanelView> mView;        // 0x40  guess
    cRZAutoRefCount<cITSPanelTool> mTool;        // 0x44  guess
    uint32 mUnknown48[6];                        // guess
    uint32 mSettings[15];                        // 0x60  guess
    bool mbPending;                              // 0x9c  guess
    bool mbLocked;                               // 0x9d  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcBuyPanel::cTSWinProcBuyPanel() {}

cTSWinProcBuyPanel::~cTSWinProcBuyPanel() {}  // guess

bool cTSWinProcBuyPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x37d98e44) return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcBuyPanel*>(this);
    AddRef();
    return true;
}

bool cTSWinProcBuyPanel::onDetach(cIGZWin* window, const cGZMessage& message) {
    cITSSettings* settings = GetSimulatorMode()->GetSettings();
    if (settings) {
        settings->SetValue(0xcdb065ba, mSettings[0]);
        settings->SetValue(0xcdb065bb, mSettings[1]);
        settings->SetValue(0xcdb065bc, mSettings[2]);
        settings->SetValue(0xcdb065bd, mSettings[3]);
        settings->SetValue(0xcdb065be, mSettings[4]);
        settings->SetValue(0xcdb065bf, mSettings[5]);
        settings->SetValue(0xcdb065b1, mSettings[6]);
        settings->SetValue(0xcdb065b2, mSettings[7]);
        settings->SetValue(0xcdb065b3, mSettings[8]);
        settings->SetValue(0xcdb065b4, mSettings[9]);
        settings->SetValue(0xcdb065b5, mSettings[10]);
        settings->SetValue(0xcdb065b6, mSettings[11]);
        settings->SetValue(0xcdb065b7, mSettings[12]);
        settings->SetValue(0xcdb065b8, mSettings[13]);
        settings->SetFlag(0xcdb065b9, mSettings[14]);
    }
    mView = 0;
    mTool = 0;
    mRegistration.Detach(static_cast<cIGZMessageTarget2*>(this), 0);
    return cTSWinProcUCPSubPanel::onDetach(window, message);
}

bool cTSWinProcBuyPanel::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0xed634ed1:
        SelectTool(0x492def1c, 0, 0);
        return true;
    case 0x8c73179e:
        ShowCollectionItems();
        return true;
    case 0x2cb0dc32:
        SetCollectionsSort();
        return true;
    case 0x287259f7:
        return onBtnToggledID(window, message);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x977cae0:
        OnCatalogItemSelected(window, message);
        return true;
    }
}

// Not matching yet
void cTSWinProcBuyPanel::Configure() {
    mbLocked = false;
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSLot* lot = system->GetLot();
        if (lot && !lot->IsLocked() && lot->IsRestricted()) {
            mbLocked = true;
        }
    }
    if (mView) mView->SetLocked(mbLocked);
    if (mTool) {
        if (mbLocked) {
            mTool->SetMask(0x400);
        } else {
            mTool->SetMask(0x100);
        }
    }
    if (mbLocked) {
        mSettings[14] = 0xa000;
        EnableAvailableSorts();
    }
}

void cTSWinProcBuyPanel::RefreshPanel() {
    mbPending = false;
    SelectPanel(mSettings[14], true, false);
    ResizeToFitCatalog();
    if (GetWindow()) {
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode) {
            SetButtonEnabled(GetWindow(), 0xcc607036, mode->CanUndo());
            SetButtonEnabled(GetWindow(), 0xcc6070af, mode->CanRedo());
        }
    }
}
