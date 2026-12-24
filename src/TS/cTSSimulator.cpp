#include <string.h>
#include <string>
#include <vector>

#include "IGZUnknown.h"

extern "C" __declspec(dllimport) void ImportedFree(void* block);  // guess

class cGZMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cGZMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetType(uint32 type);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void SetData(int data);  // guess

    int mUnknown04[10];
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Send(cGZMessage* message);  // guess
};
cIGZMessageServer* GetMessageServer();  // guess

struct cTickMessage {  // guess
    uint32 mType;
    int mData1;
    int mData2;
    int mData3;
};
class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Post(cTickMessage* message, int flags);  // guess
};
cIGZMessageTarget* GetMessageTarget();  // guess

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class ITSExpenseReport;

class cITSExpenseHistory : public cIGZUnknown {  // guess
public:
    virtual void SetRange(int a, int b);  // guess
    virtual int Get(int index);  // guess
    virtual void Unknown05();
    virtual void Clear();  // guess
    virtual void Write(ITSExpenseReport* stream);  // guess
};

class ITSExpenseReport : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Add(cITSExpenseHistory* history);  // guess
};

class cITSExpenseReport : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetExpense(int index, int value);  // guess
};

class cITSSimLoopProbe;
struct cGZPersistResourceKey;

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount() const;
};

class cITSPersistResource : public cIGZPersistResource {
public:
    virtual void ResourceUnknown12();
};

class cITSBusinessInfo : public cITSPersistResource {};

class cTSSimulator;

class cNeighborhoodMember {  // guess
public:
    ~cNeighborhoodMember();
};

class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    void Attach(cTSSimulator* owner, int flags);  // guess
    void RemoveAll(cTSSimulator* owner, int flags);  // guess

    int mUnknown00[2];
};

#define SLOTS10(p)                                                                      \
    virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
    virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); \
    virtual void p##8(); virtual void p##9();

class cTSPersonGlobalsScale {  // guess
public:
    virtual void U0(); virtual void U1(); virtual void U2(); virtual void U3(); virtual void U4();
    virtual void Scale(int type, float* value);  // guess
};

class cTSPersonGlobals {  // guess
public:
    SLOTS10(A) SLOTS10(B) SLOTS10(C) SLOTS10(D) SLOTS10(E)
    virtual void F0(); virtual void F1(); virtual void F2(); virtual void F3(); virtual void F4();
    virtual int* GetDefaultValue();  // guess
    virtual void F6(); virtual void F7(); virtual void F8(); virtual void F9();
    virtual void G0(); virtual void G1(); virtual void G2(); virtual void G3();
    virtual cTSPersonGlobalsScale* GetScaler();  // guess
};
cTSPersonGlobals* GetPersonGlobals();  // guess

class cITSProperties {  // guess
public:
    virtual void U0(); virtual void U1(); virtual void U2();
    virtual void SetConfig(void* pp);  // guess
};

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSLot : public cIGZSerializable {  // guess
public:
    virtual void A6(); virtual void A7(); virtual void A8(); virtual void A9();
    virtual void B0(); virtual void B1(); virtual void B2(); virtual void B3(); virtual void B4();
    virtual void B5(); virtual void B6(); virtual void B7();
    virtual int GetType();  // guess
    SLOTS10(C) SLOTS10(D)
    virtual void E0(); virtual void E1(); virtual void E2(); virtual void E3(); virtual void E4();
    virtual void E5(); virtual void E6(); virtual void E7(); virtual void E8(); virtual void E9();
    virtual void F0(); virtual void F1(); virtual void F2();
};

class cITSBusiness {  // guess
public:
    SLOTS10(A)
    virtual void B0(); virtual void B1(); virtual void B2(); virtual void B3(); virtual void B4();
    virtual void B5(); virtual void B6(); virtual void B7();
    virtual int GetValue();  // guess
    SLOTS10(C) virtual void D0(); virtual void D1(); virtual void D2();
    virtual int GetKind();  // guess
};

class cITSGlobals : public cIGZUnknown {  // guess
public:
    virtual void U3(); virtual void U4();
    virtual void U5();
    virtual cITSLot* GetLot();  // guess
    virtual void U7(); virtual void U8();
    virtual cITSBusiness* GetBusiness();  // guess
};
cITSGlobals* GetTSGlobals();  // guess

