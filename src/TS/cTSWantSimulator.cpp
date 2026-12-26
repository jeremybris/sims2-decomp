#include <stdlib.h>
#include <string.h>
#include <map>
#include <set>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int extra = 0);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

extern const float kScoreDivisor;  // guess

struct cTSWantFlags {  // guess
    int mUnknown0;
    uint32 mUnknown4;
    short mUnknown8;
};

class cTSWantField18 {  // guess
public:
    char mPad[0x18];
    int mField;  // guess (+0x18)
    int GetField();  // guess
};

class cTSWantData {  // guess
public:
    cTSWantData();
    virtual void U00();

    int m4;   // guess
    int m8;   // guess
    int mC;   // guess
    int m10;  // guess
    int m14;  // guess
    int m18;  // guess
    int m1C;  // guess
};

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
    virtual cTSWantFlags* GetFlags();  // guess
    virtual void WantUnknown15();
    virtual void WantUnknown16();
    virtual void WantUnknown17();
    virtual void WantUnknown18();
    virtual void WantUnknown19();
    virtual void WantUnknown20();
    virtual void WantUnknown21();
    virtual void WantUnknown22();
    virtual void WantUnknown23();
    virtual void WantUnknown24();
    virtual void WantUnknown25();
    virtual void WantUnknown26();
    virtual void WantUnknown27();
    virtual void WantUnknown28();
    virtual void WantUnknown29();
    virtual void WantUnknown30();
    virtual void WantUnknown31();
    virtual void WantUnknown32();
    virtual void WantUnknown33();
    virtual void WantUnknown34();
    virtual void WantUnknown35();
    virtual void WantUnknown36();
    virtual void WantUnknown37();
    virtual void WantUnknown38();
    virtual void WantMethod9c(int value);
    virtual void WantMethoda0(int value);
};

