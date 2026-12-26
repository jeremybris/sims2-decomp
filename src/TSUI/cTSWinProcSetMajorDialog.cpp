// cTSWinProcSetMajorDialog: the dialog for choosing a student's major.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
struct cRZRect {  // guess
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
};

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

class cITSSimDisplay : public cIGZUnknown {  // guess
public:
    virtual void Display03();
    virtual void Attach(cIGZWin* window, uint32 id);  // guess
};

class cTSSimDisplayBase {  // guess
public:
    virtual void Base00();
    uint32 mUnknown04;  // guess
};

class cTSSimDisplay : public cTSSimDisplayBase, public cITSSimDisplay {  // guess
public:
    cTSSimDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[16];  // guess
};

class cITSClock : public cIGZUnknown {  // guess
public:
    virtual uint32 GetTime();  // guess
};

class cClockRef {  // guess
public:
    cClockRef();
    ~cClockRef();
    cITSClock* mPtr;  // guess
};

struct cTSSlide {  // guess
    void Update(uint32 elapsed);  // guess
    uint32 mUnknown00;            // guess
    int mMode;                    // guess
    float mScale;                 // guess
    float mSpeed;                 // guess
    float mValue;                 // guess
    float mTarget;                // guess
    bool mbStarted;               // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual void Person10();
    virtual void SetValue(int index, uint32 value, int flag);  // guess
};

class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void Desc03();
    virtual void Desc04();
    virtual void Desc05();
    virtual void Desc06();
    virtual void Desc07();
    virtual void Desc08();
    virtual void Desc09();
    virtual void Desc10();
    virtual void Desc11();
    virtual void Desc12();
    virtual void Desc13();
    virtual void Desc14();
    virtual uint32 GetSimID();  // guess
    virtual void Desc16();
    virtual void SetValue(int index, uint32 value);  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Nbr00();
    virtual void Nbr01();
    virtual void Nbr02();
    virtual void Nbr03();
    virtual void Nbr04();
    virtual void Nbr05();
    virtual void Nbr06();
    virtual void Nbr07();
    virtual void Nbr08();
    virtual void Nbr09();
    virtual void Nbr10();
    virtual void Nbr11();
    virtual void Nbr12();
    virtual void Nbr13();
    virtual void Nbr14();
    virtual void Nbr15();
    virtual void Nbr16();
    virtual void Nbr17();
    virtual void Nbr18();
    virtual void Nbr19();
    virtual void Nbr20();
    virtual void Nbr21();
    virtual void Nbr22();
    virtual void Nbr23();
    virtual void Nbr24();
    virtual void Nbr25();
    virtual void Nbr26();
    virtual void Nbr27();
    virtual void Nbr28();
    virtual void Nbr29();
    virtual void Nbr30();
    virtual void Nbr31();
    virtual void Nbr32();
    virtual void Nbr33();
    virtual void Nbr34();
    virtual void Nbr35();
    virtual void Nbr36();
    virtual void Nbr37();
    virtual void Nbr38();
    virtual void Nbr39();
    virtual void Nbr40();
    virtual void Nbr41();
    virtual void Nbr42();
    virtual cITSPerson* GetPerson(uint32 id);  // guess
};

class cITSEventRecorder {  // guess
public:
    virtual void Event00();
    virtual void Event01();
    virtual void Event02();
    virtual void Event03();
    virtual void Event04();
    virtual void Record(uint32 id, int a, int b, int c);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Sys00();
    virtual void Sys01();
    virtual void Sys02();
    virtual void Sys03();
    virtual void Sys04();
    virtual void Sys05();
    virtual void Sys06();
    virtual void Sys07();
    virtual void Sys08();
    virtual void Sys09();
    virtual void Sys10();
    virtual void Sys11();
    virtual void Sys12();
    virtual void Sys13();
    virtual void Sys14();
    virtual cITSEventRecorder* GetEventRecorder();  // guess
    virtual void Sys16();
    virtual void Sys17();
    virtual void Sys18();
    virtual void Sys19();
    virtual void Sys20();
    virtual void Sys21();
    virtual void Sys22();
    virtual void Sys23();
    virtual void Sys24();
    virtual void Sys25();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess
void CenterDialog(cIGZWin* window);                       // guess

class cITSWinProcSetMajorDialog : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};           // guess

