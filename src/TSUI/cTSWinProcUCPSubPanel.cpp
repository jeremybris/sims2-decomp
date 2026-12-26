// cTSWinProcUCPSubPanel: the base of the control panel's sub-panels.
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
    virtual void Invalidate();  // guess
    virtual void Win06();
    virtual void Win07();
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
    virtual void Win19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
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
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual void SetVisible(bool visible);                  // guess
    virtual bool IsShown();                                 // guess
    virtual void OnVisibilityChanged(bool visible);         // guess
    virtual void SetExpanded(bool expanded);                // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {
public:
    virtual ~cTSWinProcUCPSubPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);
    virtual bool IsShown();

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

cTSWinProcUCPSubPanel::~cTSWinProcUCPSubPanel() {}  // guess

bool cTSWinProcUCPSubPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcbb39432) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcUCPSubPanel*>(this);
    AddRef();
    return true;
}

bool cTSWinProcUCPSubPanel::Init(cIGZWin* window, cGZMessage& message) {
    if (cRZWinProc4::Init(window, message)) {
        mWindow = window;
        return true;
    }
    return false;
}

bool cTSWinProcUCPSubPanel::Shutdown(cIGZWin* window, cGZMessage& message) {
    mTarget = 0;
    mWindow = 0;
    return cRZWinProc4::Shutdown(window, message);
}

void cTSWinProcUCPSubPanel::SetVisible(bool visible) {
    if (mWindow) {
        if (visible) {
            mWindow->ShowWindow(1);
        } else {
            mWindow->HideWindow();
        }
    }
    if (visible) RefreshPanel();
    OnVisibilityChanged(visible);
}

bool cTSWinProcUCPSubPanel::IsShown() {
    return mWindow ? mWindow->IsVisible() : false;
}