struct WantCompare {  // guess
    bool operator()(cITSWantInstance* a, cITSWantInstance* b) const;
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
    virtual void SetData(int field, short value, bool flag);  // guess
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

class cITSNeighborhood {
public:
    virtual void NeighborhoodUnknown00();
    virtual void NeighborhoodUnknown01();
    virtual void NeighborhoodUnknown02();
    virtual void NeighborhoodUnknown03();
    virtual void NeighborhoodUnknown04();
    virtual void NeighborhoodUnknown05();
    virtual uint32 GetGroupID();  // guess
};

class cITSNeighborhoodHolder {  // guess
public:
    virtual void HolderUnknown00();
    virtual void HolderUnknown01();
    virtual void HolderUnknown02();
    virtual void HolderUnknown03();
    virtual void HolderUnknown04();
    virtual void HolderUnknown05();
    virtual void HolderUnknown06();
    virtual void HolderUnknown07();
    virtual void HolderUnknown08();
    virtual void HolderUnknown09();
    virtual void HolderUnknown10();
    virtual void HolderUnknown11();
    virtual void HolderUnknown12();
    virtual void HolderUnknown13();
    virtual void HolderUnknown14();
    virtual void HolderUnknown15();
    virtual void HolderUnknown16();
    virtual void HolderUnknown17();
    virtual void HolderUnknown18();
    virtual void HolderUnknown19();
    virtual void HolderUnknown20();
    virtual void HolderUnknown21();
    virtual void HolderUnknown22();
    virtual void HolderUnknown23();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

class cITSNeighborhoodList {
public:
    virtual void ListUnknown00();
    virtual void ListUnknown01();
    virtual void ListUnknown02();
    virtual void ListUnknown03();
    virtual void ListUnknown04();
    virtual void ListUnknown05();
    virtual void ListUnknown06();
    virtual void ListUnknown07();
    virtual void ListUnknown08();
    virtual void ListUnknown09();
    virtual cITSNeighborhoodHolder* GetHolder(uint32 id);  // guess
};

class cITSObjectDefinition {
public:
    virtual void DefinitionUnknown00();
    virtual void DefinitionUnknown01();
    virtual void DefinitionUnknown02();
    virtual long GetProperty(int property);  // guess
    virtual bool FindProperty(int property, long* out);  // guess
};

class cITSObjectSelector {
public:
    virtual void SelectorUnknown00();
    virtual void SelectorUnknown01();
    virtual void SelectorUnknown02();
    virtual void SelectorUnknown03();
    virtual cITSObjectDefinition* GetDefinition();  // guess
};

class cITSSelectorEntry {
public:
    virtual void EntryUnknown00();
    virtual cITSObjectSelector* GetSelector();  // guess
};

class cITSSelectorList {
public:
    virtual void SelectorsUnknown00();
    virtual void SelectorsUnknown01();
    virtual void SelectorsUnknown02();
    virtual void SelectorsUnknown03();
    virtual void SelectorsUnknown04();
    virtual void SelectorsUnknown05();
    virtual void SelectorsUnknown06();
    virtual void SelectorsUnknown07();
    virtual void SelectorsUnknown08();
    virtual void SelectorsUnknown09();
    virtual void SelectorsUnknown10();
    virtual long GetCount();  // guess
    virtual void SelectorsUnknown12();
    virtual cITSSelectorEntry* GetEntry(long index);  // guess
};

class cITSNeighborhoodAgent : public cIGZUnknown {  // guess
};

class cITSNeighborhoodFinder : public cIGZUnknown {  // guess
public:
    virtual void FinderUnknown03();
    virtual void FinderUnknown04();
    virtual void FinderUnknown05();
    virtual void FinderUnknown06();
    virtual void FinderUnknown07();
    virtual void FinderUnknown08();
    virtual void FinderUnknown09();
    virtual void FinderUnknown10();
    virtual void FinderUnknown11();
    virtual void FinderUnknown12();
    virtual void FinderUnknown13();
    virtual void FinderUnknown14();
    virtual void FinderUnknown15();
    virtual void FinderUnknown16();
    virtual void FinderUnknown17();
    virtual void FinderUnknown18();
    virtual void FinderUnknown19();
    virtual void FinderUnknown20();
    virtual void FinderUnknown21();
    virtual void FinderUnknown22();
    virtual void FinderUnknown23();
    virtual void FinderUnknown24();
    virtual void FinderUnknown25();
    virtual void FinderUnknown26();
    virtual void FinderUnknown27();
    virtual void FinderUnknown28();
    virtual void FinderUnknown29();
    virtual void FinderUnknown30();
    virtual void FinderUnknown31();
    virtual void FinderUnknown32();
    virtual void FinderUnknown33();
    virtual void FinderUnknown34();
    virtual void FinderUnknown35();
    virtual void FinderUnknown36();
    virtual void FinderUnknown37();
    virtual void FinderUnknown38();
    virtual void FinderUnknown39();
    virtual void FinderUnknown40();
    virtual void FinderUnknown41();
    virtual cITSNeighborhoodAgent* FindNeighborhoodAgent(uint32 id);
    virtual cITSPerson* FindPerson(uint32 guid);  // guess
};

class cITSNeighborhoodDelegate : public cIGZUnknown {  // guess
public:
    virtual void DelegateUnknown03();
    virtual void DelegateUnknown04();
    virtual void DelegateUnknown05();
    virtual void DelegateUnknown06();
    virtual void DelegateUnknown07();
    virtual void DelegateUnknown08();
    virtual void DelegateUnknown09();
    virtual void DelegateUnknown10();
    virtual void DelegateUnknown11();
    virtual void DelegateUnknown12();
    virtual void DelegateUnknown13();
    virtual void DelegateUnknown14();
    virtual void DelegateUnknown15();
    virtual void DelegateUnknown16();
    virtual void DelegateUnknown17();
    virtual void DelegateUnknown18();
    virtual void DelegateAction();
};

class cITSWantQueue {  // guess
public:
    virtual void QueueUnknown00();
    virtual void QueueUnknown01();
    virtual void QueueUnknown02();
    virtual void QueueUnknown03();
    virtual void QueueUnknown04();
    virtual void QueueUnknown05();
    virtual void QueueUnknown06();
    virtual void QueueUnknown07();
    virtual void QueueUnknown08();
    virtual void QueueUnknown09();
    virtual void QueueUnknown10();
    virtual void QueueUnknown11();
    virtual void QueueUnknown12();
    virtual void QueueUnknown13();
    virtual void QueueUnknown14();
    virtual void QueueUnknown15();
    virtual void QueueUnknown16();
    virtual void QueueUnknown17();
    virtual void QueueUnknown18();
    virtual void QueueUnknown19();
    virtual void QueueUnknown20();
    virtual void QueueUnknown21();
    virtual void QueueUnknown22();
    virtual void QueueUnknown23();
    virtual void QueueUnknown24();
    virtual void QueueUnknown25();
    virtual void QueueUnknown26();
    virtual void QueueUnknown27();
    virtual void QueueUnknown28();
    virtual void AddPerson(cITSPerson* person);  // guess
};

class cITSNeighbor {  // guess
public:
    virtual void NeighborUnknown00();
    virtual void NeighborUnknown01();
    virtual void NeighborUnknown02();
    virtual void NeighborUnknown03();
    virtual void NeighborUnknown04();
    virtual void NeighborUnknown05();
    virtual void NeighborUnknown06();
    virtual void NeighborUnknown07();
    virtual void NeighborUnknown08();
    virtual void NeighborUnknown09();
    virtual void NeighborUnknown10();
    virtual void NeighborUnknown11();
    virtual void NeighborUnknown12();
    virtual void NeighborUnknown13();
    virtual void NeighborUnknown14();
    virtual uint32 GetGUID();  // guess
};

class cITSNeighborManager {  // guess
public:
    virtual void ManagerUnknown00();
    virtual void ManagerUnknown01();
    virtual void ManagerUnknown02();
    virtual void ManagerUnknown03();
    virtual void ManagerUnknown04();
    virtual void ManagerUnknown05();
    virtual void ManagerUnknown06();
    virtual void ManagerUnknown07();
    virtual void ManagerUnknown08();
    virtual void ManagerUnknown09();
    virtual void ManagerUnknown10();
    virtual void ManagerUnknown11();
    virtual void ManagerUnknown12();
    virtual void ManagerUnknown13();
    virtual void ManagerUnknown14();
    virtual void ManagerUnknown15();
    virtual cITSNeighbor* GetNeighbor(short id, bool create);  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual cITSPerson* GetActivePerson();  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cITSWantQueue* GetWantQueue();
    virtual void Unknown07();
    virtual cITSNeighborhoodList* GetNeighborhoodList();  // guess
    virtual void Unknown09();
    virtual cITSNeighborManager* GetNeighborManager();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual cITSSelectorList* GetSelectorList();  // guess
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual cITSNeighborhoodDelegate* Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual cITSNeighborhoodFinder* GetPersonFinder();
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSNeighborhoodState {
public:
    virtual void StateUnknown00();
    virtual void StateUnknown01();
    virtual void StateUnknown02();
    virtual void StateUnknown03();
    virtual void StateUnknown04();
    virtual uint32 GetCurrentID();  // guess
};

class cITSSimulationState {
public:
    virtual void SimulationUnknown00();
    virtual void SimulationUnknown01();
    virtual void SimulationUnknown02();
    virtual void SimulationUnknown03();
    virtual void SimulationUnknown04();
    virtual void SimulationUnknown05();
    virtual void SimulationUnknown06();
    virtual void SimulationUnknown07();
    virtual cITSNeighborhoodState* GetNeighborhoodState();  // guess
};

class cITSGlobals {
public:
    virtual void GlobalsUnknown00();
    virtual void GlobalsUnknown01();
    virtual void GlobalsUnknown02();
    virtual void GlobalsUnknown03();
    virtual void GlobalsUnknown04();
    virtual void GlobalsUnknown05();
    virtual cITSSimulationState* GetSimulationState();  // guess
};

cITSGlobals* GetTSGlobals();  // guess

class cITSStateRegistry {
public:
    virtual void RegistryUnknown00();
    virtual void RegistryUnknown01();
    virtual void RegistryUnknown02();
    virtual void RegistryUnknown03();
    virtual void RegistryUnknown04();
    virtual void RegistryUnknown05();
    virtual void RegistryUnknown06();
    virtual void RegistryUnknown07();
    virtual void RegistryUnknown08();
    virtual void RegistryUnknown09();
    virtual uint32 GetGroupId(const char* name);
};

cITSStateRegistry* GetStateRegistry();

// A string loaded from a string set resource.
class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 instance, uint32 index, uint32 group, uint32 type);
    virtual ~cTSResourceString();

