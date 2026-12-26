// cTSWinProcVacationCollection: the suitcase that shows a Sim's vacation mementos.
#include "cRZAutoRefCount.h"

class cITSPerson : public cIGZUnknown {};  // guess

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

class cRZButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int visible);   // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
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

class cServiceRef {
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

class cTSSimulatorMode : public cIGZUnknown {  // guess
public:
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
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcVacationCollection : public cIGZUnknown {  // guess
public:
    virtual bool DoModal();  // guess
};

class cTSWinProcVacationCollection : public cRZWinProc4, public cITSWinProcVacationCollection {
public:
    virtual ~cTSWinProcVacationCollection();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual bool Show();                                                      // guess
    virtual void SetupText();                                                 // guess
    virtual void SetupSuitcase();                                             // guess
    virtual bool DoModal();

    cRZAutoRefCount<cIGZWin> mDialog;          // guess
    cRZAutoRefCount<cIGZWin> m10;              // guess
    cRZAutoRefCount<cRZButton> mPreviousButton;  // guess
    cRZAutoRefCount<cRZButton> mNextButton;      // guess
    uint32 m1c[3];                             // guess
    uint32 mDialogID;                          // guess
    bool mbShowing;                            // guess
    cRZAutoRefCount<cRZButton> mPages[5];      // guess
    uint32 m44;                                // guess
    cRZAutoRefCount<cIGZWin> mFront;           // guess
    cRZAutoRefCount<cIGZWin> mBack;            // guess
    uint32 mIndex;                             // guess
    cWinPtr<cITSPerson> mPerson;               // guess
};

cTSWinProcVacationCollection::~cTSWinProcVacationCollection() {}  // guess

bool cTSWinProcVacationCollection::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf35ec5ac) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcVacationCollection*>(this);
    AddRef();
    return true;
}

bool cTSWinProcVacationCollection::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    m10 = 0;
    mPreviousButton = 0;
    mNextButton = 0;
    mFront = 0;
    mBack = 0;
    mIndex = 0;
    mPerson = 0;
    return true;
}

// Not matching yet
bool cTSWinProcVacationCollection::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.data) {
        case 0xaaaa:
            return OnOk();
        case 0x1005:
            mFront->SetFlag(1, false);
            mBack->SetFlag(1, true);
            mPreviousButton->AsIGZWin()->SetFlag(2, true);
            mNextButton->AsIGZWin()->SetFlag(2, false);
            break;
        case 0x1004:
            mFront->SetFlag(1, true);
            mBack->SetFlag(1, false);
            mPreviousButton->AsIGZWin()->SetFlag(2, false);
            mNextButton->AsIGZWin()->SetFlag(2, true);
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}

bool cTSWinProcVacationCollection::OnOk() {
    if (mDialog) {
        ReleaseManageExtra(mDialog, 1);
        return true;
    }
    return false;
}

bool cTSWinProcVacationCollection::OnCancel() {
    if (mDialog) {
        ReleaseManageExtra(mDialog, 0);
        return true;
    }
    return false;
}

bool cTSWinProcVacationCollection::Show() {
    if (!mDialog) {
        cRZAutoRefCount<cIGZDialogWindow> dialog;
        if (LoadWindow(mDialogID, 0, 0, (cIGZUnknown**)dialog.AsPPObj(), 1) && dialog) {
            dialog->SetVisible(0);
            cIGZWin* window = dialog->GetChild(0);
            if (window) {
                if (window->GetParentWindow()) window->GetParentWindow()->ChildRemove(window);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (window->QueryInterface(0x5386d516, (void**)owner.AsPPObj())) owner->SetWinProc(this);
            }
        }
    }
    return mDialog != 0;
}

void cTSWinProcVacationCollection::SetupSuitcase() {
    mPages[0]->AsIGZWin()->SetFlag(1, mIndex <= 11);
    mPages[1]->AsIGZWin()->SetFlag(1, mIndex >= 12 && mIndex <= 22);
    mPages[2]->AsIGZWin()->SetFlag(1, mIndex >= 23 && mIndex <= 33);
    mPages[3]->AsIGZWin()->SetFlag(1, mIndex >= 34 && mIndex <= 44);
    mPages[4]->AsIGZWin()->SetFlag(1, mIndex == 45);
}

bool cTSWinProcVacationCollection::DoModal() {
    if (Show() && mDialog && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            mbShowing = true;
            if (winMgr->GetMainWindow()) {
                mDialog->Move((winMgr->GetMainWindow()->GetWidth() - mDialog->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mDialog->GetHeight()) / 2);
            }
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) mode->Lock();
            winMgr->DoModal(mDialog);
            if (mDialog) mDialog->Invalidate();
            if (mode) mode->Unlock();
            return true;
        }
    }
    return false;
}
