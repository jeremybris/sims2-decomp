#include "IGZUnknown.h"
#include "cRZString.h"
#include <set>
#include <map>
#include <unordered_map>

// Owning pointer whose assignment is inlined.
template <class T>
class cRefPtr {  // guess
public:
    void operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSNeighborhoodInfo : public cIGZUnknown {};

class cITSNeighborhoodNames {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual const char* LotPrefix();  // guess
};

class cITSCurrentNames {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual cITSNeighborhoodNames* Names();  // guess
};

class cITSNamesOwner {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cITSCurrentNames* CurrentNames();  // guess
};

cITSNamesOwner* GetTSGlobals();

class cITSNeighborhoodLot {  // guess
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
    virtual long GetID();  // guess
};
class cITSNeighborhoodGroupData : public cIGZUnknown {};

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
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual bool Unknown16(uint32 id, int value);
};
ITSStateRegistry* GetStateRegistry();

class cIGZIStream;
class cIGZOStream;
class cITSNeighborhoodResource;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSNeighborhood : public cIGZSerializable {
public:
    virtual bool Init(cITSNeighborhoodInfo* info) = 0;
    virtual void Unknown07() = 0;
    virtual bool Unknown08() = 0;  // guess
    virtual bool IsStoryAlbumInLocalSpace() = 0;  // guess
    virtual void MarkStoryAlbumIsInLocalSpace() = 0;  // guess
    virtual void Unknown11() = 0;
    virtual void SetPrimaryNeighborhood(cITSNeighborhood* primary) = 0;  // guess
    virtual void Unknown13() = 0;
    virtual void SetNeighborhoodGroupData(cITSNeighborhoodGroupData* data) = 0;  // guess
    virtual cITSNeighborhoodInfo* Unknown15() = 0;
    virtual uint32 Unknown16() = 0;
    virtual void Unknown17() = 0;
    virtual void Unknown18() = 0;
    virtual void Unknown19() = 0;
    virtual void Unknown20() = 0;
    virtual void Unknown21() = 0;
    virtual void Unknown22() = 0;
    virtual void Unknown23() = 0;
    virtual short GetNeighborhoodVar(int index) = 0;
    virtual void SetNeighborhoodVar(int index, short value) = 0;
    virtual void Unknown26() = 0;
    virtual void Unknown27() = 0;
    virtual void Unknown28() = 0;
    virtual void Unknown29() = 0;
    virtual void GetNeighborPersistentDataField(int field, short& a, short& b) = 0;  // guess
    virtual int Unknown31() = 0;
    virtual int GetStaticConstantLayoutFillValue() = 0;  // guess
    virtual float GetStaticConstantLotSizeWeight() = 0;  // guess
    virtual float GetStaticConstantYardScoreMultiplier() = 0;  // guess
    virtual void Unknown35() = 0;
    virtual int Unknown36() = 0;
    virtual void Unknown37() = 0;
    virtual void Unknown38() = 0;
    virtual void Unknown39() = 0;
    virtual void Unknown40() = 0;
    virtual void Unknown41() = 0;
    virtual void Unknown42() = 0;
    virtual void Unknown43() = 0;
    virtual void Unknown44() = 0;
    virtual void Unknown45() = 0;
    virtual void Unknown46() = 0;
    virtual void Unknown47() = 0;
    virtual void Unknown48() = 0;
    virtual void Unknown49() = 0;
    virtual void Unknown50() = 0;
    virtual void Unknown51() = 0;
    virtual void Unknown52() = 0;
    virtual void Unknown53() = 0;
    virtual void Unknown54() = 0;
    virtual void Unknown55() = 0;
    virtual void Unknown56() = 0;
    virtual void Unknown57() = 0;
    virtual void Unknown58() = 0;
    virtual void Unknown59() = 0;
    virtual void Unknown60() = 0;
    virtual void Unknown61() = 0;
    virtual void Unknown62() = 0;
    virtual void Unknown63() = 0;
    virtual void Unknown64() = 0;
    virtual void Unknown65() = 0;
    virtual void Unknown66() = 0;
    virtual void Unknown67() = 0;
    virtual void Unknown68() = 0;
    virtual bool GetLotName(cIGZString& name, long lot, cITSNeighborhoodNames* names) = 0;  // guess
    virtual bool GetLotNameOfLot(cIGZString& name, cITSNeighborhoodLot* lot, cITSNeighborhoodNames* names) = 0;  // guess
    virtual bool Unknown71() = 0;
    virtual void Unknown72() = 0;
    virtual cITSNeighborhoodResource* Unknown73() = 0;
    virtual void Unknown74() = 0;
    virtual void Unknown75() = 0;
};

