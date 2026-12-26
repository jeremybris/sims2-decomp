// cTSWinProcTwoGridsDialogBase: the base of the dialogs that move entries between two grids.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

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
    virtual void Proc24();
    uint32 mRefCount;                                                    // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    bool EnableButton(uint32 id, bool enabled);

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObjectDialog : public cIGZUnknown {};  // guess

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

    uint32 mUnknown10[4];  // guess
};

class cTSWinProcGrid {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04[40];  // guess
    int mItemTotal;         // guess
};

class cTSWinProcTwoGridsDialogBase : public cTSWinProcBaseObjectDialog {
public:
    cTSWinProcTwoGridsDialogBase();
    virtual ~cTSWinProcTwoGridsDialogBase();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool OnButtonPressed(uint32 id);
    virtual void UpdateGrids();               // guess
    virtual void MoveSelectionToFirst() = 0;   // guess
    virtual void MoveSelectionToSecond() = 0;  // guess
    virtual void UpdateButtons();

    void OnGridSelChanged(uint32 index);  // guess

    cRZAutoRefCount<cTSWinProcGrid> mGrid0;  // guess
    cRZAutoRefCount<cTSWinProcGrid> mGrid1;  // guess
    uint32 mUnknown28;                       // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcTwoGridsDialogBase::cTSWinProcTwoGridsDialogBase() {}

bool cTSWinProcTwoGridsDialogBase::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    OnGridSelChanged(message.mData3);
    return true;
}

bool cTSWinProcTwoGridsDialogBase::onDetach(cIGZWin* window, const cGZMessage& message) {
    mGrid0 = 0;
    mGrid1 = 0;
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcTwoGridsDialogBase::OnButtonPressed(uint32 id) {
    switch (id) {
    case 0x2000:
        MoveSelectionToFirst();
        return true;
    case 0x1000:
        MoveSelectionToSecond();
        return true;
    }
    return cTSWinProcBaseDialog::OnButtonPressed(id);
}

void cTSWinProcTwoGridsDialogBase::UpdateButtons() {
    EnableButton(0x2000, mGrid0 && mGrid0->mItemTotal);
    EnableButton(0x1000, mGrid1 && mGrid1->mItemTotal);
}
