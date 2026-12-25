#include <map>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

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

template <class T>
class cLotPtr {  // guess
public:
    cLotPtr() : mPtr(0) {}
    cLotPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cLotPtr() {
        if (mPtr) mPtr->Release();
    }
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

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cIGZOStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual bool SetSint8(char value);  // guess
    virtual bool SetUint8(unsigned char value);  // guess
    virtual bool SetSint16(short value);  // guess
    virtual bool SetVersion(uint16 version);  // guess
    virtual bool SetSint32(long value);  // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual bool SetFloat32(float value);  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual bool SetString(const cIGZString& value);  // guess
};

class cIGZIStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual bool GetSint8(char& value);  // guess
    virtual bool GetUint8(unsigned char& value);  // guess
    virtual bool GetSint16(short& value);  // guess
    virtual bool GetVersion(uint16& version);  // guess
    virtual bool GetSint32(long& value);  // guess
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual bool GetFloat32(float& value);  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual bool GetString(cIGZString& value);  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSBaseLotInfo : public cIGZUnknown {
public:
    virtual void Base03();
    virtual void Base04();
    virtual void Base05();
    virtual void Base06();
    virtual void Base07();
    virtual int GetZoneType();  // guess
    virtual void Base09();
    virtual int GetRotationAtCreation();  // guess
    virtual void Base11();
    virtual void Base12();
    virtual void Base13();
    virtual bool HasRoadAlongEdge(int edge);  // guess
    virtual void Base15();
    virtual void Base16();
    virtual void SetLotName(const cIGZString& name);  // guess
    virtual void Base18();
    virtual const cIGZString& GetLotName();  // guess
    virtual void SetLotDescription(const cIGZString& description);  // guess
    virtual const cIGZString& GetLotDescription();  // guess
    virtual void SetFlag(uint32 flag);  // guess
    virtual void Base23();
    virtual void Base24();
    virtual void Base25();
    virtual void Base26();
    virtual void Base27();
    virtual void Base28();
    virtual void Base29();
    virtual void Base30();
    virtual char GetMaxUnits();  // guess
    virtual void SetUnknown90(unsigned char value);  // guess
    virtual long GetUnknown90();  // guess
    virtual void SetUnknown98(long value);  // guess
    virtual long GetUnknown98();  // guess
    virtual void SetUnknown94(long value);  // guess
    virtual cIGZSerializable* AsIGZSerializable();  // guess
};

class cITSLotInfo : public cIGZUnknown {
public:
    virtual void Lot03();
    virtual cITSBaseLotInfo* GetBaseLotInfo();  // guess
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual uint32 LotID();  // guess
    virtual void Lot09();
    virtual void GetLocation(uint32& x, uint32& y);  // guess
    virtual void Lot11();
    virtual void GetBoundingRect(struct cRZRect& rect);  // guess
    virtual void Lot13();
    virtual void GetBoundingRectForRoads(cRZRect& rect);  // guess
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual void Lot18();
    virtual const cIGZString& LotName();  // guess
    virtual void Lot20();
    virtual void Lot21();
    virtual int CurrentFrontEdge();  // guess
    virtual unsigned char RotationRelativeToCreation();  // guess
    virtual void Lot24();
    virtual void Lot25();
    virtual bool IsSaved();  // guess
    virtual void SetLotSkirtPaintName(const cIGZString& name);  // guess
    virtual cRZString& LotSkirtPaintName();  // guess
    virtual bool SaveLotInfoTextData(long id, uint32 group);  // guess
    virtual bool LoadLotInfoTextData(long id, uint32 group);  // guess
    virtual bool GetLotStringset(long id, uint32 group, uint32 iid, void** out);  // guess
    virtual int GetZoneType();  // guess
    virtual void Lot33();
    virtual void SetUnknown4C(long value);  // guess
    virtual void Lot35();
    virtual void Lot36();
    virtual void SetParentLotID(long id);  // guess
    virtual bool AddUnit(long unitId, long objectId);  // guess
    virtual bool RemoveUnitByObject(long objectId);  // guess
    virtual bool RemoveUnit(long unitId);  // guess
    virtual void Lot41();
    virtual long GetUnitCount();  // guess
    virtual long GetUnitID(long index);  // guess
    virtual long GetUnitObjectID(long index);  // guess
    virtual long GetUnitOwnerID(long index);  // guess
    virtual long GetUnitRent(long index);  // guess
    virtual char GetMaxUnits();  // guess
    virtual void SetUnknown90(unsigned char value);  // guess
    virtual long GetUnknown90();  // guess
    virtual void SetUnknown98(long value);  // guess
    virtual long GetUnknown98();  // guess
    virtual void SetUnknown94(long value);  // guess
    virtual bool SetUnitOwnerID(short objectId, short value);  // guess
    virtual bool SetUnitRent(short objectId, short value);  // guess
    virtual long GetObjectValue(short objectId);  // guess
    virtual void SetObjectValue(short objectId, short value);  // guess
    virtual cITSLotInfo* GetParentLotInfo();  // guess
};

