#include <stdlib.h>
#include <map>
#include <set>
#include <string>
#include <vector>

#include "cRZString.h"

// Owning pointer to a reference-counted interface.
template <class T>
class tFamilyPtr {  // guess
public:
    tFamilyPtr() : mPtr(0) {}
    tFamilyPtr(const tFamilyPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~tFamilyPtr() {
        if (mPtr) mPtr->Release();
    }
    tFamilyPtr& operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    tFamilyPtr& operator=(const tFamilyPtr& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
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

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 instanceHigh = 0)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(instanceHigh) {}
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSFamily;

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

// Data attached to a stream while an object is read or written.
class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool ReadUint8(unsigned char& value);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool ReadSint32(int& value);           // guess
    virtual bool ReadUint32(uint32& value);        // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool GetError();                      // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05(uint32 value);
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool WriteSint32(int value);      // guess
    virtual bool WriteUint32(uint32 value);   // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool GetError();                 // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

// Extra interface of a stream, id 0x3b2271c0.
class cIStringStream : public cIGZUnknown {  // guess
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
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void ReadString(cIGZString& value);  // guess
};

// Collection of resources, id 0x6c4f3599.
class cITSResourceCollection : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual uint32 GetCollectionType();      // guess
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
    virtual void Unknown26(uint32 value);    // guess
};

// Clothing or jewelry owned by a family, id 0xc560f33.
class cITSFamilyItem : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual uint32 GetGroup();                 // guess
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void SetGroup(uint32 group);       // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void SetCollection(const cGZPersistResourceKey& key);     // guess
    virtual void Unknown19();
    virtual void SetItemKey(const cGZPersistResourceKey& key);        // guess
    virtual const cGZPersistResourceKey& GetItemKey();                // guess
};

namespace nTSCASCore {
class cITSSimOutfitData : public cIGZUnknown {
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
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual int GetVersion();  // guess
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
    virtual std::vector<cGZPersistResourceKey>* GetParts(uint32 category, uint32 part);  // guess
};
}

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSFamilyHistory : public cIGZSerializable {  // guess
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual cIGZPersistResource* AsIGZPersistResource();  // guess
};

class cIStringSet : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistResource* AsIGZPersistResource();  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual const cIGZString& GetString(int index, int language);  // guess
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void SetString(const cIGZString& value, int index, int language);  // guess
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
    virtual int GetError();  // guess
};

class cIPersistSegment : public cIGZUnknown {  // guess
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
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void DeleteRecord(const cGZPersistResourceKey& key);  // guess
};

class cIResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Flush(const cGZPersistResourceKey& key);  // guess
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
    virtual bool FindSegment(const cGZPersistResourceKey& key, void** out);  // guess
};

class cITSStateRegistry : public cIGZUnknown {
public:
    virtual cIResourceManager* GetResourceManager();  // guess
    virtual void Unknown04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, int unknown1, int unknown2);  // guess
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
    virtual bool SaveResource(cIGZPersistResource* resource, int unknown);  // guess
};

cITSStateRegistry* GetStateRegistry();

typedef std::vector<tFamilyPtr<cITSFamilyItem>, cRZAllocator<tFamilyPtr<cITSFamilyItem> > > tItemList;

class cITSCollectionManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void SaveCollection(cITSResourceCollection* collection);  // guess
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
    virtual void DeleteItem(cITSFamilyItem* item);  // guess
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void GetItems(tItemList& items, cITSResourceCollection* collection, int unknown1, int unknown2);  // guess
};

cITSCollectionManager* GetCollectionManager();  // guess

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classId, uint32 interfaceId, void** out);  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void GetUniqueID(uint32& id);  // guess
};

cIGZCOM* GetCOM();  // guess

class cITSLotEconomy {  // guess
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
    virtual int GetFunds();           // guess
    virtual void SetFunds(int funds);  // guess
};

class cITSHistoryManager {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void* GetHistory(cITSFamily* family);  // guess
};

class cITSPersonData {  // guess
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
    virtual uint32 GetGroup();  // guess
};

class cITSNeighbor : public cIGZSerializable {
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual int GetInstance();  // guess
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
    virtual bool IsPerson();   // guess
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
    virtual cITSPersonData* GetPersonData();  // guess
};

class cITSNeighborManager : public cIGZSerializable {  // guess
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual cITSNeighbor* FindByGUID(int guid);  // guess
    virtual void Unknown15();
    virtual void Unknown16();
    virtual cITSNeighbor* GetByGUID(int guid);   // guess
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void UpdateFriends(cITSFamily* family);  // guess
};

