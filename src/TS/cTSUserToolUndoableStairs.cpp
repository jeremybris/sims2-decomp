// cTSUserToolUndoableModularStairs: the undoable step that builds modular stairs.
#include <utility>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cTSLocation;  // guess
struct tDirection {  // guess
    int mValue;
};
class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void SetAttribute(int index, short value);  // guess
};
bool PlaceStairsObject(cITSObject* object, const cTSLocation& location, const tDirection& direction, float height, int flags);  // guess

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() { return (void**)&mPtr; }
    T* mPtr;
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


class cTSUserToolUndoableObject : public cTSUserToolUndoable {  // guess
public:
    bool TryCreate(uint32 guid);                                       // guess
    bool TryOrient(const tDirection& direction);                       // guess
    bool TrySetPosition(const cTSLocation& location, float height);    // guess
    cITSObject* GetObject();                                           // guess
};

class cITSUserToolUndoManager : public cIGZUnknown {  // guess
public:
    virtual bool CreateUndoable(uint32 clsid, void** out);  // guess
};
class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual cITSUserToolUndoManager* GetUndoManager();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSUserToolUndoableModularStairs : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableModularStairs();
    virtual ~cTSUserToolUndoableModularStairs();
    virtual long CommitSelf();
    virtual long ResetSelf();
    virtual bool AddObject(uint32 guid, const cTSLocation& location, const tDirection& direction, float height, long cost,
                           bool add, bool setStyle, short style);
    virtual void RemoveFlight(long id);
    virtual cITSObject* LinkedObject(uint32 index);

    void LinkObjects();        // guess
    void CreateObjectGroup();  // guess
    void UpdateObjects();      // guess
    void AddOperation(cITSUserToolUndoable* operation);  // guess

    typedef std::vector<cRefHolder<cTSUserToolUndoableObject> > tSteps;  // guess

    long mMode;            // guess
    tSteps mAdded;         // guess
    tSteps mRemoved;       // guess
};

cTSUserToolUndoableModularStairs::cTSUserToolUndoableModularStairs() {  // guess
}

long cTSUserToolUndoableModularStairs::CommitSelf() {
    if (mMode == 1) {
        LinkObjects();
        CreateObjectGroup();
        UpdateObjects();
    }
    return 0;
}

long cTSUserToolUndoableModularStairs::ResetSelf() {
    mAdded.clear();
    mRemoved.clear();
    mMode = 0;
    return 0;
}

bool cTSUserToolUndoableModularStairs::AddObject(uint32 guid, const cTSLocation& location, const tDirection& direction,
                                                 float height, long cost, bool add, bool setStyle, short style) {
    cITSUserToolUndoManager* manager = GetSimulatorMode()->GetUndoManager();
    cRefHolder<cTSUserToolUndoableObject> step;
    manager->CreateUndoable(0x2c167860, step.AsPPVoid());
    step->TryCreate(guid);
    cRefHolder<cITSObject> object(step->GetObject());
    if (object) {
        if (setStyle) object->SetAttribute(0xd, style);
        object->SetAttribute(0x29, cost);
        if (PlaceStairsObject(object, location, direction, height, 0)) {
            step->SetCost(cost);
            step->TryOrient(direction);
            step->TrySetPosition(location, height);
            if (add)
                mAdded.push_back(std::move(step));
            else
                mRemoved.push_back(std::move(step));
            AddOperation(step);
            mMode = 1;
            return true;
        }
    }
    step->ResetIt();
    step->Shutdown();
    return false;
}

cITSObject* cTSUserToolUndoableModularStairs::LinkedObject(uint32 index) {
    if (index < mAdded.size()) return mAdded[index]->GetObject();
    return 0;
}
