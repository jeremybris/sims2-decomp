// cTSWinProcNameObjectDialog: the dialog for naming objects.
#include "cRZString.h"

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

// Reference held for the length of one scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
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
    virtual void SetSize(int width, int height);  // guess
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
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
};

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

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int result);

class cIGZUIScript : public cIGZUnknown {  // guess
public:
    virtual void Script03();
    virtual void Script04();
    virtual void Script05();
    virtual void Script06();
    virtual void Script07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetActive(int index);  // guess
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
    virtual void SetFocus(cIGZWin* window);  // guess
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    ~cServiceRef();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cRZMessage2Standard : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cRZMessage2Standard();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData1(long value);  // guess
    virtual void Message12();
    virtual void Message13();
    virtual void Message14();
    virtual void Message15();
    virtual void SetData2(long value);  // guess
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void Message20();
    virtual void SetData3(long value);  // guess

    uint32 mUnknown04[10];  // guess
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Send(cRZMessage2Standard* message);                  // guess
    virtual void Post(cRZMessage2Standard* message, uint32 flags);    // guess
};
cIGZMessageServer* GetMessageServer();

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSObjectSelector;

class cITSPersonInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Info26();
    virtual void Info27();
    virtual void Info28();
    virtual void Info29();
    virtual void Info30();
    virtual void Info31();
    virtual void Info32();
    virtual void Info33();
    virtual void Info34();
    virtual void Info35();
    virtual void Info36();
    virtual void Info37();
    virtual void Info38();
    virtual void Info39();
    virtual void Info40();
    virtual void Info41();
    virtual void Info42();
    virtual void Info43();
    virtual void Info44();
    virtual void Info45();
    virtual void Info46();
    virtual short GetNeighborID();  // guess
};
class cITSSelectedPerson : public cIGZUnknown {  // guess
public:
    virtual void Selected03();
    virtual void Selected04();
    virtual void Selected05();
    virtual void Selected06();
    virtual void Selected07();
    virtual cITSPersonInfo* GetInfo();  // guess
    virtual void Selected09();
    virtual void Selected10();
    virtual void Selected11();
    virtual void Selected12();
    virtual void Selected13();
    virtual void Selected14();
    virtual void Selected15();
    virtual void Selected16();
    virtual void Selected17();
    virtual void Selected18();
    virtual void Selected19();
    virtual void Selected20();
    virtual void Selected21();
    virtual void Selected22();
    virtual void Selected23();
    virtual void Selected24();
    virtual void Selected25();
    virtual void Selected26();
    virtual void Selected27();
    virtual void Selected28();
    virtual void Selected29();
    virtual void Selected30();
    virtual void Selected31();
    virtual void Selected32();
    virtual void Selected33();
    virtual void Selected34();
    virtual void Selected35();
    virtual void Selected36();
    virtual void Selected37();
    virtual void Selected38();
    virtual void Selected39();
    virtual void Selected40();
    virtual void Selected41();
    virtual void Selected42();
    virtual void Selected43();
    virtual void Selected44();
    virtual void Selected45();
    virtual void Selected46();
    virtual void Selected47();
    virtual void Selected48();
    virtual void Selected49();
    virtual void Selected50();
    virtual void Selected51();
    virtual void Selected52();
    virtual void Selected53();
    virtual void Selected54();
    virtual void Selected55();
    virtual void Selected56();
    virtual short GetHouseID();  // guess
};
class cITSSimRoot : public cIGZUnknown {  // guess
public:
    virtual void Root03();
    virtual void Root04();
    virtual void Root05();
    virtual void Root06();
    virtual void Root07();
    virtual void Root08();
    virtual cITSSelectedPerson* GetSelected();  // guess
};
class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual cITSSimRoot* GetSimRoot();  // guess
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual void Hood24();
    virtual void Hood25();
    virtual void Hood26();
    virtual void Hood27();
    virtual void Hood28();
    virtual void Hood29();
    virtual void Hood30();
    virtual bool IsAutoTimeout();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZAppOptions : public cIGZUnknown {  // guess
public:
    virtual void Option03();
    virtual void Option04();
    virtual void Option05();
    virtual void Option06();
    virtual void Option07();
    virtual void Option08();
    virtual bool IsSet(const cIGZString& name);  // guess
};
class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual void Service08();
    virtual void Service09();
    virtual void Service10();
    virtual void Service11();
    virtual void Service12();
    virtual void Service13();
    virtual void Service14();
    virtual void Service15();
    virtual void Service16();
    virtual void Service17();
    virtual void Service18();
    virtual void Service19();
    virtual void Service20();
    virtual cIGZAppOptions* GetOptions();  // guess
};
cIGZServiceManager* GetServiceManager();

class cIGZGameTimer : public cIGZUnknown {  // guess
public:
    virtual uint32 GetTime();  // guess
};
class cTimerRef {  // guess
public:
    cTimerRef();
    ~cTimerRef();
    cIGZGameTimer* operator->() const { return mPtr; }
    operator cIGZGameTimer*() const { return mPtr; }
    cIGZGameTimer* mPtr;  // guess
};