// Bases of cTSNeighborhood at offsets 4, 8 and 12.
struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 extra)  // guess
        : mType(type), mGroup(group), mInstance(instance), mExtra(extra) {}
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mExtra;  // guess
};

class cGroupDataItem;  // guess
struct cGroupDataEntry {  // guess
    cGroupDataItem* mPtr;  // guess
    bool mFlag;  // guess
};

class cGroupDataItemId {  // guess
public:
    virtual void Id00();
    virtual void Id01();
    virtual void Id02();
    virtual void Id03();
    virtual void Id04();
    virtual void Id05();
    virtual long GetId();  // guess
};

class cGroupDataItem {  // guess
public:
    virtual void Item00();
    virtual void Item01();
    virtual void Item02();
    virtual void Item03();
    virtual void Item04();
    virtual void Item05();
    virtual void Item06();
    virtual void Item07();
    virtual bool CheckFlag();  // guess
    virtual void Item09();
    virtual void Item10();
    virtual void Item11();
    virtual void Item12();
    virtual void Item13();
    virtual void Item14();
    virtual void Item15();
    virtual cGroupDataItemId* Item16();  // guess
    virtual void Item17();
    virtual bool Check();  // guess
    virtual void Item19();
    virtual bool UpdateFlag();  // guess
    virtual void Item21();
    virtual void Item22();
    virtual void Item23();
    virtual void Item24();
    virtual void Item25();
    virtual void Item26();
    virtual void Item27();
    virtual void Item28();
    virtual void Item29();
    virtual void Item30();
    virtual void Item31();
    virtual void Item32();
    virtual void Item33();
    virtual void Item34();
    virtual void Item35();
    virtual void Item36();
    virtual long Item37(long key);  // guess
    virtual void Item38();
    virtual void Item39();
    virtual void Item40();
    virtual void Item41();
    virtual void Item42();
    virtual void Item43();
    virtual void Item44();
    virtual void Item45();
    virtual void Item46();
    virtual void Item47();
    virtual void Item48();
    virtual void Item49();
    virtual void Item50();
    virtual void Item51();
    virtual void Item52();
    virtual void Item53();
    virtual void Item54();
    virtual void Item55();
    virtual void Item56();
    virtual long Item57(long key);  // guess
};

class cTSNeighborhoodGroupData {  // guess
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(long key);  // guess; Not matching yet
    virtual bool Process(long arg);  // guess
    virtual void Slot5();
    virtual bool CheckItems();  // guess
    virtual void Slot7();
    virtual void Slot8();
    virtual void Notify();  // guess
    virtual void Slot10(long arg);  // guess
    virtual void AddEntry(long key);  // guess; Not matching yet
    virtual void Slot12();
    virtual void MarkEntryByItemId(long id);  // guess
    virtual void MarkEntry(long key);  // guess
    virtual cGroupDataItem* GetItem(long key);  // guess
    virtual cGroupDataItem* GetItemByKey(unsigned long key);  // guess
    virtual long NotifyItem(long key);  // guess
    virtual long DispatchItem(long key);  // guess
    virtual cGroupDataItem* ResetCursor();  // guess
    virtual cGroupDataItem* NextItem();  // guess
    virtual long GetNextValue(long key);  // guess
    char mUnknown04[8];  // guess
    std::unordered_map<unsigned long, cGroupDataEntry> mUnknown0C;  // guess
    std::unordered_map<long, cGroupDataEntry*> mUnknown2C;  // guess
    cGroupDataItem* mUnknown4C;  // guess
    cGroupDataItem* mUnknown50;  // guess
    std::map<long, cGroupDataItem*> mUnknown54;  // guess
    std::map<long, cGroupDataItem*>::iterator mUnknown5C;  // guess
    bool CheckEntry(long arg);  // guess
};