class cITSLot : public cIGZSerializable {  // guess
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual cITSFamily* GetFamily();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual cITSLotEconomy* GetEconomy();         // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual cITSHistoryManager* GetHistoryManager();    // guess
    virtual cITSNeighborManager* GetNeighborManager();  // guess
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
    virtual cITSLot* GetCurrentLot();                   // guess
    virtual cITSNeighborManager* GetNeighbors();        // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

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

cITSLanguageSystem* GetLanguageSystem();  // guess

class cITSProperty {  // guess
public:
    ~cITSProperty() {}
    virtual void Unknown00();
};

class cPropertyUint32 : public cITSProperty {
public:
    cPropertyUint32() : mValue(0) {}
    ~cPropertyUint32() {}
    virtual void Unknown00();

    uint32 mValue;
};

// The engine's string with its own allocator.
typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cSimString;  // guess

class cITSPropertySet : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void GetProperty(const cSimString& name, cITSProperty& property);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

// Owning pointer whose destructor is not inlined.
class cPropertySetPtr {  // guess
public:
    cPropertySetPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xac1887e, 0x4bb0d269, reinterpret_cast<void**>(&mPtr));
    }
    ~cPropertySetPtr();
    cITSPropertySet* operator->() const { return mPtr; }

    cITSPropertySet* mPtr;
};

typedef std::vector<tFamilyPtr<cITSFamilyItem> > tClothingList;
typedef std::set<uint32> tFriendSet;
typedef std::set<uint32, std::less<uint32>, cRZAllocator<uint32> > tFriendSetOut;  // guess
typedef std::map<cGZPersistResourceKey, tFamilyPtr<cITSFamilyItem> > tItemMap;

class cITSFamily : public cIGZSerializable {
public:
    virtual bool Init(int instance);
    virtual void AddMember(int guid);
    virtual void RemoveMember(int guid);
    virtual void AddMemberClothing(int guid);
    virtual void Unknown10();
    virtual void AddClothing(cIGZUnknown* object);
    virtual bool ContainsClothing(const cGZPersistResourceKey& key);
    virtual void RemoveClothing(cIGZUnknown* object);
    virtual void GetClothingList(tClothingList& items);
    virtual void Unknown15();
    virtual void AddMemberJewelry(int guid);
    virtual void AddJewelryByKey(const cGZPersistResourceKey& key);
    virtual void AddJewelry(cIGZUnknown* object);
    virtual bool ContainsJewelry(const cGZPersistResourceKey& key);
    virtual void RemoveJewelry(cIGZUnknown* object);
    virtual void GetJewelryList(tClothingList& items);
    virtual bool IsFriendCountDirty();
    virtual void SetFriendCountDirty(bool dirty);
    virtual int CountMembers(uint32 flags);
    virtual int CanJoinFamilies(cITSFamily* other);
    virtual int* IndexedMember(int index);
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual cIGZPersistResource* AsIGZPersistResource();
    virtual bool LoadFamily(int instance, uint32 unknown);
    virtual bool LoadFamilyClothing();
    virtual bool SaveFamily(int unknown);
    virtual void Unknown35();
    virtual bool RemoveFamilyData();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual cRZString* GetBio();               // guess
    virtual void SetBio(const cIGZString& bio);
    virtual int GetInstance();  // guess
    virtual int LotID();        // guess
    virtual void Unknown43();
    virtual int CurrentLotID();  // guess
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual bool IsLotHomePoint(int lot);
    virtual uint32 AlbumID(bool create);
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual int Funds();
    virtual void SetFunds(int funds);
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual int NonCashAssetsValue();  // guess
    virtual void* History();           // guess
    virtual int FriendCount();
    virtual void AddFriend(uint32 id);
    virtual void RemoveAllFriends();
    virtual void GetFriends(tFriendSetOut& friends);
    virtual cITSFamilyHistory* GetHistoryResource();  // guess
    virtual void SetNewLot(bool value);       // guess
    virtual bool NewLot();                    // guess
    virtual void SetHasBaby(bool value);      // guess
    virtual bool HasBaby();                   // guess
    virtual void SetHasPhone(bool value);     // guess
    virtual bool HasPhone();                  // guess
    virtual void SetHasComputer(bool value);  // guess
    virtual bool HasComputer();               // guess
    virtual int AdjustCost(int cost);         // guess
    virtual bool Unload();
    virtual void FindMemberLot(uint16 instance, int* lot);  // guess
    virtual void Unknown77();
    virtual bool LoadFamilyJewelry();
};

