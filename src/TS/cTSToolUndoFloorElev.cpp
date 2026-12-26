// cTSUserToolUndoableFloorElevation: the undoable step of the floor elevation tools.
#include <map>

#include "IGZUnknown.h"

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserToolUndoable : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual long CommitIt() = 0;  // guess
    virtual long UndoIt() = 0;  // guess
    virtual long RedoIt() = 0;  // guess
    virtual long ResetIt() = 0;  // guess
    virtual void SetCost(long cost) = 0;  // guess
    virtual bool NoCharge() = 0;  // guess
    virtual void Undoable11() = 0;
    virtual long Cost() = 0;  // guess
    virtual long TotalCost() = 0;  // guess
    virtual void Undoable14() = 0;
    virtual void Undoable15() = 0;
    virtual void Undoable16() = 0;
    virtual void Undoable17() = 0;
};

class cTSUserToolUndoable : public cITSUserToolUndoable, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual long CommitIt();
    virtual long UndoIt();
    virtual long RedoIt();
    virtual long ResetIt();
    virtual void SetCost(long cost);
    virtual bool NoCharge();
    virtual void Undoable11();
    virtual long Cost();
    virtual long TotalCost();
    virtual void Undoable14();
    virtual void Undoable15();
    virtual void Undoable16();
    virtual void Undoable17();
    virtual ~cTSUserToolUndoable();
    virtual void PostUndoMessage(uint32 source);  // guess
    virtual long CommitSelf();  // guess
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08[19];  // guess
};

class cITSLotFunds {  // guess
public:
    virtual void Funds00();
    virtual void Funds01();
    virtual void Funds02();
    virtual void Funds03();
    virtual void Funds04();
    virtual void Funds05();
    virtual void Funds06();
    virtual void Funds07();
    virtual void Funds08();
    virtual void Funds09();
    virtual void Funds10();
    virtual void Funds11();
    virtual void Funds12();
    virtual void Funds13();
    virtual void Funds14();
    virtual void Funds15();
    virtual void Funds16();
    virtual void Funds17();
    virtual void Funds18();
    virtual void Funds19();
    virtual void Funds20();
    virtual void Funds21();
    virtual void Funds22();
    virtual void Funds23();
    virtual void Funds24();
    virtual void Funds25();
    virtual void Funds26();
    virtual void Funds27();
    virtual void Funds28();
    virtual void Funds29();
    virtual void Funds30();
    virtual void Funds31();
    virtual void Funds32();
    virtual void Funds33();
    virtual void Funds34();
    virtual void Funds35();
    virtual void Funds36();
    virtual void Funds37();
    virtual void Funds38();
    virtual void Funds39();
    virtual void Funds40();
    virtual void Funds41();
    virtual void Funds42();
    virtual void Funds43();
    virtual void ChangeFunds(int type, long amount);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual cITSLotFunds* GetLot();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

struct cVertex {  // guess
    long mData[3];
    bool operator<(const cVertex& other) const;
};
struct cVertexElevationChange {  // guess
    long mData[5];
};

class cTSUserToolUndoableFloorElevation : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableFloorElevation();
    virtual ~cTSUserToolUndoableFloorElevation();
    virtual long CommitSelf();
    virtual long ResetSelf();
    virtual void AdjustFunds(long amount);

    void SwapState();

    std::map<cVertex, cVertexElevationChange> mFloorChanges;  // guess
    std::map<cVertex, cVertexElevationChange> mWaterChanges;  // guess
    bool mbUnknown64;  // guess
};

cTSUserToolUndoableFloorElevation::cTSUserToolUndoableFloorElevation() {  // guess
}

cTSUserToolUndoableFloorElevation::~cTSUserToolUndoableFloorElevation() {}

long cTSUserToolUndoableFloorElevation::CommitSelf() {
    if (!mFloorChanges.empty()) PostUndoMessage(3);
    return 0;
}

long cTSUserToolUndoableFloorElevation::ResetSelf() {
    SwapState();
    mFloorChanges.clear();
    mWaterChanges.clear();
    return 0;
}

void cTSUserToolUndoableFloorElevation::AdjustFunds(long amount) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSLotFunds* lot = system->GetLot();
        if (lot) lot->ChangeFunds(6, amount);
    }
}
