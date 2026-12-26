// cTSWinProcDatingScoreMeter: the date score meter shown during a date.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual cIGZUnknown* GetRoot();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, const cGZMessage& message);      // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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
    uint32 mRefCount;
};

class cITSNeighbor {  // guess
public:
    virtual void Neighbor00();
    virtual void Neighbor01();
    virtual void Neighbor02();
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual void Neighbor08();
    virtual void Neighbor09();
    virtual void Neighbor10();
    virtual void Neighbor11();
    virtual void Neighbor12();
    virtual void Neighbor13();
    virtual void Neighbor14();
    virtual void Neighbor15();
    virtual void Neighbor16();
    virtual void Neighbor17();
    virtual void Neighbor18();
    virtual void Neighbor19();
    virtual void Neighbor20();
    virtual void Neighbor21();
    virtual void Neighbor22();
    virtual void Neighbor23();
    virtual void Neighbor24();
    virtual void Neighbor25();
    virtual void Neighbor26();
    virtual void Neighbor27();
    virtual void Neighbor28();
    virtual void Neighbor29();
    virtual void Neighbor30();
    virtual void Neighbor31();
    virtual void Neighbor32();
    virtual void Neighbor33();
    virtual void Neighbor34();
    virtual void SetDateScore(uint16 id, int value);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual cITSNeighbor* GetNeighborManager();  // guess
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual void System26();
    virtual void System27();
    virtual void System28();
    virtual void System29();
    virtual void System30();
    virtual bool IsNeighborhoodLoaded();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();
bool IsFeatureEnabled(int feature);  // guess

class cITSFlashEffect : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();  // guess
};

class cITSMeterPanel {  // guess
public:
    virtual void Panel00();
    virtual void Panel01();
    virtual void Panel02();
    virtual void Panel03();
    virtual void Panel04();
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
    virtual void Panel15();
    virtual void Panel16();
    virtual void Panel17();
    virtual void Panel18();
    virtual void Panel19();
    virtual void Panel20();
    virtual void Panel21();
    virtual void Panel22();
    virtual void Panel23();
    virtual void Panel24();
    virtual void Panel25();
    virtual void Panel26();
    virtual void Panel27();
    virtual void Panel28();
    virtual void Panel29();
    virtual void Panel30();
    virtual void Panel31();
    virtual void Panel32();
    virtual void Panel33();
    virtual void Panel34();
    virtual void Panel35();
    virtual void Panel36();
    virtual void Panel37();
    virtual void Panel38();
    virtual void Panel39();
    virtual void Panel40();
    virtual void Panel41();
    virtual void Panel42();
    virtual void Panel43();
    virtual void Panel44();
    virtual void Panel45();
    virtual void Panel46();
    virtual void Panel47();
    virtual void Panel48();
    virtual void Panel49();
    virtual void Panel50();
    virtual void Panel51();
    virtual void Panel52();
    virtual void Panel53();
    virtual void Panel54();
    virtual void Panel55();
    virtual void Panel56();
    virtual void Panel57();
    virtual void Panel58();
    virtual void Panel59();
    virtual void Panel60();
    virtual void Panel61();
    virtual void Panel62();
    virtual void Panel63();
    virtual void Panel64();
    virtual void Panel65();
    virtual void Panel66();
    virtual void Panel67();
    virtual void Panel68();
    virtual void Panel69();
    virtual void Panel70();
    virtual void Panel71();
    virtual void Panel72();
    virtual void Panel73();
    virtual void Panel74();
    virtual void Panel75();
    virtual void Panel76();
    virtual void Panel77();
    virtual void Panel78();
    virtual void Panel79();
    virtual void Panel80();
    virtual void Panel81();
    virtual void Panel82();
    virtual void Panel83();
    virtual void Panel84();
    virtual void Panel85();
    virtual bool IsShowing();  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual int GetUIParent();  // guess
    virtual void Sim14();
    virtual cIGZWin* GetPanel(uint32 id);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
};
cIGZMessageSink* GetGZMessageSink();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual long GetData1();  // guess
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual long GetData3();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];
};

