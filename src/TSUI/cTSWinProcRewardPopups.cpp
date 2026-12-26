// The popups of the business, lifetime aspiration and vacation rewards.
#include "IGZUnknown.h"

// guess: only the part of the base classes that the destructors need.
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage();
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach();    // guess
    virtual bool onDetach();    // guess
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
    virtual bool onTick();  // guess
    uint32 mRefCount;       // guess
};

class cTSWinProcPopup : public cRZWinProc4 {  // guess
public:
    cTSWinProcPopup();
    virtual ~cTSWinProcPopup();
    virtual uint32 GetWindowID();  // guess

    char mUnknown08[0xd0];  // guess
};

class cTSWinProcBusinessRewardPopup : public cTSWinProcPopup {
public:
    cTSWinProcBusinessRewardPopup();
    virtual ~cTSWinProcBusinessRewardPopup();
    virtual uint32 GetWindowID();  // guess
};

class cTSWinProcLTARewardPopup : public cTSWinProcPopup {
public:
    cTSWinProcLTARewardPopup();
    virtual ~cTSWinProcLTARewardPopup();
};

class cTSWinProcVacationBenefitsPopup : public cTSWinProcPopup {
public:
    cTSWinProcVacationBenefitsPopup();
    virtual ~cTSWinProcVacationBenefitsPopup();
};

// guess: the constructors stand in, so the vtables are emitted here
cTSWinProcBusinessRewardPopup::cTSWinProcBusinessRewardPopup() {}
cTSWinProcLTARewardPopup::cTSWinProcLTARewardPopup() {}
cTSWinProcVacationBenefitsPopup::cTSWinProcVacationBenefitsPopup() {}

uint32 cTSWinProcBusinessRewardPopup::GetWindowID() {
    return 0xabba4022;
}
