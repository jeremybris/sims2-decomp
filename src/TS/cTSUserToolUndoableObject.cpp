// cTSUserToolUndoableObject: the undoable step that creates, moves or removes an object.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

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
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual short GetID();  // guess
};
class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual long GetData1();  // guess
};
class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual void Globals08();
    virtual void Globals09();
    virtual void Globals10();
    virtual void Globals11();
    virtual void Globals12();
    virtual void Globals13();
    virtual void Globals14();
    virtual void Globals15();
    virtual void Globals16();
    virtual void Globals17();
    virtual void Globals18();
    virtual void Globals19();
    virtual void Suspend();  // guess
    virtual void Resume();   // guess
};
cTSPersonGlobals* GetPersonGlobals();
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
    virtual int GetMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

bool IsStairs(cITSObject* object);
bool IsElevator(cITSObject* object);
void UpdateStairs(cITSObject* object, bool removed);  // guess
void AddElevator(cITSObject* object);                 // guess
void RemoveElevator(cITSObject* object);              // guess
void UpdatePlacedObject(cITSObject* object);          // guess
void NotifyObjectChange(cITSObject* object, long mode);  // guess
void UpdatePlacedLighting(cITSObject* object);        // guess

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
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


class cTSUserToolUndoableObject : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableObject();
    virtual ~cTSUserToolUndoableObject();
    virtual bool Shutdown();
    virtual long CommitSelf();
    virtual long ResetSelf();
    virtual bool DoMessage(cIGZMessage2* message);

    void SetHideWhenWallDown(cITSObject* object, bool value);  // guess
    void UpdateSupport();                                      // guess
    void UpdateLighting();                                     // guess
    void UpdateSupportInfo(bool value);                        // guess
    void ToggleChange(bool value);                             // guess
    void RemoveHeldObject();                                   // guess

    long mMode;                                // guess
    long mCostValue;                           // guess
    cRZAutoRefCount<cITSObject> mObject;       // guess
    int mUnknown60[7];                         // guess
    bool mbUnknown7C;                          // guess
    bool mbUnknown7D;                          // guess
    bool mbSkipUpdate;                         // guess
};

cTSUserToolUndoableObject::cTSUserToolUndoableObject() {  // guess
}

bool cTSUserToolUndoableObject::Shutdown() {
    if (mMode == 2) RemoveHeldObject();
    return cTSUserToolUndoable::Shutdown();
}

// Not matching yet
long cTSUserToolUndoableObject::CommitSelf() {
    if (mObject) {
        SetHideWhenWallDown(mObject, false);
        UpdateSupport();
        UpdateLighting();
        if (mMode == 3 || mMode == 1) UpdateSupportInfo(true);
        UpdatePlacedObject(mObject);
        NotifyObjectChange(mObject, mMode);
        if (mMode == 1) UpdatePlacedLighting(mObject);
        if (!mbSkipUpdate && GetSimulatorMode() && GetSimulatorMode()->GetMode() == 11) {
            if (mMode == 1) {
                if (IsStairs(mObject)) UpdateStairs(mObject, false);
                if (IsElevator(mObject)) AddElevator(mObject);
            }
            if (mMode == 2) {
                if (IsStairs(mObject)) UpdateStairs(mObject, true);
                if (IsElevator(mObject)) RemoveElevator(mObject);
            }
        }
    }
    return 0;
}

long cTSUserToolUndoableObject::ResetSelf() {
    SetHideWhenWallDown(mObject, false);
    UpdateLighting();
    ToggleChange(true);
    if (mMode == 2) {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->Suspend();
        RemoveHeldObject();
        if (globals) globals->Resume();
    }
    mMode = 0;
    mCostValue = 0;
    return 0;
}

bool cTSUserToolUndoableObject::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRefHolder<cIGZMessage2Standard> standard;
    if (((cIGZUnknown*)message)->QueryInterface(0x65297976, standard.AsPPVoid())) {
        if (standard->GetType() == 0x82) {
            long id = standard->GetData1();
            if (mObject && id == mObject->GetID()) {
                mObject = 0;
                mMode = 0;
                mCostValue = 0;
                SetCost(0);
            }
        }
        return true;
    }
    return false;
}
