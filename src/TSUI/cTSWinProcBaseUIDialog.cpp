// cTSWinProcBaseUIDialog: the base of the dialogs that have their own UI script.
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage();
    virtual void Proc04();
    virtual ~cRZWinProc4();
    uint32 mRefCount;  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual ~cTSWinProcBaseDialog();

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    cTSWinProcBaseUIDialog();
    virtual ~cTSWinProcBaseUIDialog();

    uint32 mUnknown0c[2];  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWinProcBaseUIDialog::cTSWinProcBaseUIDialog() {}