class cTSFamily : public cITSFamily, public cIGZPersistResource {
public:
    cTSFamily();
    virtual ~cTSFamily();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual void AddClothing(cIGZUnknown* object);
    virtual bool ContainsClothing(const cGZPersistResourceKey& key);
    virtual void RemoveClothing(cIGZUnknown* object);
    virtual void GetClothingList(tClothingList& items);
    virtual void AddMemberJewelry(int guid);
    virtual void AddJewelryByKey(const cGZPersistResourceKey& key);
    virtual void AddJewelry(cIGZUnknown* object);
    virtual bool ContainsJewelry(const cGZPersistResourceKey& key);
    virtual void RemoveJewelry(cIGZUnknown* object);
    virtual void GetJewelryList(tClothingList& items);
    virtual int CanJoinFamilies(cITSFamily* other);
    virtual bool LoadFamily(int instance, uint32 unknown);
    virtual bool SaveFamily(int unknown);
    virtual bool RemoveFamilyData();
    virtual void SetBio(const cIGZString& bio);
    virtual bool IsLotHomePoint(int lot);
    virtual uint32 AlbumID(bool create);
    virtual int Funds();
    virtual void SetFunds(int funds);
    virtual void* History();
    virtual int FriendCount();
    virtual void AddFriend(uint32 id);
    virtual void GetFriends(tFriendSetOut& friends);
    virtual void RemoveAllFriends();
    virtual cITSFamilyHistory* GetHistoryResource();
    virtual void SetNewLot(bool value);
    virtual bool NewLot();
    virtual void SetHasBaby(bool value);
    virtual bool HasBaby();
    virtual void SetHasPhone(bool value);
    virtual bool HasPhone();
    virtual void SetHasComputer(bool value);
    virtual bool HasComputer();
    virtual bool Unload();
    virtual void FindMemberLot(uint16 instance, int* lot);
    virtual bool IsFriendCountDirty();
    virtual bool LoadFamilyClothing();
    virtual bool LoadFamilyJewelry();
    virtual cRZString* GetBio();               // guess
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool SetType(uint32 type);
    bool IsValid() const { return mInstance > 0 && mInstance < 0x7d00; }  // guess
    void AddClothingFromOutfitData(nTSCASCore::cITSSimOutfitData* outfit);
    bool AddJewelryFromOutfitData(nTSCASCore::cITSSimOutfitData* outfit);
    bool GetCollection(uint32 id, void** out, uint32 kind);  // guess
    uint32 mRefCount;
    uint32 mUnknown0C;
    int mFriendCount;
    cRZString mName;
    cRZString mBio;
    int mInstance;
    int mLotID;          // guess
    int mVacationLotID;  // guess
    int mCurrentLotID;   // guess
    uint32 mAlbumID;
    int mUnknown68;
    int mFunds;
    int mUnknown70;
    bool mDirty;
    bool mClothingChanged;  // guess
    bool mClothingLoaded;   // guess
    bool mJewelryChanged;   // guess
    bool mJewelryLoaded;    // guess
    bool mFriendCountDirty;
    std::vector<int> mMembers;
    int mFlags;
    cGZPersistResourceKey mKey;
    tFriendSet mFriends;
    tFamilyPtr<cITSFamilyHistory> mHistory;
    tItemMap mClothing;
    tItemMap mRemovedClothing;  // guess
    tItemMap mJewelry;
    tItemMap mRemovedJewelry;   // guess
};

class cTSFamilyHistoryItem {  // guess
public:
    void Write(cIGZOStream& stream);
    uint32 mUnknown[21];
};

class cTSFamilyHistory : public cITSFamilyHistory, public cIGZPersistResource {  // guess
public:
    cTSFamilyHistory() : mRefCount(0) {
        mKey.mType = 0;
        mKey.mGroup = 0;
        mKey.mInstance = 0;
        mKey.mInstanceHigh = 0;
    }
    virtual ~cTSFamilyHistory() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual bool Write(cIGZOStream& stream);
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);

    std::vector<cTSFamilyHistoryItem> mItems;
    uint32 mRefCount;
    cGZPersistResourceKey mKey;
};

bool cTSFamily::Write(cIGZOStream& stream) {
    stream.SetVersion(new cStreamVersion(0x55));
    uint32 classId = GetGZCLSID();
    stream.WriteUint32(classId);
    stream.WriteUint32(0x55);
    stream.WriteUint32(0);
    stream.WriteSint32(mLotID);
    stream.WriteSint32(mCurrentLotID);
    stream.WriteSint32(mVacationLotID);
    stream.WriteSint32(mUnknown68);
    int funds = Funds();
    stream.WriteSint32(funds);
    stream.WriteSint32(mFriendCount);
    stream.WriteSint32(mFlags);
    uint32 count = mMembers.size();
    stream.WriteUint32(count);
    for (uint32 i = 0; i < count; ++i) {
        stream.WriteSint32(mMembers[i]);
        stream.GetError();
    }
    stream.WriteUint32(mAlbumID);
    stream.WriteUint32(mUnknown0C);
    stream.WriteSint32(mUnknown70);
    return !stream.GetError();
}