struct cRZRect {
    int left;
    int top;
    int right;
    int bottom;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
};

class cIGZSelfDescribing : public cIGZUnknown {
public:
    virtual bool GetDescription(cIGZString& description);
    virtual void DescribeUnknown04();
};

// One localised string set entry resource.
class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistResource* AsIGZPersistResource();  // guess
    virtual void Set04();
    virtual void Set05();
    virtual const cIGZString& GetString(int index, int language);  // guess
    virtual void Set07();
    virtual void Set08();
    virtual void Set09();
    virtual void SetString(const cIGZString& value, int index, int language);  // guess
    virtual void Set11();
    virtual void Set12();
    virtual void Set13();
    virtual void Set14();
    virtual void Set15();
    virtual void Set16();
    virtual void Set17();
    virtual void Set18();
    virtual void Set19();
    virtual void Set20();
    virtual int Save();  // guess
};

class cITSStateRegistry : public cIGZUnknown {
public:
    virtual void Reg03();
    virtual void Reg04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, int unknown1, int unknown2);  // guess
    virtual void Reg06();
    virtual void Reg07();
    virtual void Reg08();
    virtual void Reg09();
    virtual void Reg10();
    virtual uint32 GetLotGroup(uint32 lotId, uint32 type);  // guess
    virtual void Reg12();
    virtual void Reg13();
    virtual void Reg14();
    virtual void Reg15();
    virtual void Reg16();
    virtual void Reg17();
    virtual void Reg18();
    virtual void Reg19();
    virtual void Reg20();
    virtual void Reg21();
    virtual void Reg22();
    virtual void Reg23();
    virtual void Reg24();
    virtual void Reg25();
    virtual void Reg26();
    virtual void Reg27();
    virtual void Reg28();
    virtual void Reg29();
    virtual void Reg30();
    virtual void Reg31();
    virtual void Reg32();
    virtual void Reg33();
    virtual void Reg34();
    virtual void Reg35();
    virtual int GetResourceList(std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> >& keys, uint32 group);  // guess
};
cITSStateRegistry* GetStateRegistry();

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classId, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cITSLanguageSystem {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual int GetLanguage();  // guess
};
cITSLanguageSystem* GetLanguageSystem();

class cITSLotManager {  // guess
public:
    virtual void M00();
    virtual void M01();
    virtual void M02();
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual void M22();
    virtual void M23();
    virtual void M24();
    virtual void M25();
    virtual void M26();
    virtual void M27();
    virtual void M28();
    virtual void M29();
    virtual void M30();
    virtual void M31();
    virtual void M32();
    virtual void M33();
    virtual void M34();
    virtual void M35();
    virtual void M36();
    virtual void M37();
    virtual void M38();
    virtual void M39();
    virtual void M40();
    virtual void M41();
    virtual void M42();
    virtual void M43();
    virtual void M44();
    virtual void M45();
    virtual void M46();
    virtual void M47();
    virtual void M48();
    virtual void M49();
    virtual void M50();
    virtual void M51();
    virtual void M52();
    virtual void M53();
    virtual void M54();
    virtual void M55();
    virtual void M56();
    virtual cITSLotInfo* GetLotInfo(long id);  // guess
};

