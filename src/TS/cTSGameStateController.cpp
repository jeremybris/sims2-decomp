#include <list>
#include <map>
#include <vector>
#include "cRZString.h"

// Engine allocator (see src/TS/cTSFamily_b.cpp).
class cIGZAllocator {
public:
    virtual void Unknown00();
    virtual void* Allocate(uint32 size);
    virtual void Unknown02();
    virtual void Free(void* ptr);
};

cIGZAllocator* Allocator();

template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int extra = 0) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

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
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    cRefHolder& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
};

class cIGZCOM : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);
};

cIGZCOM* GetCOM();

class cITSPersistContext : public cIGZUnknown {};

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
    virtual void SetPersistContext(unsigned long id, cITSPersistContext* context);
    virtual cITSPersistContext* GetPersistContext(unsigned long id);
};

ITSStateRegistry* GetStateRegistry();  // guess

class cITSLotDescription : public cIGZUnknown {
public:
    virtual void Description03();
    virtual void Description04();
    virtual void Description05();
    virtual void Description06();
    virtual void Description07();
    virtual int GetLotType();  // guess
};

class cITSLotInfo : public cIGZUnknown {
public:
    virtual void LotInfo03();
    virtual cITSLotDescription* GetDescription();  // guess
    virtual void LotInfo05();
    virtual void LotInfo06();
    virtual void LotInfo07();
    virtual int GetGroupKey();  // guess
    virtual void LotInfo09();
    virtual void LotInfo10();
    virtual void LotInfo11();
    virtual void LotInfo12();
    virtual void LotInfo13();
    virtual void LotInfo14();
    virtual void LotInfo15();
    virtual void LotInfo16();
    virtual void SetLotID(long id);  // guess
    virtual unsigned long GetLotID();  // guess
    virtual const cIGZString& GetName();  // guess
};

class cITSNeighborhoodInfo : public cIGZUnknown {
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void SetID(long id);  // guess
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual bool IsType(const char* name) const;  // guess
    virtual void SetFlags(int flags);  // guess
};

class cITSFamily : public cIGZUnknown {
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual void Family12();
    virtual void Family13();
    virtual void Family14();
    virtual void Family15();
    virtual void Family16();
    virtual void Family17();
    virtual void Family18();
    virtual void Family19();
    virtual void Family20();
    virtual void Family21();
    virtual void Family22();
    virtual void Family23();
    virtual void Family24();
    virtual void Family25();
    virtual void Family26();
    virtual void Family27();
    virtual void Family28();
    virtual void Family29();
    virtual void Family30();
    virtual void Family31();
    virtual void Family32();
    virtual void Family33();
    virtual void Family34();
    virtual void Family35();
    virtual void Family36();
    virtual const cIGZString& GetName();  // guess
};

class cITSFamilyManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual cITSFamily* GetFamilyOnLot(unsigned long lotID);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual cITSFamilyManager* GetFamilyManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSNewNeighborhoodSpecification : public cIGZUnknown {
public:
    virtual void Specification03();
    virtual void Specification04();
    virtual void Specification05();
    virtual void Specification06();
    virtual void Specification07();
    virtual void Specification08();
    virtual void Specification09();
    virtual void Specification10();
    virtual void Specification11();
    virtual void Specification12();
    virtual void Specification13();
    virtual void Specification14();
    virtual void Specification15();
    virtual void Specification16();
    virtual void Specification17();
    virtual void Specification18();
    virtual cITSNeighborhoodInfo* GetNeighborhoodInfo();  // guess
};

class cITSTutorialResetter : public cIGZUnknown {  // guess
public:
    virtual void Resetter03();
    virtual void Resetter04();
    virtual void Resetter05();
    virtual void Resetter06();
    virtual void Resetter07();
    virtual void Resetter08();
    virtual void Resetter09();
    virtual void Resetter10();
    virtual void Resetter11();
    virtual void Resetter12();
    virtual void Resetter13();
    virtual void Resetter14();
    virtual void Resetter15();
    virtual void Resetter16();
    virtual void Resetter17();
    virtual void Resetter18();
    virtual void Resetter19();
    virtual void Resetter20();
    virtual void Resetter21();
    virtual void Resetter22();
    virtual void ResetEpisode(const cITSLotInfo* lot);  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageRegistration {
public:
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    bool Add(uint32 message);  // guess
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];
};