class cTSWinProcSetMajorDialog : public cRZWinProc4,
                                 public cITSWinProcSetMajorDialog,
                                 public cITSObjectDialog {
public:
    cTSWinProcSetMajorDialog();
    virtual ~cTSWinProcSetMajorDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onTick(cIGZWin* window);                                     // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual void Proc28();                                                    // guess
    virtual bool Abort();                                                     // guess
    virtual bool Show();                                                      // guess
    virtual void SelectMajor(uint32 major);                                   // guess

    bool mbUnknown10;                             // guess
    bool mbUnknown11;                             // guess
    bool mbSliding;                               // guess
    cTSSlide mSlide;                              // guess
    uint32 mLastTime;                             // guess
    uint32 mMinWidth;                             // guess
    uint32 mUnknown38;                            // guess
    uint16 mMajorLow;                             // guess
    uint16 mMajorHigh;                            // guess
    cRZAutoRefCount<cIGZWin> mWindow;             // guess
    cWinPtr<cIGZWin> mPanel;                      // guess
    cRZAutoRefCount<cITSSimDescription> mSim;     // guess
    cRZAutoRefCount<cITSSimDisplay> mDisplay;     // guess
    cRZAutoRefCount<cITSClock> mClock;            // guess
    uint32 mStatus;                               // guess
    uint32 mUnknown58;                            // guess
};

// Not matching yet
cTSWinProcSetMajorDialog::cTSWinProcSetMajorDialog() {}  // guess

bool cTSWinProcSetMajorDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0xe9f557c:
        *out = static_cast<cITSWinProcSetMajorDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcSetMajorDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0x11) return cRZWinProc4::DoWinProcMessage(window, message);
    return true;
}

// Not matching yet
bool cTSWinProcSetMajorDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->SetFlag(0x2000, 1);
        mDisplay = new cTSSimDisplay;
        if (mDisplay) mDisplay->Attach(mWindow, 0xf000);
        mWindow->GetChildAsRecursive(0xb000, 0x22ba0121, mPanel.AsPPVoid());
        mClock = cClockRef().mPtr;
        mSlide.mValue = 0;
        mSlide.mTarget = 0;
        mSlide.mMode = 5;
        mSlide.mScale = 1.0f;
        mSlide.mSpeed = 1.0f;
        if (!mSlide.mbStarted) {
            mSlide.mbStarted = true;
            CenterDialog(mWindow);
        }
        mMinWidth = mWindow->GetWidth();
        if (mPanel) mPanel->Move(0, 0);
        return true;
    }
    return false;
}

bool cTSWinProcSetMajorDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mSim = 0;
    mDisplay = 0;
    mPanel = 0;
    mClock = 0;
    return true;
}

// Not matching yet
bool cTSWinProcSetMajorDialog::onTick(cIGZWin* window) {
    if (mClock && mWindow && mPanel && mbSliding) {
        uint32 now = mClock->GetTime();
        mSlide.Update(now - mLastTime);
        float value = mSlide.mValue;
        mLastTime = now;
        mPanel->Move((int)value, mPanel->GetTop());
        cIGZWin* panel = mPanel;
        uint32 width = panel->GetParentWindow()->GetLeft() + panel->GetBounds().mRight;
        if (width < mMinWidth) width = mMinWidth;
        if (width != mWindow->GetWidth()) mWindow->SetWidth(width);
        mbSliding = mSlide.mValue != mSlide.mTarget;
    }
    return true;
}

bool cTSWinProcSetMajorDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        uint32 id = message.mData2;
        if (id >= 0xc001 && id <= 0xc00b) {
            SelectMajor(id - 0xc000);
        } else {
            switch (id) {
            case 0xd000:
                return OnOk();
            case 0x10000:
                return OnCancel();
            }
        }
    }
    return false;
}

bool cTSWinProcSetMajorDialog::OnOk() {
    if (mWindow) {
        if (mSim) {
            mSim->SetValue(0xaa, mMajorLow);
            mSim->SetValue(0xab, mMajorHigh);
            if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetNeighborhood()) {
                cITSSimDescription* sim = mSim;
                cITSPerson* person = GetNeighborhoodSystem()->GetNeighborhood()->GetPerson(sim->GetSimID());
                if (person) {
                    person->SetValue(0xaa, mMajorLow, 1);
                    person->SetValue(0xab, mMajorHigh, 1);
                    if (GetNeighborhoodSystem()->GetEventRecorder())
                        GetNeighborhoodSystem()->GetEventRecorder()->Record(0x68cea755, 0, 0, 0);
                }
            }
        }
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcSetMajorDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

// Not matching yet
bool cTSWinProcSetMajorDialog::Abort() {
    if (mWindow) {
        mWindow->Win05();
        return true;
    }
    return false;
}

bool cTSWinProcSetMajorDialog::Show() {
    if (!mWindow) {
        cWinPtr<cIGZWin> dialog;
        if (LoadWindow(0xcc16a50a, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog.AsPPVoid()), 1) && dialog) {
            dialog->SetModalState(0);
            cIGZWin* child = dialog->GetChild(0);
            if (child) {
                if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
                cRZAutoRefCount<cITSWantDialog> want;
                if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(want.AsPPObj())))
                    want->Attach(static_cast<cRZWinProc4*>(this));
            }
        }
    }
    return mWindow != 0;
}

cTSWinProcSetMajorDialog::~cTSWinProcSetMajorDialog() throw() {}  // guess