bool cTSFamily::Read(cIGZIStream& stream) {
    uint32 classId, version, unknown;
    stream.ReadUint32(classId);
    stream.ReadUint32(version);
    stream.ReadUint32(unknown);
    stream.SetVersion(new cStreamVersion(version));
    stream.ReadSint32(mLotID);
    if (version >= 0x50)
        stream.ReadSint32(mCurrentLotID);
    else
        mCurrentLotID = mLotID;
    if (version >= 0x55)
        stream.ReadSint32(mVacationLotID);
    else
        mVacationLotID = 0;
    if (version < 5) {
        tFamilyPtr<cIStringStream> strings;
        if (stream.QueryInterface(0x3b2271c0, strings.AsPPVoid())) strings->ReadString(mName);
    }
    if (version >= 1) stream.ReadSint32(mUnknown68);
    if (version >= 2) {
        stream.ReadSint32(mFunds);
        if (version < 0x4d) {
            int unused;
            stream.ReadSint32(unused);
        }
        stream.ReadSint32(mFriendCount);
    }
    if (version >= 7) {
        stream.ReadSint32(mFlags);
    } else {
        if (version < 3) {
            SetNewLot(true);
        } else {
            unsigned char value;
            stream.ReadUint8(value);
            SetNewLot(value != 0);
        }
        if (version >= 4) {
            unsigned char value;
            stream.ReadUint8(value);
            SetHasPhone(value != 0);
        }
        if (version >= 6) {
            unsigned char value;
            stream.ReadUint8(value);
            SetHasPhone(value != 0);
        }
    }
    uint32 count;
    stream.ReadUint32(count);
    mMembers.clear();
    mMembers.insert(mMembers.begin(), count, 0);
    for (uint32 i = 0; i < count; ++i) {
        stream.ReadSint32(mMembers[i]);
        stream.GetError();
    }
    if (version >= 0x4b) stream.ReadUint32(mAlbumID);
    if (version >= 0x4f) stream.ReadUint32(mUnknown0C);
    if (version >= 0x51)
        stream.ReadSint32(mUnknown70);
    else
        mUnknown70 = mFunds;
    return !stream.GetError();
}

void cTSFamily::AddClothing(cIGZUnknown* object) {
    if (object && IsValid()) {
        if (!mClothingLoaded) LoadFamilyClothing();
        tFamilyPtr<cITSFamilyItem> item;
        tFamilyPtr<nTSCASCore::cITSSimOutfitData> outfit;
        if (object->QueryInterface(0xc560f33, item.AsPPVoid())) {
            tItemMap::iterator it = mRemovedClothing.find(item->GetItemKey());
            if (it != mRemovedClothing.end()) {
                mRemovedClothing.erase(it);
                mClothingChanged = true;
            }
            it = mClothing.find(item->GetItemKey());
            if (it == mClothing.end()) {
                tFamilyPtr<cITSFamilyItem> copy;
                if (GetCOM()->CreateInstance(0xc560f39, 0xc560f33, copy.AsPPVoid())) {
                    copy->SetItemKey(item->GetItemKey());
                    mClothing[copy->GetItemKey()] = copy;
                    mClothingChanged = true;
                }
            }
        } else if (object->QueryInterface(0xac598ea8, outfit.AsPPVoid())) {
            AddClothingFromOutfitData(outfit);
        }
    }
}

bool cTSFamily::ContainsClothing(const cGZPersistResourceKey& key) {
    if (!mClothingLoaded) LoadFamilyClothing();
    return mClothing.find(key) != mClothing.end();
}

void cTSFamily::RemoveClothing(cIGZUnknown* object) {
    if (!mClothingLoaded) LoadFamilyClothing();
    tFamilyPtr<cITSFamilyItem> item;
    if (object && object->QueryInterface(0xc560f33, item.AsPPVoid())) {
        tItemMap::iterator it = mClothing.find(item->GetItemKey());
        if (it != mClothing.end()) mClothing.erase(it);
        mClothingChanged = true;
        mRemovedClothing[item->GetItemKey()] = item;
    }
}

void cTSFamily::GetClothingList(tClothingList& items) {
    if (!mClothingLoaded) LoadFamilyClothing();
    for (tItemMap::iterator it = mClothing.begin(), end = mClothing.end(); it != end; ++it) {
        tFamilyPtr<cITSFamilyItem> item(it->second);
        items.push_back(item);
    }
}

bool cTSFamily::AddJewelryFromOutfitData(nTSCASCore::cITSSimOutfitData* outfit) {
    bool result = false;
    if (outfit && IsValid()) {
        result = true;
        if (outfit->GetVersion() == 1) {
            uint32 part = 1;
            for (int i = 0; i < 13; ++i) {
                std::vector<cGZPersistResourceKey>* keys = outfit->GetParts(0x20, part);
                if (keys) {
                    for (std::vector<cGZPersistResourceKey>::iterator it = keys->begin(); it != keys->end(); ++it) {
                        tFamilyPtr<cITSFamilyItem> item;
                        if (GetCOM()->CreateInstance(0xc560f39, 0xc560f33, item.AsPPVoid())) {
                            item->SetItemKey(*it);
                            AddJewelry(item);
                        }
                    }
                }
                part = _rotl(part, 1);
            }
        }
    }
    return result;
}

