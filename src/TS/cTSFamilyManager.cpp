#include <algorithm>
#include <list>
#include <vector>
#include "cRZString.h"

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cITSNotification : public cIGZUnknown {  // guess
public:
    virtual void Note03();
    virtual void Note04();
    virtual void Note05();
    virtual void Note06();
    virtual void Note07();
    virtual bool IsValid();  // guess
    virtual long GetValue();  // guess
    virtual void Note10();
    virtual void Note11();
    virtual void Note12();
    virtual void Note13();
    virtual void Note14();
    virtual void Note15();
    virtual void Note16();
    virtual void Note17();
    virtual void Note18();
    virtual void Note19();
    virtual void Note20();
    virtual void Note21();
    virtual void Note22();
    virtual void Note23();
    virtual void Note24();
    virtual void Note25();
    virtual void Note26();
    virtual void Note27();
    virtual void Note28();
    virtual bool GetObject(uint32 id, void** out);  // guess
};

class cITSText : public cIGZUnknown {  // guess
public:
    virtual void Text03();
    virtual void Text04();
    virtual const char* GetText();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cITSDataImportExportContext;

class cITSDataContainer : public cIGZUnknown {  // guess
public:
    virtual void Container03();
    virtual bool ReadData(cITSDataImportExportContext* context);  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void NeedsNotification(uint32 id);  // guess
    void Attach(cIGZMessageTarget2* target, int flags);  // guess
    void RemoveAll(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

struct cGZPersistKey {  // guess
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mInstanceHigh;  // guess
};

class cITSFamilyData {  // guess
public:
    virtual void Data00();
    virtual void Data01();
    virtual void Data02();
    virtual cGZPersistKey GetKey();  // guess
    virtual void SetKey(const cGZPersistKey& key);  // guess
};

class cITSStateRecord {  // guess
public:
    virtual void Record00();
    virtual void Record01();
    virtual void Record02();
    virtual void Record03();
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void Record09();
    virtual void Remove(const cGZPersistKey& key);  // guess
    virtual void Record11();
    virtual void Record12();
    virtual void Record13();
    virtual void Record14();
    virtual void Record15();
    virtual void Record16();
    virtual void Record17();
    virtual void Record18();
    virtual void Record19();
    virtual void Record20();
    virtual void Record21();
    virtual void Record22();
    virtual void Record23();
    virtual void Record24();
    virtual void Record25();
    virtual void Record26();
    virtual void Record27();
    virtual void Record28();
    virtual void Record29();
    virtual void Record30();
    virtual void Record31();
    virtual void Record32();
    virtual void Record33();
    virtual bool Open(const cGZPersistKey& key, void** out);  // guess
};

class cITSDataRecord : public cIGZUnknown {  // guess
public:
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12();
    virtual void Data13();
    virtual void Data14();
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual void Data24();
    virtual void Data25();
    virtual void SetKey(const cGZPersistKey& key);  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual cITSStateRecord* GetRecord();  // guess
};
cITSStateRegistry* GetStateRegistry();  // guess

class cITSFamily : public cIGZUnknown {
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void SetID(long id);  // guess
    virtual void AddMember(long id);  // guess
    virtual void RemoveMember(long id);  // guess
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
    virtual void SetDirty(int dirty);  // guess
    virtual int CountMembers(int kind);  // guess
    virtual void Family25();
    virtual void Family26();
    virtual void Family27();
    virtual long IsMember(long id);  // guess
    virtual void Family29();
    virtual void Family30();
    virtual cITSFamilyData* GetData();  // guess
    virtual void Family32();
    virtual void Family33();
    virtual bool GetFlag(int flag);  // guess
    virtual void SetFlag(bool value);  // guess
    virtual void Load();  // guess
    virtual void Family37();
    virtual void Family38();
    virtual void Family39();
    virtual void Family40();
    virtual long GetID();  // guess
    virtual long GetLotID();  // guess
    virtual void SetLotID(long lot);  // guess
    virtual long GetSavedLotID();  // guess
    virtual void SetSavedLotID(long lot);  // guess
    virtual void Family46();
    virtual void Family47();
    virtual void Family48();
    virtual void Family49();
    virtual void Family50();
    virtual long GetSortIndex();  // guess
    virtual void SetSortIndex(long index);  // guess
    virtual long GetFunds();  // guess
    virtual void SetFunds(long funds);  // guess
    virtual void Family55();
    virtual void SetStartFunds(long funds);  // guess
    virtual void Family57();
    virtual void SetType(long type);  // guess
    virtual long GetPropertyValue();  // guess
    virtual void Family60();
    virtual void Save();  // guess
    virtual void Family62();
    virtual void Family63();
    virtual void Family64();
    virtual void Family65();
    virtual void Family66();
    virtual void Family67();
    virtual void Family68();
    virtual void Family69();
    virtual void Family70();
    virtual void Family71();
    virtual void SetInLot(bool inLot);  // guess
    virtual void Family73();
    virtual void Family74();
    virtual void Reset();  // guess
};

class cITSTuning {  // guess
public:
    virtual void Tuning00();
    virtual void Tuning01();
    virtual void Tuning02();
    virtual void Tuning03();
    virtual void Tuning04();
    virtual void Tuning05();
    virtual void GetValue(int index, long* value);  // guess
};

class cITSPersonGlobals {  // guess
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
    virtual void Globals20();
    virtual void Globals21();
    virtual void Globals22();
    virtual void Globals23();
    virtual void Globals24();
    virtual void Globals25();
    virtual void Globals26();
    virtual void Globals27();
    virtual void Globals28();
    virtual void Globals29();
    virtual void Globals30();
    virtual void Globals31();
    virtual void Globals32();
    virtual void Globals33();
    virtual void Globals34();
    virtual void Globals35();
    virtual void Globals36();
    virtual void Globals37();
    virtual void Globals38();
    virtual void Globals39();
    virtual void Globals40();
    virtual void Globals41();
    virtual void Globals42();
    virtual void Globals43();
    virtual void Globals44();
    virtual void Globals45();
    virtual void Globals46();
    virtual void Globals47();
    virtual void Globals48();
    virtual void Globals49();
    virtual void Globals50();
    virtual void Globals51();
    virtual void Globals52();
    virtual void Globals53();
    virtual void Globals54();
    virtual void Globals55();
    virtual void Globals56();
    virtual void Globals57();
    virtual void Globals58();
    virtual void Globals59();
    virtual void Globals60();
    virtual void Globals61();
    virtual void Globals62();
    virtual void Globals63();
    virtual cITSTuning* GetTuning();  // guess
};
cITSPersonGlobals* GetPersonGlobals();  // guess

class cITSPersonGlobal {  // guess
public:
    virtual void Global00();
    virtual void Global01();
    virtual void Global02();
    virtual void Global03();
    virtual void Global04();
    virtual void Global05();
    virtual void Global06();
    virtual void Global07();
    virtual void Global08();
    virtual void Global09();
    virtual void Global10();
    virtual void Global11();
    virtual void Global12();
    virtual void Global13();
    virtual void Global14();
    virtual short GetValue(int index);  // guess
    virtual void SetValue(int index, short value);  // guess
};
cITSPersonGlobal* GetGameGlobals();  // guess

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSNeighbor : public cIGZUnknown {  // guess
public:
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual void Neighbor08();
    virtual void Neighbor09();
    virtual void Neighbor10();
    virtual void Neighbor11();
    virtual void Neighbor12();
    virtual void Neighbor13();
    virtual void Neighbor14();
    virtual long GetGUID();  // guess
    virtual short GetPersonData(int field);  // guess
    virtual void SetPersonData(int field, short value);  // guess
};

class cITSPerson {  // guess
public:
    virtual void Person00();
    virtual void Person01();
    virtual void Person02();
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual void Person10();
    virtual void SetData(int field, long value, bool notify);  // guess
};

class cITSNeighborManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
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
    virtual void Manager39();
    virtual void Manager40();
    virtual void Manager41();
    virtual void Manager42();
    virtual cITSPerson* FindPerson(long id);  // guess
};

class cITSHoodNeighbor {  // guess
public:
    virtual void HoodNeighbor00();
    virtual void HoodNeighbor01();
    virtual void HoodNeighbor02();
    virtual void HoodNeighbor03();
    virtual void HoodNeighbor04();
    virtual void HoodNeighbor05();
    virtual void HoodNeighbor06();
    virtual void HoodNeighbor07();
    virtual void HoodNeighbor08();
    virtual void HoodNeighbor09();
    virtual void HoodNeighbor10();
    virtual void HoodNeighbor11();
    virtual void HoodNeighbor12();
    virtual void HoodNeighbor13();
    virtual void HoodNeighbor14();
    virtual void HoodNeighbor15();
    virtual void HoodNeighbor16();
    virtual void HoodNeighbor17();
    virtual void HoodNeighbor18();
    virtual void HoodNeighbor19();
    virtual void HoodNeighbor20();
    virtual void HoodNeighbor21();
    virtual void HoodNeighbor22();
    virtual void HoodNeighbor23();
    virtual long GetValue(int index);  // guess
};

class cITSNeighborTable {  // guess
public:
    virtual void Table00();
    virtual void Table01();
    virtual void Table02();
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual void Table06();
    virtual void Table07();
    virtual void Table08();
    virtual void Table09();
    virtual cITSHoodNeighbor* FindNeighbor(long id);  // guess
};

class cITSHoodLot {  // guess
public:
    virtual void HoodLot00();
    virtual void HoodLot01();
    virtual void HoodLot02();
    virtual void HoodLot03();
    virtual void HoodLot04();
    virtual void HoodLot05();
    virtual void HoodLot06();
    virtual void HoodLot07();
    virtual void HoodLot08();
    virtual void HoodLot09();
    virtual void HoodLot10();
    virtual void HoodLot11();
    virtual void HoodLot12();
    virtual void HoodLot13();
    virtual void HoodLot14();
    virtual void HoodLot15();
    virtual void HoodLot16();
    virtual void HoodLot17();
    virtual void HoodLot18();
    virtual void HoodLot19();
    virtual void HoodLot20();
    virtual void HoodLot21();
    virtual void HoodLot22();
    virtual void HoodLot23();
    virtual void HoodLot24();
    virtual void HoodLot25();
    virtual void HoodLot26();
    virtual void HoodLot27();
    virtual void HoodLot28();
    virtual void HoodLot29();
    virtual void HoodLot30();
    virtual void HoodLot31();
    virtual long GetType();  // guess
    virtual void HoodLot33();
    virtual void HoodLot34();
    virtual void HoodLot35();
    virtual void HoodLot36();
    virtual void HoodLot37();
    virtual void HoodLot38();
    virtual void HoodLot39();
    virtual void HoodLot40();
    virtual void HoodLot41();
    virtual long GetOccupantCount();  // guess
    virtual long GetOccupant(long index);  // guess
    virtual void HoodLot44();
    virtual void HoodLot45();
    virtual void HoodLot46();
    virtual char GetBedCount();  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual long GetKind();  // guess
};

class cITSHoodState {  // guess
public:
    virtual void State00();
    virtual void State01();
    virtual void State02();
    virtual void State03();
    virtual void State04();
    virtual void State05();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

class cITSLotCatalog {  // guess
public:
    virtual void Catalog00();
    virtual void Catalog01();
    virtual void Catalog02();
    virtual void Catalog03();
    virtual void Catalog04();
    virtual void Catalog05();
    virtual void Catalog06();
    virtual void Catalog07();
    virtual void Catalog08();
    virtual void Catalog09();
    virtual void Catalog10();
    virtual void Catalog11();
    virtual void Catalog12();
    virtual void Catalog13();
    virtual void Catalog14();
    virtual void Catalog15();
    virtual void Catalog16();
    virtual void Catalog17();
    virtual void Catalog18();
    virtual void Catalog19();
    virtual void Catalog20();
    virtual void Catalog21();
    virtual void Catalog22();
    virtual void Catalog23();
    virtual void Catalog24();
    virtual void Catalog25();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
    virtual void Catalog27();
    virtual void Catalog28();
    virtual void Catalog29();
    virtual void Catalog30();
    virtual void Catalog31();
    virtual void Catalog32();
    virtual void Catalog33();
    virtual void Catalog34();
    virtual void Catalog35();
    virtual void Catalog36();
    virtual void Catalog37();
    virtual void Catalog38();
    virtual void Catalog39();
    virtual void Catalog40();
    virtual void Catalog41();
    virtual void Catalog42();
    virtual void Catalog43();
    virtual void Catalog44();
    virtual void Catalog45();
    virtual void Catalog46();
    virtual void Catalog47();
    virtual void Catalog48();
    virtual void Catalog49();
    virtual void Catalog50();
    virtual void Catalog51();
    virtual void Catalog52();
    virtual void Catalog53();
    virtual void Catalog54();
    virtual void Catalog55();
    virtual void Catalog56();
    virtual cITSHoodLot* GetLot(long lot);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual cITSLotCatalog* GetCurrent();  // guess
    virtual void System07();
    virtual void System08();
    virtual cITSNeighborTable* GetNeighborTable();  // guess
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual cITSHoodState* GetState();  // guess
    virtual void System24();
    virtual void System25();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSWantMessage {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual void Message00();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();
    virtual void Want07();
    virtual void Want08();
    virtual void Want09();
    virtual void Want10();
    virtual void SetData(long data);  // guess

    uint32 mData[10];  // guess
};

class cIGZMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Send(cTSWantMessage* message);  // guess
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cIGZMessageServer* GetMessageServer();  // guess

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(const cAutoPtr& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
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
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSLotInfo {  // guess
public:
    virtual void Lot00();
    virtual void Lot01();
    virtual void Lot02();
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual void Lot10();
    virtual void Lot11();
    virtual void Lot12();
    virtual void Lot13();
    virtual void Lot14();
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual void Lot18();
    virtual void Lot19();
    virtual void Lot20();
    virtual void Lot21();
    virtual void Lot22();
    virtual void Lot23();
    virtual void Lot24();
    virtual void Lot25();
    virtual void Lot26();
    virtual void Lot27();
    virtual void Lot28();
    virtual void Lot29();
    virtual void Lot30();
    virtual void Lot31();
    virtual void Lot32();
    virtual long GetLotID();  // guess
};
cITSFamily* GetFamilyForLot(long lot);  // guess

class cITSFamilyManager : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Manager05();
    virtual void Unload();  // guess
    virtual bool ResetFamilies();  // guess
    virtual long GetFamilyNetWorth(cITSFamily* family);
    virtual void Manager09();
    virtual cITSFamily* GetFamilyInLot(long lot);
    virtual cITSFamily* GetFamily(long id);
    virtual cITSFamily* GetFamilySavedInLot(long lot);
    virtual bool MakeNewFamily(cITSFamily** family, long id);
    virtual long RemoveFamily(cITSFamily* family);
    virtual void RemoveEmptyFamilies();
    virtual void Manager16();
    virtual long AddToFamily(cITSNeighbor* neighbor, cITSFamily* family, cITSFamily* oldFamily);
    virtual long RemoveFromFamily(cITSNeighbor* neighbor, cITSFamily* family);
    virtual void GetFamilyIDs(std::vector<short>& ids);
    virtual void GetHomelessFamilyIDs(std::vector<short>& ids);
    virtual bool MoveIn(long id, long lot);
    virtual bool IsLotOwnedByNIDsFamily(long id, cITSLotInfo* lot);
    virtual long Manager23(long id, long neighbor);  // guess
    virtual long CanMoveFamilyIntoLot(long id, long lot);  // guess
    virtual long CanEvictFamilyIntoLot(long id, long lot);  // guess
};

class cTSFamilyManager : public cITSFamilyManager, public cITSDataContainer, public cIGZMessageTarget2 {
public:
    cTSFamilyManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Unload();
    virtual bool ResetFamilies();
    virtual long GetFamilyNetWorth(cITSFamily* family);
    virtual cITSFamily* GetFamilyInLot(long lot);
    virtual cITSFamily* GetFamily(long id);
    virtual cITSFamily* GetFamilySavedInLot(long lot);
    virtual void RemoveEmptyFamilies();
    virtual long RemoveFromFamily(cITSNeighbor* neighbor, cITSFamily* family);
    virtual void GetFamilyIDs(std::vector<short>& ids);
    virtual void GetHomelessFamilyIDs(std::vector<short>& ids);
    virtual bool MoveIn(long id, long lot);
    virtual bool IsLotOwnedByNIDsFamily(long id, cITSLotInfo* lot);
    virtual long CanMoveFamilyIntoLot(long id, long lot);
    virtual long CanEvictFamilyIntoLot(long id, long lot);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSFamilyManager();

