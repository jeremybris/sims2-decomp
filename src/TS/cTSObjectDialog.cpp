#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cServiceRef {
public:
    ~cServiceRef();
    void* mPtr;
};

class cWinMgrRef;

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00(); virtual void Mgr01(); virtual void Mgr02(); virtual void Mgr03();
    virtual void Mgr04(); virtual void Mgr05(); virtual void Mgr06(); virtual void Mgr07();
    virtual void Mgr08(); virtual void Mgr09(); virtual void Mgr10(); virtual void Mgr11();
    virtual void Mgr12(); virtual void Mgr13(); virtual void Mgr14(); virtual void Mgr15();
    virtual void Mgr16(); virtual void Mgr17(); virtual void Mgr18(); virtual void Mgr19();
    virtual void Mgr20();
    virtual void RemoveWindow(class cIGZWin* window);  // guess
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    cIGZWinMgr* Get() const { return static_cast<cIGZWinMgr*>(mPtr); }
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04();
    virtual void DoModal();  // guess
    virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual cIGZWin* GetParent();  // guess
    virtual void Win12(); virtual void Win13(); virtual void Win14(); virtual void Win15();
    virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19(); virtual void Win20();
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26();
    virtual void Win27(); virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31();
    virtual void Win32(); virtual void Win33(); virtual void Win34(); virtual void Win35(); virtual void Win36();
    virtual void Win37(); virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41();
    virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45(); virtual void Win46();
    virtual void Win47(); virtual void Win48(); virtual void Win49(); virtual void Win50(); virtual void Win51();
    virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55(); virtual void Win56();
    virtual void Win57(); virtual void Win58(); virtual void Win59(); virtual void Win60(); virtual void Win61();
    virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65(); virtual void Win66();
    virtual void Win67(); virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71();
    virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75(); virtual void Win76();
    virtual void Win77(); virtual void Win78();
    virtual void SetNotificationID(uint32 id);  // guess
};

class cTextControl {  // guess
public:
    virtual void Text00(); virtual void Text01(); virtual void Text02(); virtual void Text03();
    virtual void GetText(uint32 id, cIGZString& text);  // guess
    virtual void Text05(); virtual void Text06(); virtual void Text07(); virtual void Text08();
    virtual void Text09(); virtual void Text10(); virtual void Text11(); virtual void Text12();
    virtual void Text13(); virtual void Text14();
    virtual void SetModeless(bool modeless);  // guess
};

class cITSObjectDialog;

class cITSUIObjectDialog : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();                      // guess
    virtual cTextControl* GetTextControl();            // guess
    virtual void SetOwner(cITSObjectDialog* owner);    // guess
    virtual void Hide();                               // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00(); virtual void Mode01(); virtual void Mode02(); virtual void Mode03();
    virtual void Mode04(); virtual void Mode05(); virtual void Mode06(); virtual void Mode07();
    virtual void Mode08(); virtual void Mode09(); virtual void Mode10(); virtual void Mode11();
    virtual void Mode12(); virtual void Mode13(); virtual void Mode14(); virtual void Mode15();
    virtual void Mode16(); virtual void Mode17(); virtual void Mode18(); virtual void Mode19();
    virtual void Mode20(); virtual void Mode21(); virtual void Mode22(); virtual void Mode23();
    virtual void Mode24(); virtual void Mode25(); virtual void Mode26(); virtual void Mode27();
    virtual void Mode28(); virtual void Mode29(); virtual void Mode30(); virtual void Mode31();
    virtual void Mode32(); virtual void Mode33(); virtual void Mode34(); virtual void Mode35();
    virtual void Mode36(); virtual void Mode37(); virtual void Mode38(); virtual void Mode39();
    virtual void Mode40(); virtual void Mode41(); virtual void Mode42(); virtual void Mode43();
    virtual void Mode44(); virtual void Mode45(); virtual void Mode46(); virtual void Mode47();
    virtual void Mode48(); virtual void Mode49(); virtual void Mode50(); virtual void Mode51();
    virtual void Mode52(); virtual void Mode53(); virtual void Mode54(); virtual void Mode55();
    virtual void Mode56(); virtual void Mode57(); virtual void Mode58(); virtual void Mode59();
    virtual void Mode60(); virtual void Mode61(); virtual void Mode62(); virtual void Mode63();
    virtual void Mode64(); virtual void Mode65(); virtual void Mode66(); virtual void Mode67();
    virtual void Mode68(); virtual void Mode69(); virtual void Mode70(); virtual void Mode71();
    virtual void Mode72(); virtual void Mode73(); virtual void Mode74(); virtual void Mode75();
    virtual void Mode76(); virtual void Mode77(); virtual void Mode78(); virtual void Mode79();
    virtual void Mode80();
    virtual void ShowDialog(cIGZWin* window, bool modal, int flags);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSObject;

