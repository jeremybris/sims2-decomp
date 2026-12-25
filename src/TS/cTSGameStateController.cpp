#include "cRZAutoRefCount.h"

class cTSGameStateSub;
class cTSGameStateThing;
class cTSGameStateTarget;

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
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual int Unknown64();
};

ITSStateRegistry* GetStateRegistry();  // guess

class cTSGameState : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual cTSGameStateSub* GetSub();  // guess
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
    virtual cTSGameStateThing* GetThing();  // guess
};

class cTSGameStateSub : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual int GetValue();  // guess
};

class cTSGameStateThing : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual bool Check(const char* name, int value, bool flag);  // guess
};

class cTSGameStateTarget : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void SendValue(int value);  // guess
};

class cITSNeighborhoodSub : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual int DoSomething(int value);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual cITSNeighborhoodSub* GetSubObj();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cTSGameStateObj : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual bool Check(const char* name);  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

struct cTSGameStateInfo {  // guess
    bool mUnknown64;  // guess
    bool mUnknown65;  // guess
    char mPad66[2];
    int mUnknown68;  // guess
    int mUnknown6c;  // guess
    int mUnknown70;  // guess
    int mUnknown74;  // guess
};

class cITSGameStateController : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cTSGameStateObj* Unknown06();  // guess
    virtual void Unknown07();
    virtual void Unknown08();
    virtual cTSGameState* GetState();  // guess
    virtual void Unknown10();
    virtual int GetStateName();  // guess
};

class cTSGameStateController : public cITSGameStateController, public cIGZMessageTarget2 {
public:
    virtual int GetStateName();  // guess
    virtual int IsStateReady();  // guess
    virtual cTSGameState* GetUnknown1c();  // guess
    virtual int Unknown14();
    virtual void Unknown15();
    virtual int Unknown16();
    virtual void Unknown17();
    virtual bool Unknown18();
    virtual bool Unknown19();
    virtual bool Unknown20();
    virtual bool Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual bool Unknown24();
    virtual bool Unknown25();
    virtual bool Unknown26();
    virtual void Unknown27();
    virtual void GetStateInfo(cTSGameStateInfo* out);  // guess
    virtual void SetStateInfo(const cTSGameStateInfo* in);  // guess
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35(int value);
    virtual ~cTSGameStateController();
    cTSGameStateController();

    virtual uint32 AddRef();
    bool QueryInterface(uint32 id, void** out);
    uint32 Release();
    int GetID();  // guess

    int mRefCount;  // guess
    int mUnknown0c;
    int mUnknown10;
    int mUnknown14;
    cRZAutoRefCount<cTSGameState> mState;
    cRZAutoRefCount<cTSGameState> mUnknown1c;  // guess
    cRZAutoRefCount<cTSGameState> mUnknown20;  // guess
    cRZAutoRefCount<cTSGameState> mUnknown24;  // guess
    cRZAutoRefCount<cTSGameState> mUnknown28;  // guess
    int mUnknown2c;
    cRZAutoRefCount<cIGZUnknown> mUnknown30;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown34;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown38;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown3c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown40;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown44;  // guess
    int mUnknown48[3];
    cRZAutoRefCount<cIGZUnknown> mUnknown54;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown58;  // guess
    int mUnknown5c;
    int mUnknown60;
    cTSGameStateInfo mInfo;  // guess
    int mUnknown78;
    int mUnknown7c;
    int mUnknown80;
    cRZAutoRefCount<cTSGameStateTarget> mUnknown84;  // guess
    int mUnknown88[3];
    int mUnknown94[2];
    int mUnknown9c[3];
    int mUnknownA8[3];
};

int cTSGameStateController::GetStateName() {
    if (mState == 0 && mState->IsReady()) return 0;  // the game really does call through null here
    cTSGameState* state = mState;
    return GetStateRegistry()->Lookup(state->GetKey());
}

uint32 cTSGameStateController::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

int cTSGameStateController::IsStateReady() {
    return mState->IsReady();
}

cTSGameState* cTSGameStateController::GetUnknown1c() {
    return mUnknown1c;
}

int cTSGameStateController::Unknown16() {
    return Unknown14();
}

int cTSGameStateController::Unknown14() {
    if (GetState() == 0) return 0;
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system == 0) return 0;
    cITSNeighborhoodSub* sub = system->GetSubObj();
    if (sub == 0) return 0;
    if (mInfo.mUnknown64) {
        return sub->DoSomething(mInfo.mUnknown6c);
    }
    return sub->DoSomething(GetState()->IsReady());
}

bool cTSGameStateController::Unknown18() {
    if (GetState() == 0) return false;
    if (GetState()->GetSub() == 0) return false;
    return GetState()->GetSub()->GetValue() == 1;
}

bool cTSGameStateController::Unknown19() {
    if (GetState() != 0) {
        cTSGameStateThing* thing = GetState()->GetThing();
        bool result = false;
        if (thing->Check("CAS!", -1, false) || thing->Check("YACAS!", -1, false))
            result = true;
        return result;
    }
    return false;
}

bool cTSGameStateController::Unknown20() {
    if (GetState() == 0) return false;
    if (GetState()->GetSub() == 0) return false;
    if (GetState()->GetSub()->GetValue() == 6) return true;
    if (GetState()->GetSub()->GetValue() == 7) return true;
    return GetState()->GetSub()->GetValue() == 10;
}

bool cTSGameStateController::Unknown21() {
    if (GetState() == 0) return false;
    if (GetState()->GetSub() == 0) return false;
    return GetState()->GetSub()->GetValue() == 5;
}

bool cTSGameStateController::Unknown24() {
    return mUnknown7c > 0;
}

bool cTSGameStateController::Unknown25() {
    bool flag19 = Unknown19();
    bool flag18 = Unknown18();
    bool flag20 = Unknown20();
    bool tutorial = Unknown06() && Unknown06()->Check("Tutorial");
    return mUnknown80 > 0 && !tutorial && !flag19 && !flag20 && (!flag18 || !mInfo.mUnknown64 || mInfo.mUnknown65);
}

void cTSGameStateController::GetStateInfo(cTSGameStateInfo* out) {
    *out = mInfo;
}

void cTSGameStateController::SetStateInfo(const cTSGameStateInfo* in) {
    mInfo = *in;
}

void cTSGameStateController::Unknown33() {
    GetStateRegistry()->Unknown63();
}

void cTSGameStateController::Unknown35(int value) {
    if (mUnknown84)
        mUnknown84->SendValue(value);
}

int cTSGameStateController::GetID() {
    return 0xbea1c24;
}

cTSGameStateController* CreateGameStateController() {  // guess
    return new cTSGameStateController();
}
