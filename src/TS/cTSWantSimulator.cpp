#include <map>
#include <vector>
#include "cRZAutoRefCount.h"

extern const float kScoreDivisor;  // guess

class cITSWantInstance : public cIGZUnknown {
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
    virtual int GetType();   // guess
    virtual int GetFlags();  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
};

class cITSPerson : public cIGZSerializable {
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual short GetData(int field, int which);  // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual int GetObjectType();  // guess
    virtual unsigned char GetFlags();  // guess
    virtual int GetNeighborGuid();  // guess
    virtual short GetPersonData(int field);  // guess
    virtual void Unknown17();
    virtual int GetAspiration();  // guess
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual bool IsBusy();  // guess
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
    virtual unsigned short GetID();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual cITSPerson* GetActivePerson();  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void GetWantQueue();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void GetNeighborManager();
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
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void GetPersonFinder();
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSPersonGlobals {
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
    virtual void Unknown64();
    virtual void Unknown65();
    virtual void Unknown66();
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual int GetAspirationType(int data);  // guess
};

cTSPersonGlobals* GetPersonGlobals();

class cTSScoreCurve {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual float Evaluate(float x);  // guess
};

class cTSWantTuning {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
};

class cTSWantForward {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual int Forward05();  // guess
    virtual void Unknown06();
    virtual int Forward07();  // guess
};

class cTSWantMessage : public cIGZUnknown {
public:
    static void* operator new(size_t size);  // guess: pooled allocation
    static void operator delete(void* p);
    cTSWantMessage();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetType(uint32 type);  // guess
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
    virtual void SetData(void* data);  // guess
    bool QueryInterface(uint32 id, void** out);
    uint32 AddRef();
    uint32 Release();

    char mData[0x28];
};

class cTSMessageServer {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};

cTSMessageServer* GetMessageServer();  // guess
void PrepareWantMessage(void* data, int arg);  // guess

class cTSWantMessagePtr {
public:
    cTSWantMessagePtr(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSWantMessagePtr() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* mPtr;
};

// A named variable in the game, not a literal.
extern const float kInfluenceScale;  // guess

struct cTSMetaPerson {
    cTSMetaPerson(short id);

