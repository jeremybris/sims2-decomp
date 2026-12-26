// cTSWinProcBuildPanel: the control panel of build mode.
#include <ctype.h>
#include <stdlib.h>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual class cIGZWin* AsIGZWin();  // guess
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
    virtual void Win39();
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
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void GetText(cIGZString& text);                   // guess
    virtual const char* GetTextValue();                       // guess
    virtual void Edit49();
    virtual void SetText(const cIGZString& text, int flags);  // guess
    virtual void SetTextValue(const char* text, int a, int b);  // guess
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void SelectAll();  // guess
    virtual void SetCursorPosition(uint32 position);  // guess
};

class cITSBrushSlider : public cIGZUnknown {  // guess
public:
    virtual void Slider03();
    virtual void Slider04();
    virtual void Slider05();
    virtual void SetValue(int value, int notify);  // guess
    virtual void Slider07();
    virtual int GetValue();  // guess
};

bool DefaultTextFilter(const cRZString& text);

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
    virtual ~cTSWinProcUCPSubPanel() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mPanel;       // guess
};

class cITSWinProcBuildPanel : public cIGZUnknown {};  // guess

class cTSWinProcBuildPanel : public cTSWinProcUCPSubPanel,
                             public cITSWinProcBuildPanel,
                             public cIGZMessageTarget2 {
public:
    cTSWinProcBuildPanel();
    virtual ~cTSWinProcBuildPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Configure();
    virtual void RefreshPanel();

    void SelectPanel(uint32 panel, bool show, bool force);                    // guess
    void ResizeToFitCatalog();                                                // guess
    void ShowCollectionItems();                                               // guess
    void SetCollectionsSort();                                                // guess
    void SelectLandscapingBrushSize();                                        // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);         // guess
    bool onBtnToggledID(cIGZWin* window, const cGZMessage& message);         // guess
    bool OnCatalogItemSelected(cIGZWin* window, const cGZMessage& message);  // guess

    uint32 mUnknown1c;                           // guess
    cManageRegistration mRegistration;             // 0x20  guess
    uint32 mUnknown28[5];                          // guess
    cRZAutoRefCount<cITSPanelView> mView;          // 0x3c  guess
    cRZAutoRefCount<cITSPanelTool> mTool;          // 0x40  guess
    uint32 mUnknown44[7];                          // guess
    cRZAutoRefCount<cITSBrushSlider> mBrush;       // 0x60  guess
    cRZAutoRefCount<cIGZWinTextEdit> mBrushEdit;   // 0x64  guess
    uint32 mSettings[16];                          // 0x68  guess
    bool mbLocked;                                 // 0xa8  guess
    uint32 mUnknownAc;                             // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcBuildPanel::cTSWinProcBuildPanel() {}

cTSWinProcBuildPanel::~cTSWinProcBuildPanel() {}  // guess

bool cTSWinProcBuildPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0x17d98e40:
        *out = static_cast<cITSWinProcBuildPanel*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcBuildPanel::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x4b42dcc7: {
        mBrush->SetValue(message.mData3, 0);
        cRZString value;
        value.Sprintf("%i", mBrush->GetValue() + 0xf);
        mBrushEdit->SetTextValue(value.ToChar(), 0, 0);
        break;
    }
    case 0x4b42dcc8:
        SelectLandscapingBrushSize();
        break;
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            cRZString text(mBrushEdit->AsIGZWin()->GetCaption());
            mBrushEdit->SelectAll();
            text.Trim();
            if (DefaultTextFilter(text)) {
                if (atoi(mBrushEdit->GetTextValue()) > 0x4b) {
                    cRZString value;
                    value.Sprintf("%i", 0x4b);
                    mBrushEdit->SetText(value, 0);
                } else if (atoi(mBrushEdit->GetTextValue()) < 0xf) {
                    cRZString value;
                    value.Sprintf("%i", 0xf);
                    mBrushEdit->SetText(value, 0);
                }
                mBrush->SetValue(atoi(mBrushEdit->GetTextValue()) - 0xf, 0);
                SelectLandscapingBrushSize();
            }
        }
        break;
    case 0x9b1552d8: {
        cRZString text;
        mBrushEdit->GetText(text);
        text.Trim();
        cRZString empty("");
        int length = text.Strlen();
        for (int i = 0; i < length; i++) {
            char c = text[i];
            if (c < 0 || !isdigit(c)) {
                text.Erase(i, 1);
                length = text.Strlen();
            }
        }
        mBrushEdit->SetText(text, 0);
        mBrushEdit->SetCursorPosition(text.Strlen());
        break;
    }
    }
    return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
}

bool cTSWinProcBuildPanel::onDetach(cIGZWin* window, const cGZMessage& message) {
    cITSSettings* settings = GetSimulatorMode()->GetSettings();
    if (settings) {
        settings->SetValue(0x8db06c6a, mSettings[0]);
        settings->SetValue(0x8db06c6b, mSettings[1]);
        settings->SetValue(0x8db06c6c, mSettings[2]);
        settings->SetValue(0x8db06c6d, mSettings[4]);
        settings->SetValue(0x8db06c6e, mSettings[5]);
        settings->SetValue(0x8db06c6f, mSettings[6]);
        settings->SetValue(0x8db06c61, mSettings[7]);
        settings->SetValue(0x8db06c62, mSettings[8]);
        settings->SetValue(0x8db06c63, mSettings[9]);
        settings->SetValue(0x8db06c64, mSettings[10]);
        settings->SetValue(0x8db06c65, mSettings[11]);
        settings->SetValue(0x8db06c66, mSettings[12]);
        settings->SetValue(0x8db06c67, mSettings[13]);
        settings->SetValue(0x8db06c68, mSettings[14]);
        settings->SetValue(0x8db06c69, mSettings[3]);
    }
    mRegistration.Detach(static_cast<cIGZMessageTarget2*>(this), 0);
    mView = 0;
    mTool = 0;
    mBrush = 0;
    return cTSWinProcUCPSubPanel::onDetach(window, message);
}

bool cTSWinProcBuildPanel::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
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
        return OnCatalogItemSelected(window, message);
    }
}

// Not matching yet
void cTSWinProcBuildPanel::Configure() {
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
}

void cTSWinProcBuildPanel::RefreshPanel() {
    SelectPanel(mSettings[0], true, false);
    ResizeToFitCatalog();
    if (GetWindow()) {
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode) {
            SetButtonEnabled(GetWindow(), 0xa3, mode->CanUndo());
            SetButtonEnabled(GetWindow(), 0xaf, mode->CanRedo());
        }
    }
}

cTSWinProcUCPSubPanel::~cTSWinProcUCPSubPanel() throw() {}  // guess
