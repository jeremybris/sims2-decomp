// cTSWinProcWallChooser: the popup that picks how walls are shown.
#include "cRZAutoRefCount.h"

struct cRZRect {  // guess
    bool PtInRect(long x, long y) const;
    long left, top, right, bottom;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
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
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual cIGZWin* GetChildAt(cIGZWin* window);  // guess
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
    virtual cRZRect& GetArea();  // guess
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
    virtual void ScreenToWindow(long& x, long& y);  // guess
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(int value);             // guess
    virtual void BringToFront();                    // guess
    virtual bool IsVisible();                       // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWin* operator->() const { return mPtr; }
    cIGZWin* mPtr;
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
    virtual void Mode14();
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
    virtual int GetWallMode();           // guess
    virtual void SetWallMode(int mode);  // guess
};

cTSSimulatorMode* GetSimulatorMode();
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void ReleaseManageExtra(cIGZUnknown* object, int flags);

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

class cITSWinProcWallChooser : public cIGZUnknown {  // guess
public:
    virtual bool Show() = 0;  // guess
};

class cTSWinProcWallChooser : public cRZWinProc4, public cITSWinProcWallChooser {
public:
    cTSWinProcWallChooser();
    virtual ~cTSWinProcWallChooser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool Show();

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcWallChooser::cTSWinProcWallChooser() {}

cTSWinProcWallChooser::~cTSWinProcWallChooser() {}  // guess

bool cTSWinProcWallChooser::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4cbf3459) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcWallChooser*>(this);
    AddRef();
    return true;
}

bool cTSWinProcWallChooser::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xa2bf8ad4) return cRZWinProc4::DoWinProcMessage(window, message);
    if (message.mData2 && window->IsVisible()) {
        bool* handled = reinterpret_cast<bool*>(message.mData2);
        if (handled) {
            *handled = true;
            if (mWindow) {
                cIGZWin* child = mWindow->GetChildWindowFromID(5);
                if (child) {
                    cRZRect area = child->GetArea();
                    long x = reinterpret_cast<const short*>(&message.mData1)[1];
                    long y = reinterpret_cast<const short*>(&message.mData1)[0];
                    window->ScreenToWindow(x, y);
                    if (!area.PtInRect(x, y)) ReleaseManageExtra(mWindow, 0);
                }
            }
        }
    }
    return true;
}

bool cTSWinProcWallChooser::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->SetFlag(0x20, true);
        mWindow->BringToFront();
        return true;
    }
    return false;
}

bool cTSWinProcWallChooser::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode) {
        switch (message.mData2) {
        case 1:
            mode->SetWallMode(0);
            ReleaseManageExtra(mWindow, 1);
            return true;
        case 2:
            mode->SetWallMode(1);
            ReleaseManageExtra(mWindow, 1);
            return true;
        case 3:
            mode->SetWallMode(2);
            ReleaseManageExtra(mWindow, 1);
            return true;
        case 4:
            mode->SetWallMode(3);
            ReleaseManageExtra(mWindow, 1);
            return true;
        }
    }
    return false;
}

bool cTSWinProcWallChooser::Show() {
    if (mWindow && !mWindow->IsVisible()) {
        cWinMgrRef windows;
        if (windows.mPtr) {
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) {
                SetButtonEnabled(mWindow, 4, mode->GetWallMode() == 3);
                SetButtonEnabled(mWindow, 1, mode->GetWallMode() == 0);
                SetButtonEnabled(mWindow, 3, mode->GetWallMode() == 2);
                SetButtonEnabled(mWindow, 2, mode->GetWallMode() == 1);
            }
            mWindow->SetVisible(1);
            cIGZWin* child = windows->GetChildAt(mWindow);
            mWindow->BringToFront();
            return child != 0;
        }
    }
    return false;
}