    int mUnknown20[5];
};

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

struct cTSCurvePoint {  // guess
    float mX;
    float mY;
};

class cTSScoreCurve : public cIGZUnknown {
public:
    virtual void Init();                                       // guess
    virtual void Reserve(int count);                           // guess
    virtual void AddPoint(const cTSCurvePoint& point);         // guess
    virtual void Parse(const char* text);                      // guess
    virtual void Unknown07();
    virtual float Evaluate(float x);                           // guess
    virtual int GetPointCount();                               // guess
    virtual void GetPoint(cTSCurvePoint* point, int index);    // guess
};

// The curve class the tuning file creates.
class cTSPiecewiseCurve : public cTSScoreCurve {  // guess
public:
    cTSPiecewiseCurve();
    bool QueryInterface(uint32 id, void** out);
    uint32 AddRef();
    uint32 Release();

    char mData[0x20];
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
    virtual void SetValue(long value);  // guess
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
    cTSMetaPerson& operator=(const cTSMetaPerson& other);

    short mID;                              // guess
    cRZAutoRefCount<cIGZUnknown> mPerson;    // guess
    cRZAutoRefCount<cITSPerson> mNeighbor;  // guess
    int mUnknown0c;
};

cTSMetaPerson& cTSMetaPerson::operator=(const cTSMetaPerson& other) {
    mID = other.mID;
    const cRZAutoRefCount<cIGZUnknown>* srcPerson = &other.mPerson;
    cRZAutoRefCount<cIGZUnknown>* dstPerson = &mPerson;
    if (srcPerson != dstPerson) {
        cIGZUnknown* src = srcPerson->mPtr;
        cIGZUnknown* old = dstPerson->mPtr;
        if (src != old) {
            if (src) src->AddRef();
            dstPerson->mPtr = src;
            if (old) old->Release();
        }
    }
    const cRZAutoRefCount<cITSPerson>* srcNeighbor = &other.mNeighbor;
    cRZAutoRefCount<cITSPerson>* dstNeighbor = &mNeighbor;
    if (srcNeighbor != dstNeighbor) {
        cITSPerson* src = srcNeighbor->mPtr;
        cITSPerson* old = dstNeighbor->mPtr;
        if (src != old) {
            if (src) src->AddRef();
            dstNeighbor->mPtr = src;
            if (old) old->Release();
        }
    }
    mUnknown0c = other.mUnknown0c;
    return *this;
}
class cTSPersonWants {
public:
    cTSPersonWants();  // guess
    void CallA(int value);  // guess
    void CallB(int value);  // guess
    void Init();  // guess
    void GetActiveWants(std::list<cRZAutoRefCount<cITSWantInstance>, cRZAllocator<cRZAutoRefCount<cITSWantInstance> > >& list, int value);  // guess
    char mUnknown[0x10];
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

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

struct cTSWantImages {
    cTSWantImages() : mFirst(0), mSecond(0), mLast(0) {}

