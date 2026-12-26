// cTSUserToolBuyBuild: what the buy and build tools share, such as the cost display.
#include "cTSUserTool.h"

class cITSFunds {  // guess
public:
#define V(n) virtual void Funds##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28)
#undef V
    virtual int GetFunds();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {
public:
    virtual cITSFunds* GetActiveFamily();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSPersonGlobals : public cIGZUnknown {  // guess
public:
#define V(n) virtual void PG##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
#undef V
    virtual bool GetCursorData(int which, cIGZUnknown** out);  // guess
};
cTSPersonGlobals* GetPersonGlobals();

bool cTSUserToolBase::CheckToolState(int cost) {  // guess
    if (cost <= 0) return true;
    return cost <= GetNeighborhoodSystem()->GetActiveFamily()->GetFunds();
}

// Hides the cost shown by SetToolState.
void cTSUserToolBase::HideCursorA() {  // guess
    mHost->HideCost();
}

void cTSUserToolBase::HideCursorB() {  // guess
    mHost->Host42();
}

bool cTSUserToolBuyBuild::KeyCommand(cIGZMessage2* message, bool handled) {  // guess
    switch (message->GetType()) {
    case 0x8ca297e2:
        Cancel();
        if (IsMouseCaptured()) mCancelled = true;
        return true;
    default:
        return false;
    }
}

void cTSUserToolBuyBuild::OnButtonUp(const cRZPoint& point) {  // guess
    mCancelled = false;
}

bool cTSUserToolBuyBuild::GetCursorData(int which, cIGZUnknown** out) {  // guess
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (!globals) return false;
    return globals->GetCursorData(which, out);
}

void cTSUserToolBase::SetToolState(int cost) {  // guess
    bool affordable = CheckToolState(cost);
    mHost->ShowCost(cost, !affordable);
}

void cTSUserToolBase::SetToolFloat(float value) {  // guess
    mHost->Host40(value);
}