class cITSWinProcDatingScoreMeter : public cIGZUnknown {  // guess
public:
    enum tMeterMode {  // guess
        kMeterModeDate,
        kMeterModeOuting
    };
    virtual void Meter03();
    virtual void Meter04();
    virtual bool Initialize(tMeterMode mode) = 0;  // guess
    virtual void Position() = 0;                   // guess
    virtual void Meter07();
    virtual void Meter08();
    virtual void SetUCPVisible(bool visible) = 0;       // guess
    virtual void SetActive(bool active, bool force) = 0;  // guess
};

class cTSWinProcDatingScoreMeter : public cRZWinProc4,
                                   public cITSWinProcDatingScoreMeter,
                                   public cIGZMessageTarget2 {
public:
    cTSWinProcDatingScoreMeter();
    virtual ~cTSWinProcDatingScoreMeter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool onBtnClickedID(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool Initialize(tMeterMode mode);
    virtual void Position();
    virtual void SetUCPVisible(bool visible);
    virtual void SetActive(bool active, bool force);
    virtual bool DoMessage(cIGZMessage2* message);

    void UpdateWFPanel();                                        // guess
    void UpdateFlashing();                                       // guess
    void UpdateBackgrounds();                                    // guess
    void UpdateDisplayedSim(long id, short a, short b, bool c);  // guess
    void ShowWantsAndFearsPanel(bool a, bool b, bool c);         // guess

    int mOffsetX;                                // guess
    int mOffsetY;                                // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cRZAutoRefCount<cIGZUnknown> mControl1c;     // guess
    cRZAutoRefCount<cITSFlashEffect> mFlashOn;   // guess
    cRZAutoRefCount<cITSFlashEffect> mFlashOff;  // guess
    cRZAutoRefCount<cIGZUnknown> mIcons[7];      // guess
    cRZAutoRefCount<cIGZUnknown> mLabels[7];     // guess
    cRZAutoRefCount<cIGZUnknown> mBars[4];       // guess
    cRZAutoRefCount<cIGZUnknown> mButtons[3];    // guess
    cRZAutoRefCount<cIGZUnknown> mControl7c;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl80;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl84;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl88;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl8c;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl90;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl94;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl98;     // guess
    cRZAutoRefCount<cIGZUnknown> mControl9c;     // guess
    cRZAutoRefCount<cIGZUnknown> mControlA0;     // guess
    bool mbFlag;                                 // guess
    tMeterMode mMode;                            // guess
    uint32 mUnknownAc[2];                        // guess
    bool mbActive;                               // guess
    bool mbDating;                               // guess
    bool mbUCPVisible;                           // guess
    uint32 mUnknownB8;                           // guess
    long mSimID;                                 // guess
    short mNeighborID;                           // guess
    short mOtherID;                              // guess
    uint32 mUnknownC4[3];                        // guess
    bool mbFlashing;                             // guess
    uint32 mWindowID;                            // guess
    bool mbPanelShown;                           // guess
    bool mbPanelWasShown;                        // guess
    cUIDragHelper mDragHelper;                   // guess
    cTerrainMessageRegistration mRegistration;   // guess
};

cTSWinProcDatingScoreMeter::cTSWinProcDatingScoreMeter() {}  // guess

bool cTSWinProcDatingScoreMeter::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xaf85e20f:
        *out = static_cast<cITSWinProcDatingScoreMeter*>(this);
        AddRef();
        return true;
    case 0x22e85d8e:
        *out = static_cast<cRZWinProc4*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSWinProcDatingScoreMeter*>(this));
        AddRef();
        return true;
    }
    return false;
}

