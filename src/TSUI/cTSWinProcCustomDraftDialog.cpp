// cTSWinProcCustomDraftDialog: the dialog for drafting a custom design.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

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

class cITSObjectDialog : public cIGZUnknown {};  // guess

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess

    uint32 mUnknown10[4];  // guess
};

class cITSWinProcCustomDraftDialog : public cIGZUnknown {};  // guess

class cTSWinProcCustomDraftDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcCustomDraftDialog {
public:
    virtual ~cTSWinProcCustomDraftDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess

    bool OnSelChange();                                                 // guess
    bool OnListCommand(cIGZWin* window, const cGZMessage& message);     // guess
    void Apply();          // guess
    void InitTabs();       // guess
    void InitGrid();       // guess
    void UpdateTabs();     // guess
    void UpdateGrid();     // guess
    void UpdatePreview();  // guess
    void UpdateText();     // guess
    void UpdatePrice();    // guess
    void UpdateButtons();  // guess

    cWinPtr<cIGZUnknown> mGrid;     // guess
    uint32 mUnknown28;              // guess
    cWinPtr<cIGZUnknown> mPreview;  // guess
    cWinPtr<cIGZUnknown> mList;     // guess
    uint32 mUnknown34[35];          // guess
    cWinPtr<cIGZUnknown> mText;     // guess
};

cTSWinProcCustomDraftDialog::~cTSWinProcCustomDraftDialog() {}

bool cTSWinProcCustomDraftDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xaaecc0f1:
        *out = static_cast<cITSWinProcCustomDraftDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    default:
        return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcCustomDraftDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    return OnSelChange();
}

bool cTSWinProcCustomDraftDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mDialog->GetChildAsRecursive(0xa4, 0x212cdc1f, mText.AsPPVoid());
    InitTabs();
    InitGrid();
    UpdateTabs();
    UpdateGrid();
    UpdatePreview();
    UpdateText();
    UpdatePrice();
    UpdateButtons();
    return true;
}

bool cTSWinProcCustomDraftDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mGrid = 0;
    mPreview = 0;
    mList = 0;
    mText = 0;
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcCustomDraftDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cTSWinProcBaseDialog::onCommand(window, message);
    return OnListCommand(window, message);
}

uint32 cTSWinProcCustomDraftDialog::GetUIScriptID() {
    return 0xbb4001b;
}

bool cTSWinProcCustomDraftDialog::OnOk() {
    Apply();
    return cTSWinProcBaseObjectDialog::OnOk();
}