    uint32 mRefCount;
    uint32 mGroupID;  // guess
    std::vector<cAutoPtr<cITSFamily> > mFamilies;  // guess
    std::vector<cAutoPtr<cITSFamily> > mRemovedFamilies;  // guess
    bool mbLoaded;  // guess
    cTerrainMessageRegistration mRegistration;  // guess
    std::list<cRZString> mNames;  // guess
};

typedef std::vector<cAutoPtr<cITSFamily> >::iterator tFamilyIterator;

bool cTSFamilyManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        AddRef();
        return true;
    case 1:
    case 0xc1e4682:
        *out = static_cast<cITSFamilyManager*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSFamilyManager::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSFamilyManager::Init() {
    mRegistration.NeedsNotification(0xb2);
    mRegistration.NeedsNotification(0xb5);
    mRegistration.NeedsNotification(0xcded7b51);
    mRegistration.NeedsNotification(0xb6);
    mRegistration.NeedsNotification(0xaf);
    mRegistration.Attach(this, 0);
    return true;
}

bool cTSFamilyManager::Shutdown() {
    mRegistration.RemoveAll(this, 0);
    return true;
}

void cTSFamilyManager::Unload() {
    cITSStateRegistry* registry = GetStateRegistry();
    for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
        cITSFamily* family = *it;
        if (family) {
            cITSFamilyData* data = family->GetData();
            registry->GetRecord()->Remove(data->GetKey());
            family->Reset();
        }
    }
    for (tFamilyIterator it2 = mRemovedFamilies.begin(); it2 != mRemovedFamilies.end(); ++it2) {
        cITSFamilyData* data = (*it2)->GetData();
        registry->GetRecord()->Remove(data->GetKey());
    }
    mFamilies.clear();
    mRemovedFamilies.clear();
}

long cTSFamilyManager::GetFamilyNetWorth(cITSFamily* family) {
    long funds = family->GetFunds();
    return funds + family->GetPropertyValue();
}

cITSFamily* cTSFamilyManager::GetFamilyInLot(long lot) {
    for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
        cITSFamily* family = *it;
        if (family && family->GetLotID() == lot) return family;
    }
    return 0;
}

cITSFamily* cTSFamilyManager::GetFamily(long id) {
    if (id == -2) {
        cITSFamily* best = 0;
        id = 0x7fffffff;
        for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
            cITSFamily* family = *it;
            if (family) {
                long familyID = family->GetID();
                if (familyID >= 1 && familyID <= 0x7cff && familyID < id) {
                    id = family->GetID();
                    best = family;
                }
            }
        }
        return best;
    }
    for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
        cITSFamily* family = *it;
        if (family && family->GetID() == id) return family;
    }
    return 0;
}

