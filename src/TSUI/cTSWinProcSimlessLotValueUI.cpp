// cTSWinProcSimlessLotValueUI: the lot value display shown on a lot without sims.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;  // guess
    uint32 data;  // guess
    uint32 data2;  // guess
};

class cIGZWin;

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
    virtual void Mgr03();
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void EndModal(uint32 type, cIGZWin* window, int result);  // guess
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual void DoModal(cIGZWin* window);  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual cIGZWinMgr* GetWindowManager();  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual int GetLeft();  // guess
    virtual int GetTop();   // guess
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
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();              // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSSimulatorMode {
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
};
cTSSimulatorMode* GetSimulatorMode();

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual void* GetMainWindow();  // guess
};
cIGZMessageSink* GetGZMessageSink();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cITSWinProcSimlessLotValueUI : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool Initialize() = 0;              // guess
    virtual void Position() = 0;                // guess
    virtual void ShowWindow() = 0;              // guess
    virtual void HideWindow() = 0;              // guess
    virtual void SetUCPVisible(bool visible) = 0;  // guess
    virtual void SetInBuyMode(bool value) = 0;     // guess
    virtual void SetInBuildMode(bool value) = 0;   // guess
};

class cTSWinProcSimlessLotValueUI : public cRZWinProc4,
                                    public cITSWinProcSimlessLotValueUI,
                                    public cIGZMessageTarget2 {
public:
    cTSWinProcSimlessLotValueUI();
    virtual ~cTSWinProcSimlessLotValueUI();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onBtnClicked(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool Initialize();
    virtual void Position();
    virtual void ShowWindow();
    virtual void HideWindow();
    virtual void SetUCPVisible(bool visible);
    virtual void SetInBuyMode(bool value);
    virtual void SetInBuildMode(bool value);
    virtual bool DoMessage(cIGZMessage2* message);

    void UpdateDialogWindow();  // guess
    void CancelDialogWindow();  // guess

    int mX;                            // guess
    int mY;                            // guess
    cWinPtr<cIGZWin> mWindow;          // guess
    cWinPtr<cIGZWin> mDialog;          // guess
    bool mbDialogShown;                // guess
    bool mbInBuyMode;                  // guess
    bool mbInBuildMode;                // guess
    bool mbUCPVisible;                 // guess
    uint32 mUnknown24;                 // guess
    cTerrainMessageRegistration mRegistration;  // guess
};

cTSWinProcSimlessLotValueUI::cTSWinProcSimlessLotValueUI() {}  // guess

bool cTSWinProcSimlessLotValueUI::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x22e85d8e:
        *out = static_cast<cRZWinProc4*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSWinProcSimlessLotValueUI*>(this));
        AddRef();
        return true;
    case 0x1085eee2:
        *out = static_cast<cITSWinProcSimlessLotValueUI*>(this);
        AddRef();
        return true;
    }
    return false;
}

bool cTSWinProcSimlessLotValueUI::Init(void* a, void* b) {
    mRegistration.Attach(this, 0);
    mWindow = static_cast<cIGZWin*>(a);
    if (mWindow) {
        mWindow->HideWindow();
        mX = 0;
        mY = 0x28;
        mWindow->GetChildAs(0xdcba, 0x22ba0121, (void**)mDialog.AsPPObj());
        Position();
        return true;
    }
    return false;
}

bool cTSWinProcSimlessLotValueUI::Shutdown(void* a, void* b) {
    mRegistration.RemoveAll(this, 0);
    mWindow = 0;
    mDialog = 0;
    mbDialogShown = false;
    return cRZWinProc4::Shutdown(a, b);
}

bool cTSWinProcSimlessLotValueUI::onBtnClicked(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0xa:
        if (mWindow && mDialog) {
            if (!mbDialogShown) {
                mbDialogShown = true;
                UpdateDialogWindow();
                mDialog->SetVisible(true);
                mWindow->GetWindowManager()->DoModal(mWindow);
                mDialog->HideWindow();
                mbDialogShown = false;
            } else {
                CancelDialogWindow();
            }
        }
        return true;
    case 0xacb50200:
        CancelDialogWindow();
        return true;
    }
    return false;
}

bool cTSWinProcSimlessLotValueUI::Initialize() {
    if (GetSimulatorMode() && GetSimulatorMode()->GetUIParent())
        return LoadWindow(0xabba7500, GetSimulatorMode()->GetUIParent(), static_cast<cRZWinProc4*>(this), 0, 1);
    return false;
}

void cTSWinProcSimlessLotValueUI::Position() {
    if (GetGZMessageSink()->GetMainWindow() && mWindow) {
        int x = mX;
        int y = mY;
        if (x != mWindow->GetLeft() || y != mWindow->GetTop()) mWindow->Move(x, y);
    }
}

void cTSWinProcSimlessLotValueUI::ShowWindow() {
    if (mWindow) {
        Position();
        mWindow->SetVisible(true);
        if (mDialog) {
            mDialog->HideWindow();
            mbDialogShown = false;
        }
    }
}

void cTSWinProcSimlessLotValueUI::HideWindow() {
    if (mWindow) {
        mWindow->HideWindow();
        if (mDialog) {
            mDialog->HideWindow();
            mbDialogShown = false;
        }
    }
}

void cTSWinProcSimlessLotValueUI::SetUCPVisible(bool visible) {
    if (mbUCPVisible != visible) {
        mbUCPVisible = visible;
        if ((mbInBuyMode || mbInBuildMode) && mbUCPVisible)
            ShowWindow();
        else
            HideWindow();
    }
}

void cTSWinProcSimlessLotValueUI::SetInBuyMode(bool value) {
    if (value != mbInBuyMode) {
        mbInBuyMode = value;
        if ((mbInBuyMode || mbInBuildMode) && mbUCPVisible)
            ShowWindow();
        else
            HideWindow();
    }
}

void cTSWinProcSimlessLotValueUI::SetInBuildMode(bool value) {
    if (value != mbInBuildMode) {
        mbInBuildMode = value;
        if ((mbInBuyMode || mbInBuildMode) && mbUCPVisible)
            ShowWindow();
        else
            HideWindow();
    }
}