void cTSFamily::AddMemberJewelry(int guid) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    cITSStateRegistry* registry = GetStateRegistry();
    if (system && registry && IsValid()) {
        cITSNeighborManager* manager = system->GetNeighbors();
        if (manager) {
            cITSNeighbor* neighbor = manager->FindByGUID(guid);
            if (neighbor && neighbor->IsPerson()) {
                cGZPersistResourceKey key(0xac598eac, neighbor->GetPersonData()->GetGroup(), 1);
                tFamilyPtr<nTSCASCore::cITSSimOutfitData> outfit;
                if (registry->GetResource(key, 0xac598ea8, outfit.AsPPVoid(), 0, 0)) AddJewelryFromOutfitData(outfit);
            }
        }
    }
}

void cTSFamily::AddJewelryByKey(const cGZPersistResourceKey& key) {
    if (IsValid()) {
        if (!mJewelryLoaded) LoadFamilyJewelry();
        if (key.mType == 0xac598eac) {
            cITSStateRegistry* registry = GetStateRegistry();
            tFamilyPtr<nTSCASCore::cITSSimOutfitData> outfit;
            registry->GetResource(key, 0xac598ea8, outfit.AsPPVoid(), 0, 0);
            AddJewelryFromOutfitData(outfit);
        } else {
            tItemMap::iterator it = mRemovedJewelry.find(key);
            if (it != mRemovedJewelry.end()) {
                mRemovedJewelry.erase(it);
                mJewelryChanged = true;
            }
            it = mJewelry.find(key);
            if (it == mJewelry.end()) {
                tFamilyPtr<cITSFamilyItem> item;
                GetCOM()->CreateInstance(0xc560f39, 0xc560f33, item.AsPPVoid());
                if (item) {
                    item->SetItemKey(key);
                    mJewelry[key] = item;
                    mJewelryChanged = true;
                }
            }
        }
    }
}

void cTSFamily::AddJewelry(cIGZUnknown* object) {
    if (object && IsValid()) {
        if (!mJewelryLoaded) LoadFamilyJewelry();
        tFamilyPtr<cITSFamilyItem> item;
        tFamilyPtr<nTSCASCore::cITSSimOutfitData> outfit;
        if (object->QueryInterface(0xc560f33, item.AsPPVoid())) {
            tItemMap::iterator it = mRemovedJewelry.find(item->GetItemKey());
            if (it != mRemovedJewelry.end()) {
                mRemovedJewelry.erase(it);
                mJewelryChanged = true;
            }
            it = mJewelry.find(item->GetItemKey());
            if (it == mJewelry.end()) {
                tFamilyPtr<cITSFamilyItem> copy;
                if (GetCOM()->CreateInstance(0xc560f39, 0xc560f33, copy.AsPPVoid())) {
                    copy->SetItemKey(item->GetItemKey());
                    mJewelry[copy->GetItemKey()] = copy;
                    mJewelryChanged = true;
                }
            }
        } else if (object->QueryInterface(0xac598ea8, outfit.AsPPVoid())) {
            AddJewelryFromOutfitData(outfit);
        }
    }
}

bool cTSFamily::ContainsJewelry(const cGZPersistResourceKey& key) {
    if (!mJewelryLoaded) LoadFamilyJewelry();
    return mJewelry.find(key) != mJewelry.end();
}

void cTSFamily::RemoveJewelry(cIGZUnknown* object) {
    if (!mJewelryLoaded) LoadFamilyJewelry();
    tFamilyPtr<cITSFamilyItem> item;
    if (object && object->QueryInterface(0xc560f33, item.AsPPVoid())) {
        tItemMap::iterator it = mJewelry.find(item->GetItemKey());
        if (it != mJewelry.end()) mJewelry.erase(it);
        mJewelryChanged = true;
        mRemovedJewelry[item->GetItemKey()] = item;
    }
}

// Lists the pieces of clothing that also have interface 0xc1fe23e.
void cTSFamily::GetJewelryList(tClothingList& items) {
    if (!mClothingLoaded) LoadFamilyClothing();
    for (tItemMap::iterator it = mClothing.begin(), end = mClothing.end(); it != end; ++it) {
        tFamilyPtr<cITSFamilyItem> item(it->second);
        tFamilyPtr<cIGZUnknown> jewelry;
        if (item->QueryInterface(0xc1fe23e, jewelry.AsPPVoid())) items.push_back(item);
    }
}