// The controllers behind each kind of transition.
class cITSTransitionController : public cIGZUnknown {  // guess
public:
    virtual void Transition03();
    virtual void Transition04();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
};

class cTSStartupController : public cITSTransitionController {
public:
    cTSStartupController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x10c];
};

class cTSLoadLotController : public cITSTransitionController {
public:
    cTSLoadLotController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x8c];
};

class cTSSaveLotController : public cITSTransitionController {
public:
    cTSSaveLotController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x54];
};

class cTSLoadNeighborhoodController : public cITSTransitionController {
public:
    cTSLoadNeighborhoodController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x48];
};

class cTSSaveNeighborhoodController : public cITSTransitionController {
public:
    cTSSaveNeighborhoodController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x30];
};

class cITSGameStateHelper : public cIGZUnknown {  // guess
public:
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void SetTarget(cIGZMessageTarget2* target);              // guess
    virtual void SetService(cIGZUnknown* service, uint32 id);  // guess
};

class cITSProperty {
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool() : mValue(false) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char>> cRZFastString;  // guess

class cITSCheatServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void RegisterCheat(cIGZMessageTarget2* target, uint32 message, const cRZFastString& name,
                               const cITSProperty& value);  // guess
};

class cCatalogServerRef {
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cITSCheatServer* operator->() const { return mPtr; }

    cITSCheatServer* mPtr;
};

class cGameStateServiceRef {  // guess
public:
    cGameStateServiceRef();
    ~cGameStateServiceRef();
    operator cIGZUnknown*() const { return mPtr; }

    cIGZUnknown* mPtr;
};

class cITSGameStateController : public cIGZUnknown {
public:
    class cLotTripInfo {
    public:
        cLotTripInfo() : mbOngoing(false), mUnknown01(false), mUnknown04(0), mHomeLotID(0), mUnknown0c(0), mUnknown10(false) {}

        bool mbOngoing;             // guess
        bool mUnknown01;
        uint32 mUnknown04;
        unsigned long mHomeLotID;  // guess
        uint32 mUnknown0c;
        bool mUnknown10;
    };

    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual uint32 CurrentState() = 0;
    virtual const cITSNeighborhoodInfo* CurrentNeighborhoodInfo() = 0;
    virtual cITSNeighborhoodInfo* CurrentNeighborhoodInfoNonConst() = 0;
    virtual cITSNeighborhoodInfo* NextNeighborhoodInfo() = 0;
    virtual cITSLotInfo* CurrentLotInfo() = 0;
    virtual cITSLotInfo* CurrentLotInfoNonConst() = 0;
    virtual int GetStateName() = 0;  // guess
    virtual unsigned long GetCurrentLotID() = 0;
    virtual cITSLotInfo* NextLotInfo() = 0;
    virtual cITSFamily* CurrentFamily() = 0;
    virtual unsigned long FamilyIDToMoveIn() = 0;  // guess
    virtual cITSFamily* CurrentFamilyNonConst() = 0;
    virtual cITSNeighborhoodInfo* LastNeighborhoodInfo() = 0;
    virtual bool InCommunityLot() = 0;
    virtual bool InCASLot() = 0;
    virtual bool InSecretLot() = 0;
    virtual bool InHotelLot() = 0;
    virtual bool IsTransitionInProgress() = 0;
    virtual void SetTransitionInProgress(bool inProgress) = 0;
    virtual bool TransitionsEnabled() = 0;
    virtual bool SaveLotEnabled() = 0;
    virtual bool IsTripOngoing() = 0;
    virtual unsigned long GetTripHomeLotID() = 0;
    virtual void GetTripInfo(cLotTripInfo& info) = 0;
    virtual void SetTripInfo(const cLotTripInfo& info) = 0;
    virtual void DumpCurrentState() = 0;
    virtual void SetAutoInstallNBH(cRefHolder<cITSNewNeighborhoodSpecification> specification) = 0;
    virtual void SetCurrentNeighborhoodInfo(cITSNeighborhoodInfo* info) = 0;
    virtual void SetPersistContext(unsigned long id, cITSPersistContext* context) = 0;
    virtual cITSPersistContext* GetPersistContext(unsigned long id) = 0;
    virtual void ResetTutorialEpisode(const cITSLotInfo* lot) = 0;  // guess
};