class ITSNeighborhoodSystem {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cITSLotManager* GetLotManager();  // guess
};
ITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetCategory(int category);  // guess
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void SetData(int data);  // guess

    int mData[10];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

struct sLotUnit {  // guess
    long mUnitID;
    long mObjectID;
    long mOwnerID;
    long mRent;
};

class cTSLotInfo : public cRZUnknown,
                   public cITSLotInfo,
                   public cIGZSerializable,
                   public cIGZPersistResource,
                   public cIGZSelfDescribing {
public:
    virtual cITSBaseLotInfo* GetBaseLotInfo();  // guess
    virtual uint32 LotID();  // guess
    virtual void GetBoundingRect(cRZRect& rect);  // guess
    virtual void GetBoundingRectForRoads(cRZRect& rect);  // guess
    virtual const cIGZString& LotName();  // guess
    virtual unsigned char RotationRelativeToCreation();  // guess
    virtual bool IsSaved();  // guess
    virtual void SetLotSkirtPaintName(const cIGZString& name);  // guess
    virtual cRZString& LotSkirtPaintName();  // guess
    virtual int CurrentFrontEdge();  // guess
    virtual void GetLocation(uint32& x, uint32& y);  // guess
    virtual bool SaveLotInfoTextData(long id, uint32 group);  // guess
    virtual bool LoadLotInfoTextData(long id, uint32 group);  // guess
    virtual bool GetLotStringset(long id, uint32 group, uint32 iid, void** out);  // guess
    virtual int GetZoneType();  // guess
    virtual void SetUnknown4C(long value);  // guess
    virtual void SetParentLotID(long id);  // guess
    virtual bool AddUnit(long unitId, long objectId);  // guess
    virtual bool RemoveUnitByObject(long objectId);  // guess
    virtual bool RemoveUnit(long unitId);  // guess
    virtual long GetUnitCount();  // guess
    virtual long GetUnitID(long index);  // guess
    virtual long GetUnitObjectID(long index);  // guess
    virtual long GetUnitOwnerID(long index);  // guess
    virtual long GetUnitRent(long index);  // guess
    virtual char GetMaxUnits();  // guess
    virtual void SetUnknown90(unsigned char value);  // guess
    virtual long GetUnknown90();  // guess
    virtual void SetUnknown98(long value);  // guess
    virtual long GetUnknown98();  // guess
    virtual void SetUnknown94(long value);  // guess
    virtual bool SetUnitOwnerID(short objectId, short value);  // guess
    virtual bool SetUnitRent(short objectId, short value);  // guess
    virtual long GetObjectValue(short objectId);  // guess
    virtual void SetObjectValue(short objectId, short value);  // guess
    virtual cITSLotInfo* GetParentLotInfo();  // guess

    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);  // guess
    virtual uint32 GetGZCLSID();
    virtual bool GetDescription(cIGZString& description);

    uint32 mLocationX;
    uint32 mLocationY;
    cRZString mLotGroupName;
    float mHeightOffset;
    long mUnknown44;
    unsigned char mFrontEdge;
    long mUnknown4C;
    cRZString mLotSkirtPaintName;
    int mUnknown70[4];
    cITSBaseLotInfo* mLot;
    int mUnknown84;
    std::vector<sLotUnit> mUnits;
    long mParentLotID;
    std::map<short, uint16> mObjectValues;
    char mUnknownA0;
    long mUnknownA4;
    long mUnknownA8;
};

void cTSLotInfo::GetBoundingRectForRoads(cRZRect& rect) {
    GetBoundingRect(rect);
    int rotation = RotationRelativeToCreation();
    for (int side = 0; side < 4; side++) {
        if (mLot->HasRoadAlongEdge(side)) {
            switch ((side + rotation) % 4) {
            case 0:
                rect.right = rect.left + 1;
                break;
            case 2:
                rect.left = rect.right - 1;
                break;
            case 3:
                rect.bottom = rect.top + 1;
                break;
            case 1:
                rect.top = rect.bottom - 1;
                break;
            }
        }
    }
}

