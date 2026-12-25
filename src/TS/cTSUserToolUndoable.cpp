#include "cRZAutoRefCount.h"
#include <vector>

class cIGZMessage2 : public cIGZUnknown {
};

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    void Attach(cTSSimulator* sim, int flags);
    void RemoveAll(cTSSimulator* sim, int flags);
    int mData[1];
};

class cIGZWin {  // guess
};
cIGZWin* GetTSSubsystem();

class cITSGlobals {  // guess
public:
    virtual void Globals00(); virtual void Globals01(); virtual void Globals02(); virtual void Globals03();
    virtual void Globals04(); virtual void Globals05(); virtual void Globals06(); virtual void Globals07();
    virtual void Globals08(); virtual void Globals09(); virtual void Globals10(); virtual void Globals11();
    virtual void Globals12(); virtual void Globals13();
    virtual int IsCheat();  // guess
};
cITSGlobals* GetTSGlobals();

class cITSNeighborhood {  // guess
public:
    virtual void Hood00(); virtual void Hood01(); virtual void Hood02(); virtual void Hood03();
    virtual void Hood04(); virtual void Hood05(); virtual void Hood06(); virtual void Hood07();
    virtual void Hood08();
    virtual int IsFree();  // guess
};
class cITSNeighborhoodSystem {
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSWantMessage {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual bool Msg08();  // guess
    virtual int Msg09();  // guess
    virtual void* Msg10();  // guess
    virtual void SetSource(uint32 id);  // guess
    int mData[10];
};
class cTSMessageServer {
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void PostMessage(cTSWantMessage* message);  // guess
};
cTSMessageServer* GetMessageServer();

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() { return (void**)&mPtr; }
    T* mPtr;
};

struct cMessageRef {  // guess
    cMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMessageRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    cTSWantMessage* mPtr;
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

static __forceinline int FastFloor(float value) {  // guess
    union {
        float f;
        int i;
    } u;
    u.f = (value - 0.5f) + 12582912.0f;
    int result = u.i + 0xb4c00000;
    if ((float)(result + 1) == value) result++;
    return result;
}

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

    void SetFractionalCost(float cost);  // guess
    long CommitPreOperations();  // guess
    long CommitPostOperations();  // guess
    long CommitAbsolutePostOperations();  // guess
    long UndoPreOperations();  // guess
    long UndoPostOperations();  // guess
    long UndoAbsolutePostOperations();  // guess
    long RedoPreOperations();  // guess
    long RedoPostOperations();  // guess
    long RedoAbsolutePostOperations();  // guess
    long ResetPreOperations();  // guess
    long ResetPostOperations();  // guess
    long ResetAbsolutePostOperations();  // guess
    void ReleaseSubOperations();  // guess
    long CommitPending();  // guess
    bool ShutdownPreOperations();  // guess
    bool ShutdownAbsolutePostOperations();  // guess
    bool ShutdownPostOperations();  // guess

    typedef std::vector<cRZAutoRefCount<cITSUserToolUndoable> > tOperations;  // guess

    uint32 mRefCount;
    cTerrainMessageRegistration mRegistration;
    int mUnknown10;  // guess
    bool mbListening;  // guess
    long mState;  // guess
    cIGZWin* mWorld;  // guess
    bool mbNoCharge;  // guess
    tOperations mPreOperations;  // guess
    tOperations mAbsolutePostOperations;  // guess
    tOperations mPostOperations;  // guess
    float mCost;  // guess
    int mUnknown4c[2];  // guess
};

bool cTSUserToolUndoable::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
    case 0x9a7320d:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSUserToolUndoable::Release() {
    if (mState != 0 && mbListening && mRefCount == 2 && mState != 5) Shutdown();
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cTSUserToolUndoable::Init() {
    if (mbListening) mRegistration.Attach((cTSSimulator*)static_cast<cIGZMessageTarget2*>(this), 0);
    mWorld = GetTSSubsystem();
    mState = 1;
    cITSGlobals* globals = GetTSGlobals();
    mbNoCharge = !(globals && globals->IsCheat());
    if (NoCharge()) {
        cITSNeighborhood* hood = GetNeighborhoodSystem()->GetNeighborhood();
        if (hood && hood->IsFree()) mbNoCharge = false;
    }
    return true;
}

bool cTSUserToolUndoable::Shutdown() {
    mState = 5;
    if (mbListening)
        mRegistration.RemoveAll((cTSSimulator*)static_cast<cIGZMessageTarget2*>(this), 0);
    ReleaseSubOperations();
    mWorld = 0;
    return false;
}

long cTSUserToolUndoable::CommitIt() {
    long error = CommitPreOperations();
    if (!error) error = CommitSelf();
    if (!error) error = CommitPostOperations();
    if (!error) error = CommitAbsolutePostOperations();
    AdjustFunds(Cost());
    mState = error == 0 ? 2 : 4;
    return error;
}

long cTSUserToolUndoable::UndoIt() {
    if (mState == 1) {
        long pending = CommitPending();
        if (mState != 2) return pending;
    }
    long error = UndoPreOperations();
    if (!error) error = UndoSelf();
    if (!error) error = UndoPostOperations();
    if (!error) error = UndoAbsolutePostOperations();
    AdjustFunds(-Cost());
    mState = error ? 4 : 3;
    return error;
}

long cTSUserToolUndoable::RedoIt() {
    long error = RedoPreOperations();
    if (!error) error = RedoSelf();
    if (!error) error = RedoPostOperations();
    if (!error) error = RedoAbsolutePostOperations();
    AdjustFunds(Cost());
    mState = error == 0 ? 2 : 4;
    return error;
}

long cTSUserToolUndoable::ResetIt() {
    mState = 2;
    long error = ResetPreOperations();
    if (!error) error = ResetSelf();
    if (!error) error = ResetPostOperations();
    if (!error) error = ResetAbsolutePostOperations();
    ReleaseSubOperations();
    mCost = 0;
    mState = error == 0 ? 1 : 4;
    return error;
}

void cTSUserToolUndoable::SetCost(long cost) {
    SetFractionalCost((float)cost);
}

long cTSUserToolUndoable::Cost() {
    if (NoCharge()) return 0;
    return FastFloor(mCost);
}

long cTSUserToolUndoable::TotalCost() {
    if (NoCharge()) return 0;
    long total = Cost();
    for (tOperations::iterator it = mAbsolutePostOperations.begin(); it != mAbsolutePostOperations.end(); ++it)
        total += (*it)->TotalCost();
    for (tOperations::iterator it = mPostOperations.begin(); it != mPostOperations.end(); ++it)
        total += (*it)->TotalCost();
    for (tOperations::iterator it = mPreOperations.begin(); it != mPreOperations.end(); ++it)
        total += (*it)->TotalCost();
    return total;
}

cTSUserToolUndoable::~cTSUserToolUndoable() {
}

void cTSUserToolUndoable::PostUndoMessage(uint32 source) {
    cTSMessageServer* server = GetMessageServer();
    if (server) {
        cMessageRef message(new cTSWantMessage);
        message->SetType(0xeb425393);
        message->SetSource(source);
        server->PostMessage(message.mPtr);
    }
}

// Not matching yet
bool cTSUserToolUndoable::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRefHolder<cIGZUnknown> data;
    return message->QueryInterface(0x65297976, data.AsPPVoid()) ? true : false;
}

