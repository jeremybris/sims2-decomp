#include "IGZUnknown.h"

struct cGZPersistResourceKey {
    unsigned int a, b, c, d;
};

struct cTSResourceKey {  // guess
    uint32 type;
    uint32 group;
    uint32 instance;
    uint32 extra;
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual bool WriteUint8(unsigned char v);  // guess
    virtual bool WriteUint16(uint16 v);  // guess
    virtual void Stream07();
    virtual bool WriteUint32(uint32 v);  // guess
    virtual bool WriteSint32(int v);  // guess
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
};

class cITSPersonInfo {  // guess
public:
    virtual void Info00();
    virtual void Info01();
    virtual void Info02();
    virtual int GetValue(int index);  // guess
};

class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void Selector03();
    virtual cITSPersonInfo* GetPersonInfo();  // guess
    virtual void Selector05();
    virtual void Selector06();
    virtual void Selector07();
    virtual void Selector08();
    virtual void Selector09();
    virtual void Selector10();
    virtual void Selector11();
    virtual void Selector12();
    virtual void Selector13();
    virtual void Selector14();
    virtual void Selector15();
    virtual void Selector16();
    virtual void Selector17();
    virtual void Selector18();
    virtual void Selector19();
    virtual void Selector20();
    virtual void Selector21();
    virtual void Selector22();
    virtual void Selector23();
    virtual void Selector24();
    virtual void Selector25();
    virtual void Selector26();
    virtual void Selector27();
    virtual uint32 GetGUID();  // guess
    virtual void Selector29();
    virtual void Selector30();
    virtual void Selector31();
    virtual void Selector32();
    virtual void Selector33();
    virtual void Selector34();
    virtual void Selector35();
    virtual void Selector36();
    virtual void Selector37();
    virtual void Selector38();
    virtual void Selector39();
    virtual void Selector40();
    virtual void Selector41();
    virtual void Selector42();
    virtual void Selector43();
    virtual void Selector44();
    virtual void Selector45();
    virtual void Selector46();
    virtual void Selector47();
    virtual void Selector48();
    virtual void Selector49();
    virtual void Selector50();
    virtual void Selector51();
    virtual void Selector52();
    virtual void Selector53();
    virtual void Selector54();
    virtual void Selector55();
    virtual void Selector56();
    virtual void Selector57();
    virtual void Selector58();
    virtual void Selector59();
    virtual void Selector60();
    virtual void Selector61();
    virtual void Selector62();
    virtual void Selector63();
    virtual void Selector64();
    virtual bool IsUnlinkedSelector();  // guess
};

class cITSRelations : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream, int id);  // guess
    virtual void Relations04();
    virtual void Relations05();
    virtual void Relations06();
    virtual void Relations07();
    virtual void SetOwner(void* owner);  // guess
    virtual void Relations09();
    virtual void Relations10();
    virtual void Relations11();
    virtual void Relations12();
    virtual void Relations13();
    virtual void Relations14();
    virtual void Relations15();
    virtual bool IsDirty();
    virtual void SetDirtyFlag(bool dirty);
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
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
    virtual void TableUnknown12();
};