unsigned char cTSLotInfo::RotationRelativeToCreation() {
    return (mFrontEdge - mLot->GetRotationAtCreation()) & 3;
}

int cTSLotInfo::CurrentFrontEdge() {
    return mFrontEdge;
}

void cTSLotInfo::GetLocation(uint32& x, uint32& y) {
    x = mLocationX;
    y = mLocationY;
}

cRZString& cTSLotInfo::LotSkirtPaintName() {
    return mLotSkirtPaintName;
}

// Not matching yet
cITSBaseLotInfo* cTSLotInfo::GetBaseLotInfo() {
    return mLot;
}

bool cTSLotInfo::IsSaved() {
    cITSStateRegistry* registry = GetStateRegistry();
    std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > keys;
    return registry->GetResourceList(keys, registry->GetLotGroup(LotID(), 0x49ff7d76)) != 0;
}

void cTSLotInfo::SetLotSkirtPaintName(const cIGZString& name) {
    mLotSkirtPaintName.Copy(name);
    mLot->SetFlag(0x20);
}

bool cTSLotInfo::SaveLotInfoTextData(long id, uint32 group) {
    const cIGZString& name = mLot->GetLotName();
    const cIGZString& description = mLot->GetLotDescription();
    cITSStateRegistry* registry = GetStateRegistry();
    cLotPtr<cITSStringSet> strings;
    cGZPersistResourceKey key = {0x53545223, group, id | 0x8000, 0};
    if (!registry->GetResource(key, 0xfb4cb0de, strings.AsPPVoid(), 0, 0)) {
        GetResourceFactory()->CreateInstance(0xdb4cb0f9, 0xfb4cb0de, strings.AsPPVoid());
        strings->AsIGZPersistResource()->SetKey(key);
    }
    strings->SetString(name, 1, -1);
    strings->SetString(description, 2, -1);
    if (GetLanguageSystem()->GetLanguage() != 1) {
        strings->SetString(name, 1, 0);
        strings->SetString(description, 2, 0);
    }
    return strings->Save() == 0;
}

bool cTSLotInfo::LoadLotInfoTextData(long id, uint32 group) {
    bool result = false;
    cITSStateRegistry* registry = GetStateRegistry();
    cLotPtr<cITSStringSet> strings;
    cGZPersistResourceKey key = {0x53545223, group, id | 0x8000, 0};
    if (registry->GetResource(key, 0xfb4cb0de, strings.AsPPVoid(), 0, 0)) {
        cRZString name(strings->GetString(1, -1));
        cRZString description(strings->GetString(2, -1));
        if (name.Strlen()) mLot->SetLotName(name);
        if (description.Strlen()) mLot->SetLotDescription(description);
        result = true;
    }
    return result;
}

bool cTSLotInfo::GetLotStringset(long id, uint32 group, uint32 iid, void** out) {
    bool result = false;
    cITSStateRegistry* registry = GetStateRegistry();
    cLotPtr<cITSStringSet> strings;
    cGZPersistResourceKey key = {0x53545223, group, id | 0x8000, 0};
    if (registry->GetResource(key, 0xfb4cb0de, strings.AsPPVoid(), 0, 0))
        result = strings->QueryInterface(iid, out);
    return result;
}

int cTSLotInfo::GetZoneType() {
    return mLot->GetZoneType();
}

void cTSLotInfo::SetUnknown4C(long value) {
    if (mUnknown4C != value) {
        mUnknown4C = value;
        mLot->SetFlag(0x20);
    }
}

void cTSLotInfo::SetParentLotID(long id) {
    if (mParentLotID != id) {
        mParentLotID = id;
        mLot->SetFlag(0x20);
    }
}

bool cTSLotInfo::AddUnit(long unitId, long objectId) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->AddUnit(unitId, objectId);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        sLotUnit unit = {unitId, objectId, 0, 0};
        mUnits.push_back(unit);
        GetBaseLotInfo()->SetFlag(0x20);
        return true;
    }
    return false;
}

