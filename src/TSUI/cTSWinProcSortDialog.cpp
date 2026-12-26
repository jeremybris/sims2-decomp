// cTSWinProcSortDialog: a dialog that pages through a sortable grid of items.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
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
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();             // guess
    virtual void SetCaption(const cIGZString& text);    // guess
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void UpdateGrid();  // guess
};

class cRZWinProc4 : public cIGZUnknown {
public:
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
    virtual void Proc13();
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
    virtual void Proc24();
    uint32 mRefCount;
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SelectIndex(int index, bool a, bool b, bool c);  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    cRZAutoRefCount<cIGZWin> mDialog;  // guess
    uint32 mUnknown0c;  // guess
    uint32 mUnknown10;  // guess

    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();              // guess
    virtual bool OnButtonPressed(uint32 id);     // guess
    virtual void OnOk();                         // guess
    virtual void OnCancel();                     // guess
};

class cTSWinProcSortDialog : public cTSWinProcBaseDialog {
public:
    enum eMoveDir { kMoveDir0, kMoveDir1, kMoveDir2, kMoveDir3 };  // guess

    cTSWinProcSortDialog();
    virtual ~cTSWinProcSortDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual void UpdateData();                                   // guess
    virtual void UpdateControls();                               // guess
    virtual bool GetSelName(cRZString& name);                    // guess
    virtual uint32 DoMove(uint32 index, eMoveDir dir);           // guess
    virtual bool GetCaptionText(cRZString& text);                // guess
    virtual void UpdateButtons();                                // guess
    virtual void UpdateSelName();                                // guess
    virtual void UpdateCaption();                                // guess
    virtual void OnSelChange();                                  // guess
    virtual void OnMove(eMoveDir dir);                           // guess

    int GetSelIdx();      // guess
    bool CanMoveLeft();   // guess
    bool CanMoveRight();  // guess

    cRZAutoRefCount<cTSWinProcGrid> mGrid;  // guess
    cWinPtr<cIGZWin> mCaptionWin;           // guess
    cWinPtr<cIGZWin> mSelNameWin;           // guess
    cWinPtr<cIGZWin> mLeftButton;           // guess
    cWinPtr<cIGZWin> mUpButton;             // guess
    cWinPtr<cIGZWin> mRightButton;          // guess
    cWinPtr<cIGZWin> mDownButton;           // guess
    cRZString mName;                        // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcSortDialog::cTSWinProcSortDialog() {}  // guess

bool cTSWinProcSortDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    OnSelChange();
    return true;
}

bool cTSWinProcSortDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mDialog->GetChildAs(0x100000c1, 0x22ba0121, (void**)mLeftButton.AsPPObj());
    mDialog->GetChildAs(0x100000c2, 0x22ba0121, (void**)mUpButton.AsPPObj());
    mDialog->GetChildAs(0x100000c3, 0x22ba0121, (void**)mRightButton.AsPPObj());
    mDialog->GetChildAs(0x100000c4, 0x22ba0121, (void**)mDownButton.AsPPObj());
    mDialog->GetChildAs(0x10000003, 0x22ba0121, (void**)mSelNameWin.AsPPObj());
    mDialog->GetChildAs(0x10000001, 0x22ba0121, (void**)mCaptionWin.AsPPObj());
    if (mCaptionWin) mName = mCaptionWin->GetCaption();
    return true;
}

bool cTSWinProcSortDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mLeftButton = 0;
    mUpButton = 0;
    mRightButton = 0;
    mDownButton = 0;
    mGrid = 0;
    mCaptionWin = 0;
    mSelNameWin = 0;
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcSortDialog::onKeyDown(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return cRZWinProc4::onKeyDown(window, message);
    case 0x28:
        if (CanMoveRight()) OnMove(kMoveDir3);
        return true;
    case 0x27:
        if (CanMoveRight()) OnMove(kMoveDir1);
        return true;
    case 0x26:
        if (CanMoveLeft()) OnMove(kMoveDir2);
        return true;
    case 0x25:
        if (CanMoveLeft()) OnMove(kMoveDir0);
        return true;
    }
}

bool cTSWinProcSortDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    case 0x100000c4:
        OnMove(kMoveDir3);
        return true;
    case 0x100000c3:
        OnMove(kMoveDir2);
        return true;
    case 0x100000c2:
        OnMove(kMoveDir1);
        return true;
    case 0x100000c1:
        OnMove(kMoveDir0);
        return true;
    case 0x100000a2:
        OnOk();
        return true;
    case 0x100000a1:
        OnCancel();
        return true;
    default:
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    }
}

void cTSWinProcSortDialog::UpdateControls() {
    UpdateSelName();
    UpdateButtons();
}

void cTSWinProcSortDialog::UpdateButtons() {
    bool left = CanMoveLeft();
    mLeftButton->SetFlag(2, left);
    mRightButton->SetFlag(2, left);
    bool right = CanMoveRight();
    mUpButton->SetFlag(2, right);
    mDownButton->SetFlag(2, right);
}

void cTSWinProcSortDialog::UpdateSelName() {
    cRZString name;
    if (mSelNameWin && GetSelName(name))
        mSelNameWin->SetCaption(name);
    else
        mSelNameWin->SetCaption(cRZString(""));
}

void cTSWinProcSortDialog::UpdateCaption() {
    cRZString text;
    if (mCaptionWin && GetCaptionText(text)) mCaptionWin->SetCaption(text);
}

void cTSWinProcSortDialog::OnMove(eMoveDir dir) {
    int index = GetSelIdx();
    index = DoMove(index, dir);
    mGrid->UpdateGrid();
    mGrid->SelectIndex(index, true, false, true);
    UpdateButtons();
}
