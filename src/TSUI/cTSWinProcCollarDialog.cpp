// cTSWinProcPurchaseCollarDialog: the dialog for buying a collar for a pet.
#include <vector>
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

class cWaitCursor {  // guess
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown00;  // guess
};

class cITSCollarPreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Preview04();
    virtual void Preview05();
    virtual void Preview06();
    virtual void Preview07();
    virtual void Preview08();
    virtual void Preview09();
    virtual void Preview10();
    virtual void Preview11();
    virtual void Preview12();
    virtual void Preview13();
    virtual void Preview14();
    virtual void Preview15();
    virtual void Preview16();
    virtual void Preview17();
    virtual void Preview18();
    virtual void Preview19();
    virtual uint32 GetSelected();  // guess
    virtual void Preview21();
    virtual void Preview22();
    virtual void Preview23();
    virtual void Preview24();
    virtual void Preview25();
    virtual void Preview26();
    virtual void Commit();  // guess
};

struct cNeighborRef {  // guess
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;  // guess
};

class cTSCollarCatalog {  // guess
public:
    ~cTSCollarCatalog();
    uint32 mUnknown00[3];  // guess
};

class cITSWinProcPurchaseCollarDialog : public cIGZUnknown {};  // guess

class cTSWinProcPurchaseCollarDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcPurchaseCollarDialog {
public:
    enum eTab {  // guess
        kTab0,   // guess
        kTab1,   // guess
        kTab2    // guess
    };
    enum eSpecies {  // guess
        kSpecies0,   // guess
        kSpecies1    // guess
    };

    cTSWinProcPurchaseCollarDialog();
    virtual ~cTSWinProcPurchaseCollarDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess

    void OnSelChange();                       // guess
    void OnAddToCart();                       // guess
    void OnRemoveFromCart();                  // guess
    void OnChangeTab(eTab tab);               // guess
    void OnChangeSpecies(eSpecies species);   // guess

    cRZAutoRefCount<cIGZUnknown> mCollarGrid;   // guess
    cRZAutoRefCount<cIGZUnknown> mCartGrid;     // guess
    cRZAutoRefCount<cIGZUnknown> mPetGrid;      // guess
    cRZString mTitle;                           // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown50;    // guess
    cRZString mName;                            // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown74;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown78;    // guess
    cTSCollarCatalog mCatalog;                  // guess
    int mSpecies;                               // guess
    std::vector<cNeighborRef> mCollars[3];            // guess
    std::vector<cNeighborRef> mCart;                  // guess
    int mTab;                                   // guess
    cRZAutoRefCount<cITSCollarPreview> mPreview;  // guess
    uint32 mUnknownc4[2];                       // guess
};

// Not matching yet
cTSWinProcPurchaseCollarDialog::cTSWinProcPurchaseCollarDialog() {}  // guess

cTSWinProcPurchaseCollarDialog::~cTSWinProcPurchaseCollarDialog() {}

bool cTSWinProcPurchaseCollarDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0xb1673d12:
        *out = static_cast<cITSWinProcPurchaseCollarDialog*>(this);
        break;
    default:
        return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPurchaseCollarDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    OnSelChange();
    return true;
}

bool cTSWinProcPurchaseCollarDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mCollarGrid = 0;
    mCartGrid = 0;
    mPetGrid = 0;
    mUnknown50 = 0;
    mUnknown74 = 0;
    mUnknown78 = 0;
    mPreview = 0;
    for (int i = 0; i < 3; i++) mCollars[i].clear();
    mCart.clear();
    return cTSWinProcBaseDialog::onDetach(window, message);
}

uint32 cTSWinProcPurchaseCollarDialog::GetUIScriptID() {
    return 0xfeeda009;
}

// Not matching yet
bool cTSWinProcPurchaseCollarDialog::OnButtonPressed(uint32 id) {
    cWaitCursor wait;
    bool result = true;
    switch (id) {
    default:
        result = cTSWinProcBaseDialog::OnButtonPressed(id);
        break;
    case 0xeccdf663:
        OnAddToCart();
        break;
    case 0xecc70002:
        OnChangeTab(kTab2);
        break;
    case 0xecc70001:
        OnChangeTab(kTab1);
        break;
    case 0xecc70000:
        OnChangeTab(kTab0);
        break;
    case 0x8ccd0001:
        OnChangeSpecies(kSpecies1);
        break;
    case 0x8ccd0000:
        OnChangeSpecies(kSpecies0);
        break;
    case 0x6ccdf7d7:
        OnRemoveFromCart();
        break;
    }
    return result;
}

bool cTSWinProcPurchaseCollarDialog::OnOk() {
    uint32 collar = mPreview->GetSelected();
    mPreview->Commit();
    GetTheObject()->SetValue(0, collar);
    return cTSWinProcBaseObjectDialog::OnOk();
}