bool cTSLotInfo::RemoveUnitByObject(long objectId) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->RemoveUnitByObject(objectId);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        for (std::vector<sLotUnit>::iterator it = mUnits.begin(); it != mUnits.end(); ++it) {
            if (it->mObjectID == objectId) {
                mUnits.erase(it);
                GetBaseLotInfo()->SetFlag(0x20);
                return true;
            }
        }
    }
    return false;
}

bool cTSLotInfo::RemoveUnit(long unitId) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->RemoveUnit(unitId);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        for (std::vector<sLotUnit>::iterator it = mUnits.begin(); it != mUnits.end(); ++it) {
            if (it->mUnitID == unitId) {
                mUnits.erase(it);
                GetBaseLotInfo()->SetFlag(0x20);
                return true;
            }
        }
    }
    return false;
}

long cTSLotInfo::GetUnitCount() {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->GetUnitCount();
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        return mUnits.size();
    }
    return 0;
}

long cTSLotInfo::GetUnitID(long index) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->GetUnitID(index);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        return mUnits[index].mUnitID;
    }
    return 0;
}

long cTSLotInfo::GetUnitObjectID(long index) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->GetUnitObjectID(index);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        return mUnits[index].mObjectID;
    }
    return 0;
}

long cTSLotInfo::GetUnitOwnerID(long index) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->GetUnitOwnerID(index);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        return mUnits[index].mOwnerID;
    }
    return 0;
}

long cTSLotInfo::GetUnitRent(long index) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->GetUnitRent(index);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        return mUnits[index].mRent;
    }
    return 0;
}

char cTSLotInfo::GetMaxUnits() {
    char units = GetBaseLotInfo()->GetMaxUnits();
    if (GetUnitCount() > 0) return units > 4 ? 4 : units;
    return units;
}

void cTSLotInfo::SetUnknown90(unsigned char value) {
    GetBaseLotInfo()->SetUnknown90(value);
}

long cTSLotInfo::GetUnknown90() {
    return GetBaseLotInfo()->GetUnknown90();
}

void cTSLotInfo::SetUnknown98(long value) {
    GetBaseLotInfo()->SetUnknown98(value);
}

long cTSLotInfo::GetUnknown98() {
    return GetBaseLotInfo()->GetUnknown98();
}

void cTSLotInfo::SetUnknown94(long value) {
    GetBaseLotInfo()->SetUnknown94(value);
}

bool cTSLotInfo::SetUnitOwnerID(short objectId, short value) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->SetUnitOwnerID(objectId, value);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        for (size_t i = 0; i < mUnits.size(); i++) {
            if (mUnits[i].mObjectID == objectId) {
                mUnits[i].mOwnerID = value;
                GetBaseLotInfo()->SetFlag(0x20);
                return true;
            }
        }
    }
    return false;
}

bool cTSLotInfo::SetUnitRent(short objectId, short value) {
    if (GetBaseLotInfo()->GetZoneType() == 9) {
        cITSLotInfo* parent = GetParentLotInfo();
        if (parent) return parent->SetUnitRent(objectId, value);
    } else if (GetBaseLotInfo()->GetZoneType() == 8) {
        for (size_t i = 0; i < mUnits.size(); i++) {
            if (mUnits[i].mObjectID == objectId) {
                mUnits[i].mRent = value;
                GetBaseLotInfo()->SetFlag(0x20);
                return true;
            }
        }
    }
    return false;
}

long cTSLotInfo::GetObjectValue(short objectId) {
    if (objectId == 0) return 100;
    std::map<short, uint16>::iterator it = mObjectValues.find(objectId);
    long value = 100;
    if (it != mObjectValues.end()) value = it->second;
    return value;
}

void cTSLotInfo::SetObjectValue(short objectId, short value) {
    mObjectValues[objectId] = value;
    cLotPtr<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xeb425393);
    message->SetCategory(7);
    message->SetData(objectId);
    GetMessageServer()->Post(message, 0);
}

