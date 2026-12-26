// cTSWinProcModalSelectionDialog: a pop-up of numbered buttons that runs modally.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParent();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Invalidate();  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual uint32 GetW();  // guess
    virtual uint32 GetH();  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void HideWindow();  // guess
    virtual bool IsShown();  // guess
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
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Refresh();  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void SetState(int state, bool value);  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

struct cRZPoint {  // guess
    int x;         // guess
    int y;         // guess
};

class cITSWinProcModalSelectionDialog : public cIGZUnknown {  // guess
public:
    enum tOrientation {  // guess
        kTopLeft,      // guess
        kTopCenter,    // guess
        kTopRight,     // guess
        kCenterLeft,   // guess
        kCenterRight,  // guess
        kBottomLeft,   // guess
        kBottomCenter, // guess
        kBottomRight   // guess
    };
    virtual bool Initialize(uint32 id, cIGZWin** window) = 0;  // guess
    virtual int Show(uint32 selection, uint32 count, const cRZPoint& position, tOrientation orientation) = 0;  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr03();
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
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
    virtual int DoModal(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* mPtr;  // guess
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

bool LoadWindow(unsigned int id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int manage);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cTSWinProcModalSelectionDialog : public cRZWinProc4, public cITSWinProcModalSelectionDialog {
public:
    cTSWinProcModalSelectionDialog();
    virtual ~cTSWinProcModalSelectionDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void onPosition(const cRZPoint& position, tOrientation orientation);  // guess
    virtual void onRefreshSelection(uint32 selection, uint32 count);             // guess
    virtual void onPostShow();                                                   // guess
    virtual bool Initialize(uint32 id, cIGZWin** window);
    virtual int Show(uint32 selection, uint32 count, const cRZPoint& position, tOrientation orientation);

    cIGZWin* mWindow;  // guess
    bool mShowing;     // guess
};

cTSWinProcModalSelectionDialog::cTSWinProcModalSelectionDialog() {}  // guess

bool cTSWinProcModalSelectionDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xba6a8a5) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcModalSelectionDialog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcModalSelectionDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xa2bf8ad4) return cRZWinProc4::DoWinProcMessage(window, message);
    if (message.mData2 && window->IsShown()) {
        bool* handled = reinterpret_cast<bool*>(message.mData2);
        if (handled) *handled = true;
    }
    return true;
}

bool cTSWinProcModalSelectionDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (window) window->SetFlag(0x20, true);
    return true;
}

bool cTSWinProcModalSelectionDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (mWindow) ReleaseManageExtra(mWindow, message.mData2);
    return false;
}

void cTSWinProcModalSelectionDialog::onPosition(const cRZPoint& position, tOrientation orientation) {
    if (mWindow) {
        int x = position.x;
        int y = position.y;
        uint32 width = mWindow->GetW();
        uint32 height = mWindow->GetH();
        switch (orientation) {
        case kTopCenter:
            x -= width / 2;
            break;
        case kTopRight:
            x -= width;
            break;
        case kCenterLeft:
            y -= height / 2;
            break;
        case kCenterRight:
            x -= width;
            y -= height / 2;
            break;
        case kBottomLeft:
            y -= height;
            break;
        case kBottomCenter:
            x -= width / 2;
            y -= height;
            break;
        case kBottomRight:
            x -= width;
            y -= height;
            break;
        }
        mWindow->Move(x, y);
        mWindow->Invalidate();
    }
}

void cTSWinProcModalSelectionDialog::onRefreshSelection(uint32 selection, uint32 count) {
    if (mWindow) {
        cRZAutoRefCount<cIGZWinButton> button;
        for (uint32 i = 1; i <= count; i++) {
            if (button) {
                cIGZWinButton* old = button;
                button.mPtr = 0;
                old->Release();
            }
            if (mWindow->GetChildAs(i, 0x8810, (void**)&button.mPtr)) {
                button->SetState(1, i == selection);
                button->AsIGZWin()->Refresh();
            }
        }
    }
}

void cTSWinProcModalSelectionDialog::onPostShow() {
    if (mWindow) mWindow->HideWindow();
}

bool cTSWinProcModalSelectionDialog::Initialize(uint32 id, cIGZWin** window) {
    if (window && LoadWindow(id, 0, 0, reinterpret_cast<cIGZUnknown**>(window), 1) && *window) {
        cIGZWin* child = (*window)->GetChild(0);
        if (child) {
            if (child->GetParent()) child->GetParent()->RemoveChild(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
        }
    }
    return false;
}

int cTSWinProcModalSelectionDialog::Show(uint32 selection, uint32 count, const cRZPoint& position,
                                         tOrientation orientation) {
    if (mWindow && !mShowing) {
        mShowing = true;
        onRefreshSelection(selection, count);
        onPosition(position, orientation);
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            int result = winMgr.mPtr->DoModal(mWindow);
            mShowing = false;
            onPostShow();
            return result;
        }
    }
    return 0;
}