class cTSGameStateController : public cITSGameStateController, public cIGZMessageTarget2 {
public:
    cTSGameStateController();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 CurrentState();
    virtual const cITSNeighborhoodInfo* CurrentNeighborhoodInfo();
    virtual cITSNeighborhoodInfo* CurrentNeighborhoodInfoNonConst();
    virtual cITSNeighborhoodInfo* NextNeighborhoodInfo();
    virtual cITSLotInfo* CurrentLotInfo();
    virtual cITSLotInfo* CurrentLotInfoNonConst();
    virtual int GetStateName();  // guess
    virtual unsigned long GetCurrentLotID();
    virtual cITSLotInfo* NextLotInfo();
    virtual cITSFamily* CurrentFamily();
    virtual unsigned long FamilyIDToMoveIn();  // guess
    virtual cITSFamily* CurrentFamilyNonConst();
    virtual cITSNeighborhoodInfo* LastNeighborhoodInfo();
    virtual bool InCommunityLot();
    virtual bool InCASLot();
    virtual bool InSecretLot();
    virtual bool InHotelLot();
    virtual bool IsTransitionInProgress();
    virtual void SetTransitionInProgress(bool inProgress);
    virtual bool TransitionsEnabled();
    virtual bool SaveLotEnabled();
    virtual bool IsTripOngoing();
    virtual unsigned long GetTripHomeLotID();
    virtual void GetTripInfo(cLotTripInfo& info);
    virtual void SetTripInfo(const cLotTripInfo& info);
    virtual void DumpCurrentState();
    virtual void SetAutoInstallNBH(cRefHolder<cITSNewNeighborhoodSpecification> specification);
    virtual void SetCurrentNeighborhoodInfo(cITSNeighborhoodInfo* info);
    virtual void SetPersistContext(unsigned long id, cITSPersistContext* context);
    virtual cITSPersistContext* GetPersistContext(unsigned long id);
    virtual void ResetTutorialEpisode(const cITSLotInfo* lot);  // guess
    virtual ~cTSGameStateController();
    virtual bool DoMessage(cIGZMessage2* message);
    int GetID();  // guess

    uint32 mRefCount;                                       // 0x08
    cTSMessageRegistration mMessages;                       // 0x0c
    uint32 mCurrentState;                                   // 0x14
    cRefHolder<cITSLotInfo> mCurrentLot;                    // 0x18
    cRefHolder<cITSLotInfo> mNextLot;                       // 0x1c
    cRefHolder<cITSNeighborhoodInfo> mCurrentNeighborhood;  // 0x20
    cRefHolder<cITSNeighborhoodInfo> mLastNeighborhood;     // 0x24
    cRefHolder<cITSNeighborhoodInfo> mNextNeighborhood;     // 0x28
    bool mUnknown2c;
    cRefHolder<cITSTransitionController> mStartup;           // 0x30
    cRefHolder<cITSTransitionController> mLoadLot;           // 0x34
    cRefHolder<cITSTransitionController> mSaveLot;           // 0x38
    cRefHolder<cITSTransitionController> mSaveNeighborhood;  // 0x3c
    cRefHolder<cITSTransitionController> mLoadNeighborhood;  // 0x40
    cRefHolder<cITSGameStateHelper> mHelper;                 // 0x44, guess
    bool mUnknown48;
    cRefHolder<cIGZUnknown> mUnknown4c;
    uint32 mUnknown50;
    cRefHolder<cITSNeighborhoodInfo> mNoNeighborhood;  // 0x54, guess
    cRefHolder<cITSLotInfo> mNoLot;                    // 0x58, guess
    int mUnknown5c;
    uint32 mFamilyIDToMoveIn;  // 0x60, guess
    cLotTripInfo mTripInfo;    // 0x64
    bool mbTransitionInProgress;  // 0x78
    bool mUnknown79;
    bool mUnknown7a;
    int mTransitionsEnabled;  // 0x7c, guess
    int mSaveLotEnabled;      // 0x80, guess
    cRefHolder<cITSTutorialResetter> mTutorialResetter;                                            // 0x84, guess
    std::vector<cRefHolder<cIGZUnknown>, cRZAllocator<cRefHolder<cIGZUnknown>>> mUnknown88;
    std::map<int, int> mUnknown94;
    std::vector<cRefHolder<cITSNeighborhoodInfo>, cRZAllocator<cRefHolder<cITSNeighborhoodInfo>>> mAutoInstallInfos;  // 0x9c, guess
    std::vector<cRefHolder<cITSNewNeighborhoodSpecification>> mAutoInstallSpecifications;          // 0xa8, guess
};

