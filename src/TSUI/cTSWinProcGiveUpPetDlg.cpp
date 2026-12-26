// cTSWinProcGiveUpPetForAdoptionDialog: picking the pets to give up for adoption.
#include "IGZUnknown.h"

// The bases are declared only as far as the vtable slots and the sizes need.
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual void Proc06();
    virtual void Proc07();
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual uint32 GetDialogID();  // guess

    uint32 mUnknown08;  // guess
};

class cITSObjectDialog : public cIGZUnknown {};  // guess

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSWinProcTwoListsBaseDialog : public cTSWinProcBaseObjectDialog {  // guess
public:
    virtual ~cTSWinProcTwoListsBaseDialog();

    uint32 mUnknown10[42];  // guess
};

class cITSWinProcGiveUpPetForAdoptionDialog : public cIGZUnknown {};  // guess

class cTSWinProcGiveUpPetForAdoptionDialog : public cTSWinProcTwoListsBaseDialog,
                                             public cITSWinProcGiveUpPetForAdoptionDialog {
public:
    cTSWinProcGiveUpPetForAdoptionDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcGiveUpPetForAdoptionDialog();
    virtual uint32 GetDialogID();
};

// Stub: makes the compiler emit the vtables.
cTSWinProcGiveUpPetForAdoptionDialog::cTSWinProcGiveUpPetForAdoptionDialog() {}  // guess

cTSWinProcGiveUpPetForAdoptionDialog::~cTSWinProcGiveUpPetForAdoptionDialog() {}

bool cTSWinProcGiveUpPetForAdoptionDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf16ee43f) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcGiveUpPetForAdoptionDialog*>(this);
    AddRef();
    return true;
}

uint32 cTSWinProcGiveUpPetForAdoptionDialog::GetDialogID() {
    return 0xfeed8000;
}