class cITSTuning {  // guess
public:
    SLOTS10(A) SLOTS10(B) SLOTS10(C) SLOTS10(D) SLOTS10(E) SLOTS10(F) SLOTS10(G)
    virtual void H0(); virtual void H1(); virtual void H2(); virtual void H3(); virtual void H4();
    virtual void H5(); virtual void H6(); virtual void H7(); virtual void H8();
    virtual float GetRate();  // guess
};
cITSTuning* GetTuning();  // guess

int BusinessBonus(int value);  // guess

class cITSSimulator;
class cITSNeighborhoodSystem {  // guess
public:
    virtual void U0(); virtual void U1(); virtual void U2();
    virtual cITSSimulator* GetSimulator();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

void* GetResourceKey();  // guess
void* MakeResource(void* key);  // guess
void* GetResource();  // guess
class cITSResourceUser : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Use(void* resource);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    cServiceRef(uint32 service, uint32 interfaceId) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(service, interfaceId, &mPtr);
    }
    ~cServiceRef();

    void* mPtr;
};

class ITSProperty {
public:
    virtual ~ITSProperty() {}
};
class cPropertyUint32 : public ITSProperty {  // guess
public:
    cPropertyUint32(uint32 value = 0) : mValue(value) {}
    ~cPropertyUint32() {}
    uint32 mValue;
};
class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

// The engine's string with its own allocator.
typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cSimString;  // guess

class ITSPropertyStore {  // guess
public:
    virtual void U0(); virtual void U1(); virtual void U2();
    virtual void SetProperty(const cSimString& name, const ITSProperty& property);
    virtual void U4(); virtual void U5(); virtual void U6(); virtual void U7(); virtual void U8();
    virtual void GetProperty(const cSimString& name, ITSProperty& property);  // guess
};

class cIGZUnitProvider : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual int GetUnitSystem();  // guess
};
cIGZUnitProvider* GZUnitProvider();  // guess

class cIGZEffectsSystem {  // guess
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
    virtual int GetDetailLevel();  // guess
};
cIGZEffectsSystem* EffectsSystem();  // guess

uint32 GetGameVersion();  // guess

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSSimulator : public cIGZSerializable {  // guess
public:
    virtual void Init() = 0;
    virtual void Shutdown() = 0;
    virtual void Method08() = 0;
    virtual bool InitForNewLot() = 0;
    virtual void Unknown10() {}
    virtual void Unknown11() {}
    virtual void Unknown12() {}
    virtual void NotifyTicks(int mode) = 0;
    virtual bool GetSimulatorRunning() = 0;
    virtual short GetGlobal(short id) = 0;
    virtual void SetGlobal(short id, short value) = 0;
    virtual short* GetGlobalAddress(short id) = 0;
    virtual void Unknown18() {}
    virtual void Method19() = 0;
    virtual void SetSpeed(unsigned int speed, bool notify) = 0;
    virtual void Unknown21() {}
    virtual cITSSimLoopProbe* GetProbe() = 0;
    virtual void SetProbe(cITSSimLoopProbe* probe) = 0;
    virtual void Pause(bool notify) = 0;
    virtual void Unknown25() {}
    virtual bool IsPaused() = 0;
    virtual void Unknown27() {}
    virtual void SetMode(short mode, short other) = 0;
    virtual int GetTicks() = 0;
    virtual void SetTicks(int ticks) = 0;
    virtual void SetLotValue(int value) = 0;
    virtual void SetLotObjectsValue(int value) = 0;
    virtual void Unknown33() {}
    virtual void Unknown34() {}
    virtual int GetTotalObjectsValue() = 0;
    virtual void Unknown36() {}
    virtual void Unknown37() {}
    virtual void Unknown38() {}
    virtual void SetArchValue(int value) = 0;
    virtual int GetNetNonCashAssetsValue(bool all) = 0;
    virtual void Unknown41() {}
    virtual void ClearHistory() = 0;
    virtual int GetNewInteractionGUID() = 0;
    virtual void AdjustTicks(int a, int b) = 0;
    virtual void WriteHistory(ITSExpenseReport* stream) = 0;
    virtual void WriteExpensesReport(int index, ITSExpenseReport* stream) = 0;
    virtual void GetExpensesHistory(cITSExpenseReport* report) = 0;
    virtual int GetSpeed() = 0;
    virtual void SetSpeedGlobal(int speed) = 0;
    virtual int ComputeTimeOfDay() = 0;
    virtual void Unknown51() {}
    virtual void AdjustFunds(int amount) = 0;  // guess
    virtual void Unknown53() {}
    virtual void SetBusinessInfo(cITSBusinessInfo* info) = 0;
};