    uint32 mFirst;   // guess
    uint32 mSecond;  // guess
    union {
        uint16 mNameID;  // guess
        uint32 mLast;    // guess
    };
};

class cITSWantSimulator : public cIGZUnknown {
public:
    enum tPhraseType {};
    enum tUpdateType {};

    virtual void Init();
    virtual void Unknown04();
    virtual void AddLifetimeGoal(long aspiration, unsigned long guid);
    virtual void DeletePerson(short id);  // guess
    virtual bool ReadPerson(short id);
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
    virtual void GetObjectCategoryName(short id, tPhraseType type, cIGZString& name);
    virtual cTSResourceKey GetFirstKey(short id);   // guess
    virtual cTSResourceKey GetSecondKey(short id);  // guess
    virtual bool GetValue(short id, int* out);      // guess
    virtual void Unknown31(cITSPerson* person, int value);
    virtual void MarkAchieved(short id, cITSWantInstance* object);
    virtual void MarkAchievedP(cITSPerson* person, cITSWantInstance* object);
    virtual void MarkAchievedFull(short id, int type, cTSWantFlags* flags, int extra);  // guess
    virtual void RequestWantsUpdate(short id, tUpdateType type);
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
    virtual void Unknown46(short id);
    virtual void CallFirst(short id, int value);   // guess
    virtual void CallSecond(short id, int value);  // guess
    virtual void SetSlots(cITSPerson* person, int a, int b);  // guess
    virtual void SetSlotsByID(short id, int a, int b);        // guess
    virtual void SetNumWantLocks(short id, unsigned long count);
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

class cTSSimulator;
class cTSPersonWants;  // guess

class cTerrainMessageRegistration {
public:
    void Attach(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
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
    void Unknown31(cITSPerson* person, int value);
    void Unknown46(short id);
    uint32 GetObjectClassID();  // guess
    virtual ~cTSWantSimulator();
    virtual int GetInfluenceScoreRaw(cITSPerson* person, bool adjusted);  // guess

    bool ReadPerson(short id);
    void GetObjectCategoryName(short id, tPhraseType type, cIGZString& name);
    void SetNumWantLocks(short id, unsigned long count);
    void InitCatalogPriceMap();
    void SetInfluenceTuningCurves(cTSScoreCurve* curve, cTSScoreCurve* inverse);
    bool Read(short id, const cGZPersistResourceKey& key);
    void ReadTunableValues();
    void AddIsBornAchievement(short id);
    void SetupPersonWants(short id);  // guess

    void DoUpdate(cTSMetaPerson& person, int a, int b);  // guess
    void Process(int a, int b);                          // guess
    void Reset(int a);                                   // guess
    cTSPersonWants* GetPersonWants(short id);            // guess
    cITSNeighborhoodAgent* GetNeighborhoodAgent();       // guess

    int mRefCount;
    bool mInitialized;
    cTerrainMessageRegistration mMessages;
    cTSScoreCurve* mMessageArg;  // guess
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
    int mUnknown90;
    cITSNeighborhoodAgent* mNeighborhoodAgent;
    char mUnknown98[0x18];
    uint32 mFlags;                               // guess
    tUpdateType mPendingType;                    // guess
    int mPendingB;
    short mPendingPerson;                        // guess
    char mUnknownC0[0x2c];
    std::vector<cITSWantInstance*> mPendingWants;  // guess
    char mUnknownF8[8];
    int mPendingA;
    bool mUnknown104;
    char mUnknown105[3];
    bool mSkipCheck;
    char mUnknown109[8];
    bool mFlushing;
};

cTSWantSimulator::cTSWantSimulator() {}

// Not matching yet
bool cTSWantSimulator::Refresh(bool keep) {
    cITSWantQueue* queue = GetNeighborhoodSystem()->GetWantQueue();
    for (std::map<short, int>::iterator it = mPeople.begin(); it != mPeople.end(); it++) {
        short id = it->first;
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        cITSNeighbor* neighbor = system->GetNeighborManager()->GetNeighbor(id, true);
        if (neighbor) {
            uint32 guid = neighbor->GetGUID();
            cITSPerson* person = system->GetPersonFinder()->FindPerson(guid);
            if (person && keep) {
                queue->AddPerson(person);
                continue;
            }
        }
        DeletePerson(id);
    }
    return true;
}

void cTSWantSimulator::SetLevel(cITSPerson* person, int level) {
    if (person) {
        std::vector<int>& thresholds = mThresholds[person->GetAspiration()];
        if (thresholds.size() >= 7) {
            if (level < 0) level = 0;
            if (level > 5) level = 5;
            SetScore(person, (thresholds[level] + thresholds[level + 1]) / 2, false);
        }
    }
}

uint32 ParseGUID(const char* text);                                         // guess
void GetTunableSkills(std::set<short>* skills);                             // guess
void GetTunableCareers(std::set<uint32>* adults, std::set<uint32>* teens, std::set<uint32>* majors);  // guess

// Fills the simulator from the want tuning file, one element at a time.
class cTSWantSimulatorTuningLoader {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool StartElement(const char* name, const char** attributes, uint32 count, int unknown);  // guess