cITSLotInfo* cTSLotInfo::GetParentLotInfo() {
    cITSLotManager* manager = GetNeighborhoodSystem()->GetLotManager();
    if (!manager) return 0;
    return manager->GetLotInfo(mParentLotID);
}

bool cTSLotInfo::Write(cIGZOStream& stream) {
    stream.SetVersion(0x12);
    mLot->AsIGZSerializable()->Write(stream);
    stream.SetUint32(mLocationX);
    stream.SetUint32(mLocationY);
    stream.SetFloat32(mHeightOffset);
    stream.SetSint32(mUnknown44);
    stream.SetUint8(mFrontEdge);
    stream.SetString(mLotSkirtPaintName);
    stream.SetUint8(0);
    stream.SetSint32(mUnknown4C);
    stream.SetSint32(mParentLotID);
    stream.SetSint8(mUnknownA0);
    stream.SetSint32(mUnknownA4);
    stream.SetSint32(mUnknownA8);
    int count = mUnits.size();
    stream.SetSint32(count);
    for (int i = 0; i < count; i++) {
        stream.SetSint32(mUnits[i].mUnitID);
        stream.SetSint32(mUnits[i].mObjectID);
        stream.SetSint32(mUnits[i].mOwnerID);
        stream.SetSint32(mUnits[i].mRent);
    }
    stream.SetSint32(mObjectValues.size());
    for (std::map<short, uint16>::iterator it = mObjectValues.begin(); it != mObjectValues.end(); ++it) {
        stream.SetSint16(it->first);
        stream.SetSint16(it->second);
    }
    return true;
}

uint32 cTSLotInfo::GetGZCLSID() {
    return 0xbf999e7;
}

bool cTSLotInfo::Read(cIGZIStream& stream) {
    uint16 version;
    bool result = true;
    stream.GetVersion(version);
    if (version >= 7) {
        result = mLot->AsIGZSerializable()->Read(stream);
        if (!result) return result;
        if (version < 0xa) {
            cRZString name;
            stream.GetString(name);
            mLot->SetLotName(name);
        }
        stream.GetUint32(mLocationX);
        stream.GetUint32(mLocationY);
        stream.GetFloat32(mHeightOffset);
        if (version < 0xc) {
            uint32 flags;
            stream.GetUint32(flags);
            mLot->SetFlag(flags);
        }
        stream.GetSint32(mUnknown44);
        if (version >= 8) {
            stream.GetUint8(mFrontEdge);
        } else {
            mFrontEdge = mLot->GetRotationAtCreation();
        }
        if (version >= 0xb) {
            stream.GetString(mLotSkirtPaintName);
        } else {
            mLotSkirtPaintName.clear();
        }
    }
    if (version >= 0xd) {
        unsigned char unknown;
        stream.GetUint8(unknown);
    }
    if (version >= 0xe) {
        stream.GetSint32(mUnknown4C);
    }
    if (version >= 0xf) {
        mUnits.clear();
        stream.GetSint32(mParentLotID);
        if (version >= 0x10) {
            stream.GetSint8(mUnknownA0);
            stream.GetSint32(mUnknownA4);
            stream.GetSint32(mUnknownA8);
        }
        long count;
        stream.GetSint32(count);
        for (long i = 0; i < count; i++) {
            long unitId;
            long objectId;
            long ownerId;
            long rent;
            stream.GetSint32(unitId);
            stream.GetSint32(objectId);
            if (version >= 0x10) stream.GetSint32(ownerId); else ownerId = 0;
            if (version >= 0x11) stream.GetSint32(rent); else rent = 0;
            sLotUnit unit = {unitId, objectId, ownerId, rent};
            mUnits.push_back(unit);
        }
        if (version >= 0x12) {
            mObjectValues.clear();
            long mapCount;
            stream.GetSint32(mapCount);
            for (long i = 0; i < mapCount; i++) {
                short key;
                short value;
                stream.GetSint16(key);
                stream.GetSint16(value);
                mObjectValues[key] = value;
            }
        }
    }
    return result;
}

bool cTSLotInfo::GetDescription(cIGZString& description) {
    description = LotName();
    return true;
}