    int mID;
    cRZAutoRefCount<cIGZUnknown> mPerson;    // guess
    cRZAutoRefCount<cIGZUnknown> mNeighbor;  // guess
    int mUnknown0c;
};

class cTSPersonWants {
public:
    void CallA(int value);  // guess
    void CallB(int value);  // guess
};

struct cTSResourceKey {
    cTSResourceKey(uint32 instance) {
        mInstance = instance;
        mType = 0x856ddbac;
        mGroup = 0x499db772;
        mUnknown = 0;
    }
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mUnknown;
};

struct cTSWantImages {
    uint32 mFirst;   // guess
    uint32 mSecond;  // guess
};

class cITSWantSimulator : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void DeletePerson(short id);  // guess
    virtual void ReadPerson(short id);    // guess
    virtual bool Refresh(bool keep);      // guess
    virtual int GetAspirationLevelP(cITSPerson* person);
    virtual int GetAspirationLevelN(cITSPerson* person);
    virtual int GetAspirationScoreP(cITSPerson* person, bool adjusted);
    virtual int GetAspirationScoreN(cITSPerson* person, bool adjusted);
    virtual int GetInfluenceScore(cITSPerson* person, bool adjusted);
    virtual int GetInfluenceLevel(cITSPerson* person);
    virtual int GetSpendableScore(cITSPerson* person);  // guess
    virtual bool GetNumSlots(cITSPerson* person, int* wants, int* fears);
    virtual bool GetNumSlotsByID(short id, int* wants, int* fears);
    virtual bool GetNumLocks(cITSPerson* person, int* out);
    virtual bool GetNumLocksByID(short id, int* out);
    virtual int GetPersonalClock(short id);  // guess
    virtual std::vector<cITSWantInstance*>& GetWants(short id);  // guess
    virtual std::vector<cITSWantInstance*>& GetFears(short id);  // guess
    virtual int ForwardA();
    virtual int ForwardB();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual cTSResourceKey GetFirstKey(short id);   // guess
    virtual cTSResourceKey GetSecondKey(short id);  // guess
    virtual bool GetValue(short id, int* out);      // guess
    virtual void Unknown31();
    virtual void MarkAchieved(short id, cITSWantInstance* object);
    virtual void MarkAchievedP(cITSPerson* person, cITSWantInstance* object);
    virtual void MarkAchievedFull(short id, int type, int flags, int extra);  // guess
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void RequestUpdate(short id, int a, int b);  // guess
    virtual void FlushUpdates();                         // guess
    virtual void Unknown39();
    virtual void SetScore(cITSPerson* person, int score, bool flag);  // guess
    virtual void SetLevel(cITSPerson* person, int level);             // guess
    virtual int Adjust(int type, int score);                          // guess
    virtual void Unknown43();
    virtual void Notify(void* data);  // guess
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void CallFirst(short id, int value);   // guess
    virtual void CallSecond(short id, int value);  // guess
    virtual void SetSlots(cITSPerson* person, int a, int b);  // guess
    virtual void SetSlotsByID(short id, int a, int b);        // guess
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void FlushAll();         // guess
    virtual bool ToggleSkipCheck();  // guess
    virtual bool SkipCheck();        // guess
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual void Unknown61();
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSDataContainer : public cIGZUnknown {
public:
    virtual void ContainerUnknown03();
    virtual void ContainerUnknown04();
    virtual void ContainerUnknown05();
};

class cTSWantSimulator : public cITSWantSimulator, public cIGZMessageTarget2, public cITSDataContainer {
public:
    cTSWantSimulator();
    bool QueryInterface(uint32 id, void** out);
    uint32 AddRef();
    uint32 Release();
    bool Refresh(bool keep);
    int GetAspirationLevelP(cITSPerson* person);
    int GetAspirationLevelN(cITSPerson* person);
    int GetAspirationScoreP(cITSPerson* person, bool adjusted);
    int GetAspirationScoreN(cITSPerson* person, bool adjusted);
    int GetInfluenceScore(cITSPerson* person, bool adjusted);
    int GetInfluenceLevel(cITSPerson* person);
    int GetSpendableScore(cITSPerson* person);
    bool GetNumSlots(cITSPerson* person, int* wants, int* fears);
    bool GetNumSlotsByID(short id, int* wants, int* fears);
    bool GetNumLocks(cITSPerson* person, int* out);
    bool GetNumLocksByID(short id, int* out);
    int GetPersonalClock(short id);
    std::vector<cITSWantInstance*>& GetWants(short id);
    std::vector<cITSWantInstance*>& GetFears(short id);
    int ForwardA();
    int ForwardB();
    cTSResourceKey GetFirstKey(short id);
    cTSResourceKey GetSecondKey(short id);
    bool GetValue(short id, int* out);
    void MarkAchieved(short id, cITSWantInstance* object);
    void MarkAchievedP(cITSPerson* person, cITSWantInstance* object);
    void RequestUpdate(short id, int a, int b);
    void FlushUpdates();
    void SetLevel(cITSPerson* person, int level);
    void Notify(void* data);
    void CallFirst(short id, int value);
    void CallSecond(short id, int value);
    void SetSlots(cITSPerson* person, int a, int b);
    void FlushAll();
    bool ToggleSkipCheck();
    bool SkipCheck();
    virtual ~cTSWantSimulator();
    virtual int GetInfluenceScoreRaw(cITSPerson* person, bool adjusted);  // guess

    void StoreClock(short id, int clock);                 // guess
    void StoreLocks(short id, short locks);               // guess
    void StoreImages(short id, const cTSWantImages& img);  // guess
    void StoreValue(int key, int value);                  // guess

    void DoUpdate(cTSMetaPerson& person, int a, int b);  // guess
    void Process(int a, int b);                          // guess
    void Reset(int a);                                   // guess
    cTSPersonWants* GetPersonWants(short id);            // guess