// Not matching yet
int cTSFamily::CanJoinFamilies(cITSFamily* other) {
    if (!other) return 8;
    cPropertySetPtr properties;
    cPropertyUint32 maxTotal;
    cPropertyUint32 maxSims;
    cPropertyUint32 maxPets;
    properties->GetProperty("maxTotalSims", maxTotal);
    properties->GetProperty("maxTotalHumans", maxSims);
    properties->GetProperty("maxTotalPets", maxPets);
    uint32 sims = CountMembers(1);
    uint32 babies = CountMembers(4);
    uint32 pets = CountMembers(2);
    uint32 petBabies = CountMembers(8);
    uint32 otherSims = other->CountMembers(1);
    uint32 otherBabies = other->CountMembers(4);
    uint32 otherPets = other->CountMembers(2);
    uint32 otherPetBabies = other->CountMembers(8);
    if (CurrentLotID() != LotID())
        return 7;
    if (otherSims + sims > maxSims.mValue)
        return 2;
    if (otherPets + pets > maxPets.mValue)
        return 3;
    if (otherPets + otherSims + pets + sims > maxTotal.mValue)
        return 1;
    if (otherBabies + otherSims + babies + sims > maxSims.mValue)
        return 4;
    if (otherPetBabies + otherPets + petBabies + pets > maxPets.mValue)
        return 5;
    if (otherBabies + otherPetBabies + otherPets + otherSims + petBabies + pets + babies + sims > maxTotal.mValue)
        return 6;
    if (otherSims + sims == 0)
        return 9;
    return 0;
}

bool cTSFamily::LoadFamily(int instance, uint32 unknown) {
    bool loaded = false;
    if (instance >= 0) {
        mInstance = instance;
        cITSStateRegistry* registry = GetStateRegistry();
        tFamilyPtr<cIStringSet> strings;
        cGZPersistResourceKey key(0x53545223, GetGroup(), mInstance & 0x7fff);
        if (registry->GetResource(key, 0xfb4cb0de, strings.AsPPVoid(), 0, 0)) {
            loaded = true;
            mName = strings->GetString(1, -1);
            mBio = strings->GetString(2, -1);
            mDirty = false;
        }
        cGZPersistResourceKey oldKey(0x46414d73, GetGroup(), mInstance & 0x7fff);
        if (!loaded && registry->GetResource(oldKey, 0xfb4cb0de, strings.AsPPVoid(), 0, 0)) {
            loaded = true;
            mName = strings->GetString(1, -1);
            mBio = strings->GetString(2, -1);
            mDirty = false;
        }
    } else {
        mInstance = -1;
        mName.clear();
        mBio.clear();
        loaded = false;
    }
    return loaded;
}

bool cTSFamily::SaveFamily(int unknown) {
    if (mInstance != -1) {
        cITSStateRegistry* registry = GetStateRegistry();
        if (registry && registry->SaveResource(AsIGZPersistResource(), 0)) {
            GetGroup();
            tFamilyPtr<cIStringSet> strings;
            cGZPersistResourceKey key(0x53545223, GetGroup(), mInstance & 0x7fff);
            if (!registry->GetResource(key, 0xfb4cb0de, strings.AsPPVoid(), 0, 0)) {
                GetCOM()->CreateInstance(0xdb4cb0f9, 0xfb4cb0de, strings.AsPPVoid());
                strings->AsIGZPersistResource()->SetKey(key);
                mDirty = true;
            }
            bool saved = true;
            if (mDirty) {
                strings->SetString(mName, 1, -1);
                strings->SetString(mBio, 2, -1);
                if (GetLanguageSystem()->GetLanguage() != 1) {
                    strings->SetString(mName, 1, 0);
                    strings->SetString(mBio, 2, 0);
                }
                saved = strings->GetError() == 0;
                mDirty = false;
            }
            if (mHistory) {
                cGZPersistResourceKey historyKey(0x46414d68, GetGroup(), mInstance);
                mHistory->AsIGZPersistResource()->SetKey(historyKey);
                saved &= registry->SaveResource(mHistory->AsIGZPersistResource(), 0);
            }
            return saved;
        }
    }
    return false;
}

