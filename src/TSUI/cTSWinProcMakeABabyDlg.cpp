// cTSWinProcMakeABabyProgressDialog: the progress dialog shown while a baby is made.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
class cIGZCursor;
class cIGZWinMessageFilter;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& GetArea();  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void SetCursor(cIGZCursor* cursor, bool force);  // guess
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
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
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
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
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

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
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

class cServiceRef {  // guess
public:
    void Release();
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
    virtual cWinMgrCursors* GetCursorMgr();  // guess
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

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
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

class cITSAnimation : public cIGZUnknown {  // guess
public:
    virtual void Anim03();
    virtual void Anim04();
    virtual void Anim05();
    virtual void Anim06();
    virtual void Anim07();
    virtual void Anim08();
    virtual void Anim09();
    virtual void Anim10();
    virtual void Anim11();
    virtual void Anim12();
    virtual void Anim13();
    virtual void Anim14();
    virtual void Anim15();
    virtual void Start();  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    uint32 mUnknown04[10];              // guess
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

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void MessageSend(cIGZUnknown* message);                   // guess
    virtual void MessagePost(cIGZUnknown* message, int flags);        // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};
cIGZMessageServer* GetMessageServer();

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void Settings03();
    virtual void Settings04();
    virtual void Settings05();
    virtual void Settings06();
    virtual void Settings07();
    virtual void Settings08();
    virtual void Settings09();
    virtual void Settings10();
    virtual bool IsBabyProgressEnabled();  // guess
};
cITSSettings* GetSettings();  // guess

template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cITSWinProcMakeABabyProgressDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(uint32 windowID, uint32 type) = 0;  // guess
    virtual bool Show() = 0;                                    // guess
};

class cTSWinProcMakeABabyProgressDialog : public cRZWinProc4,
                                          public cITSWinProcMakeABabyProgressDialog,
                                          public cIGZMessageTarget2 {
public:
    cTSWinProcMakeABabyProgressDialog();
    virtual ~cTSWinProcMakeABabyProgressDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onTick(cIGZWin* window);                               // guess
    virtual bool Initialize(uint32 windowID, uint32 type);              // guess
    virtual bool Show();                                                // guess
    virtual bool DoMessage(cIGZMessage2* message);                      // guess

    cIGZWin* mWindow;           // guess
    bool mbPosted;              // guess
    bool mbShowing;             // guess
    uint32 mType;               // guess
    uint32 mWindowID;           // guess
    cWinPtr<cIGZWin> mDialog;   // guess
};

// Not matching yet
cTSWinProcMakeABabyProgressDialog::cTSWinProcMakeABabyProgressDialog() {}  // guess

bool cTSWinProcMakeABabyProgressDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0xed90efeb:
        *out = static_cast<cITSWinProcMakeABabyProgressDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcMakeABabyProgressDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    GetMessageServer()->AddNotification(this, 0xed90eff5);
    return true;
}

bool cTSWinProcMakeABabyProgressDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    GetMessageServer()->RemoveNotification(this, 0xed90eff5);
    mWindow = 0;
    return true;
}

bool cTSWinProcMakeABabyProgressDialog::onTick(cIGZWin* window) {
    if (!mbPosted && GetSettings()->IsBabyProgressEnabled()) {
        mbPosted = true;
        cRefLocal<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0xed90eff5);
        GetMessageServer()->MessagePost(message, 0);
    }
    return true;
}

bool cTSWinProcMakeABabyProgressDialog::Initialize(uint32 windowID, uint32 type) {
    mWindowID = windowID;
    mType = type;
    return true;
}

bool cTSWinProcMakeABabyProgressDialog::Show() {
    if (!mbShowing) {
        cWinMgrRef winMgr;
        if (!winMgr.mPtr) return false;
        if (!LoadWindow(mWindowID, 0, 0, reinterpret_cast<cIGZUnknown**>(mDialog.AsPPVoid()), 1) || !mDialog)
            return false;
        cIGZWin* child = mDialog->GetChild(0);
        if (!child) return false;
        cRZAutoRefCount<cITSWantDialog> dialog;
        if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj()))) {
            dialog->Attach(static_cast<cRZWinProc4*>(this));
            mbShowing = true;
            mWindow->SetFlag(0x2000, true);
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            onTick(mWindow);
            cRZAutoRefCount<cITSAnimation> animation;
            if (mWindow->GetChildRecursive(0xda20fcf, 0x4d9ccdad, (void**)animation.AsPPObj()))
                animation->Start();
            cIGZWin* first = mWindow->GetChildByID(1);
            if (first) first->SetFlag(1, mType == 1);
            cIGZWin* second = mWindow->GetChildByID(2);
            if (second) second->SetFlag(1, mType != 1);
            winMgr->GetCursorMgr()->SetState(0xf);
            winMgr->DoModal(mWindow);
            winMgr->GetCursorMgr()->Restore();
            mbShowing = false;
            mDialog = 0;
            return true;
        }
    }
    mbShowing = false;
    return false;
}

bool cTSWinProcMakeABabyProgressDialog::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0xed90eff5) {
        if (mWindow) ReleaseManageExtra(mWindow, 0);
        return true;
    }
    return false;
}

cTSWinProcMakeABabyProgressDialog::~cTSWinProcMakeABabyProgressDialog() throw() {}  // guess