    int mRefCount;
    int mUnknown10[3];
    void* mMessageArg;
    cTSScoreCurve* mCurve;
    cTSWantForward* mForward;
    std::map<short, int> mPeople;
    std::map<short, std::vector<cITSWantInstance*> > mWants;
    std::map<short, std::vector<cITSWantInstance*> > mFears;
    std::map<short, int> mClocks;
    std::map<short, short> mLocks;
    char mUnknown50[0x24];
    std::map<int, std::vector<int> > mThresholds;
    std::map<short, cTSWantImages> mImages;
    std::map<int, int> mValues;
    int mCounter;
    char mUnknown90[0x28];
    int mPendingB;
    char mUnknownBC[0x44];
    int mPendingA;
    int mUnknown104;
    bool mSkipCheck;
    char mUnknown109[8];
    bool mFlushing;
};

cTSWantSimulator::cTSWantSimulator() {}

// guess: stands in for a function not yet written
void cTSWantSimulator::StoreClock(short id, int clock) {
    mClocks[id] = clock;
}

// guess: stands in for a function not yet written
void cTSWantSimulator::StoreLocks(short id, short locks) {
    mLocks[id] = locks;
}

// guess: stands in for a function not yet written
void cTSWantSimulator::StoreImages(short id, const cTSWantImages& img) {
    mImages[id] = img;
}

// guess: stands in for a function not yet written
void cTSWantSimulator::StoreValue(int key, int value) {
    mValues[key] = value;
}

bool cTSWantSimulator::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSWantSimulator*>(this));
        AddRef();
        return true;
    case 0xd7ee268:
        *out = static_cast<cITSWantSimulator*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSWantSimulator::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

int cTSWantSimulator::GetAspirationScoreP(cITSPerson* person, bool adjusted) {
    int score = person->GetPersonData(0xa2) * 10;
    if (!adjusted) return score;
    int type = GetPersonGlobals()->GetAspirationType(person->GetPersonData(0x3a));
    return Adjust(type, score);
}

int cTSWantSimulator::GetAspirationScoreN(cITSPerson* person, bool adjusted) {
    int score = person->GetData(0xa2, 1) * 10;
    if (adjusted) return Adjust(person->GetAspiration(), score);
    return score;
}

int cTSWantSimulator::GetInfluenceScore(cITSPerson* person, bool adjusted) {
    int score = person->GetData(0xb2, 1);
    if (adjusted) {
        float x = mCurve ? mCurve->Evaluate((float)score) / kInfluenceScale : score / kScoreDivisor;
        x = 0.0f > x ? 0.0f : x;
        x = 1.0f < x ? 1.0f : x;
        return (int)(x * 100.0f);
    }
    return score;
}

int cTSWantSimulator::GetInfluenceScoreRaw(cITSPerson* person, bool adjusted) {
    int score = person->GetPersonData(0xb2);
    if (adjusted) {
        float x = mCurve ? mCurve->Evaluate((float)score) / kInfluenceScale : score / kScoreDivisor;
        x = 0.0f > x ? 0.0f : x;
        x = 1.0f < x ? 1.0f : x;
        return (int)(x * 100.0f);
    }
    return score;
}

int cTSWantSimulator::GetInfluenceLevel(cITSPerson* person) {
    short level = person->GetData(0xb0, 1);
    int result = level < 0 ? 0 : level;
    return result > 4 ? 4 : result;
}

int cTSWantSimulator::GetSpendableScore(cITSPerson* person) {
    int score = person->GetData(0xa1, 1) * 10;
    return score > 0 ? score : 0;
}

bool cTSWantSimulator::GetNumSlots(cITSPerson* person, int* wants, int* fears) {
    if (!person) return false;
    return GetNumSlotsByID(person->GetID(), wants, fears);
}

bool cTSWantSimulator::GetNumSlotsByID(short id, int* wants, int* fears) {
    if (mPeople.find(id) == mPeople.end()) ReadPerson(id);
    if (wants) *wants = mWants[id].size();
    if (fears) *fears = mFears[id].size();
    return true;
}

bool cTSWantSimulator::GetNumLocks(cITSPerson* person, int* out) {
    if (!person) return false;
    return GetNumLocksByID(person->GetID(), out);
}

bool cTSWantSimulator::GetNumLocksByID(short id, int* out) {
    if (out) *out = mLocks[id] + 1;
    return true;
}

int cTSWantSimulator::GetPersonalClock(short id) {
    return mClocks[id];
}

std::vector<cITSWantInstance*>& cTSWantSimulator::GetWants(short id) {
    return mWants[id];
}

std::vector<cITSWantInstance*>& cTSWantSimulator::GetFears(short id) {
    return mFears[id];
}

int cTSWantSimulator::ForwardA() {
    return mForward->Forward05();
}

int cTSWantSimulator::ForwardB() {
    return mForward->Forward07();
}

cTSResourceKey cTSWantSimulator::GetFirstKey(short id) {
    uint32 instance = 0;
    std::map<short, cTSWantImages>::iterator it = mImages.find(id);
    if (it != mImages.end()) instance = it->second.mFirst;
    return cTSResourceKey(instance);
}

cTSResourceKey cTSWantSimulator::GetSecondKey(short id) {
    uint32 instance = 0;
    std::map<short, cTSWantImages>::iterator it = mImages.find(id);
    if (it != mImages.end()) instance = it->second.mSecond;
    return cTSResourceKey(instance);
}

bool cTSWantSimulator::GetValue(short id, int* out) {
    std::map<int, int>::iterator it = mValues.find(id);
    if (it != mValues.end()) {
        *out = it->second;
        return true;
    }
    return false;
}

void cTSWantSimulator::MarkAchieved(short id, cITSWantInstance* object) {
    MarkAchievedFull(id, object->GetType(), object->GetFlags(), 0);
}

void cTSWantSimulator::MarkAchievedP(cITSPerson* person, cITSWantInstance* object) {
    MarkAchievedFull(person->GetID(), object->GetType(), object->GetFlags(), 0);
}

void cTSWantSimulator::RequestUpdate(short id, int a, int b) {
    cTSMetaPerson person(id);
    DoUpdate(person, a, b);
}

void cTSWantSimulator::FlushUpdates() {
    if (!mFlushing) {
        mFlushing = true;
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSPerson* person = system->GetActivePerson();
            if (person && !person->IsBusy() && (person->GetFlags() & 2)) {
                mCounter += 2;
                if (mCounter > 0x3fffffff) Reset(1);
            }
            Process(5, 0);
            mFlushing = false;
        }
    }
}