class cITSDataTables : public cITSPersistResource {
public:
    virtual void Table13();
    virtual void Table14();
    virtual void SetOwner(void* owner);  // guess
    virtual void Table16();
    virtual void Table17();
    virtual void Table18();
    virtual void Table19();
    virtual void Table20();
    virtual void Table21();
    virtual void Table22();
    virtual void Table23();
    virtual void Table24();
    virtual void Table25();
    virtual void Table26();
    virtual void Table27();
    virtual void Table28();
    virtual void Table29();
    virtual void Table30();
    virtual void Table31();
    virtual void Table32();
    virtual void Table33();
    virtual void Table34();
    virtual void Table35();
    virtual void Table36();
    virtual void Table37();
    virtual void Table38();
    virtual void Table39();
    virtual void Table40();
    virtual void Table41();
    virtual void Table42();
    virtual void Table43();
    virtual void Table44();
    virtual void Table45();
    virtual void Table46();
    virtual void Table47();
    virtual void Table48();
    virtual void Table49();
    virtual void Table50();
    virtual void Table51();
    virtual void Table52();
    virtual void Table53();
    virtual void Table54();
    virtual void Table55();
    virtual void Table56();
    virtual void Table57();
    virtual void Table58();
    virtual void Table59();
    virtual void Table60();
    virtual void Table61();
    virtual void Table62();
    virtual void Table63();
    virtual void Table64();
    virtual void Table65();
    virtual void Table66();
    virtual void Table67();
    virtual void Table68();
    virtual void Table69();
    virtual void Table70();
    virtual void Table71();
    virtual void Table72();
    virtual void Table73();
    virtual void Table74();
    virtual void Table75();
    virtual void Table76();
    virtual void Table77();
    virtual void Table78();
    virtual void Table79();
    virtual void Table80();
    virtual void Table81();
    virtual void Table82();
    virtual void Table83();
    virtual void Table84();
    virtual void Table85();
    virtual void Table86();
    virtual void Table87();
    virtual void Table88();
    virtual void Table89();
    virtual void Table90();
    virtual void Table91();
    virtual void Table92();
    virtual void Table93();
    virtual void Table94();
    virtual void Table95();
    virtual void Table96();
    virtual void Table97();
    virtual void Table98();
    virtual void Table99();
    virtual void Table100();
    virtual void Table101();
    virtual void Table102();
    virtual void Table103();
    virtual void Table104();
    virtual void Table105();
    virtual void Table106();
    virtual void Table107();
    virtual void Table108();
    virtual void Table109();
    virtual void Table110();
    virtual void Table111();
    virtual void Table112();
    virtual uint16 GetChemistry(uint32 a, uint32 b);  // guess
};