cTSGameStateController::cTSGameStateController()
    : mRefCount(0), mCurrentState(0xcbea28f9), mUnknown48(false), mFamilyIDToMoveIn(0), mbTransitionInProgress(false),
      mUnknown79(false), mUnknown7a(false), mTransitionsEnabled(1), mSaveLotEnabled(1) {
    mMessages.Add(0xebf16aac);
    mMessages.Add(0x2bea2063);
    mMessages.Add(0x2f90ce2e);
    mMessages.Add(0xad750caa);
    mMessages.Add(0x4c8e7905);
    mMessages.Add(0x2ef0d374);
    mMessages.Add(0xcbea26d7);
    mMessages.Add(0x4beb45bb);
    mMessages.Add(0xec1aac03);
    mMessages.Add(0xcca3d89f);
    mMessages.Add(0x2d0d20ad);
    mMessages.Add(0x6c968570);
    mMessages.Add(0xace5bfbe);
    mMessages.Add(0xed51d9b3);
    mMessages.Add(0xca62789);
    mMessages.Add(0x8cb0bd47);
    mMessages.Add(0x8d0441f9);
    mMessages.Add(0xadadd4e2);
    mMessages.Add(0xca62e86);
    mMessages.Add(0xd03d6e0);
    mMessages.Add(0x4da3d8d9);
    mMessages.Add(0xd51ecc5);
    mMessages.Add(0xcca60b55);
    mMessages.Add(0x4ca60fd7);
    mMessages.Add(0x4d03c425);
    mMessages.Add(0x4d0444af);
    mMessages.Add(0x4cce5a9a);
    mMessages.Add(0xad054f0e);
    mMessages.Add(0xad5181c1);
    mMessages.Add(0x4cdeb4e5);
    mMessages.Add(0x8d0d69ca);
    mMessages.Add(0x4d0d7373);
    mMessages.Add(0x2cb0b7ed);
    mMessages.Add(0x6cb0b925);
    mMessages.Add(0xed0d4f32);
    mMessages.Add(0xed0d4f39);
    mMessages.Add(0x8da27b63);
    mMessages.Add(0xad0bad87);
    mMessages.Add(0x8d03c06d);
    mMessages.Add(0xcd03d191);
    mMessages.Add(0x6d517f83);
    mMessages.Add(0xd51af08);
    mMessages.Add(0xd03d4d5);
    mMessages.Add(0xd03d4da);
    mMessages.Add(0xd0d7136);
    mMessages.Add(0x6d0d7287);
    mMessages.Add(0xed51b0e4);
    mMessages.Add(0x6d03d837);
    mMessages.Add(0x8d51c35b);
    mMessages.Add(0xadc99ddf);
    mMessages.Add(0x6dc9a87c);
    mMessages.Add(0xf442d603);
    mMessages.Add(0xf442da0a);
    mMessages.Add(0xeeb870e1);
    mMessages.Add(0x4eb8713a);
    mMessages.Add(0xf442da0f);
    mMessages.Add(0x6d338af6);
    mMessages.Add(0x8d338b1c);
    mMessages.Add(0xcd91ece9);
    mMessages.Add(0xed9217de);
    mMessages.Add(0xc6);
    mMessages.Add(0x8eb07eb9);
    mMessages.Add(0x2f31d85a);
}

cTSGameStateController::~cTSGameStateController() {
}

