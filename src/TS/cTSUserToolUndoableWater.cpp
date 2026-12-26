// cTSUserToolUndoableWater: the undoable step of the water tool.
#include <unordered_map>

#include "IGZUnknown.h"

struct cRZColor {  // guess
    int mValue;
};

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

class cTSUserToolUndoableFloorElevation : public cTSUserToolUndoable {
public:

    int mUnknown54[5];  // guess
};

class cTSUserToolUndoableWater : public cTSUserToolUndoableFloorElevation {
public:
    void SwapState();  // guess
    cTSUserToolUndoableWater();
    virtual ~cTSUserToolUndoableWater();
    virtual long UndoSelf();
    virtual long RedoSelf();
    virtual long ResetSelf();

    void SetLevel(long level) {  // guess
        if (level != mLevel) {
            mLevel = level;
            mColors.clear();
        }
    }

    long mOriginalLevel;  // guess
    long mLevel;  // guess
    long mUnknown70;  // guess
    std::unordered_map<long, cRZColor> mColors;  // guess
    int mUnknown94[10];  // guess
    long mWaterCost;  // guess
    int mUnknownC0[3];  // guess
};

cTSUserToolUndoableWater::cTSUserToolUndoableWater() {  // guess
}

long cTSUserToolUndoableWater::UndoSelf() {
    SwapState();
    AdjustFunds(-mWaterCost);
    return 0;
}

long cTSUserToolUndoableWater::RedoSelf() {
    SwapState();
    AdjustFunds(mWaterCost);
    return 0;
}

// Not matching yet
long cTSUserToolUndoableWater::ResetSelf() {
    SwapState();
    SetLevel(mOriginalLevel);
    mWaterCost = 0;
    return 0;
}