cITSFamily* cTSFamilyManager::GetFamilySavedInLot(long lot) {
    for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
        cITSFamily* family = *it;
        if (family && family->GetSavedLotID() == lot) return family;
    }
    return 0;
}

void cTSFamilyManager::RemoveEmptyFamilies() {
    bool removed = true;
    while (removed) {
        removed = false;
        for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
            cITSFamily* family = *it;
            if (family && !family->CountMembers(3) && family->GetID()) {
                if (family->GetLotID()) family->SetLotID(0);
                RemoveFamily(family);
                removed = true;
                break;
            }
        }
    }
}

long cTSFamilyManager::RemoveFromFamily(cITSNeighbor* neighbor, cITSFamily* family) {
    int id = neighbor->GetPersonData(0x3d);
    if (!family) {
        if (!id) return -1;
        family = GetFamily(id);
        if (!family) return -1;
    }
    if (!family->IsMember(neighbor->GetGUID())) return -1;
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    cITSPerson* person = system->GetNeighborManager()->FindPerson(neighbor->GetGUID());
    if (person) person->SetData(0x3d, 0, true);
    neighbor->SetPersonData(0x3d, 0);
    family->RemoveMember(neighbor->GetGUID());
    system->GetCurrent()->GetNeighborManager();
    family->SetDirty(1);
    cIGZMessageServer* server = GetMessageServer();
    cAutoPtr<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0x94);
    message->SetData(family->GetID());
    server->Send(message);
    return 0;
}