bool cTSWinProcDatingScoreMeter::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.m0) {
    case 0x2d1bd953:
    case 0xfabce39a:
        UpdateWFPanel();
        break;
    case 0x8fce6d74:
        if (mNeighborID && message.type == mNeighborID) ShowWantsAndFearsPanel(mbPanelShown, true, true);
        break;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcDatingScoreMeter::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDragHelper.Detach(0, window);
    mRegistration.RemoveAll(this, 0);
    mWindow = 0;
    mbActive = false;
    mControl1c = 0;
    mFlashOn = 0;
    mFlashOff = 0;
    mButtons[0] = 0;
    mButtons[1] = 0;
    mButtons[2] = 0;
    mBars[0] = 0;
    mBars[1] = 0;
    mBars[2] = 0;
    mBars[3] = 0;
    mControl7c = 0;
    mControl80 = 0;
    for (int i = 0; i < 7; i++) {
        mIcons[i] = 0;
        mLabels[i] = 0;
    }
    mControl8c = 0;
    mControl84 = 0;
    mControl88 = 0;
    mControl90 = 0;
    mControl94 = 0;
    mControl98 = 0;
    mControl9c = 0;
    mbFlag = false;
    mControlA0 = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcDatingScoreMeter::onTick(cIGZWin* window) {
    if (mWindow && mbActive && mbFlashing) {
        UpdateFlashing();
    } else {
        if (mFlashOn) mFlashOn->GetWindow()->SetVisible(true);
        if (mFlashOff) mFlashOff->GetWindow()->HideWindow();
    }
    if (mWindow && mbActive && mControl88) UpdateBackgrounds();
    return true;
}

bool cTSWinProcDatingScoreMeter::onBtnClickedID(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0xd001:
    case 0xd002:
    case 0xd003:
    case 0xd004:
    case 0xd005:
    case 0xd006:
    case 0xd007:
        if (IsFeatureEnabled(0x11) && GetNeighborhoodSystem()->IsNeighborhoodLoaded()) {
            if (GetNeighborhoodSystem() && mNeighborID) {
                cITSNeighbor* neighbor = GetNeighborhoodSystem()->GetNeighborManager();
                if (neighbor) neighbor->SetDateScore(mNeighborID, 0);
            }
        } else {
            ShowWantsAndFearsPanel(!mbPanelShown, false, true);
            mbPanelWasShown = mbPanelShown;
        }
        return true;
    }
    return false;
}

bool cTSWinProcDatingScoreMeter::Initialize(tMeterMode mode) {
    mMode = mode;
    if (GetSimulatorMode() && GetSimulatorMode()->GetUIParent()) {
        mWindowID = mMode ? 0xcafe0070 : 0xcafe0065;
        return LoadWindow(mWindowID, GetSimulatorMode()->GetUIParent(), static_cast<cRZWinProc4*>(this), 0, 1);
    }
    return false;
}

void cTSWinProcDatingScoreMeter::Position() {
    cIGZWin* main = GetGZMessageSink()->GetMainWindow();
    if (main && mWindow) {
        int x = main->GetWidth() - mOffsetX;
        int y = mOffsetY;
        cIGZWin* panel = GetSimulatorMode()->GetPanel(0x30899910);
        if (panel && panel->IsVisible()) y += panel->GetBottom();
        if (x != mWindow->GetInset() || y != mWindow->GetTop()) mWindow->Move(x, y);
    }
}

void cTSWinProcDatingScoreMeter::SetUCPVisible(bool visible) {
    mbUCPVisible = visible;
    SetActive(mbActive, true);
}

void cTSWinProcDatingScoreMeter::SetActive(bool active, bool force) {
    if (mbActive != active || force) {
        mbActive = active;
        if (mWindow) {
            if (active && mbDating && mbUCPVisible)
                mWindow->SetVisible(true);
            else
                mWindow->HideWindow();
        }
    }
}

bool cTSWinProcDatingScoreMeter::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
            switch (standard->GetType()) {
            case 0xc7:
                if (standard->GetData1() == 0x6c27daef) {
                    long id = standard->GetData3();
                    if (id == mSimID) {
                        UpdateDisplayedSim(mSimID, mNeighborID, mOtherID, true);
                        return true;
                    }
                }
                break;
            case 0x8c:
                mbDating = false;
                SetActive(mbActive, true);
                return true;
            case 0x8b:
                mbDating = true;
                SetActive(mbActive, true);
                return true;
            }
        }
    }
    return false;
}