class cITSStateRegistry {
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool GetResource(const cTSResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
};
cITSStateRegistry* GetStateRegistry();

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess
cITSObjectSelector* GetSelectorByGUID(uint32 guid);  // guess

struct cTSTokenValue {  // guess
    short* mValue;
};

class cITSToken {  // guess
public:
    virtual void Token00();
    virtual void Token01();
    virtual void Token02();
    virtual void Token03();
    virtual void Token04();
    virtual void Token05();
    virtual uint32 GetType();  // guess
    virtual void Token07();
    virtual void Token08();
    virtual void Token09();
    virtual void Token10();
    virtual void Token11();
    virtual void Token12();
    virtual void Token13();
    virtual void Token14();
    virtual void Token15();
    virtual void Token16();
    virtual void Token17();
    virtual short GetPropertyCount();  // guess
    virtual void Token19();
    virtual void Token20();
    virtual void Token21();
    virtual void Token22();
    virtual void Token23();
    virtual cTSTokenValue GetProperty(int index);  // guess
};

struct cTSTokenIterator {  // guess
    cITSToken** mPtr;
};

class cITSTokenOwner {  // guess
public:
    virtual void Owner00();
    virtual void Owner01();
    virtual void Owner02();
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17();
    virtual void Owner18();
    virtual void Owner19();
    virtual void Owner20();
    virtual void Owner21();
    virtual void Owner22();
    virtual void Owner23();
    virtual void Owner24();
    virtual void Owner25();
    virtual void Owner26();
    virtual void Owner27();
    virtual cTSTokenIterator Begin();  // guess
    virtual cTSTokenIterator End();  // guess
};

class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSNeighborManager : public cIGZSerializable {  // guess
public:
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Manager30();
    virtual void Manager31();
    virtual void Manager32();
    virtual void Manager33();
    virtual void Manager34();
    virtual void Manager35();
    virtual void Manager36();
    virtual void Manager37();
    virtual void Manager38();
    virtual cITSTokenOwner* GetInventory(int id);  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSNeighbor;

class cTSAttributeWriter {  // guess
public:
    cTSAttributeWriter();
    ~cTSAttributeWriter();
    void SetNeighbor(cTSNeighbor* neighbor);  // guess
    void Run(int a, int b, int c);  // guess
    char mUnknown[0xc];
};

template <class T>
class cTSRef {  // guess
public:
    cTSRef() : mPtr(0) {}
    ~cTSRef() {
        if (mPtr) mPtr->Release();
    }
    cTSRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset() {
        T* old = mPtr;
        if (old) {
            mPtr = 0;
            old->Release();
        }
    }
    void** AsPPVoid() {
        Reset();
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

struct cTSPersonData {  // guess
    short v[0xe7];
    short& operator[](int i) { return v[i]; }
};

class cITSNeighbor : public cIGZSerializable {
public:
    virtual bool Init(uint16 id, cITSObjectSelector* selector);
    virtual void Shutdown();
    virtual uint16 GetNeighborID();
    virtual void Unknown09();
    virtual cITSObjectSelector* GetSelector();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual cITSDataTables* GetDataTables(bool create);
    virtual void Unknown15();
    virtual short GetPersonData(int index);
    virtual void SetPersonData(int index, short value);
    virtual short* GetPersonDataArray(bool readOnly);
    virtual int GetSESpeciesFlag();
    virtual int GetSEGenderFlag();
    virtual int GetSEAgeFlag();
    virtual bool IsHuman();
    virtual bool IsAnimal();
    virtual bool IsFemale();  // guess
    virtual bool IsMale();  // guess
    virtual bool IsBabyHuman();
    virtual bool IsToddlerHuman();
    virtual bool IsChildHuman();
    virtual bool IsTeenHuman();
    virtual bool IsYoungAdultHuman();
    virtual bool IsAdultHuman();
    virtual bool IsElderHuman();
    virtual int GetSimAge();
    virtual bool IsCharacter();  // guess
    virtual bool IsUnlinked();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual bool IsDirty();
    virtual void SetDirtyFlag(bool dirty);
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual uint16 GetOutfitProperty(uint16 a, uint16 b);
    virtual void Unknown45();
    virtual bool GetRatioA(short id, float* out);  // guess
    virtual bool GetRatioB(short id, float* out);  // guess
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void WriteAttributes(int a, int b, int c);  // guess
    virtual uint32 GetNeighborVacationValue(int which);  // guess
    virtual void SetNeighborVacationValue(int which, uint32 value);  // guess
};

class cTSNeighbor : public cITSNeighbor, public cIGZPersistResource {
public:
    bool QueryInterface(uint32 id, void** out);
    uint32 AddRef();
    uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Init(uint16 id, cITSObjectSelector* selector);
    virtual void Shutdown();
    virtual uint16 GetNeighborID();
    virtual cITSObjectSelector* GetSelector();
    virtual cITSDataTables* GetDataTables(bool create);
    virtual short GetPersonData(int index);
    virtual void SetPersonData(int index, short value);
    virtual short* GetPersonDataArray(bool readOnly);
    virtual int GetSESpeciesFlag();
    virtual int GetSEGenderFlag();
    virtual int GetSEAgeFlag();
    virtual bool IsHuman();
    virtual bool IsAnimal();
    virtual bool IsFemale();  // guess
    virtual bool IsMale();  // guess
    virtual bool IsBabyHuman();
    virtual bool IsToddlerHuman();
    virtual bool IsChildHuman();
    virtual bool IsTeenHuman();
    virtual bool IsYoungAdultHuman();
    virtual bool IsAdultHuman();
    virtual bool IsElderHuman();
    virtual int GetSimAge();
    virtual bool IsCharacter();  // guess
    virtual bool IsUnlinked();
    virtual bool IsDirty();
    virtual void SetDirtyFlag(bool dirty);
    virtual uint16 GetOutfitProperty(uint16 a, uint16 b);
    virtual bool GetRatioA(short id, float* out);  // guess
    virtual bool GetRatioB(short id, float* out);  // guess
    virtual void WriteAttributes(int a, int b, int c);  // guess
    virtual uint32 GetNeighborVacationValue(int which);  // guess
    virtual void SetNeighborVacationValue(int which, uint32 value);  // guess
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual ~cTSNeighbor();
    cGZPersistResourceKey GetKey() const;
    cTSNeighbor();

    uint32 mRefCount;
    uint16 mID;
    uint32 mSelectorGUID;
    cTSRef<cITSObjectSelector> mSelector;
    cTSRef<cITSRelations> mRelations;
    cTSRef<cITSDataTables> mDataTables;
    char mUnknown20;
    bool mDirty;
    int mUnknown24;
    int mVersion;
    cTSPersonData mData;
    cGZPersistResourceKey mGUID;
    uint32 mVacationA;  // guess
    uint32 mVacationB;  // guess
};

bool cTSNeighbor::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cITSNeighbor*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0x3b43bf8a:
        *out = this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSNeighbor::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSNeighbor::Write(cIGZOStream& stream) {
    stream.WriteSint32(0x71);
    stream.WriteUint32(0x36);
    mVersion = 0x36;
    stream.WriteUint32(0x36);
    for (int i = 0; i < 0xe7; i++) stream.WriteUint16(mData[i]);
    stream.WriteUint16(mID);
    stream.WriteUint32(mSelectorGUID);
    mRelations->Write(stream, (short)mID);
    stream.WriteUint8(0);
    stream.WriteSint32(mVacationA);
    stream.WriteSint32(mVacationB);
    return !stream.GetError();
}

uint32 cTSNeighbor::GetGZCLSID() {
    return 0xaace2efb;
}

bool cTSNeighbor::Init(uint16 id, cITSObjectSelector* selector) {
    mID = id;
    mSelector = selector;
    mSelectorGUID = mSelector->GetGUID();
    for (int i = 0; i < 0xe7; i++) mData[i] = 0;
    return true;
}

void cTSNeighbor::Shutdown() {
    mSelector.Reset();
    if (mRelations) {
        mRelations->SetOwner(0);
        mRelations.Reset();
    }
    mDataTables.Reset();
}

cITSObjectSelector* cTSNeighbor::GetSelector() {
    if (!mSelector && mSelectorGUID) mSelector = GetSelectorByGUID(mSelectorGUID);
    return mSelector;
}

cITSDataTables* cTSNeighbor::GetDataTables(bool create) {
    if (!mDataTables && create && mID && mGUID.b) {
        cTSResourceKey key;
        key.type = 0x3053cf74;
        key.group = mGUID.b;
        key.instance = (short)mID;
        key.extra = 0xaace2efb;
        if (!GetStateRegistry()->GetResource(key, 0x3053cf67, mDataTables.AsPPVoid(), 0, 0)) {
            GetResourceFactory()->CreateInstance(0x3053cf74, 0x3053cf67, mDataTables.AsPPVoid());
            mDataTables->SetOwner(0);
        }
    }
    return mDataTables;
}

short cTSNeighbor::GetPersonData(int index) {
    if (index < 0xe7) return mData[index];
    return 0;
}

void cTSNeighbor::SetPersonData(int index, short value) {
    if (index < 0xe7 && mData[index] != value) {
        mData[index] = value;
        mDirty = true;
    }
}

short* cTSNeighbor::GetPersonDataArray(bool readOnly) {
    mDirty |= !readOnly;
    return mData.v;
}

int cTSNeighbor::GetSESpeciesFlag() {
    switch (mData[186]) {
    case 1: return 2;
    case 2: return 4;
    case 3: return 8;
    default: return 1;
    }
}

int cTSNeighbor::GetSEGenderFlag() {
    return mData[65] == 0 ? 2 : 1;
}

int cTSNeighbor::GetSEAgeFlag() {
    short age = mData[58];
    if (age <= 1) return 0x20;
    if (age <= 2) return 1;
    if (age <= 15) return 2;
    if (age <= 18) return 4;
    if (age <= 50) return mData[175] == 0 ? 8 : 0x40;
    return 0x10;
}

bool cTSNeighbor::IsHuman() { return mData[186] == 0; }
bool cTSNeighbor::IsAnimal() { return mData[186] != 0; }
bool cTSNeighbor::IsFemale() { return mData[65] == 0; }
bool cTSNeighbor::IsMale() { return mData[65] == 1; }
bool cTSNeighbor::IsBabyHuman() { return mData[186] == 0 && (uint16)mData[58] <= 1; }
bool cTSNeighbor::IsToddlerHuman() { return mData[186] == 0 && (uint16)(mData[58] - 2) <= 0; }
bool cTSNeighbor::IsChildHuman() { return mData[186] == 0 && mData[58] >= 3 && mData[58] <= 15; }
bool cTSNeighbor::IsTeenHuman() { return mData[186] == 0 && mData[58] >= 16 && mData[58] <= 18; }
bool cTSNeighbor::IsYoungAdultHuman() { return mData[186] == 0 && mData[175] != 0 && mData[58] >= 19 && mData[58] <= 50; }
bool cTSNeighbor::IsAdultHuman() { return mData[186] == 0 && mData[58] >= 19 && mData[58] <= 50; }
bool cTSNeighbor::IsElderHuman() { return mData[186] == 0 && mData[58] > 50; }

bool cTSNeighbor::IsCharacter() {
    if (mSelector && mSelector->GetPersonInfo()) {
        if (mSelector->GetPersonInfo()->GetValue(9) != 0x11) return false;
        return true;
    }
    return false;
}

bool cTSNeighbor::IsUnlinked() {
    return mSelector && mSelector->IsUnlinkedSelector();
}

bool cTSNeighbor::IsDirty() {
    return mDirty || mRelations->IsDirty();
}

void cTSNeighbor::SetDirtyFlag(bool dirty) {
    mDirty = dirty;
    mRelations->SetDirtyFlag(dirty);
}

static inline bool Ratio(const cTSTokenValue& part, short total, float* out) {  // guess
    if (total) {
        if (out) *out = (float)*part.mValue / (float)total;
        return true;
    }
    return false;
}

bool cTSNeighbor::GetRatioA(short id, float* out) {
    cITSNeighborhoodSystem* hood = GetNeighborhoodSystem();
    if (hood) {
        cITSNeighborManager* manager = hood->GetNeighborManager();
        if (manager) {
            cITSTokenOwner* owner = manager->GetInventory(GetNeighborID());
            if (owner) {
                for (cTSTokenIterator it = owner->Begin(); it.mPtr != owner->End().mPtr; ++it.mPtr) {
                    if ((*it.mPtr)->GetType() == 0xcf505ab0 && (*it.mPtr)->GetPropertyCount() >= 2 &&
                        id == *(*it.mPtr)->GetProperty(0).mValue) {
                        short total = *(*it.mPtr)->GetProperty(1).mValue;
                        return Ratio((*it.mPtr)->GetProperty(2), total, out);
                                                
                    }
                }
            }
        }
    }
    return false;
}

bool cTSNeighbor::GetRatioB(short id, float* out) {
    cITSNeighborhoodSystem* hood = GetNeighborhoodSystem();
    if (hood) {
        cITSNeighborManager* manager = hood->GetNeighborManager();
        if (manager) {
            cITSTokenOwner* owner = manager->GetInventory(GetNeighborID());
            if (owner) {
                for (cTSTokenIterator it = owner->Begin(); it.mPtr != owner->End().mPtr; ++it.mPtr) {
                    if ((*it.mPtr)->GetType() == 0x8fcd5705 && (*it.mPtr)->GetPropertyCount() >= 2 &&
                        id == *(*it.mPtr)->GetProperty(0).mValue) {
                        short total = *(*it.mPtr)->GetProperty(1).mValue;
                        return Ratio((*it.mPtr)->GetProperty(2), total, out);
                                                
                    }
                }
            }
        }
    }
    return false;
}

void cTSNeighbor::WriteAttributes(int a, int b, int c) {
    cTSAttributeWriter writer;
    writer.SetNeighbor(this);
    writer.Run(a, b, c);
}

uint32 cTSNeighbor::GetNeighborVacationValue(int which) {
    if (which == 1) return mVacationA;
    if (which == 2) return mVacationB;
    return 0;
}

void cTSNeighbor::SetNeighborVacationValue(int which, uint32 value) {
    if (which == 1)
        mVacationA = value;
    else if (which == 2)
        mVacationB = value;
}

cTSNeighbor::~cTSNeighbor() {
    Shutdown();
}

cGZPersistResourceKey cTSNeighbor::GetKey() const {
    return mGUID;
}

cTSNeighbor::cTSNeighbor() {}

uint32 cTSNeighbor::GetType() const {
    return mGUID.a;
}

bool cTSNeighbor::SetType(uint32 value) {
    mGUID.a = value;
    return true;
}

uint32 cTSNeighbor::GetGroup() const {
    return mGUID.b;
}

bool cTSNeighbor::SetGroup(uint32 value) {
    mGUID.b = value;
    return true;
}

uint32 cTSNeighbor::GetInstance() const {
    return mGUID.c;
}

bool cTSNeighbor::SetInstance(uint32 value) {
    mGUID.c = value;
    return true;
}