bool cTSFamily::RemoveFamilyData() {
    cITSStateRegistry* registry = GetStateRegistry();
    cGZPersistResourceKey key(0x53545223, GetGroup(), mInstance & 0x7fff);
    tFamilyPtr<cIPersistSegment> segment;
    if (registry->GetResourceManager()->FindSegment(key, segment.AsPPVoid())) segment->DeleteRecord(key);
    cGZPersistResourceKey historyKey(0x46414d68, GetGroup(), mInstance);
    if (registry->GetResourceManager()->FindSegment(historyKey, segment.AsPPVoid())) segment->DeleteRecord(key);
    if (!mClothingLoaded) LoadFamilyClothing();
    cITSCollectionManager* manager = GetCollectionManager();
    tFamilyPtr<cITSResourceCollection> collection;
    GetCollection(0x6c4f3599, collection.AsPPVoid(), 0x80);
    if (collection) {
        tItemMap::iterator it;
        tItemMap::iterator end = mClothing.end();
        for (it = mClothing.begin(); it != end; ++it) {
            cITSFamilyItem* item = it->second;
            if (item->GetGroup()) {
                item->SetCollection(collection->GetKey());
                manager->DeleteItem(item);
            }
        }
        mClothing.clear();
        end = mRemovedClothing.end();
        for (it = mRemovedClothing.begin(); it != end; ++it) {
            cITSFamilyItem* item = it->second;
            if (item->GetGroup()) {
                item->SetGroup(mKey.mGroup);
                item->SetCollection(collection->GetKey());
                manager->DeleteItem(item);
            }
        }
        mRemovedClothing.clear();
        manager->SaveCollection(collection);
    }
    return true;
}

void cTSFamily::SetBio(const cIGZString& bio) {
    mBio.Copy(bio);
    mDirty = true;
}

bool cTSFamily::IsLotHomePoint(int lot) {
    return lot && (lot == mLotID || lot == mVacationLotID);
}

uint32 cTSFamily::AlbumID(bool create) {
    if (mAlbumID == 0 && create) GetCOM()->GetUniqueID(mAlbumID);
    return mAlbumID;
}

int cTSFamily::Funds() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    cITSLot* lot = system->GetCurrentLot();
    if (lot) {
        cITSFamily* family = lot->GetFamily();
        if (family && lot->GetGZCLSID() == 0xbea28c2 && family->GetInstance() == static_cast<cITSFamily*>(this)->GetInstance())
            return system->GetEconomy()->GetFunds();
    }
    return mFunds;
}

void cTSFamily::SetFunds(int funds) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    cITSLot* lot = system->GetCurrentLot();
    if (lot) {
        cITSFamily* family = lot->GetFamily();
        if (family && lot->GetGZCLSID() == 0xbea28c2 && family->GetInstance() == static_cast<cITSFamily*>(this)->GetInstance()) {
            cITSLotEconomy* economy = system->GetEconomy();
            if (economy) economy->SetFunds(funds);
        }
    }
    mFunds = funds;
}

void* cTSFamily::History() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSHistoryManager* manager = system->GetHistoryManager();
        if (manager) return manager->GetHistory(this);
    }
    return 0;
}

int cTSFamily::FriendCount() {
    if (IsFriendCountDirty()) {
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSNeighborManager* manager = system->GetNeighborManager();
            if (manager) manager->UpdateFriends(this);
        }
        SetFriendCountDirty(false);
    }
    return mFriendCount = mFriends.size();
}

void cTSFamily::AddFriend(uint32 id) {
    mFriends.insert(id);
    mFriendCount = mFriends.size();
}

void cTSFamily::RemoveAllFriends() {
    mFriends.clear();
    mFriendCount = 0;
}

void cTSFamily::GetFriends(tFriendSetOut& friends) {
    friends.clear();
    if (IsFriendCountDirty()) {
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSNeighborManager* manager = system->GetNeighborManager();
            if (manager) manager->UpdateFriends(this);
        }
        SetFriendCountDirty(false);
    }
    for (tFriendSet::iterator it = mFriends.begin(), end = mFriends.end(); it != end; ++it) friends.insert(*it);
    mFriendCount = mFriends.size();
}

cITSFamilyHistory* cTSFamily::GetHistoryResource() {
    if (!mHistory) {
        cGZPersistResourceKey key(0x46414d68, GetGroup(), mInstance);
        if (!GetStateRegistry()->GetResource(key, 0x7ab5bcbc, mHistory.AsPPVoid(), 0, 0))
            GetCOM()->CreateInstance(0x46414d68, 0x7ab5bcbc, mHistory.AsPPVoid());
    }
    return mHistory;
}

void cTSFamily::SetNewLot(bool value) {
    mFlags &= ~1;
    if (value) mFlags |= 1;
}

bool cTSFamily::NewLot() {
    return mFlags & 1;
}

void cTSFamily::SetHasBaby(bool value) {
    mFlags &= ~8;
    if (value) mFlags |= 8;
}

bool cTSFamily::HasBaby() {
    return (mFlags & 8) != 0;
}

void cTSFamily::SetHasPhone(bool value) {
    mFlags &= ~2;
    if (value) mFlags |= 2;
}

bool cTSFamily::HasPhone() {
    return (mFlags & 2) != 0;
}

void cTSFamily::SetHasComputer(bool value) {
    mFlags &= ~4;
    if (value) mFlags |= 4;
}

bool cTSFamily::HasComputer() {
    return (mFlags & 4) != 0;
}

