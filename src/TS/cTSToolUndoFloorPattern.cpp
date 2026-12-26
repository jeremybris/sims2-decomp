// cTSUserToolUndoableFloorPattern: the undoable step of the floor pattern tool.
#include <vector>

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

struct cFloorTile {  // guess
    long mData[5];
};
struct cFloorPattern {  // guess
    uint16 mData[3];
};
struct cFloorTileChange {  // guess
    bool mbPlace;
    cFloorTile mTile;
    cFloorPattern mPattern;
    uint16 mRotation;
    uint32 mUnknown20;
};

class cTSUserToolUndoableFloorPattern : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableFloorPattern();
    virtual ~cTSUserToolUndoableFloorPattern();
    virtual long CommitSelf();
    virtual long ResetSelf();

    void ChangeTileImpl(const cFloorTile& tile, const cFloorPattern& pattern, uint16 rotation);   // guess
    void ErasePatternImpl(const cFloorTile& tile, const cFloorPattern& pattern, uint16 rotation);  // guess
    void SwapStateWithWorld();

    bool mbPreview;  // guess
    std::vector<cFloorTileChange> mChanges;  // guess
};

cTSUserToolUndoableFloorPattern::cTSUserToolUndoableFloorPattern() {  // guess
}

cTSUserToolUndoableFloorPattern::~cTSUserToolUndoableFloorPattern() {}

long cTSUserToolUndoableFloorPattern::CommitSelf() {
    int count = mChanges.size();
    if (mbPreview) {
        mbPreview = false;
        for (int i = 0; i < count; i++) {
            if (mChanges[i].mbPlace)
                ChangeTileImpl(mChanges[i].mTile, mChanges[i].mPattern, mChanges[i].mRotation);
            else
                ErasePatternImpl(mChanges[i].mTile, mChanges[i].mPattern, mChanges[i].mRotation);
        }
    }
    if (count > 0) PostUndoMessage(4);
    return 0;
}

long cTSUserToolUndoableFloorPattern::ResetSelf() {
    SwapStateWithWorld();
    mChanges.clear();
    return 0;
}