void cTSFamilyManager::GetFamilyIDs(std::vector<short>& ids) {
    for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
        if (*it) {
            unsigned short id = (unsigned short)(*it)->GetID();
            ids.push_back(id);
        }
    }
}

void cTSFamilyManager::GetHomelessFamilyIDs(std::vector<short>& ids) {
    for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
        cITSFamily* family = *it;
        if (family && family->GetLotID() <= 0) {
            long familyID = family->GetID();
            if (familyID >= 1 && familyID <= 0x7cff) {
                unsigned short id = (unsigned short)familyID;
                ids.push_back(id);
            }
        }
    }
}

bool cTSFamilyManager::MoveIn(long id, long lot) {
    cITSFamily* family = GetFamily(id);
    if (family) {
        if (GetFamilyInLot(lot)) return false;
        family->SetLotID(lot);
        family->SetSavedLotID(lot);
        family->SetInLot(true);
    }
    return true;
}

// Not matching yet: the game calls the cRZString(const char*) constructor out of line.
// Kept in the source as the real user of mNames, which the destructor needs.
bool cTSFamilyManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cAutoPtr<cITSNotification> note;
    if (!message->QueryInterface(0x65297976, note.AsPPVoid())) return false;
    switch (message->GetType()) {
    case 0xb2:
        mbLoaded = true;
        mNames.clear();
        return true;
    case 0xaf:
        if (note->IsValid()) {
            long lot = note->GetValue();
            for (tFamilyIterator it = mFamilies.begin(); it != mFamilies.end(); ++it) {
                cITSFamily* family = *it;
                if (family && family->GetSavedLotID() == lot) {
                    family->SetSavedLotID(family->GetLotID());
                    return true;
                }
            }
        }
        break;
    case 0xb5:
        mbLoaded = false;
        mNames.clear();
        return true;
    case 0xb6:
        RemoveEmptyFamilies();
        break;
    case 0xcded7b51:
        if (mbLoaded) {
            cAutoPtr<cITSText> text;
            if (note->GetObject(0x89b7dc8, text.AsPPVoid())) {
                mNames.push_back(cRZString(text->GetText()));
                if (mNames.size() > 25) mNames.pop_front();
            }
        }
        break;
    default:
        return false;
    }
    return true;
}

