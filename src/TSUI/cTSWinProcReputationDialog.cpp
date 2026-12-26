// cTSWinProcReputationDialog: popup showing a Sim's reputation.
#include <set>
#include "IGZUnknown.h"

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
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
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};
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
struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;                                      // guess
    virtual bool Destroy() = 0;                                     // guess
    virtual void Hide() = 0;
    virtual void Show() = 0;
    virtual bool IsVisible() = 0;
    virtual void SetAnchorPoint(long x, long y, uint32 anchor) = 0;
    virtual void SetSibling(cIGZWin* window) = 0;
    virtual void SetHoverArea(const cRZRect& area) = 0;
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mPopupData[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mPopupData2[4];  // guess
    cRZRect mHoverArea;     // guess
    uint32 mPopupData3;     // guess
};

class cIGZWinAnimation : public cIGZUnknown {  // guess
public:
    virtual cIGZUnknown* GetWinProc();    // guess
    virtual void SetEnabled(int value);   // guess
    virtual void SetPlayMode(int mode);   // guess
    virtual void SetStartFrame(int frame);  // guess
    virtual void SetSpeed(int speed);     // guess
    virtual void Anim08();
    virtual void SetScale(int scale);     // guess
    virtual void SetDelay(int delay);     // guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZCOM* GetCOM();                        // guess
bool IsWindowActive(cIGZWin* window);     // guess

class cITSCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03();
};

// Registers this dialog's child windows as they are attached and detached.
class cWindowRegistrar {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    std::set<cIGZWin*> mWindows;  // guess
};

class cITSReputationObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual cIGZUnknown* GetReputation();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSReputationObject* AsObject();  // guess
};

class cITSWinProcReputationDialog : public cIGZUnknown {  // guess
public:
    virtual void Reputation03();
    virtual void SetPerson(cITSPerson* person);  // guess
};

class cTSWinProcReputationDialog : public cTSWinProcPopup, public cITSWinProcReputationDialog {
public:
    cTSWinProcReputationDialog();
    virtual ~cTSWinProcReputationDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetWindowID();                // guess
    virtual void OnHide();                       // guess
    virtual void SetPerson(cITSPerson* person);  // guess

    void Refresh();  // guess

    cWindowRegistrar mRegistrar;                 // guess
    cWinPtr<cIGZUnknown> mReputation;            // guess
    cWinPtr<cITSPerson> mPerson;                 // guess
    cWinPtr<cIGZWinAnimation> mFirstAnimation;   // guess
    cWinPtr<cIGZWinAnimation> mSecondAnimation;  // guess
};

// Not matching yet
cTSWinProcReputationDialog::cTSWinProcReputationDialog() {}  // guess

// Not matching yet
cTSWinProcReputationDialog::~cTSWinProcReputationDialog() throw() {}

bool cTSWinProcReputationDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x74cee93b) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcReputationDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcReputationDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd566030a) return cTSWinProcPopup::DoWinProcMessage(window, message);
    if (IsWindowActive(window)) Refresh();
    return true;
}

uint32 cTSWinProcReputationDialog::GetWindowID() {
    return 0xc11f0007;
}

void cTSWinProcReputationDialog::OnHide() {
    mReputation = 0;
}

void cTSWinProcReputationDialog::SetPerson(cITSPerson* person) {
    if (person) {
        mPerson = person;
        mReputation = person->AsObject()->GetReputation();
    } else {
        mReputation = 0;
    }
}

bool cTSWinProcReputationDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        if (window) {
            mRegistrar.Attach(0, window);
            cWinPtr<cIGZWin> first;
            if (window->GetChildAsRecursive(0x1001, 0x5386d516, first.AsPPVoid()) &&
                GetCOM()->GetClassObject(0x4bdf049e, 0x6bdf04ba, mFirstAnimation.AsPPVoid())) {
                mFirstAnimation->SetEnabled(1);
                mFirstAnimation->SetStartFrame(0);
                mFirstAnimation->SetSpeed(100);
                mFirstAnimation->SetDelay(0);
                mFirstAnimation->SetScale(100);
                mFirstAnimation->SetPlayMode(2);
                first->SetWinProc(mFirstAnimation->GetWinProc());
            }
            cWinPtr<cIGZWin> second;
            if (window->GetChildAsRecursive(0x1002, 0x5386d516, second.AsPPVoid()) &&
                GetCOM()->GetClassObject(0x4bdf049e, 0x6bdf04ba, mSecondAnimation.AsPPVoid())) {
                mSecondAnimation->SetEnabled(1);
                mSecondAnimation->SetStartFrame(0);
                mSecondAnimation->SetSpeed(100);
                mSecondAnimation->SetDelay(0);
                mSecondAnimation->SetScale(100);
                mSecondAnimation->SetPlayMode(3);
                second->SetWinProc(mSecondAnimation->GetWinProc());
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcReputationDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mRegistrar.Detach(0, window);
    mFirstAnimation = 0;
    mSecondAnimation = 0;
    return cTSWinProcPopup::onDetach(window, message);
}