class cUnknown08 {  // guess
public:
    virtual void Unknown00() {}
    ~cUnknown08() {
        if (mFlags & 1) ImportedFree(this);
    }
    unsigned char mFlags;
    int mUnknown08;
};

class cSimulatorStateC4 {  // guess
public:
    ~cSimulatorStateC4();

    char mUnknown00[0x1a];
    bool mRunning;
    char mUnknown1B[0x2d];
};

class cTSResult {  // guess
public:
    SLOTS10(A)
    virtual void B0(); virtual void B1(); virtual void B2(); virtual void B3(); virtual void B4();
    virtual void B5(); virtual void B6(); virtual void B7();
    virtual cITSExpenseHistory** GetHistory();  // guess
};

class cTSSimulator : public cIGZMessageTarget2, public cITSSimulator {
public:
    cTSSimulator();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();
    virtual void Init();
    virtual void Shutdown();
    virtual void Method08();
    virtual bool InitForNewLot();
    virtual void NotifyTicks(int mode);
    virtual bool GetSimulatorRunning();
    virtual short GetGlobal(short id);
    virtual void SetGlobal(short id, short value);
    virtual short* GetGlobalAddress(short id);
    virtual void Method19();
    virtual void SetSpeed(unsigned int speed, bool notify);
    virtual cITSSimLoopProbe* GetProbe();
    virtual void SetProbe(cITSSimLoopProbe* probe);
    virtual void Pause(bool notify);
    virtual bool IsPaused();
    virtual void SetMode(short mode, short other);
    virtual int GetTicks();
    virtual void SetTicks(int ticks);
    virtual void SetLotValue(int value);
    virtual void SetLotObjectsValue(int value);
    virtual int GetTotalObjectsValue();
    virtual void SetArchValue(int value);
    virtual int GetNetNonCashAssetsValue(bool all);
    virtual void ClearHistory();
    virtual int GetNewInteractionGUID();
    virtual void AdjustTicks(int a, int b);
    virtual void WriteHistory(ITSExpenseReport* stream);
    virtual void WriteExpensesReport(int index, ITSExpenseReport* stream);
    virtual void GetExpensesHistory(cITSExpenseReport* report);
    virtual int GetSpeed();
    virtual void SetSpeedGlobal(int speed);
    virtual int ComputeTimeOfDay();
    virtual void AdjustFunds(int amount);  // guess
    virtual void SetBusinessInfo(cITSBusinessInfo* info);
    virtual ~cTSSimulator();

    void OnSpeedChanged();  // guess
    cTSResult* GetCurrent();  // guess

    cUnknown08 mUnknown08;
    int mRefCount;
    cTerrainMessageRegistration mMessages;
    short mGlobals[60];
    int mTicksBase;
    int mTicks;
    int mUnknown9C;
    int mArchValue;
    int mLotValue;
    int mLotObjectsValue;
    int mFamilyValue;
    int mDefaultValue;
    cITSSimLoopProbe* mProbe;
    cAutoPtr<cITSBusinessInfo> mBusinessInfo;
    int mFunds;
    int mFunds2;
    cSimulatorStateC4 mState;
    std::vector<cAutoPtr<cITSExpenseHistory> > mHistory;
    cAutoPtr<cITSExpenseHistory> mTotals;
    int mUnknown120;
    bool mUnknown124;
    cAutoPtr<cIGZUnknown> mUnknown128;
    int mUnknown12C;
};

cTSSimulator::cTSSimulator() {}

cTSSimulator::~cTSSimulator() {}

bool cTSSimulator::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7a3e555d:
    case 0xe4fda3d4:
        *out = static_cast<cITSSimulator*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSimulator::AddRef() {
    return ++mRefCount;
}