bool cTSGameStateController::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0xabea1c19:
            *out = static_cast<cITSGameStateController*>(this);
            AddRef();
            return true;
        case 1:
            *out = static_cast<cIGZUnknown*>(static_cast<cITSGameStateController*>(this));
            AddRef();
            return true;
        }
    }
    return false;
}

uint32 cTSGameStateController::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cTSGameStateController::Init() {
    mMessages.Register(this, 0);

    GetCOM()->GetClassObject(0x0bf999e7, 0x6bf97e03, mNoLot.AsPPVoid());
    mNoLot->SetLotID(-1);
    mCurrentLot = mNoLot;
    mNextLot = mNoLot;
    mUnknown5c = -1;

    GetCOM()->GetClassObject(0xac8a7a2e, 0xac8a7a29, mNoNeighborhood.AsPPVoid());
    mNoNeighborhood->SetID(-1);
    mNoNeighborhood->SetFlags(0);
    mCurrentNeighborhood = mNoNeighborhood;
    mLastNeighborhood = mNoNeighborhood;
    mNextNeighborhood = mNoNeighborhood;
    mUnknown2c = false;

    cCatalogServerRef cheats;
    {
        cRZFastString name("creatingLotTemplate");
        cVariantBool value;
        cheats->RegisterCheat(this, 0x0c61e46c, name, value);
    }

    if (!mStartup) {
        mStartup = new cTSStartupController;
        mStartup->Init();
    }
    if (!mLoadLot) {
        mLoadLot = new cTSLoadLotController;
        mLoadLot->Init();
    }
    if (!mSaveLot) {
        mSaveLot = new cTSSaveLotController;
        mSaveLot->Init();
    }
    if (!mLoadNeighborhood) {
        mLoadNeighborhood = new cTSLoadNeighborhoodController;
        mLoadNeighborhood->Init();
    }
    if (!mSaveNeighborhood) {
        mSaveNeighborhood = new cTSSaveNeighborhoodController;
        mSaveNeighborhood->Init();
    }

    if (!mHelper) {
        GetCOM()->GetClassObject(0xad6c43e8, 0xad6c43f1, mHelper.AsPPVoid());
        mHelper->Init();
        mHelper->SetTarget(this);
        cGameStateServiceRef service;
        if (service) mHelper->SetService(service, 0xed016522);
    }

    cRefHolder<cITSPersistContext> first;
    GetCOM()->GetClassObject(0x105231d4, 0x105231cf, first.AsPPVoid());
    SetPersistContext(0x5058ffb2, first);
    cRefHolder<cITSPersistContext> second;
    GetCOM()->GetClassObject(0x105231d4, 0x105231cf, second.AsPPVoid());
    SetPersistContext(0xd0590041, second);
    return true;
}

bool cTSGameStateController::Shutdown() {
    if (mHelper) {
        mHelper->Shutdown();
        mHelper = 0;
    }
    if (mSaveNeighborhood) {
        mSaveNeighborhood->Shutdown();
        mSaveNeighborhood = 0;
    }
    if (mLoadNeighborhood) {
        mLoadNeighborhood->Shutdown();
        mLoadNeighborhood = 0;
    }
    if (mSaveLot) {
        mSaveLot->Shutdown();
        mSaveLot = 0;
    }
    if (mLoadLot) {
        mLoadLot->Shutdown();
        mLoadLot = 0;
    }
    if (mStartup) {
        mStartup->Shutdown();
        mStartup = 0;
    }
    mNoLot = 0;
    mCurrentLot = 0;
    mNextLot = 0;
    mCurrentNeighborhood = 0;
    mLastNeighborhood = 0;
    mNextNeighborhood = 0;
    mNoNeighborhood = 0;
    mTutorialResetter = 0;
    mUnknown88.clear();
    mUnknown94.clear();
    mMessages.Unregister(this, 0);
    return true;
}

int cTSGameStateController::GetStateName() {
    if (mCurrentLot == 0 && mCurrentLot->GetLotID()) return 0;  // the game really does call through null here
    cITSLotInfo* lot = mCurrentLot;
    return GetStateRegistry()->Lookup(lot->GetGroupKey());
}

unsigned long cTSGameStateController::GetCurrentLotID() {
    return mCurrentLot->GetLotID();
}