class cITSObjectSelector {  // guess
public:
    virtual void Selector00();
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03(); virtual void Object04(); virtual void Object05(); virtual void Object06();
    virtual void Object07(); virtual void Object08(); virtual void Object09(); virtual void Object10();
    virtual void Object11(); virtual void Object12(); virtual void Object13(); virtual void Object14();
    virtual void Object15(); virtual void Object16(); virtual void Object17(); virtual void Object18();
    virtual void Object19(); virtual void Object20(); virtual void Object21(); virtual void Object22();
    virtual void Object23(); virtual void Object24(); virtual void Object25(); virtual void Object26();
    virtual void Object27(); virtual void Object28(); virtual void Object29(); virtual void Object30();
    virtual void Object31(); virtual void Object32(); virtual void Object33(); virtual void Object34();
    virtual void Object35(); virtual void Object36(); virtual void Object37(); virtual void Object38();
    virtual void Object39(); virtual void Object40(); virtual void Object41(); virtual void Object42();
    virtual void Object43(); virtual void Object44(); virtual void Object45(); virtual void Object46();
    virtual void Object47(); virtual void Object48(); virtual void Object49(); virtual void Object50();
    virtual void Object51(); virtual void Object52(); virtual void Object53(); virtual void Object54();
    virtual void Object55(); virtual void Object56(); virtual void Object57(); virtual void Object58();
    virtual void Object59(); virtual void Object60();
    virtual cITSObjectSelector* GetSelector();  // guess
};

class cITSObjectDialog : public cIGZUnknown {
public:
    virtual void BtnPressed(int button) = 0;
    virtual void Dialog04() = 0;
    virtual void Set(cITSObject* object) = 0;
    virtual void Dialog06() = 0;
    virtual void Dialog07() = 0;
    virtual bool Show() = 0;
    virtual void Abort() = 0;
    virtual void ResultProcessed() = 0;
    virtual void Dialog11() = 0;
    virtual void Dialog12() = 0;
};

// Keeps a dialog alive until it is closed.
class cDialogHold {  // guess
public:
    cDialogHold(cITSObjectDialog* p) : mPtr(p) { mPtr->AddRef(); }
    ~cDialogHold() {
        mPtr->Release();
    }
    cITSObjectDialog* mPtr;  // guess
};

class cTSObjectDialog : public cITSObjectDialog {
public:
    cTSObjectDialog();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void BtnPressed(int button);
    virtual void Set(cITSObject* object);
    virtual bool Show();
    virtual void Abort();
    virtual void ResultProcessed();
    virtual ~cTSObjectDialog();
    virtual int GetDialogType();  // guess

    void SetupDialog();

    uint32 mRefCount;                                  // +0x04 // guess
    cITSObject* mObject;                               // +0x08 // guess
    cITSObjectSelector* mSelector;                     // +0x0c // guess
    char mUnknown10[0xa4];                             // +0x10 // guess
    std::string mResultText;                           // +0xb4 // guess
    char mUnknownCC[0x1c];                             // +0xcc // guess
    bool mbUseButtonFive;                              // +0xe8 // guess
    bool mbModeless;                                   // +0xe9 // guess
    uint32 mUnknownEC;                                 // +0xec // guess
    cRZAutoRefCount<cITSUIObjectDialog> mDialog;       // +0xf0 // guess
    int mState;                                        // +0xf4 // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSObjectDialog::cTSObjectDialog() {}

bool cTSObjectDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x797ea13:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSObjectDialog::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

void cTSObjectDialog::BtnPressed(int button) {
    switch (button) {
    case 2:
    case 3:
    case 4:
        mState = mbUseButtonFive ? 5 : button;
        break;
    }
    if (GetDialogType() == 3) {
        cRZString text;
        if (mDialog->GetTextControl()) mDialog->GetTextControl()->GetText(0x3e7, text);
        mResultText = text;
    }
    if (!mbModeless) {
        mDialog->Hide();
        if (mDialog->GetWindow()->GetParent()) {
            cITSUIObjectDialog* dialog = mDialog;
            dialog->GetWindow()->GetParent()->RemoveChild(dialog->GetWindow());
        } else {
            cWinMgrRef winMgr;
            if (winMgr.Get()) winMgr.Get()->RemoveWindow(mDialog->GetWindow());
        }
        mDialog = 0;
    }
}

void cTSObjectDialog::Set(cITSObject* object) {
    mObject = object;
    mSelector = object ? object->GetSelector() : 0;
}

bool cTSObjectDialog::Show() {
    cITSResourceFactory* factory = GetResourceFactory();
    if (mDialog.mPtr) {
        cITSUIObjectDialog* old = mDialog.mPtr;
        mDialog.mPtr = 0;
        old->Release();
    }
    if (factory->GetClassObject(0x1797f002, 0x2797f007, reinterpret_cast<void**>(mDialog.AsPPObj()))) {
        mDialog->SetOwner(this);
        mDialog->GetTextControl()->SetModeless(!mbModeless);
        mDialog->GetWindow()->SetNotificationID(0xec360e31);
        SetupDialog();
        mState = 1;
        cTSSimulatorMode* mode = GetSimulatorMode();
        bool modeless = mbModeless;
        cDialogHold self(this);
        if (mode) {
            mode->ShowDialog(mDialog->GetWindow(), mbModeless, 2);
            if (modeless) mDialog->GetWindow()->DoModal();
        }
        return modeless;
    }
    return mbModeless;
}

void cTSObjectDialog::Abort() {
    mState = 5;
    if (mDialog && !mbModeless) {
        mDialog->Hide();
        if (mDialog->GetWindow()->GetParent()) {
            cITSUIObjectDialog* dialog = mDialog;
            dialog->GetWindow()->GetParent()->RemoveChild(dialog->GetWindow());
        } else {
            cWinMgrRef winMgr;
            if (winMgr.Get()) winMgr.Get()->RemoveWindow(mDialog->GetWindow());
        }
        mDialog = 0;
    }
}

void cTSObjectDialog::ResultProcessed() {
    switch (mState) {
    case 2:
    case 3:
    case 4:
        mState = 5;
        break;
    }
}
