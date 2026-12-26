// cTSWinProcTutorialProgressDialog: the dialog that shows tutorial progress.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetModalState(int state);  // guess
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
    virtual cIGZWin* FindChild(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual const cRZRect& GetBounds();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetWidth(int width);  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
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
    virtual void Invalidate();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(const cWinPtr& other) {
        if (this != &other) *this = other.mPtr;
        return *this;
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cTSWinProcTutorialProgressDialog : public cRZWinProc4 {
public:
    cTSWinProcTutorialProgressDialog();
    virtual ~cTSWinProcTutorialProgressDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);   // guess
    virtual void Init();                                                  // guess
    virtual bool Shutdown();                                              // guess
    virtual void Show();                                                  // guess
    virtual bool Hide();                                                  // guess
    virtual void SetProgressDisplayVisibility(bool visible);              // guess

    uint32 mUnknown08;                         // guess
    cRZAutoRefCount<cIGZWin> mWindow;          // guess
    cRZAutoRefCount<cIGZWin> mDisplay;         // guess
    uint32 mUnknown14[8];                      // guess
};

// Not matching yet
cTSWinProcTutorialProgressDialog::cTSWinProcTutorialProgressDialog() {}  // guess

bool cTSWinProcTutorialProgressDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x4b42dcc7) {
        cIGZWin* bar = mWindow->FindChild(0xa900000a);
        if (bar) {
            bar->Move(0, -(int)message.mData3);
            bar->Invalidate();
        }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcTutorialProgressDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    return false;
}

bool cTSWinProcTutorialProgressDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6) {
        if (message.mData2 == 0xa9000005 || message.mData2 == 0xa9000006) {
            if (mWindow->GetFlag(0x1000)) ReleaseManageExtra(mWindow, message.mData2);
        }
        return true;
    }
    return false;
}

bool cTSWinProcTutorialProgressDialog::Shutdown() {
    Hide();
    return true;
}

// Not matching yet
bool cTSWinProcTutorialProgressDialog::Hide() {
    if (mWindow) {
        cRZAutoRefCount<cIGZWin>& window = mWindow;
        cWinPtr<cITSWantDialog> dialog;
        window->HideWindow();
        if (window->QueryInterface(0x5386d516, dialog.AsPPVoid())) dialog->Attach(0);
        window = 0;
    }
    mDisplay = 0;
    return true;
}

void cTSWinProcTutorialProgressDialog::SetProgressDisplayVisibility(bool visible) {
    if (mWindow) {
        if (visible)
            mWindow->ShowWindow(1);
        else
            mWindow->HideWindow();
    }
}