class cITSNeighborhoodResource : public cIGZUnknown {  // guess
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
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual bool SetKey(const cGZPersistResourceKey& key);  // guess
    virtual void Unknown18();
    virtual void Load();  // guess
};
int GetPersistentPersonFieldCount();  // guess

class cRZUnknown {  // guess
public:
    cRZUnknown();
    virtual void Base00();
    uint32 mUnknown04;  // guess
};

class cITSNeighborhoodSpecification {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual cIGZString& SetString(const cIGZString& other);  // guess
};

class cTSNewNeighborhoodSpecification : public cRZUnknown,
                                        public cITSNeighborhoodSpecification {  // guess
public:
    cTSNewNeighborhoodSpecification() {}
    virtual cIGZString& SetString(const cIGZString& other);
    cRZString mString0;  // guess
    cRZString mString1;  // guess
    cRZString mString2;  // guess
    cRZString mString3;  // guess
    uint32 mUnknown8C = 0;  // guess
    uint32 mUnknown90 = 0;  // guess
    uint32 mUnknown94;  // guess
    uint32 mUnknown98;  // guess
};
cITSNeighborhoodSpecification* CreateNeighborhoodSpecification();  // guess

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);
};
cITSResourceFactory* GetResourceFactory();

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
class cITSDataContainer : public cIGZUnknown {
public:
    virtual void ContainerUnknown03();
    virtual void ContainerUnknown04();
    virtual void ContainerUnknown05();
};
class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cNeighborhoodMember {  // guess
public:
    void Attach(cIGZMessageTarget2* owner, int value);  // guess

    int mUnknown00[2];
};

void GetPersistentDataField(int field, short& a, short& b);  // guess

class cTSNeighborhood : public cITSNeighborhood,
                        public cIGZPersistResource,
                        public cITSDataContainer,
                        public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();
    virtual bool Init(cITSNeighborhoodInfo* info);
    virtual bool Unknown08();
    virtual bool IsStoryAlbumInLocalSpace();
    virtual void MarkStoryAlbumIsInLocalSpace();
    virtual void SetPrimaryNeighborhood(cITSNeighborhood* primary);
    virtual void SetNeighborhoodGroupData(cITSNeighborhoodGroupData* data);
    virtual short GetNeighborhoodVar(int index);
    virtual void SetNeighborhoodVar(int index, short value);
    virtual void GetNeighborPersistentDataField(int field, short& a, short& b);
    virtual int GetStaticConstantLayoutFillValue();
    virtual float GetStaticConstantLotSizeWeight();
    virtual float GetStaticConstantYardScoreMultiplier();
    virtual int Unknown36();
    virtual cITSNeighborhoodInfo* Unknown15();
    virtual int Unknown31();
    virtual cITSNeighborhoodResource* Unknown73();
    virtual ~cTSNeighborhood();
    virtual bool GetLotName(cIGZString& name, long lot, cITSNeighborhoodNames* names);  // guess
    virtual bool GetLotNameOfLot(cIGZString& name, cITSNeighborhoodLot* lot,
                                 cITSNeighborhoodNames* names);  // guess
    virtual bool Unknown71();

    void Setup();  // guess

    static float sYardScoreMultiplier;
    static int sLayoutFillValue;
    static float sLotSizeWeight;

    uint32 mRefCount;
    short mVars[48];
    int mUnknown74;
    char mUnknown78[0x28];
    uint32 mStoryAlbumIsLocal : 1;
    cRefPtr<cITSNeighborhoodResource> mUnknownA4;  // guess
    char mUnknownA8[8];  // guess
    bool mInitialized;
    bool mUnknownB1;  // guess
    cNeighborhoodMember mUnknownB4;
    cRefPtr<cITSNeighborhood> mPrimary;
    cRefPtr<cITSNeighborhoodGroupData> mGroupData;
    cRefPtr<cITSNeighborhoodInfo> mInfo;
};

