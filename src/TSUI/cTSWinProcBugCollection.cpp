// cTSWinProcBugCollection: the window showing the collected bugs.
#include "cRZAutoRefCount.h"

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
    virtual void Win59();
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
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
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
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc26();
    uint32 mRefCount;  // guess
};

class cITSWinProcBugCollection : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};          // guess

class cTSWinProcBugCollection : public cRZWinProc4, public cITSWinProcBugCollection, public cITSObjectDialog {
public:
    virtual ~cTSWinProcBugCollection();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual bool Show();                                                      // guess

    cWinPtr<cIGZWin> mWindow;                 // guess
    cWinPtr<cIGZUnknown> mList;               // guess
    cWinPtr<cIGZWinButton> mLeftArrow;        // guess
    cWinPtr<cIGZWinButton> mRightArrow;       // guess
    uint32 mUnknown20[3];                     // guess
    uint32 mScriptID;                         // guess
    uint32 mUnknown30[2];                     // guess
    cWinPtr<cIGZWin> mBugsTab;                // guess
    cWinPtr<cIGZWin> mFishTab;                // guess
    cIGZWin* mOtherTab;                       // guess
    uint32 mPage;                             // guess
    uint32 mUnknown48;                        // guess
    uint32 mSelection;                        // guess
    int mStatus;                              // guess
    uint32 mUnknown54[2];                     // guess
};

cTSWinProcBugCollection::~cTSWinProcBugCollection() {}

bool cTSWinProcBugCollection::QueryInterface(uint32 id, void** out) {
    if (id == 0x94038f23) {
        *out = static_cast<cITSWinProcBugCollection*>(this);
        AddRef();
        return true;
    }
    if (id == 0x797ea13) {
        *out = static_cast<cITSObjectDialog*>(this);
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcBugCollection::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 5:
        if (message.mData1 == 0x1b) return OnCancel();
        break;
    case 0x11:
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

// Not matching yet
bool cTSWinProcBugCollection::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mList = 0;
    mLeftArrow = 0;
    mRightArrow = 0;
    mBugsTab = 0;
    mFishTab = 0;
    mPage = 0;
    mSelection = 0;
    return true;
}

// Not matching yet
bool cTSWinProcBugCollection::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xaaaa:
            return OnOk();
        case 0x1005:
            if (mBugsTab->GetFlag(1) == true) {
                mBugsTab->SetFlag(1, false);
                mFishTab->SetFlag(1, true);
                mOtherTab->SetFlag(1, false);
            } else {
                mBugsTab->SetFlag(1, false);
                mFishTab->SetFlag(1, false);
                mOtherTab->SetFlag(1, true);
            }
            if (mOtherTab->GetFlag(1) == true) {
                mLeftArrow->AsIGZWin()->SetFlag(2, true);
                mRightArrow->AsIGZWin()->SetFlag(2, false);
            } else {
                mRightArrow->AsIGZWin()->SetFlag(2, true);
                mLeftArrow->AsIGZWin()->SetFlag(2, true);
            }
            return true;
        case 0x1004:
            if (mOtherTab->GetFlag(1) == true) {
                mBugsTab->SetFlag(1, false);
                mFishTab->SetFlag(1, true);
                mOtherTab->SetFlag(1, false);
            } else {
                mBugsTab->SetFlag(1, true);
                mFishTab->SetFlag(1, false);
                mOtherTab->SetFlag(1, false);
            }
            if (mBugsTab->GetFlag(1) == true) {
                mLeftArrow->AsIGZWin()->SetFlag(2, false);
                mRightArrow->AsIGZWin()->SetFlag(2, true);
            } else if (mOtherTab->GetFlag(1) == true) {
                mLeftArrow->AsIGZWin()->SetFlag(2, true);
                mRightArrow->AsIGZWin()->SetFlag(2, false);
            } else {
                mRightArrow->AsIGZWin()->SetFlag(2, true);
                mLeftArrow->AsIGZWin()->SetFlag(2, true);
            }
            return true;
        }
    }
    return false;
}

bool cTSWinProcBugCollection::OnOk() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcBugCollection::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcBugCollection::Show() {
    if (!mWindow) {
        cWinPtr<cIGZScriptableControlSet> controls;
        if (LoadWindow(mScriptID, 0, 0, reinterpret_cast<cIGZUnknown**>(controls.AsPPObj()), 1) && controls) {
            controls->SetOption(0);
            cIGZWin* window = controls->GetWindow(0);
            if (window) {
                if (window->GetParentWin()) window->GetParentWin()->ChildRemove(window);
                cWinPtr<cIGZWinCustom> custom;
                if (window->QueryInterface(0x5386d516, custom.AsPPVoid())) custom->SetWinProc(this);
            }
        }
    }
    return mWindow != 0;
}