    enum tSection { kNone, kLifetimeGoals, kLifetimeWants };  // guess

    cTSWantSimulator* mSimulator;
    int mRefCount;
    tSection mSection;
    long mAspiration;
    int mAge;
    std::set<short> mMissingSkills;     // guess
    std::set<uint32> mMissingAdults;    // guess
    std::set<uint32> mMissingTeens;     // guess
    std::set<uint32> mMissingMajors;    // guess
    bool mCheckCareers;                 // guess
};

bool cTSWantSimulatorTuningLoader::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    case 0x4b6b9c9b:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSWantSimulatorTuningLoader::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet. The lifetime want list and the checks of the career names are left out:
// the types they need are not known.
bool cTSWantSimulatorTuningLoader::StartElement(const char* name, const char** attributes, uint32 count, int) {
    std::set<short> allSkills;
    GetTunableSkills(&allSkills);
    if (!strcmp(name, "wantSimulator")) {
        GetTunableSkills(&mMissingSkills);
        GetTunableCareers(&mMissingAdults, &mMissingTeens, &mMissingMajors);
        mCheckCareers = mMissingAdults.size() != 0;
    } else if (!strcmp(name, "influence")) {
    } else if (!strcmp(name, "influenceTuning")) {
        for (uint32 i = 0; i < count; i += 2) {
            const char* value = attributes[i + 1];
            if (!strcmp(attributes[i], "curve")) {
                cTSScoreCurve* curve = new cTSPiecewiseCurve;
                curve->AddRef();
                curve->Init();
                curve->Reserve(32);
                curve->Parse(value);
                cTSScoreCurve* inverse = new cTSPiecewiseCurve;
                inverse->AddRef();
                inverse->Init();
                inverse->Reserve(32);
                for (int n = 0; n < curve->GetPointCount(); n++) {
                    cTSCurvePoint point;
                    curve->GetPoint(&point, n);
                    cTSCurvePoint swapped = {point.mY, point.mX};
                    inverse->AddPoint(swapped);
                }
                mSimulator->SetInfluenceTuningCurves(curve, inverse);
                inverse->Release();
                curve->Release();
            }
        }
    } else if (!strcmp(name, "lifetimeGoals")) {
        mSection = kLifetimeGoals;
    } else if (!strcmp(name, "lifetimeWants")) {
        mSection = kLifetimeWants;
    } else if (!strcmp(name, "aspiration")) {
        for (uint32 i = 0; i < count; i += 2) {
            const char* value = attributes[i + 1];
            if (!strcmp(attributes[i], "name")) {
                if (!strcmp(value, "Family")) mAspiration = 2;
                else if (!strcmp(value, "Romance")) mAspiration = 1;
                else if (!strcmp(value, "Wealth") || !strcmp(value, "Fortune")) mAspiration = 4;
                else if (!strcmp(value, "Knowledge")) mAspiration = 0x20;
                else if (!strcmp(value, "Reputation") || !strcmp(value, "Popularity")) mAspiration = 0x10;
                else if (!strcmp(value, "Grow Up")) mAspiration = 0x40;
                else if (!strcmp(value, "PleasureSeeker")) mAspiration = 0x80;
                else if (!strcmp(value, "GrilledCheese")) mAspiration = 0x100;
            }
        }
    } else if (!strcmp(name, "want")) {
        if (mSection == kLifetimeGoals) {
            for (uint32 i = 0; i < count; i += 2) {
                if (!strcmp(attributes[i], "guid")) mSimulator->AddLifetimeGoal(mAspiration, ParseGUID(attributes[i + 1]));
            }
        }
    } else if (!strcmp(name, "levels")) {
    } else if (!strcmp(name, "age")) {
        for (uint32 i = 0; i < count; i += 2) {
            const char* value = attributes[i + 1];
            if (!strcmp(attributes[i], "name")) {
                if (!strcmp(value, "Baby")) mAge = 13;
                else if (!strcmp(value, "Toddler")) mAge = 2;
                else if (!strcmp(value, "Child")) mAge = 1;
                else if (!strcmp(value, "Teen")) mAge = 3;
                else if (!strcmp(value, "Adult")) mAge = 0;
                else if (!strcmp(value, "Elder")) mAge = 4;
            }
        }
        mSimulator->mThresholds[mAge].resize(7, 0);
    } else if (!strcmp(name, "threshold")) {
        int level = 0x80000000;
        int score = 0x80000000;
        for (uint32 i = 0; i < count; i += 2) {
            const char* value = attributes[i + 1];
            if (!strcmp(attributes[i], "name")) {
                if (!strcmp(value, "rock bottom")) level = 0;
                else if (!strcmp(value, "severe failure")) level = 1;
                else if (!strcmp(value, "neutral")) level = 2;
                else if (!strcmp(value, "bronze")) level = 3;
                else if (!strcmp(value, "silver")) level = 4;
                else if (!strcmp(value, "gold")) level = 5;
                else if (!strcmp(value, "perfect")) level = 6;
            } else if (!strcmp(attributes[i], "score")) {
                score = strtol(value, 0, 0);
            }
        }
        if (score < -327680) score = -327680;
        if (score > 327670) score = 327670;
        std::vector<int>& thresholds = mSimulator->mThresholds[mAge];
        if (level < 7) thresholds[level] = score;
    } else if (!strcmp(name, "categories")) {
    } else if (!strcmp(name, "category")) {
        short id = 0;
        cTSWantImages images;
        for (uint32 i = 0; i < count; i += 2) {
            const char* attribute = attributes[i];
            const char* value = attributes[i + 1];
            if (!strcmp(attribute, "id")) {
                id = strtol(value, 0, 0);
                if (!images.mNameID) images.mNameID = id;
            }
            if (!strcmp(attribute, "primaryIcon")) images.mFirst = strtoul(value, 0, 0);
            if (!strcmp(attribute, "secondaryIcon")) images.mSecond = strtoul(value, 0, 0);
            if (!strcmp(attribute, "stringSet")) images.mNameID = strtol(value, 0, 0);
        }
        if (id > 0) mSimulator->mImages[id] = images;
    } else if (!strcmp(name, "skills")) {
    } else if (!strcmp(name, "skill")) {
        short id = 0;
        cRZString text;
        for (uint32 i = 0; i < count; i += 2) {
            const char* value = attributes[i + 1];
            if (!strcmp(attributes[i], "id")) id = strtol(value, 0, 0);
            else if (!strcmp(attributes[i], "name")) text.assign(value);
        }
        std::set<short>::iterator it = mMissingSkills.find(id);
        if (it != mMissingSkills.end()) mMissingSkills.erase(it);
    }
    return true;
}

// Not matching yet: the game inlines this into Init.
void cTSWantSimulator::InitCatalogPriceMap() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (!system) return;
    cITSSelectorList* selectors = system->GetSelectorList();
    if (!selectors) return;
    for (long i = 0, count = selectors->GetCount(); i < count; i++) {
        cITSSelectorEntry* entry = selectors->GetEntry(i);
        if (!entry) continue;
        cITSObjectSelector* selector = entry->GetSelector();
        if (!selector) continue;
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (!definition) continue;
        int category = definition->GetProperty(0x2f);
        if (!category || !definition->GetProperty(0x27)) continue;
        long a, b, c;
        if ((definition->FindProperty(0x45, &a) && a > 0) ||
            (definition->FindProperty(0x28, &b) && definition->FindProperty(0x5e, &c) && b > 0 && c > 0)) {
            int price = definition->GetProperty(0x12);
            int& highest = mValues[category];
            if (highest < price) highest = price;
        }
    }
}

// Not matching yet: the wants are smart pointers in the game.
bool cTSWantSimulator::ReadPerson(short id) {
    if (!id) {
        mWants[id].clear();
        mFears[id].clear();
        return false;
    }
    cTSMetaPerson person(id);
    if (!person.mNeighbor || person.mNeighbor->GetPersonData(0xba)) return false;
    if (mPendingPerson == id) {
        mPendingB = 0;
        mPendingPerson = 0;
        mPendingWants.clear();
        RequestWantsUpdate(id, mPendingType);
    }
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    cITSNeighborhoodState* state = GetTSGlobals()->GetSimulationState()->GetNeighborhoodState();
    uint32 group = system->GetNeighborhoodList()->GetHolder(state->GetCurrentID())->GetNeighborhood()->GetGroupID();
    bool ok = Read(id, cGZPersistResourceKey(0xcd95548e, group, id));
    bool update = mClocks[id] == 0;
    std::vector<cITSWantInstance*>& wants = mWants[id];
    if (wants.size() < 4) {
        update = true;
        wants.resize(4, 0);
    }
    std::vector<cITSWantInstance*>& fears = mFears[id];
    if (fears.size() < 3) {
        fears.resize(3, 0);
        update = true;
    }
    if (update) RequestWantsUpdate(id, static_cast<tUpdateType>(3));
    AddIsBornAchievement(id);
    return ok;
}

void cTSWantSimulator::GetObjectCategoryName(short id, tPhraseType type, cIGZString& name) {
    std::map<short, cTSWantImages>::iterator it = mImages.find(id);
    if (it != mImages.end()) {
        uint32 group = GetStateRegistry()->GetGroupId("Wants");
        cTSResourceString text(it->second.mNameID, type, group, 0x2026960b);
        name.Copy(text);
    } else {
        cRZString text;
        text.Sprintf("<unnammed wantable object category %d>", id);
        name.Copy(text);
    }
}

void cTSWantSimulator::SetNumWantLocks(short id, unsigned long count) {
    short old = mLocks[id];
    short locks = count - 1;
    if (old != locks) {
        mLocks[id] = locks;
        cTSWantMessagePtr message(new cTSWantMessage);
        if (message.mPtr) {
            cTSMetaPerson person(id);
            message.mPtr->SetType(0xea990d1);
            message.mPtr->SetData(person.mPerson);
            message.mPtr->SetValue(old + 1);
            GetMessageServer()->Post(message.mPtr, 0);
        }
    }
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
int cTSWantSimulator::GetAspirationLevelP(cITSPerson* person) {
    int result = 2;
    std::vector<int>& thresholds = mThresholds[GetPersonGlobals()->GetAspirationType(person->GetPersonData(0x3a))];
    if (thresholds.size() >= 7) {
        int score = person->GetPersonData(0xa2) * 10;
        int level = 0;
        if (score >= thresholds[1]) level = 1;
        if (score >= thresholds[2]) level = 2;
        if (score >= thresholds[3]) level = 3;
        if (score >= thresholds[4]) level = 4;
        if (score >= thresholds[5]) level = 5;
        result = level;
    }
    return result;
}

int cTSWantSimulator::GetAspirationLevelN(cITSPerson* person) {
    int result = 2;
    std::vector<int>& thresholds = mThresholds[person->GetAspiration()];
    if (thresholds.size() >= 7) {
        int score = person->GetData(0xa2, 1) * 10;
        result = 0;
        if (score >= thresholds[1]) result = 1;
        if (score >= thresholds[2]) result = 2;
        if (score >= thresholds[3]) result = 3;
        if (score >= thresholds[4]) result = 4;
        if (score >= thresholds[5]) result = 5;
    }
    return result;
}


cTSPersonWants* cTSWantSimulator::GetPersonWants(short id) {
    std::map<short, int>::iterator it = mPeople.find(id);
    if (it != mPeople.end()) return (cTSPersonWants*)it->second;
    cTSPersonWants* wants = new cTSPersonWants;
    mPeople[id] = (int)wants;
    wants->Init();
    SetupPersonWants(id);
    return wants;
}


bool WantCompare::operator()(cITSWantInstance* a, cITSWantInstance* b) const {
    uint32 typeA = a->GetType();
    uint32 typeB = b->GetType();
    if (typeA == typeB) {
        int flagsA = a->GetFlags()->mUnknown4;
        int flagsB = b->GetFlags()->mUnknown4;
        if (flagsA == flagsB) {
            short wordA = a->GetFlags()->mUnknown8;
            return wordA < b->GetFlags()->mUnknown8;
        }
        return flagsA < flagsB;
    }
    return typeA < typeB;
}

cTSWantSimulator* CreateWantSimulator() {  // guess
    return new cTSWantSimulator;
}

cITSNeighborhoodAgent* cTSWantSimulator::GetNeighborhoodAgent() {  // guess
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (!mNeighborhoodAgent) {
        cITSNeighborhoodAgent* agent = system->GetPersonFinder()->FindNeighborhoodAgent(0x6d9e58f0);
        cITSNeighborhoodAgent* old = mNeighborhoodAgent;
        if (agent != old) {
            if (agent) agent->AddRef();
            mNeighborhoodAgent = agent;
            if (old) old->Release();
        }
        if (!mNeighborhoodAgent) {
            system->Unknown23()->DelegateAction();
        }
    }
    return mNeighborhoodAgent;
}

void cTSWantSimulator::Unknown46(short id) {
    cTSPersonWants* wants = GetPersonWants(id);
    std::list<cRZAutoRefCount<cITSWantInstance>, cRZAllocator<cRZAutoRefCount<cITSWantInstance> > > list;
    wants->GetActiveWants(list, 1);
    for (std::list<cRZAutoRefCount<cITSWantInstance>, cRZAllocator<cRZAutoRefCount<cITSWantInstance> > >::iterator it = list.begin(); it != list.end(); ++it) {
        cITSWantInstance* object = *it;
        object->WantMethod9c(0);
        object->WantMethoda0(0);
    }
    mUnknown104 = !mUnknown104;
}

void cTSWantSimulator::Unknown31(cITSPerson* person, int value) {  // guess
    short amount = value / 10;
    short current = person->GetData(0xa1, 1);
    current -= amount;
    if (current < 0) current = 0;
    bool update = true;
    person->SetData(0xa1, current, update);
    cTSWantMessagePtr message(new cTSWantMessage);
    if (message.mPtr) {
        message.mPtr->SetType(0x2d2fa4e9);
        message.mPtr->SetData(person);
        GetMessageServer()->Post(message.mPtr, 0);
    }
}

int cTSWantField18::GetField() {
    return mField;
}

cTSWantData::cTSWantData()
    : m4(0), m8(0xfa0c6390), mC(-1), m10(0), m14(0), m18(0), m1C(0) {}

uint32 cTSWantSimulator::GetObjectClassID() {
    return 0x2d7ee26b;
}
class cTSWantVecHolder {  // guess
public:
    std::vector<int> mVec;
    std::vector<int>& Copy(const std::vector<int>& other);  // guess
};

std::vector<int>& cTSWantVecHolder::Copy(const std::vector<int>& other) {
    if (&mVec != &other) mVec.assign(other.begin(), other.end());
    return mVec;
}
