// cTSWinProcAdoptPetDialog: the dialog for adopting a pet.
#include "cRZAutoRefCount.h"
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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual void ZWin11();
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void ZWin20();
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual void ZWin43();
    virtual void ZWin44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual void ZWin49();
    virtual void ZWin50();
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void ZWin83();
    virtual void ZWin84();
    virtual void ZWin85();
    virtual void ZWin86();
    virtual void ZWin87();
    virtual void ZWin88();
    virtual const cIGZString& GetCaption();  // guess
};

class cITSPetPreview : public cIGZUnknown {  // guess
public:
    virtual void view03();
    virtual void view04();
    virtual void view05();
    virtual void view06();
    virtual void view07();
    virtual void view08();
    virtual void Init(cIGZWin* window);  // guess
    virtual void view10();
    virtual cRZWinProc4* GetWinProc();  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();  // guess

class cTSWinProcGrid : public cIGZUnknown {  // guess
public:
    cTSWinProcGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void Attach(cIGZWin* window, uint32 flags);  // guess
    uint32 mUnknown04[91];                       // guess
};

class cTSWinProcPetGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcPetGrid();
    uint32 mUnknown170[13];  // guess
};

class cTSTraitButtons {  // guess
public:
    void Init(cIGZWin* window, uint32 id);  // guess
    uint32 mUnknown00[6];                   // guess
};

class cTSPetInfo {  // guess
public:
    void Init(cIGZWin* window, uint32 id);  // guess
    uint32 mUnknown00[15];                  // guess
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
    uint32 mRefCount;                      // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    void SetButtonState(uint32 id, bool state);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObject : public cIGZUnknown {  // guess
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
    virtual void SetValue(int index, uint16 value);  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
};

class cITSWinProcAdoptPetDialog : public cIGZUnknown {};  // guess

class cTSWinProcAdoptPetDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcAdoptPetDialog {
public:
    enum eTab {  // guess
        kTab0,   // guess
        kTab1,   // guess
        kTab2    // guess
    };
    enum eMode {  // guess
        kMode0,   // guess
        kMode1    // guess
    };

    cTSWinProcAdoptPetDialog();
    virtual ~cTSWinProcAdoptPetDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual void UpdateDialog();              // guess

    void OnSelChange();        // guess
    void SavePetName();        // guess
    void SelectPet();          // guess
    void SetTab(eTab tab);     // guess
    void SetMode(eMode mode);  // guess
    void UpdateTabs();         // guess
    void UpdateGrid();         // guess
    void UpdatePetInfo();      // guess
    void UpdateButtons();      // guess
    void UpdateOkButton();     // guess

    cRZAutoRefCount<cTSWinProcGrid> mGrid;       // guess
    cRZAutoRefCount<cTSWinProcPetGrid> mPetGrid;  // guess
    cWinPtr<cIGZWin> mNameWin;                   // guess
    cWinPtr<cITSPetPreview> mPreview;            // guess
    cTSTraitButtons mTraits;                     // guess
    cTSPetInfo mPetInfo;                         // guess
    cRZString mName;                             // guess
    int mTab;                                    // guess
    uint32 mUnknownac[9];                        // guess
    uint32 mSelected[3];                         // guess
    int mMode;                                   // guess
};

cTSWinProcAdoptPetDialog::~cTSWinProcAdoptPetDialog() {}

bool cTSWinProcAdoptPetDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x71701e91) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAdoptPetDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAdoptPetDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    OnSelChange();
    return true;
}

bool cTSWinProcAdoptPetDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cWinPtr<cIGZWin> child;
    if (!mDialog->GetChildAsRecursive(0xa000, 0x5386d516, child.AsPPVoid())) return false;
    mGrid = new cTSWinProcGrid;
    mGrid->Attach(child, 0);
    if (mDialog->GetChildAsRecursive(0xc002, 0x22ba0121, mNameWin.AsPPVoid())) mName = mNameWin->GetCaption();
    if (mDialog->GetChildAsRecursive(0xc001, 0x5386d516, child.AsPPVoid())) {
        GetResourceFactory()->CreateInstance(0xecc9de13, 0xecc9de0f, mPreview.AsPPVoid());
        if (child->SetWinProc(mPreview->GetWinProc())) mPreview->Init(mDialog);
    }
    mTraits.Init(mDialog, 0x1000);
    if (mDialog->GetChildAsRecursive(0xd001, 0x5386d516, child.AsPPVoid())) {
        mPetGrid = new cTSWinProcPetGrid;
        mPetGrid->Attach(child, 0);
    }
    mPetInfo.Init(mDialog, 0xd0a0);
    return true;
}

bool cTSWinProcAdoptPetDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0xccc9df07) return cTSWinProcBaseDialog::onCommand(window, message);
    SelectPet();
    return true;
}

uint32 cTSWinProcAdoptPetDialog::GetUIScriptID() {
    return 0xfeed8005;
}

bool cTSWinProcAdoptPetDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    default:
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    case 0xb005:
        SetMode(kMode1);
        return true;
    case 0xb004:
        SetMode(kMode0);
        return true;
    case 0xb003:
        SetTab(kTab2);
        return true;
    case 0xb002:
        SetTab(kTab1);
        return true;
    case 0xb001:
        SetTab(kTab0);
        return true;
    }
}

bool cTSWinProcAdoptPetDialog::OnOk() {
    SavePetName();
    cITSObject* object = GetTheObject();
    if (object) object->SetValue(0, mSelected[mTab]);
    return cTSWinProcBaseObjectDialog::OnOk();
}

void cTSWinProcAdoptPetDialog::UpdateDialog() {
    UpdateTabs();
    UpdateGrid();
    UpdatePetInfo();
    SetButtonState(0xd001, mMode == kMode0);
    SetButtonState(0xd002, mMode == kMode1);
    UpdateButtons();
    UpdateOkButton();
}