bool cTSFamilyManager::ResetFamilies() {
    cITSStateRegistry* registry = GetStateRegistry();
    for (tFamilyIterator it = mRemovedFamilies.begin(); it != mRemovedFamilies.end(); ++it) {
        cAutoPtr<cITSFamily> family(*it);
        family->Load();
        cAutoPtr<cITSDataRecord> record;
        cITSFamilyData* data = family->GetData();
        if (registry->GetRecord()->Open(data->GetKey(), record.AsPPVoid())) {
            record->SetKey(family->GetData()->GetKey());
        }
    }
    mRemovedFamilies.clear();
    for (tFamilyIterator it2 = mFamilies.begin(); it2 != mFamilies.end(); ++it2) {
        cITSFamily* family = *it2;
        if (family) {
            family->Save();
            family->GetFlag(0x55);
        }
    }
    for (tFamilyIterator it3 = mFamilies.begin(); it3 != mFamilies.end(); ++it3) {
        cITSFamily* family = *it3;
        if (family && family->GetID() && family->GetID() >= 1 && family->GetID() <= 0x7cff) family->SetFlag(false);
    }
    return true;
}

long cTSFamilyManager::CanMoveFamilyIntoLot(long id, long lot) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSLotCatalog* current = system->GetCurrent();
        if (current) {
            cITSHoodLot* hoodLot = current->GetLot(lot);
            if (hoodLot && hoodLot->GetType() == 8) {
                long result = 12;
                cITSNeighborTable* table = GetNeighborhoodSystem()->GetNeighborTable();
                for (long i = 0; i < hoodLot->GetOccupantCount(); i++) {
                    long occupant = hoodLot->GetOccupant(i);
                    cITSHoodNeighbor* neighbor = table->FindNeighbor(occupant);
                    if ((uint32)(neighbor->GetValue(0xf) + id) <= 8) {
                        result = 0;
                        break;
                    }
                }
                if (hoodLot->GetOccupantCount() >= hoodLot->GetBedCount()) result = result == 12 ? 13 : 11;
                return result;
            }
            return 2;
        }
    }
    return -1;
}

long cTSFamilyManager::CanEvictFamilyIntoLot(long id, long lot) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSLotCatalog* current = system->GetCurrent();
        if (current) {
            cITSHoodLot* hoodLot = current->GetLot(lot);
            if (hoodLot && hoodLot->GetType() == 8) {
                long result = 12;
                for (long i = 0; i < hoodLot->GetOccupantCount(); i++) {
                    long occupant = hoodLot->GetOccupant(i);
                    if (!Manager23(id, occupant)) {
                        result = 0;
                        break;
                    }
                }
                if (hoodLot->GetOccupantCount() >= hoodLot->GetBedCount()) result = result == 12 ? 13 : 11;
                if (!GetFamily(id)->CountMembers(1)) result = result == 12 ? 9 : 11;
                return result;
            }
            return 2;
        }
    }
    return -1;
}

cTSFamilyManager::cTSFamilyManager() {}

cTSFamilyManager::~cTSFamilyManager() {}

bool cTSFamilyManager::IsLotOwnedByNIDsFamily(long id, cITSLotInfo* lot) {
    cAutoPtr<cITSFamily> family = GetFamilyForLot(lot->GetLotID());
    if (family && family->GetID() == id) return true;
    return false;
}