uint32 cTSSimulator::Release() {
    if ((uint32)mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

uint32 cTSSimulator::GetGZCLSID() {
    return 0x53494d49;
}

void cTSSimulator::Init() {
    mMessages.Attach(this, 0);
    Method08();
    cTSPersonGlobals* person = GetPersonGlobals();
    if (person) mDefaultValue = *person->GetDefaultValue();
    MakeResource(GetResourceKey());
    void* resource = GetResource();
    cServiceRef ref(0x2a4915ea, 0x4a490e00);
    if (ref.mPtr) ((cITSResourceUser*)ref.mPtr)->Use(resource);
}

// Not matching yet
void cTSSimulator::Method08() {
    memset(mGlobals, 0, sizeof(mGlobals));
    mUnknown120 = 0;
    mUnknown9C = 0;
    mTicksBase = 2000;
    mTicks = 0;
    mGlobals[0] = 8;
    mGlobals[1] = 15;
    mGlobals[5] = 0;
    mGlobals[7] = 6;
    mGlobals[8] = 1997;
    mGlobals[16] = 2;
    mGlobals[4] = ComputeTimeOfDay();
    mGlobals[18] = -1;
    mGlobals[29] = 30;
    mGlobals[15] = GZUnitProvider()->GetUnitSystem();
    mGlobals[24] = EffectsSystem() ? EffectsSystem()->GetDetailLevel() : 0;
    uint32 version = GetGameVersion();
    mGlobals[20] = version;
    mGlobals[58] = version >> 16;
    mGlobals[30] = 1;
    mGlobals[42] = 1;
    mGlobals[57] = 1;
    SetSpeed(2, true);
    {
        cServiceRef ref(0x0ac1887e, 0x4bb0d269);
        cPropertyUint32 property;
        ((ITSPropertyStore*)ref.mPtr)->GetProperty(cSimString("edithConfigFlags"), property);
        mGlobals[53] = property.mValue;
        mUnknown124 = true;
        mUnknown128 = 0;
    }
}

void cTSSimulator::Shutdown() {
    mMessages.RemoveAll(this, 0);
    mBusinessInfo = 0;
    mTotals = 0;
    mHistory.clear();
    mUnknown128 = 0;
}

bool cTSSimulator::InitForNewLot() {
    Method08();
    Method19();
    return true;
}

void cTSSimulator::NotifyTicks(int mode) {
    if (!mode) {
        cTickMessage message = {0x5ab4fe71, mTicksBase + mTicks, 0, 0};
        GetMessageTarget()->Post(&message, 0);
    }
}

bool cTSSimulator::GetSimulatorRunning() {
    return mState.mRunning;
}

short cTSSimulator::GetGlobal(short id) {
    return mGlobals[id];
}

// Not matching yet
void cTSSimulator::SetGlobal(short id, short value) {
    if (id != 0x13 && id != 0x37) {
        mGlobals[id] = value;
        if (id == 0x35) {
            cServiceRef ref(0x0ac1887e, 0x4bb0d269);
            cSimString name("edithConfigFlags");
            cPropertyUint32 property(value);
            ((ITSPropertyStore*)ref.mPtr)->SetProperty(name, property);
        }
    }
}

short* cTSSimulator::GetGlobalAddress(short id) {
    return &mGlobals[id];
}

void cTSSimulator::SetSpeed(unsigned int speed, bool notify) {
    mGlobals[16] = speed;
    mFunds2 = 0;
    mFunds = 0;
    if (notify) {
        cIGZMessageServer* server = GetMessageServer();
        cAutoPtr<cGZMessage> message(new cGZMessage);
        message->SetType(0x86);
        message->SetData(0);
        server->Send(message);
    }
    OnSpeedChanged();
    if (mGlobals[18] >= 0) mGlobals[18] = speed;
}

cITSSimLoopProbe* cTSSimulator::GetProbe() {
    return mProbe;
}

void cTSSimulator::SetProbe(cITSSimLoopProbe* probe) {
    mProbe = probe;
}

void cTSSimulator::Pause(bool notify) {
    if (!IsPaused()) {
        mGlobals[17] = 1;
        if (notify) {
            cIGZMessageServer* server = GetMessageServer();
            cAutoPtr<cGZMessage> message(new cGZMessage);
            message->SetType(0x86);
            message->SetData(0);
            server->Send(message);
        }
        OnSpeedChanged();
    }
}

bool cTSSimulator::IsPaused() {
    return mGlobals[17] != 0;
}

void cTSSimulator::SetMode(short mode, short other) {
    mGlobals[19] = mode;
    mGlobals[55] = other;
}

int cTSSimulator::GetTicks() {
    return mTicks + mTicksBase;
}

void cTSSimulator::SetTicks(int ticks) {
    mTicks = ticks - mTicksBase;
    unsigned short days = ticks / 10000;
    mGlobals[14] = days;
    mGlobals[13] = ticks - days * 10000;
    if (GetNeighborhoodSystem()->GetSimulator() == static_cast<cITSSimulator*>(this))
        NotifyTicks(0);
}

void cTSSimulator::SetLotValue(int value) {
    mLotValue = value;
    int total = cTSSimulator::GetTotalObjectsValue();
    unsigned short thousands = total / 1000;
    SetGlobal(0x30, thousands);
    SetGlobal(0x31, total - thousands * 1000);
}

void cTSSimulator::SetLotObjectsValue(int value) {
    mLotObjectsValue = value;
    int total = cTSSimulator::GetTotalObjectsValue();
    unsigned short thousands = total / 1000;
    SetGlobal(0x30, thousands);
    SetGlobal(0x31, total - thousands * 1000);
}

int cTSSimulator::GetTotalObjectsValue() {
    return mLotObjectsValue + mLotValue;
}

void cTSSimulator::SetArchValue(int value) {
    unsigned short thousands = value / 1000;
    mArchValue = value;
    SetGlobal(0x2e, thousands);
    SetGlobal(0x2f, value - thousands * 1000);
}

int cTSSimulator::GetNetNonCashAssetsValue(bool all) {
    cITSTuning* tuning = GetTuning();
    cITSGlobals* globals = GetTSGlobals();
    float rate = tuning->GetRate();
    int total = (int)(mFamilyValue * rate);
    total += mLotObjectsValue;
    total += mLotValue;
    total += mArchValue;
    if (all) {
        if (globals->GetLot() && globals->GetLot()->GetType() == 2 && globals->GetBusiness()) {
            switch (globals->GetBusiness()->GetKind()) {
            case 0:
            case 3:
                if (GetPersonGlobals() && GetPersonGlobals()->GetScaler()) {
                    float scale = 1.0f;
                    GetPersonGlobals()->GetScaler()->Scale(3, &scale);
                    total = (int)(total * scale);
                }
                break;
            case 2:
                total = 0;
                break;
            }
        }
        total += BusinessBonus(globals->GetBusiness()->GetValue());
    }
    return total;
}

void cTSSimulator::ClearHistory() {
    mTotals->Clear();
    for (int i = 0; i < 5; i++) mHistory[i]->Clear();
    mGlobals[28] = 0;
}

int cTSSimulator::GetNewInteractionGUID() {
    unsigned short current = mGlobals[36];
    int guid = current;
    if (!current) guid = 1;
    mGlobals[36] = guid + 1;
    return guid;
}

void cTSSimulator::AdjustTicks(int a, int b) {
    int ticks = mTicksBase - b + mTicks;
    mTicks = ticks - mTicksBase;
    mTotals->SetRange(a, b);
    cTSResult* current = GetCurrent();
    if (current) {
        cITSExpenseHistory** history = current->GetHistory();
        if (history && *history) (*history)->SetRange(a, b);
    }
    unsigned short days = ticks / 10000;
    mGlobals[14] = days;
    mGlobals[13] = ticks - days * 10000;
    NotifyTicks(0);
}

void cTSSimulator::WriteHistory(ITSExpenseReport* stream) {
    if (stream && mTotals) stream->Add(mTotals);
}

void cTSSimulator::WriteExpensesReport(int index, ITSExpenseReport* stream) {
    if (stream && mHistory[index] && index >= 0 && index < 5) stream->Add(mHistory[index]);
}

void cTSSimulator::GetExpensesHistory(cITSExpenseReport* report) {
    cITSExpenseHistory* histories[3] = {mHistory[0], mHistory[1], mTotals};
    for (int i = 0; i < 10; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) sum += histories[j]->Get(i);
        report->SetExpense(i, sum);
    }
}

int cTSSimulator::GetSpeed() {
    return GetGlobal(4);
}

void cTSSimulator::SetSpeedGlobal(int speed) {
    if (mGlobals[4] != speed) {
        mGlobals[4] = speed;
        cIGZMessageServer* server = GetMessageServer();
        cAutoPtr<cGZMessage> message(new cGZMessage);
        message->SetType(0x8d);
        message->SetData(speed);
        server->Send(message);
    }
}

int cTSSimulator::ComputeTimeOfDay() {
    short hour = mGlobals[0];
    if (hour < 6) return 2;
    if (hour < 7) return 3;
    if (hour < 18) return 0;
    return hour >= 19 ? 2 : 1;
}

void cTSSimulator::AdjustFunds(int amount) {
    if (mFunds) mFunds += amount;
    if (mFunds2) mFunds2 += amount;
}

void cTSSimulator::SetBusinessInfo(cITSBusinessInfo* info) {
    mBusinessInfo = info;
}