bool cTSFamily::Unload() {
    cITSStateRegistry* registry = GetStateRegistry();
    registry->GetResourceManager()->Flush(mKey);
    cGZPersistResourceKey key(0x53545223, GetGroup(), mInstance & 0x7fff);
    registry->GetResourceManager()->Flush(key);
    cGZPersistResourceKey historyKey(0x46414d68, GetGroup(), mInstance);
    registry->GetResourceManager()->Flush(historyKey);
    mClothingChanged = false;
    mClothingLoaded = false;
    mDirty = true;
    return Init(-1);
}

void cTSFamily::FindMemberLot(uint16 instance, int* lot) {
    for (uint32 i = 0; i < mMembers.size(); ++i) {
        int* guid = IndexedMember(i);
        if (guid) {
            uint16 found = GetNeighborhoodSystem()->GetNeighborManager()->GetByGUID(*guid)->GetInstance();
            if (found == instance) {
                *lot = mCurrentLotID;
                return;
            }
        }
    }
}

bool cTSFamily::IsFriendCountDirty() {
    return mFriendCountDirty;
}

// Not matching yet
bool cTSFamily::LoadFamilyClothing() {
    if (!mClothingLoaded && IsValid()) {
        mClothingLoaded = true;
        cITSCollectionManager* manager = GetCollectionManager();
        tFamilyPtr<cITSResourceCollection> collection;
        if (GetCollection(0x6c4f3599, collection.AsPPVoid(), 0x80)) {
            mClothing.clear();
            mRemovedClothing.clear();
            tItemList items;
            manager->GetItems(items, collection, 0, 0);
            for (tItemList::iterator it = items.begin(), end = items.end(); it != end; ++it) {
                tFamilyPtr<cITSFamilyItem>& item = *it;
                mClothing[item->GetItemKey()] = item.mPtr;
            }
        }
    }
    return true;
}

// Not matching yet
bool cTSFamily::LoadFamilyJewelry() {
    if (!mJewelryLoaded && IsValid()) {
        mJewelryLoaded = true;
        cITSCollectionManager* manager = GetCollectionManager();
        tFamilyPtr<cITSResourceCollection> collection;
        if (GetCollection(0x6c4f3599, collection.AsPPVoid(), 0x80)) {
            mJewelry.clear();
            mRemovedJewelry.clear();
            tItemList items;
            manager->GetItems(items, collection, 0, 0);
            for (tItemList::iterator it = items.begin(), end = items.end(); it != end; ++it) {
                tFamilyPtr<cITSFamilyItem>& item = *it;
                mJewelry[item->GetItemKey()] = item.mPtr;
            }
        }
    }
    return true;
}

cRZString* cTSFamily::GetBio() {
    return &mBio;
}

void cTSFamily::GetKey(cGZPersistResourceKey& key) const {
    key = mKey;
}

bool cTSFamily::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSFamily::SetType(uint32 type) {
    mKey.mType = type;
    return true;
}

bool cTSFamily::GetCollection(uint32 id, void** out, uint32 kind) {
    if (out) {
        cITSStateRegistry* registry = GetStateRegistry();
        if (registry) {
            tFamilyPtr<cITSResourceCollection> collection;
            cGZPersistResourceKey key(0x6c4f359d, mKey.mGroup, mInstance);
            registry->GetResource(key, 0x6c4f3599, collection.AsPPVoid(), 0, 0);
            if (collection) {
                if (collection->GetCollectionType() == kind) {
                    collection->Unknown26(0x1d);
                    return collection->QueryInterface(id, out);
                }
            }
        }
    }
    return false;
}

bool cTSFamilyHistory::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x456b8f1d:
            *out = static_cast<cIGZPersistResource*>(this);
            AddRef();
            return true;
        case 1:
        case 0x7ab5bcbc:
        case 0xe4fda3d4:
            *out = this;
            AddRef();
            return true;
        default:
            return false;
    }
}

uint32 cTSFamilyHistory::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

uint32 cTSFamilyHistory::GetGZCLSID() {
    return 0x46414d68;
}

void cTSFamilyHistory::GetKey(cGZPersistResourceKey& key) const {
    key = mKey;
}

bool cTSFamilyHistory::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSFamilyHistory::Write(cIGZOStream& stream) {
    stream.SetVersion(new cStreamVersion(0x55));
    uint32 classId = GetGZCLSID();
    stream.WriteUint32(classId);
    stream.WriteUint32(0x55);
    stream.WriteUint32(0);
    stream.Unknown05(0);
    uint32 count = mItems.size();
    stream.WriteUint32(count);
    for (uint32 i = 0; i < count; ++i) {
        mItems[i].Write(stream);
    }
    return !stream.GetError();
}

cTSFamilyHistory* CreateFamilyHistory() {  // guess
    return new cTSFamilyHistory();
}

cTSFamily* CreateFamily() {  // guess
    return new cTSFamily();
}