cITSFamily* cTSGameStateController::CurrentFamily() {
    if (CurrentLotInfo()) {
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSFamilyManager* families = system->GetFamilyManager();
            if (families) {
                if (mTripInfo.mbOngoing) return families->GetFamilyOnLot(mTripInfo.mHomeLotID);
                return families->GetFamilyOnLot(CurrentLotInfo()->GetLotID());
            }
        }
    }
    return 0;
}

cITSFamily* cTSGameStateController::CurrentFamilyNonConst() {
    return CurrentFamily();
}

bool cTSGameStateController::InCommunityLot() {
    if (CurrentLotInfo() && CurrentLotInfo()->GetDescription()) {
        return CurrentLotInfo()->GetDescription()->GetLotType() == 1;
    }
    return false;
}

bool cTSGameStateController::InCASLot() {
    if (CurrentLotInfo()) {
        const cIGZString& name = CurrentLotInfo()->GetName();
        return name.IsEqual("CAS!", -1, false) || name.IsEqual("YACAS!", -1, false);
    }
    return false;
}

bool cTSGameStateController::InSecretLot() {
    if (CurrentLotInfo() && CurrentLotInfo()->GetDescription()) {
        if (CurrentLotInfo()->GetDescription()->GetLotType() == 6 ||
            CurrentLotInfo()->GetDescription()->GetLotType() == 7) {
            return true;
        }
        return CurrentLotInfo()->GetDescription()->GetLotType() == 10;
    }
    return false;
}

bool cTSGameStateController::InHotelLot() {
    if (CurrentLotInfo() && CurrentLotInfo()->GetDescription()) {
        return CurrentLotInfo()->GetDescription()->GetLotType() == 5;
    }
    return false;
}

bool cTSGameStateController::TransitionsEnabled() {
    return mTransitionsEnabled > 0;
}

bool cTSGameStateController::SaveLotEnabled() {
    bool inCAS = InCASLot();
    bool inCommunity = InCommunityLot();
    bool inSecret = InSecretLot();
    bool inTutorial = CurrentNeighborhoodInfo() && CurrentNeighborhoodInfo()->IsType("Tutorial");
    return mSaveLotEnabled > 0 && !inTutorial && !inCAS && !inSecret &&
           !(inCommunity && mTripInfo.mbOngoing && !mTripInfo.mUnknown01);
}

void cTSGameStateController::GetTripInfo(cLotTripInfo& info) {
    info = mTripInfo;
}

void cTSGameStateController::SetTripInfo(const cLotTripInfo& info) {
    mTripInfo = info;
}

void cTSGameStateController::DumpCurrentState() {
    cRZString name("*undefined*");
    cITSFamily* family = CurrentFamily();
    if (family) static_cast<cIGZString&>(name) = family->GetName();
}

void cTSGameStateController::SetAutoInstallNBH(cRefHolder<cITSNewNeighborhoodSpecification> specification) {
    mAutoInstallInfos.push_back(specification->GetNeighborhoodInfo());
    mAutoInstallSpecifications.push_back(specification);
}

void cTSGameStateController::SetCurrentNeighborhoodInfo(cITSNeighborhoodInfo* info) {
    mLastNeighborhood = mCurrentNeighborhood;
    if (info) {
        mCurrentNeighborhood = info;
    } else {
        mCurrentNeighborhood = mNoNeighborhood;
    }
    mNextNeighborhood = mCurrentNeighborhood;
}

void cTSGameStateController::SetPersistContext(unsigned long id, cITSPersistContext* context) {
    GetStateRegistry()->SetPersistContext(id, context);
}

cITSPersistContext* cTSGameStateController::GetPersistContext(unsigned long id) {
    return GetStateRegistry()->GetPersistContext(id);
}

void cTSGameStateController::ResetTutorialEpisode(const cITSLotInfo* lot) {
    if (mTutorialResetter) mTutorialResetter->ResetEpisode(lot);
}

cITSLotInfo* cTSGameStateController::NextLotInfo() {
    return mNextLot;
}

int cTSGameStateController::GetID() {
    return 0xbea1c24;
}

cTSGameStateController* CreateGameStateController() {  // guess
    return new cTSGameStateController;
}