bool cTSNeighborhood::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cITSNeighborhood*>(this);
        AddRef();
        return true;
    case 0x7aa51c46:
    case 0xe4fda3d4:
        *out = static_cast<cITSNeighborhood*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSNeighborhood::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

uint32 cTSNeighborhood::GetGZCLSID() { return 'NGBH'; }

bool cTSNeighborhood::Init(cITSNeighborhoodInfo* info) {
    if (!mInitialized) {
        mInitialized = true;
        mInfo = info;
        Setup();
        mUnknownB4.Attach(this, 0);
    }
    return true;
}

bool cTSNeighborhood::Unknown08() { return GetStateRegistry()->Unknown16(Unknown16(), 0); }

bool cTSNeighborhood::IsStoryAlbumInLocalSpace() { return mStoryAlbumIsLocal; }

void cTSNeighborhood::MarkStoryAlbumIsInLocalSpace() { mStoryAlbumIsLocal = 1; }

void cTSNeighborhood::SetPrimaryNeighborhood(cITSNeighborhood* primary) { mPrimary = primary; }

void cTSNeighborhood::SetNeighborhoodGroupData(cITSNeighborhoodGroupData* data) { mGroupData = data; }

short cTSNeighborhood::GetNeighborhoodVar(int index) { return mVars[index]; }

void cTSNeighborhood::SetNeighborhoodVar(int index, short value) { mVars[index] = value; }

void cTSNeighborhood::GetNeighborPersistentDataField(int field, short& a, short& b) {
    GetPersistentDataField(field, a, b);
}

int cTSNeighborhood::GetStaticConstantLayoutFillValue() { return sLayoutFillValue; }

float cTSNeighborhood::GetStaticConstantLotSizeWeight() { return sLotSizeWeight; }

float cTSNeighborhood::GetStaticConstantYardScoreMultiplier() { return sYardScoreMultiplier; }

int cTSNeighborhood::Unknown36() {
    if (mPrimary) return mPrimary->Unknown36();
    return mUnknown74;
}

cITSNeighborhoodInfo* cTSNeighborhood::Unknown15() {
    return mInfo;
}

int cTSNeighborhood::Unknown31() {
    return GetPersistentPersonFieldCount();
}

cITSNeighborhoodResource* cTSNeighborhood::Unknown73() {
    if (mPrimary) return mPrimary->Unknown73();
    if (!mUnknownA4) {
        cGZPersistResourceKey key(0x53545223, GetGroup(), 0x1f4, 1);
        cITSResourceFactory* factory = GetResourceFactory();
        mUnknownA4 = 0;
        factory->CreateInstance(0xdb4cb0f9, 0xfb4cb0de,
                                reinterpret_cast<void**>(&mUnknownA4.mPtr));
        mUnknownA4->SetKey(key);
        mUnknownA4->Load();
    }
    return mUnknownA4;
}

// Not matching yet
bool cTSNeighborhood::GetLotName(cIGZString& name, long lot, cITSNeighborhoodNames* names) {
    if (!names)
        names = GetTSGlobals()->CurrentNames()->Names();
    name.Sprintf("%s_Lot%d", names->LotPrefix(), lot);
    return lot != 0;
}

bool cTSNeighborhood::GetLotNameOfLot(cIGZString& name, cITSNeighborhoodLot* lot, cITSNeighborhoodNames* names) {
    return GetLotName(name, lot->GetID(), names);
}

bool cTSNeighborhood::Unknown71() { return mUnknownB1; }

cITSNeighborhoodSpecification* CreateNeighborhoodSpecification() {
    return new cTSNewNeighborhoodSpecification;
}

