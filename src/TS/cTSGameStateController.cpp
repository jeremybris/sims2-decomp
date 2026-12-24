#include "cRZAutoRefCount.h"

class cTSGameState;

class ITSStateRegistry {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual int Lookup(int key);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual int IsReady();  // guess
};

ITSStateRegistry* GetStateRegistry();  // guess

class cTSGameState : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual int GetKey();  // guess
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual int IsReady();  // guess
};

class cITSGameStateController : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual int GetStateName();  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSGameStateController : public cITSGameStateController, public cIGZMessageTarget2 {
public:
    virtual int GetStateName();  // guess

    int mUnknown08[4];
    cRZAutoRefCount<cTSGameState> mState;
};

int cTSGameStateController::GetStateName() {
    if (mState == 0 && mState->IsReady()) return 0;  // the game really does call through null here
    cTSGameState* state = mState;
    return GetStateRegistry()->Lookup(state->GetKey());
}