long cTSUserToolUndoable::CommitPending() {
    long error = CommitSelf();
    mState = error == 0 ? 2 : 4;
    return error;
}

long cTSUserToolUndoable::CommitPreOperations() {
    long error = 0;
    for (tOperations::iterator it = mPreOperations.begin(); it != mPreOperations.end(); ++it) {
        error = (*it)->CommitIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::CommitPostOperations() {
    long error = 0;
    for (tOperations::iterator it = mPostOperations.begin(); it != mPostOperations.end(); ++it) {
        error = (*it)->CommitIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::CommitAbsolutePostOperations() {
    long error = 0;
    for (tOperations::iterator it = mAbsolutePostOperations.begin(); it != mAbsolutePostOperations.end(); ++it) {
        error = (*it)->CommitIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::RedoPreOperations() {
    long error = 0;
    for (tOperations::iterator it = mPreOperations.begin(); it != mPreOperations.end(); ++it) {
        error = (*it)->RedoIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::RedoPostOperations() {
    long error = 0;
    for (tOperations::iterator it = mPostOperations.begin(); it != mPostOperations.end(); ++it) {
        error = (*it)->RedoIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::RedoAbsolutePostOperations() {
    long error = 0;
    for (tOperations::iterator it = mAbsolutePostOperations.begin(); it != mAbsolutePostOperations.end(); ++it) {
        error = (*it)->RedoIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

// Undo and reset go through the lists backwards, so they start with the absolute post operations.
// The recorded names of the Pre and AbsolutePost functions below look swapped.
long cTSUserToolUndoable::UndoPreOperations() {
    long error = 0;
    for (tOperations::reverse_iterator it = mAbsolutePostOperations.rbegin(); it != mAbsolutePostOperations.rend(); ++it) {
        error = (*it)->UndoIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::UndoPostOperations() {
    long error = 0;
    for (tOperations::reverse_iterator it = mPostOperations.rbegin(); it != mPostOperations.rend(); ++it) {
        error = (*it)->UndoIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::UndoAbsolutePostOperations() {
    long error = 0;
    for (tOperations::reverse_iterator it = mPreOperations.rbegin(); it != mPreOperations.rend(); ++it) {
        error = (*it)->UndoIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::ResetPreOperations() {
    long error = 0;
    for (tOperations::reverse_iterator it = mAbsolutePostOperations.rbegin(); it != mAbsolutePostOperations.rend(); ++it) {
        error = (*it)->ResetIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::ResetPostOperations() {
    long error = 0;
    for (tOperations::reverse_iterator it = mPostOperations.rbegin(); it != mPostOperations.rend(); ++it) {
        error = (*it)->ResetIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

long cTSUserToolUndoable::ResetAbsolutePostOperations() {
    long error = 0;
    for (tOperations::reverse_iterator it = mPreOperations.rbegin(); it != mPreOperations.rend(); ++it) {
        error = (*it)->ResetIt();
        if (error) {
            error = 1;
            break;
        }
    }
    return error;
}

bool cTSUserToolUndoable::ShutdownPreOperations() {
    bool result = true;
    for (tOperations::iterator it = mPreOperations.begin(); it != mPreOperations.end(); ++it) result = (*it)->Shutdown();
    return result;
}

bool cTSUserToolUndoable::ShutdownAbsolutePostOperations() {
    bool result = true;
    for (tOperations::iterator it = mAbsolutePostOperations.begin(); it != mAbsolutePostOperations.end(); ++it) result = (*it)->Shutdown();
    return result;
}

bool cTSUserToolUndoable::ShutdownPostOperations() {
    bool result = true;
    for (tOperations::iterator it = mPostOperations.begin(); it != mPostOperations.end(); ++it) result = (*it)->Shutdown();
    return result;
}

void cTSUserToolUndoable::ReleaseSubOperations() {
    ShutdownPreOperations();
    mPreOperations.clear();
    ShutdownAbsolutePostOperations();
    mAbsolutePostOperations.clear();
    ShutdownPostOperations();
    mPostOperations.clear();
}