cIGZString& cTSNewNeighborhoodSpecification::SetString(const cIGZString& other) {
    return mString1 = other;
}

long cTSNeighborhoodGroupData::GetNextValue(long key) {
    if (key == 0) {
        if (mUnknown54.empty()) return 0;
        return mUnknown54.begin()->first;
    }
    std::map<long, cGroupDataItem*>::iterator it = mUnknown54.find(key);
    if (it == mUnknown54.end()) return 0;
    ++it;
    if (it != mUnknown54.end()) return it->first;
    return 0;
}

cGroupDataItem* cTSNeighborhoodGroupData::ResetCursor() {
    mUnknown5C = mUnknown54.begin();
    return NextItem();
}

cGroupDataItem* cTSNeighborhoodGroupData::NextItem() {
    if (mUnknown5C == mUnknown54.end()) return 0;
    cGroupDataItem* item = mUnknown5C->second;
    ++mUnknown5C;
    return item;
}

bool cTSNeighborhoodGroupData::Process(long arg) {
    bool result = CheckEntry(arg);
    for (auto& entry : mUnknown0C) {
        result &= entry.second.mPtr->Check();
    }
    Notify();
    return result;
}

// Not matching yet
void cTSNeighborhoodGroupData::Slot3(long key) {
    cGroupDataEntry entry = {0, false};
    mUnknown0C[(unsigned long)key] = entry;
}

void cTSNeighborhoodGroupData::Notify() {
    Slot10(-1);
}

void cTSNeighborhoodGroupData::MarkEntryByItemId(long id) {
    for (auto& entry : mUnknown0C) {
        if (entry.second.mPtr->Item16()->GetId() == id) {
            entry.second.mFlag = true;
            break;
        }
    }
}

cGroupDataItem* cTSNeighborhoodGroupData::GetItem(long key) {
    std::unordered_map<long, cGroupDataEntry*>::iterator it = mUnknown2C.find(key);
    if (it != mUnknown2C.end()) return it->second->mPtr;
    return 0;
}

cGroupDataItem* cTSNeighborhoodGroupData::GetItemByKey(unsigned long key) {
    std::unordered_map<unsigned long, cGroupDataEntry>::iterator it = mUnknown0C.find(key);
    if (it != mUnknown0C.end()) return it->second.mPtr;
    return 0;
}

long cTSNeighborhoodGroupData::NotifyItem(long key) {
    auto it = mUnknown2C.find(key);
    if (it != mUnknown2C.end()) {
        cGroupDataEntry* entry = it->second;
        entry->mFlag = true;
        return entry->mPtr->Item37(key);
    }
    return 0;
}

long cTSNeighborhoodGroupData::DispatchItem(long key) {
    auto it = mUnknown2C.find(key);
    if (it != mUnknown2C.end()) return it->second->mPtr->Item57(key);
    return 0;
}

void cTSNeighborhoodGroupData::MarkEntry(long key) {
    auto it = mUnknown2C.find(key);
    if (it != mUnknown2C.end()) it->second->mFlag = true;
}

// Not matching yet
void cTSNeighborhoodGroupData::AddEntry(long key) {
    cGroupDataEntry* entry = 0;
    std::unordered_map<unsigned long, cGroupDataEntry>::iterator it = mUnknown0C.find((unsigned long)key);
    if (it != mUnknown0C.end()) entry = &it->second;
    mUnknown54[key] = entry ? entry->mPtr : 0;
    mUnknown2C[key] = entry;
}

bool cTSNeighborhoodGroupData::CheckItems() {
    bool result = true;
    GetStateRegistry();
    for (auto& entry : mUnknown0C) {
        if (entry.second.mFlag || mUnknown4C == entry.second.mPtr || mUnknown50 == entry.second.mPtr) {
            result &= entry.second.mPtr->CheckFlag();
            result &= entry.second.mPtr->UpdateFlag();
            entry.second.mFlag = false;
        }
    }
    return result;
}

cTSNeighborhood::~cTSNeighborhood() {}
