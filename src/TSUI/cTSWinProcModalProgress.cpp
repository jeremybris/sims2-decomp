// cTSWinProcModalProgressDialog: a modal dialog with a progress bar.
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
    cRZRect() : mLeft(0), mTop(0), mRight(0), mBottom(0) {}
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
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
    virtual void GetArea(cRZRect& area);  // guess
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void SetArea(const cRZRect& area);  // guess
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
    virtual void Win85();
    virtual void Win86();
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
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
};

class cWinMgrCursors {  // guess
public:
    virtual void Cursors00();
    virtual void Cursors01();
    virtual void Cursors02();
    virtual void Cursors03();
    virtual void Cursors04();
    virtual void Cursors05();
    virtual void Cursors06();
    virtual void Cursors07();
    virtual void Cursors08();
    virtual void Cursors09();
    virtual void Cursors10();
    virtual void Cursors11();
    virtual void SetState(int state);  // guess
    virtual void Restore();            // guess
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
    virtual cIGZWin* GetMainWindow();  // guess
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
    virtual cWinMgrCursors* GetCursors();  // guess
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

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Server04();
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 type);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 type);  // guess
};
cTSMessageServer* GetMessageServer();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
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
    uint32 mRefCount;                      // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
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

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cITSWinProcModalProgressDialog : public cIGZUnknown {  // guess
public:
    virtual void Initialize();  // guess
    virtual bool Show() = 0;    // guess
};

class cTSWinProcModalProgressDialog : public cRZWinProc4,
                                      public cITSWinProcModalProgressDialog,
                                      public cIGZMessageTarget2 {
public:
    cTSWinProcModalProgressDialog(uint32 scriptID);
    virtual ~cTSWinProcModalProgressDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool Show();
    virtual bool DoMessage(cIGZMessage2* message);

    cIGZWin* mWindow;               // guess
    bool mbShowing;                 // guess
    uint32 mScriptID;               // guess
    cRZRect mBarArea;               // guess
    int mStep;                      // guess
    cWinPtr<cIGZUnknown> mDialog;   // guess
};

cTSWinProcModalProgressDialog::cTSWinProcModalProgressDialog(uint32 scriptID)
    : mWindow(0), mbShowing(false), mScriptID(scriptID), mStep(1) {}

bool cTSWinProcModalProgressDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x2cca6dbb:
        *out = static_cast<cITSWinProcModalProgressDialog*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcModalProgressDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    GetMessageServer()->AddNotification(this, 0x6cce5438);
    return true;
}

bool cTSWinProcModalProgressDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    GetMessageServer()->RemoveNotification(this, 0x6cce5438);
    mWindow = 0;
    return true;
}

bool cTSWinProcModalProgressDialog::onTick(cIGZWin* window) {
    const uint32 kSteps = 10;  // guess
    cRZRect area = mBarArea;
    if ((uint32)mStep > kSteps)
        mStep = kSteps;
    else if (mStep < 0)
        mStep = 0;
    cIGZWin* bar = mWindow->GetChildByID(0x6d90005a);
    if (bar) {
        area.mRight = area.mLeft + (uint32)((mBarArea.mRight - mBarArea.mLeft) * mStep) / kSteps;
        bar->SetArea(area);
    }
    mStep++;
    return true;
}

bool cTSWinProcModalProgressDialog::Show() {
    if (!mbShowing) {
        cWinMgrRef winMgr;
        if (!winMgr) return false;
        if (!LoadWindow(mScriptID, 0, 0, mDialog.AsPPObj(), 1) || !mDialog) return false;
        cIGZWin* child = static_cast<cIGZWin*>(mDialog.mPtr)->GetChild(0);
        if (!child) return false;
        cWinPtr<cITSWantDialog> dialog;
        if (child->QueryInterface(0x5386d516, (void**)dialog.AsPPObj())) {
            dialog->Attach(static_cast<cRZWinProc4*>(this));
            mbShowing = true;
            mWindow->SetFlag(0x2000, true);
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            cIGZWin* bar = mWindow->GetChildByID(0x6d900059);
            if (bar) bar->GetArea(mBarArea);
            onTick(mWindow);
            winMgr->GetCursors()->SetState(0xf);
            winMgr->DoModal(mWindow);
            winMgr->GetCursors()->Restore();
            mbShowing = false;
            mDialog = 0;
            return true;
        }
    }
    mbShowing = false;
    return false;
}

bool cTSWinProcModalProgressDialog::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0x6cce5438) {
        if (mWindow) ReleaseManageExtra(mWindow, 0);
        return true;
    }
    return false;
}

cTSWinProcModalProgressDialog::~cTSWinProcModalProgressDialog() throw() {}  // guess
