// cTSUserToolUndoableWallpaper: the undoable step of the wallpaper tool.
#include <map>

#include "IGZUnknown.h"

struct cWallPattern {  // guess
    long mID;
};
struct cWallLocator {  // guess
    long mData[7];
    bool operator<(const cWallLocator& other) const;
};
struct cWallPatternChangeEntry {  // guess
    cWallPattern mPattern;
    bool mbOtherSide;  // guess
};

class cTSWallWorld {  // guess
public:
    virtual void World000();
    virtual void World001();
    virtual void World002();
    virtual void World003();
    virtual void World004();
    virtual void World005();
    virtual void World006();
    virtual void World007();
    virtual void World008();
    virtual void World009();
    virtual void World010();
    virtual void World011();
    virtual void World012();
    virtual void World013();
    virtual void World014();
    virtual void World015();
    virtual void World016();
    virtual void World017();
    virtual void World018();
    virtual void World019();
    virtual void World020();
    virtual void World021();
    virtual void World022();
    virtual void World023();
    virtual void World024();
    virtual void World025();
    virtual void World026();
    virtual void World027();
    virtual void World028();
    virtual void World029();
    virtual void World030();
    virtual void World031();
    virtual void World032();
    virtual void World033();
    virtual void World034();
    virtual void World035();
    virtual void SetPatternFront(const cWallPattern& pattern, const cWallLocator& wall);  // guess
    virtual void SetPatternBack(const cWallPattern& pattern, const cWallLocator& wall);  // guess
};
class cTSGameStateController {  // guess
public:
    virtual void Controller000();
    virtual void Controller001();
    virtual void Controller002();
    virtual void Controller003();
    virtual void Controller004();
    virtual void Controller005();
    virtual void Controller006();
    virtual void Controller007();
    virtual void Controller008();
    virtual void Controller009();
    virtual void Controller010();
    virtual void Controller011();
    virtual void Controller012();
    virtual void Controller013();
    virtual void Controller014();
    virtual void Controller015();
    virtual void Controller016();
    virtual void Controller017();
    virtual void Controller018();
    virtual void Controller019();
    virtual void Controller020();
    virtual void Controller021();
    virtual void Controller022();
    virtual void Controller023();
    virtual void Controller024();
    virtual void Controller025();
    virtual void Controller026();
    virtual void Controller027();
    virtual void Controller028();
    virtual void Controller029();
    virtual void Controller030();
    virtual void Controller031();
    virtual void Controller032();
    virtual void Controller033();
    virtual void Controller034();
    virtual void Controller035();
    virtual void Controller036();
    virtual void Controller037();
    virtual void Controller038();
    virtual cTSWallWorld* GetWallWorld();  // guess
};
cTSGameStateController* GetGameStateController();  // guess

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

class cTSUserToolUndoableWallpaper : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableWallpaper();
    virtual ~cTSUserToolUndoableWallpaper();
    virtual long CommitSelf();
    virtual long UndoSelf();
    virtual long RedoSelf();
    virtual long ResetSelf();

    void UndoChanges();  // guess
    void RedoChanges();  // guess

    typedef std::map<cWallLocator, cWallPatternChangeEntry> tChanges;  // guess
    tChanges mChanges;  // guess
    bool mbCommitted;  // guess
};

cTSUserToolUndoableWallpaper::cTSUserToolUndoableWallpaper() {  // guess
}

long cTSUserToolUndoableWallpaper::CommitSelf() {
    cTSWallWorld* world = GetGameStateController()->GetWallWorld();
    for (tChanges::iterator it = mChanges.begin(); it != mChanges.end(); ++it) {
        if (it->second.mbOtherSide)
            world->SetPatternBack(it->second.mPattern, it->first);
        else
            world->SetPatternFront(it->second.mPattern, it->first);
    }
    mbCommitted = true;
    PostUndoMessage(1);
    return 0;
}

long cTSUserToolUndoableWallpaper::UndoSelf() {
    UndoChanges();
    PostUndoMessage(1);
    return 0;
}

long cTSUserToolUndoableWallpaper::RedoSelf() {
    RedoChanges();
    PostUndoMessage(1);
    return 0;
}

long cTSUserToolUndoableWallpaper::ResetSelf() {
    UndoChanges();
    mChanges.clear();
    return 0;
}