class cITSWinProcNameObjectDialog : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};             // guess

class cTSWinProcNameObjectDialog : public cRZWinProc4,
                                   public cITSWinProcNameObjectDialog,
                                   public cITSObjectDialog {
public:
    cTSWinProcNameObjectDialog();
    virtual ~cTSWinProcNameObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Show();                                                      // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual void EnableOkButton(bool enable);                                 // guess

    bool ValidateTextEdit(cIGZWinTextEdit* edit);                                    // guess
    void ProceedOkButton(cIGZWinTextEdit* edit, cITSObjectSelector* selector);       // guess

    uint32 mUnknown10;                          // guess
    cWinPtr<cIGZUnknown> mOkButton;             // guess
    cWinPtr<cIGZUnknown> mCancelButton;         // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;         // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit2;        // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit3;        // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit4;        // guess
    uint32 mUnknown2c;                          // guess
    cIGZWin* mWindow;                           // guess
    cITSObjectSelector* mSelector;              // guess
    cITSObjectSelector* mSelector2;             // guess
    cITSObjectSelector* mSelector3;             // guess
    cITSObjectSelector* mSelector4;             // guess
    uint32 mUnknown44[17];                      // guess
    uint32 mTimeout;                            // guess
    uint32 mStartTime;                          // guess
    uint32 mStatus;                             // guess
    uint32 mUnknown94[2];                       // guess
};

cTSWinProcNameObjectDialog::cTSWinProcNameObjectDialog() {}  // guess

bool cTSWinProcNameObjectDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0x2d910704:
        *out = static_cast<cITSWinProcNameObjectDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcNameObjectDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552d8: {
        bool first = ValidateTextEdit(mNameEdit);
        bool valid = ValidateTextEdit(mNameEdit2) & first;
        valid &= ValidateTextEdit(mNameEdit3);
        valid &= ValidateTextEdit(mNameEdit4);
        EnableOkButton(valid);
        return true;
    }
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            bool first = ValidateTextEdit(mNameEdit);
            bool valid = ValidateTextEdit(mNameEdit2) & first;
            valid &= ValidateTextEdit(mNameEdit3);
            valid &= ValidateTextEdit(mNameEdit4);
            if (valid) return OnOk();
        }
        break;
    case 0x11: {
        cIGZWinTextEdit* edit = mNameEdit;
        if (edit) cWinMgrRef()->SetFocus(edit->AsIGZWin());
        break;
    }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcNameObjectDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mOkButton = 0;
    mCancelButton = 0;
    mNameEdit = 0;
    mNameEdit2 = 0;
    mNameEdit3 = 0;
    mNameEdit4 = 0;
    return true;
}

bool cTSWinProcNameObjectDialog::onTick(cIGZWin* window) {
    if (GetNeighborhoodSystem()->IsAutoTimeout()) {
        cIGZAppOptions* options = GetServiceManager()->GetOptions();
        if (mStartTime != 0 && options->IsSet(cRZString("autoTimeoutDialogs"))) {
            cTimerRef timer;
            if (timer && timer->GetTime() - mStartTime > mTimeout) {
                mStartTime = 0;
                return OnOk();
            }
        }
    }
    return cRZWinProc4::onTick(window);
}

bool cTSWinProcNameObjectDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa000:
            return OnOk();
        case 0xa001:
            return OnCancel();
        }
    }
    return false;
}

bool cTSWinProcNameObjectDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cWinPtr<cIGZUIScript> script;
        if (LoadWindow(0x2d91050a, 0, 0, reinterpret_cast<cIGZUnknown**>(&script.mPtr), 1) && script) {
            script->SetActive(0);
            cIGZWin* child = script->GetWindow(0);
            if (child) {
                if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
                cWinPtr<cIGZWin> win;
                if (child->QueryInterface(0x5386d516, win.AsPPVoid())) result = win->SetWinProc(this);
            }
        }
    }
    return result;
}

bool cTSWinProcNameObjectDialog::OnOk() {
    if (mWindow) {
        ProceedOkButton(mNameEdit, mSelector);
        ProceedOkButton(mNameEdit2, mSelector2);
        ProceedOkButton(mNameEdit3, mSelector3);
        ProceedOkButton(mNameEdit4, mSelector4);
        cRefHolder<cRZMessage2Standard> message(new cRZMessage2Standard);
        message->SetType(0x93);
        long neighbor = 0;
        long house = 0;
        cITSSelectedPerson* person = GetNeighborhoodSystem()->GetSimRoot()->GetSelected();
        if (person) {
            neighbor = person->GetInfo()->GetNeighborID();
            house = person->GetHouseID();
        }
        message->SetData1(neighbor);
        message->SetData2(1);
        message->SetData3(house);
        GetMessageServer()->Send(message);
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcNameObjectDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}
