// cTSWinProcBulldozeDialog: the confirmation dialog for bulldozing.
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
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
    virtual cIGZWin* GetParentWin();  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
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
    virtual void Win84();
    virtual void HideWindow();  // guess
};

class cIGZWinCustom : public cIGZUnknown {  // guess
public:
    virtual void Custom03();
    virtual void Custom04();
    virtual void Custom05();
    virtual void Custom06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetOption(int value);      // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void WinMgr04();
    virtual void WinMgr05();
    virtual void WinMgr06();
    virtual void WinMgr07();
    virtual void WinMgr08();
    virtual void WinMgr09();
    virtual void WinMgr10();
    virtual void WinMgr11();
    virtual void WinMgr12();
    virtual void WinMgr13();
    virtual void WinMgr14();
    virtual void WinMgr15();
    virtual void WinMgr16();
    virtual void WinMgr17();
    virtual void WinMgr18();
    virtual void WinMgr19();
    virtual void WinMgr20();
    virtual void WinMgr21();
    virtual void WinMgr22();
    virtual void WinMgr23();
    virtual void WinMgr24();
    virtual void WinMgr25();
    virtual void WinMgr26();
    virtual void WinMgr27();
    virtual void WinMgr28();
    virtual void WinMgr29();
    virtual void WinMgr30();
    virtual void WinMgr31();
    virtual void WinMgr32();
    virtual void WinMgr33();
    virtual void WinMgr34();
    virtual void WinMgr35();
    virtual void WinMgr36();
    virtual void WinMgr37();
    virtual void WinMgr38();
    virtual void WinMgr39();
    virtual void WinMgr40();
    virtual void WinMgr41();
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
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);                                  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    uint32 mRefCount;  // guess
};

class cITSWinProcBulldozeDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls) = 0;  // guess
    virtual int Show(const cIGZString* name) = 0;                      // guess
};

class cTSWinProcBulldozeDialog : public cRZWinProc4, public cITSWinProcBulldozeDialog {
public:
    virtual ~cTSWinProcBulldozeDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZScriptableControlSet** controls);             // guess
    virtual int Show(const cIGZString* name);                                 // guess

    void Configure(const cIGZString* name);  // guess

    bool mShowing;               // guess
    int mType;                   // guess
    int mOffsetX;                // guess
    int mOffsetY;                // guess
    cWinPtr<cIGZWin> mWindow;    // guess
    cWinPtr<cIGZWin> mTop;       // guess
    cWinPtr<cIGZWin> mMiddle;    // guess
    cWinPtr<cIGZWin> mBottom;    // guess
};

cTSWinProcBulldozeDialog::~cTSWinProcBulldozeDialog() throw() {}

bool cTSWinProcBulldozeDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8bf573c9) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcBulldozeDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcBulldozeDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0xa1, 0x22ba0121, mTop.AsPPVoid());
        mWindow->GetChildAs(0xa2, 0x22ba0121, mMiddle.AsPPVoid());
        mWindow->GetChildAs(0xa3, 0x22ba0121, mBottom.AsPPVoid());
        if (mBottom) {
            if (mMiddle) mOffsetX = mBottom->GetTop() - mMiddle->GetBottom();
            mOffsetY = mWindow->GetHeight() - mBottom->GetBottom();
        }
        return true;
    }
    return false;
}

bool cTSWinProcBulldozeDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mTop = 0;
    mMiddle = 0;
    mBottom = 0;
    return true;
}

bool cTSWinProcBulldozeDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

bool cTSWinProcBulldozeDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa1:
            switch (mType) {
            case 1:
            case 2:
                ReleaseManageExtra(window, 1);
                break;
            case 3:
            case 4:
                ReleaseManageExtra(window, 4);
                break;
            }
            return true;
        case 0xa2:
            switch (mType) {
            case 1:
            case 3:
                ReleaseManageExtra(window, 3);
                break;
            }
            return true;
        case 0xa3:
            ReleaseManageExtra(window, 0);
            return true;
        }
    }
    return false;
}

bool cTSWinProcBulldozeDialog::Initialize(cIGZScriptableControlSet** controls) {
    if (controls && LoadWindow(0x49001001, 0, 0, reinterpret_cast<cIGZUnknown**>(controls), 1) && *controls) {
        cIGZWin* window = (*controls)->GetWindow(0);
        if (window) {
            if (window->GetParentWin()) window->GetParentWin()->ChildRemove(window);
            cWinPtr<cIGZWinCustom> custom;
            if (window->QueryInterface(0x5386d516, custom.AsPPVoid())) return custom->SetWinProc(this);
        }
    }
    return false;
}

int cTSWinProcBulldozeDialog::Show(const cIGZString* name) {
    if (mWindow && !mShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            Configure(name);
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            mShowing = true;
            int result = winMgr->DoModal(mWindow);
            mWindow->HideWindow();
            mShowing = false;
            return result;
        }
    }
    mShowing = false;
    return 0;
}