void cTSWantSimulator::Notify(void* data) {
    if (data) {
        PrepareWantMessage(data, (int)mMessageArg);
        cTSWantMessagePtr message(new cTSWantMessage);
        if (message.mPtr) {
            message.mPtr->SetType(0x2d2fa4e8);
            message.mPtr->SetData(data);
            GetMessageServer()->Post(message.mPtr, 0);
        }
    }
}

void cTSWantSimulator::CallFirst(short id, int value) {
    cTSMetaPerson person(id);
    if (!person.mPerson) {
        if (mPeople.find(id) == mPeople.end()) ReadPerson(id);
    }
    GetPersonWants(id)->CallA(value);
}

void cTSWantSimulator::CallSecond(short id, int value) {
    cTSMetaPerson person(id);
    if (!person.mPerson) {
        if (mPeople.find(id) == mPeople.end()) ReadPerson(id);
    }
    GetPersonWants(id)->CallB(value);
}

void cTSWantSimulator::SetSlots(cITSPerson* person, int a, int b) {
    if (person) SetSlotsByID(person->GetID(), a, b);
}

void cTSWantSimulator::FlushAll() {
    while (mPendingA || mPendingB) Process(100, 0);
}

bool cTSWantSimulator::ToggleSkipCheck() {
    mSkipCheck = !mSkipCheck;
    return mSkipCheck;
}

bool cTSWantSimulator::SkipCheck() {
    return mSkipCheck;
}
