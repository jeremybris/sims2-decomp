#include <algorithm>
#include <map>
#include <vector>
#include "cRZString.h"

class cIGZPersistResource;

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
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 extra)  // guess
        : mType(type), mGroup(group), mInstance(instance), mExtra(extra) {}
    bool operator==(const cGZPersistResourceKey& other) const {
        return mType == other.mType && mGroup == other.mGroup && mInstance == other.mInstance &&
               mExtra == other.mExtra;
    }

    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mExtra;     // guess
};

struct cRZRect {
    cRZRect() {}
    cRZRect(long left, long top, long right, long bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    bool Contains(long x, long y) const {  // guess
        return x >= mLeft && y >= mTop && x <= mRight && y <= mBottom;
    }
    bool Intersects(const cRZRect& r) const {  // guess
        if (r.mRight < mLeft || r.mLeft > mRight || r.mBottom < mTop || r.mTop > mBottom) return false;
        cRZRect overlap;
        overlap.mLeft = r.mLeft > mLeft ? r.mLeft : mLeft;
        overlap.mTop = r.mTop > mTop ? r.mTop : mTop;
        overlap.mRight = r.mRight < mRight ? r.mRight : mRight;
        overlap.mBottom = r.mBottom < mBottom ? r.mBottom : mBottom;
        return overlap.mRight - overlap.mLeft > 0 && overlap.mBottom - overlap.mTop > 0;
    }

    long mLeft;    // guess
    long mTop;     // guess
    long mRight;   // guess
    long mBottom;  // guess
};

// Owning pointer used as the container value and for locals.
template <class T>
class cRefHolder {
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) {
            T* added = other.mPtr;
            T* old = mPtr;
            if (added != old) {
                if (added) added->AddRef();
                mPtr = added;
                if (old) old->Release();
            }
        }
        return *this;
    }
    void** AsPPVoid() {  // guess
        T* old = mPtr;
        if (old) {
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSNeighborhood;
class cITSNeighborhoodInfo : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual const cIGZString& GetPrefix();  // guess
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
    virtual cIGZPersistResource* AsResource();  // guess
};
class cITSInventory;
class cITSNeighborhoodGroupData : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void RemoveEntry(long id);  // guess
    virtual void AddEntry(long id);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual cITSInventory* GetInventory(long id);  // guess
};

class cIGZPersistResource;
class cITSBaseLotInfo {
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
    virtual void SetLotName(const cIGZString& name);  // guess
    virtual void Unknown18();
    virtual const cIGZString& GetLotName();  // guess
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void ClearFlag(int flag);  // guess
    virtual bool HasFlag(int flag);    // guess
};

class cITSLotInfo : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual cITSBaseLotInfo* GetBaseLotInfo();  // guess
    virtual void Unknown05();
    virtual void SetLotGroupName(const cIGZString& name);  // guess
    virtual void Unknown07();
    virtual cITSLotInfo* Unknown08();  // guess
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual cRZRect GetBounds();  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void SetLotID(long id);  // guess
    virtual long GetLotID();  // guess
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual cIGZPersistResource* AsResource();  // guess
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual bool SaveFiles(long id, uint32 group);  // guess
    virtual void LoadFiles(long id, uint32 group);  // guess
    virtual void Unknown31();
    virtual int GetLotType();  // guess
};

class cIGZOStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetUint8(unsigned char value);
    virtual void SetUint16(unsigned short value);
    virtual void Unknown07();
    virtual void SetSint32(long value);
    virtual void SetUint32(uint32 value);
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void SetGZString(const cIGZString& value);  // guess
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool GetError();  // guess
    virtual void SetUserData(void* data);  // guess
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mUnknown00[5];
};

class cITSInventory : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Init(int type, short id);  // guess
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
    virtual void RemoveTokensOfSelector(long selector);  // guess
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
    virtual void SetOwnerId(uint32 id);  // guess
};

// Returns whether the inventory holds a token of the given kind for a lot.
bool HasLotToken(cITSInventory* inventory, uint32 type, long lot, int flags);  // guess

class cITSResourceFactory {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual bool CreateInstance(uint32 clsid, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cIGZPersistResourceManager {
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
    virtual void ReleaseResource(const cGZPersistResourceKey& key);  // guess
};
cIGZPersistResourceManager* GetResourceManager();

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > KeyList;

class cITSStateRegistry {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool LoadRecord(const cGZPersistResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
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
    virtual bool Unknown16(cIGZPersistResource* record, int flags);  // guess
    virtual void RemoveRecord(const cGZPersistResourceKey& key);  // guess
    virtual bool Unknown18(const cIGZString& name, cITSLotInfo* lot, int a);  // guess
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual bool Unknown22(uint32 iid, void** out, int a, const cIGZString& name, cITSLotInfo* lot, int b,
                           int c);  // guess
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25(cITSLotInfo* lot, int flags);  // guess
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
    virtual uint32 GetRecordKeys(KeyList& keys, uint32 group, uint32 type);  // guess
};
cITSStateRegistry* GetStateRegistry();

cGZPersistResourceKey MakeLotKey(cITSLotInfo* lot);  // guess

class cITSResourceMonitor {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void NotifyChanged(const cGZPersistResourceKey& key);  // guess
};

class cITSPerson {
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
    virtual short GetData(int index, int flags);  // guess
    virtual void SetData(short index, unsigned short value, int flags);  // guess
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
    virtual short GetNeighborID();  // guess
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
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
    virtual void Unknown77();
    virtual void Unknown78();
    virtual void Unknown79();
    virtual void Unknown80();
    virtual void Unknown81();
    virtual void Unknown82();
    virtual void Unknown83();
    virtual void Unknown84();
    virtual void Unknown85();
    virtual void Unknown86();
    virtual void Unknown87();
    virtual void Unknown88();
    virtual void Unknown89();
    virtual void Unknown90();
    virtual void Unknown91();
    virtual void Unknown92();
    virtual void Unknown93();
    virtual void Unknown94();
    virtual void Unknown95();
    virtual void Unknown96();
    virtual void Unknown97();
    virtual void Unknown98();
    virtual void Unknown99();
    virtual void Unknown100();
    virtual void Unknown101();
    virtual void Unknown102();
    virtual void Unknown103();
    virtual void Unknown104();
    virtual void Unknown105();
    virtual void Unknown106();
    virtual void Unknown107();
    virtual void Unknown108();
    virtual void Unknown109();
    virtual void Unknown110();
    virtual void Unknown111();
    virtual void Unknown112();
    virtual void Unknown113();
    virtual void Unknown114();
    virtual void Unknown115();
    virtual void Unknown116();
    virtual void Unknown117();
    virtual void Unknown118();
    virtual void Unknown119();
    virtual void Unknown120();
    virtual void Unknown121();
    virtual void Unknown122();
    virtual void Unknown123();
    virtual void Unknown124();
    virtual void Unknown125();
    virtual void Unknown126();
    virtual void Unknown127();
    virtual void Unknown128();
    virtual void Unknown129();
    virtual void Unknown130();
    virtual void Unknown131();
    virtual void Unknown132();
    virtual void Unknown133();
    virtual void Unknown134();
    virtual void Unknown135();
    virtual void Unknown136();
    virtual void Unknown137();
    virtual void Unknown138();
    virtual void Unknown139();
    virtual void Unknown140();
    virtual void Unknown141();
    virtual void Unknown142();
    virtual void Unknown143();
    virtual void Unknown144();
    virtual void Unknown145();
    virtual void Unknown146();
    virtual void Unknown147();
    virtual void Unknown148();
    virtual void Unknown149();
    virtual void Unknown150();
    virtual void Unknown151();
    virtual void Unknown152();
    virtual void Unknown153();
    virtual void Unknown154();
    virtual void Unknown155();
    virtual void Unknown156();
    virtual void Unknown157();
    virtual void Unknown158();
    virtual void Unknown159();
    virtual void Unknown160();
    virtual void Unknown161();
    virtual void Unknown162();
    virtual void Unknown163();
    virtual void Unknown164();
    virtual void Unknown165();
    virtual void Unknown166();
    virtual void Unknown167();
    virtual void Unknown168();
    virtual void Unknown169();
    virtual int GetRelationshipValue(int which);  // guess
};

class cITSVisitorRules {  // guess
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
    virtual bool IsFamilyMember(cITSPerson* person);  // guess
};

class cITSNeighborDescription {  // guess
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
    virtual uint32 GetGUID();  // guess
};

class cITSNeighborDefinition {  // guess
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
    virtual cITSNeighborDescription* GetDescription();  // guess
};

class cITSNeighbor {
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
    virtual cITSNeighborDefinition* GetDefinition();  // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void SetPersonData(int index, unsigned short value);  // guess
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
    virtual void SetRelationshipValue(int which, int value);  // guess
};

class cITSNeighborList {  // guess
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
    virtual cITSNeighbor* GetNeighbor(int id, int flags);  // guess
};

class cITSNeighborSaver {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void SetDirty(uint16 id);  // guess
};

class cITSPersonList {  // guess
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
    virtual std::vector<cITSPerson*>* GetPeople();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual cITSNeighborSaver* GetNeighborSaver();  // guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual cITSNeighborList* GetNeighborList();  // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual cITSInventory* GetGlobalInventoryOwner();  // guess
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual cITSPersonList* GetPersonList();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSUserInfo {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual const cIGZString& GetName();  // guess
};

class cITSGlobals {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cITSUserInfo* GetUserInfo();  // guess
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual cITSVisitorRules* GetVisitorRules();  // guess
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
    virtual cITSResourceMonitor* GetService(uint32 id);  // guess
};
cITSGlobals* GetTSGlobals();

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
    virtual void SetData1(long value);  // guess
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
    virtual void SetString(cIGZString* string);  // guess

    char mPad04[0x28];
};

class cIGZMessageServer : public cIGZUnknown {
public:
    virtual bool MessageSend(cGZMessage* message);
    virtual bool MessagePost(cGZMessage* message, bool highPriority);
};
cIGZMessageServer* GetMessageServer();  // guess

void GetNeighborhoodFolder(const cIGZString& prefix, cIGZString& out, int a, int b);  // guess
void LoadResourceString(uint32 group, cIGZString& out, int id, int a, int language);  // guess

const std::vector<long>* GetPersistentPersonFields();  // guess

class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

typedef std::map<short, cRefHolder<cITSInventory> > InventoryMap;
typedef std::map<long, cRefHolder<cITSLotInfo> > LotMap;
typedef std::map<cRZString, cRefHolder<cITSLotInfo> > SegmentMap;

class cITSNeighborhood : public cIGZSerializable {
public:
    virtual bool Init(cITSNeighborhoodInfo* info) = 0;
    virtual bool Shutdown() = 0;  // guess
    virtual bool Unknown08() = 0;  // guess
    virtual bool IsStoryAlbumInLocalSpace() = 0;  // guess
    virtual void MarkStoryAlbumIsInLocalSpace() = 0;  // guess
    virtual void Unknown11() = 0;
    virtual void SetPrimaryNeighborhood(cITSNeighborhood* primary) = 0;  // guess
    virtual void Unknown13() = 0;
    virtual void SetNeighborhoodGroupData(cITSNeighborhoodGroupData* data) = 0;  // guess
    virtual void Unknown15() = 0;
    virtual uint32 Unknown16() = 0;
    virtual void Unknown17() = 0;
    virtual bool LoadLotInfos() = 0;
    virtual void UnloadLotInfos() = 0;  // guess
    virtual bool SaveLotInfos() = 0;  // guess
    virtual bool CleanupLotReferences(long lot) = 0;  // guess
    virtual bool SaveLotInfo(cITSLotInfo* lot) = 0;  // guess
    virtual void Unknown23() = 0;
    virtual short GetNeighborhoodVar(int index) = 0;
    virtual void SetNeighborhoodVar(int index, short value) = 0;
    virtual void UpdateInstanceVisitorTypes() = 0;  // guess
    virtual void Unknown27() = 0;
    virtual void Unknown28() = 0;
    virtual void SavePersistentData(cITSPerson* person) = 0;  // guess
    virtual void GetNeighborPersistentDataField(int field, short& a, short& b) = 0;  // guess
    virtual void Unknown31() = 0;
    virtual int GetStaticConstantLayoutFillValue() = 0;  // guess
    virtual float GetStaticConstantLotSizeWeight() = 0;  // guess
    virtual float GetStaticConstantYardScoreMultiplier() = 0;  // guess
    virtual void Unknown35() = 0;
    virtual int Unknown36() = 0;
    virtual cITSInventory* GetInventoryByFamilyID(short id) = 0;  // guess
    virtual cITSInventory* GetInventoryByLotID(short id) = 0;
    virtual cITSInventory* GetInventoryByNeighborID(short id) = 0;  // guess
    virtual void ClearAllFamilyInventory() = 0;  // guess
    virtual void ClearAllLotInventory() = 0;  // guess
    virtual void Unknown42() = 0;
    virtual void DeleteAllInventoryTokensOfSelector(long selector) = 0;  // guess
    virtual InventoryMap::iterator GetFamilyInventoryBegin() = 0;  // guess
    virtual InventoryMap::iterator GetFamilyInventoryEnd() = 0;  // guess
    virtual InventoryMap::iterator GetLotInventoryBegin() = 0;  // guess
    virtual InventoryMap::iterator GetLotInventoryEnd() = 0;  // guess
    virtual InventoryMap::iterator GetNeighborInventoryBegin() = 0;  // guess
    virtual InventoryMap::iterator GetNeighborInventoryEnd() = 0;  // guess
    virtual float TileWidth() = 0;  // guess
    virtual void SetSize(uint32 x, uint32 y) = 0;  // guess
    virtual void Unknown52() = 0;
    virtual void Unknown53() = 0;
    virtual cITSLotInfo* FirstLotInfo() = 0;  // guess
    virtual cITSLotInfo* NextLotInfo() = 0;  // guess
    virtual void Unknown56() = 0;
    virtual cITSLotInfo* GetLotInfo(long lot) = 0;  // guess
    virtual cITSLotInfo* GetLotAtVertex(long x, long y) = 0;
    virtual cITSLotInfo* GetALotInRectangle(const cRZRect& rect) = 0;  // guess
    virtual void GetLotsInRectangle(const cRZRect& rect, std::vector<long>& lots) = 0;  // guess
    virtual bool AddNewLot(cITSLotInfo* lot) = 0;
    virtual bool RemoveLot(long lot) = 0;
    virtual bool RenameLot(cITSLotInfo* lot, const cIGZString& name) = 0;
    virtual const char* GetRegionType() = 0;  // guess
    virtual void Unknown65() = 0;
    virtual void Unknown66() = 0;
    virtual void Unknown67() = 0;
    virtual long AcquireNextAvailableLotID() = 0;
    virtual void Unknown69() = 0;
    virtual void GenerateLotGroupName(cRZString& name, const cITSLotInfo* lot,
                                      const cITSNeighborhoodInfo* info) = 0;
    virtual void Unknown71() = 0;
    virtual void Unknown72() = 0;
    virtual void Unknown73() = 0;
    virtual void Unknown74() = 0;
    virtual void Unknown75() = 0;
};

// Bases of cTSNeighborhood at offsets 4, 8 and 12.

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
    void Detach(cIGZMessageTarget2* owner, int value);  // guess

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
    virtual bool Write(cIGZOStream& stream);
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
    virtual bool Shutdown();  // guess
    virtual bool LoadLotInfos();
    virtual void UnloadLotInfos();  // guess
    virtual bool SaveLotInfos();  // guess
    virtual bool CleanupLotReferences(long lot);  // guess
    virtual bool SaveLotInfo(cITSLotInfo* lot);  // guess
    virtual void UpdateInstanceVisitorTypes();  // guess
    virtual void SavePersistentData(cITSPerson* person);  // guess
    virtual cITSInventory* GetInventoryByFamilyID(short id);  // guess
    virtual cITSInventory* GetInventoryByLotID(short id);
    virtual cITSInventory* GetInventoryByNeighborID(short id);  // guess
    virtual void ClearAllFamilyInventory();  // guess
    virtual void ClearAllLotInventory();  // guess
    virtual void DeleteAllInventoryTokensOfSelector(long selector);  // guess
    virtual InventoryMap::iterator GetFamilyInventoryBegin();  // guess
    virtual InventoryMap::iterator GetFamilyInventoryEnd();  // guess
    virtual InventoryMap::iterator GetLotInventoryBegin();  // guess
    virtual InventoryMap::iterator GetLotInventoryEnd();  // guess
    virtual InventoryMap::iterator GetNeighborInventoryBegin();  // guess
    virtual InventoryMap::iterator GetNeighborInventoryEnd();  // guess
    virtual float TileWidth();  // guess
    virtual void SetSize(uint32 x, uint32 y);  // guess
    virtual cITSLotInfo* FirstLotInfo();  // guess
    virtual cITSLotInfo* NextLotInfo();  // guess
    virtual cITSLotInfo* GetLotInfo(long lot);  // guess
    virtual cITSLotInfo* GetLotAtVertex(long x, long y);
    virtual cITSLotInfo* GetALotInRectangle(const cRZRect& rect);  // guess
    virtual void GetLotsInRectangle(const cRZRect& rect, std::vector<long>& lots);  // guess
    virtual bool AddNewLot(cITSLotInfo* lot);
    virtual bool RemoveLot(long lot);
    virtual bool RenameLot(cITSLotInfo* lot, const cIGZString& name);
    virtual const char* GetRegionType();  // guess
    virtual ~cTSNeighborhood();

    void Setup();  // guess

    static float sYardScoreMultiplier;
    static int sLayoutFillValue;
    static float sLotSizeWeight;

    uint32 mRefCount;
    short mVars[16];
    uint32 mTileCountX;  // guess
    uint32 mTileCountY;  // guess
    cRZString mRegionType;  // guess
    LotMap mLots;  // guess
    SegmentMap mLotSegments;  // guess
    long mNextLotID;  // guess
    LotMap::iterator mLotIterator;  // guess
    cRefPtr<cITSInventory> mUnknown74;
    InventoryMap mFamilyInventories;    // guess
    InventoryMap mLotInventories;       // guess
    InventoryMap mNeighborInventories;  // guess
    char mUnknown90[0x10];
    uint32 mFlags;  // guess
    char mUnknownA4[0xc];
    bool mInitialized;
    unsigned char mUnknownB1;  // guess
    cNeighborhoodMember mUnknownB4;
    cRefPtr<cITSNeighborhood> mPrimary;
    cRefPtr<cITSNeighborhoodGroupData> mGroupData;
    cRefPtr<cITSNeighborhoodInfo> mInfo;
    bool mLotInfosLoaded;  // guess
};

bool cTSNeighborhood::Shutdown() {
    mInitialized = false;
    mUnknown74 = 0;
    mPrimary = 0;
    mGroupData = 0;
    mInfo = 0;
    mLots.clear();
    mLotSegments.clear();
    mNextLotID = 1;
    mUnknownB4.Detach(this, 0);
    return true;
}

bool cTSNeighborhood::SaveLotInfo(cITSLotInfo* lot) {
    if (!lot) return false;
    cITSStateRegistry* registry = GetStateRegistry();
    cGZPersistResourceKey key(0xbf999e7, GetGroup(), lot->GetLotID(), 0);
    registry->RemoveRecord(key);
    lot->AsResource()->SetKey(key);
    bool result = registry->Unknown16(lot->AsResource(), 0);
    if (result) {
        result &= lot->SaveFiles(lot->GetLotID(), GetGroup());
        if (result) lot->GetBaseLotInfo()->ClearFlag(0x20);
    }
    return result;
}

void cTSNeighborhood::UpdateInstanceVisitorTypes() {
    cITSVisitorRules* rules = GetTSGlobals()->GetVisitorRules();
    if (rules) {
        std::vector<cITSPerson*>* people = GetNeighborhoodSystem()->GetPersonList()->GetPeople();
        for (std::vector<cITSPerson*>::iterator it = people->begin(); it != people->end(); ++it) {
            short type = (*it)->GetData(0x20, 1);
            bool member = rules->IsFamilyMember(*it);
            (*it)->SetData(0x20, member ? 0 : type, 1);
        }
    }
}

void cTSNeighborhood::SavePersistentData(cITSPerson* person) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    cITSNeighbor* neighbor = system->GetNeighborList()->GetNeighbor(person->GetNeighborID(), 1);
    if (neighbor) {
        const std::vector<long>* fields = GetPersistentPersonFields();
        for (std::vector<long>::const_iterator it = fields->begin(); it != fields->end(); ++it)
            neighbor->SetPersonData(static_cast<short>(*it), person->GetData(static_cast<short>(*it), 1));
        neighbor->SetRelationshipValue(1, person->GetRelationshipValue(1));
        neighbor->SetRelationshipValue(2, person->GetRelationshipValue(2));
        system->GetNeighborSaver()->SetDirty(person->GetNeighborID());
    }
}

void cTSNeighborhood::ClearAllFamilyInventory() { mFamilyInventories.clear(); }

void cTSNeighborhood::ClearAllLotInventory() { mLotInventories.clear(); }

InventoryMap::iterator cTSNeighborhood::GetFamilyInventoryBegin() { return mFamilyInventories.begin(); }

InventoryMap::iterator cTSNeighborhood::GetFamilyInventoryEnd() { return mFamilyInventories.end(); }

InventoryMap::iterator cTSNeighborhood::GetLotInventoryBegin() {
    if (mPrimary) return mPrimary->GetLotInventoryBegin();
    return mLotInventories.begin();
}

InventoryMap::iterator cTSNeighborhood::GetLotInventoryEnd() {
    if (mPrimary) return mPrimary->GetLotInventoryEnd();
    return mLotInventories.end();
}

InventoryMap::iterator cTSNeighborhood::GetNeighborInventoryBegin() {
    if (mPrimary) return mPrimary->GetNeighborInventoryBegin();
    return mNeighborInventories.begin();
}

InventoryMap::iterator cTSNeighborhood::GetNeighborInventoryEnd() {
    if (mPrimary) return mPrimary->GetNeighborInventoryEnd();
    return mNeighborInventories.end();
}

float cTSNeighborhood::TileWidth() { return 10.0f; }

void cTSNeighborhood::SetSize(uint32 x, uint32 y) {
    mTileCountX = x;
    mTileCountY = y;
}

cITSLotInfo* cTSNeighborhood::FirstLotInfo() {
    mLotIterator = mLots.begin();
    return NextLotInfo();
}

cITSLotInfo* cTSNeighborhood::NextLotInfo() {
    if (mLotIterator == mLots.end()) return 0;
    cITSLotInfo* lot = mLotIterator->second;
    ++mLotIterator;
    return lot;
}

// Not matching yet
bool cTSNeighborhood::LoadLotInfos() {
    if (!mLotInfosLoaded) {
        uint32 group = mInfo->AsResource()->GetGroup();
        mLotInfosLoaded = true;
        cITSStateRegistry* registry = GetStateRegistry();
        KeyList keys;
        uint32 count = registry->GetRecordKeys(keys, group, 0xbf999e7);
        for (uint32 i = 0; i < count; i++) {
            cRefHolder<cITSLotInfo> lot;
            if (!registry->LoadRecord(keys[i], 0x6bf97e03, reinterpret_cast<void**>(&lot.mPtr), 0, 0)) continue;
            long id = lot->GetLotID();
            if (id == 0) continue;
            if (id >= mNextLotID) mNextLotID = id + 1;
            lot->LoadFiles(id, group);
            const cIGZString& name = lot->GetBaseLotInfo()->GetLotName();
            cRZString groupName;
            GenerateLotGroupName(groupName, lot, mInfo);
            lot->SetLotGroupName(groupName);
            bool exists = false;
            if (lot && mInfo) {
                cRZString folder;
                GetNeighborhoodFolder(mInfo->GetPrefix(), folder, 1, -1);
                exists = GetStateRegistry()->Unknown18(folder, lot->Unknown08(), 0);
            }
            if (!exists) {
                groupName = mInfo->GetPrefix();
                groupName.Append(cRZString("_"));
                groupName.Append(name);
                lot->SetLotGroupName(groupName);
                if (lot && mInfo) {
                    cRZString folder;
                    GetNeighborhoodFolder(mInfo->GetPrefix(), folder, 1, -1);
                    exists = GetStateRegistry()->Unknown18(folder, lot->Unknown08(), 0);
                }
            }
            if (exists) {
                lot->GetBaseLotInfo()->ClearFlag(0x20);
                std::pair<LotMap::iterator, bool> added = mLots.insert(LotMap::value_type(id, lot));
                if (added.second) {
                    if (!mLotSegments.insert(SegmentMap::value_type(name, lot)).second)
                        mLots.erase(added.first);
                }
            }
        }
    }
    return true;
}

// Not matching yet
bool cTSNeighborhood::AddNewLot(cITSLotInfo* lot) {
    long id = lot->GetLotID();
    if (id == 0 || id == -1) {
        id = AcquireNextAvailableLotID();
        lot->SetLotID(id);
    }
    mLots.insert(LotMap::value_type(lot->GetLotID(), lot));
    cRZString name(lot->GetBaseLotInfo()->GetLotName());
    mLotSegments.insert(SegmentMap::value_type(name, lot));
    cITSGlobals* globals = GetTSGlobals();
    globals->GetUserInfo();
    cRZString groupName;
    GenerateLotGroupName(groupName, lot, mInfo);
    lot->SetLotGroupName(groupName);
    cRZString text;
    LoadResourceString(0x6ced477c, text, 1, 0, -1);
    cITSStateRegistry* registry = GetStateRegistry();
    cRefHolder<cIGZUnknown> record;
    registry->Unknown22(0x3b2271bb, reinterpret_cast<void**>(&record.mPtr), 1, text, lot->Unknown08(), 1, 1);
    cIGZMessageServer* server = GetMessageServer();
    cRefHolder<cGZMessage> message(new cGZMessage);
    message->SetType(0xae);
    message->SetData1(id);
    message->SetString(new cRZString(globals->GetUserInfo()->GetName()));
    server->MessagePost(message, false);
    cITSResourceMonitor* monitor = globals->GetService(0xd0590041);
    uint32 group = GetGroup();
    cGZPersistResourceKey key(0x104f6a6e, group, lot->GetLotID(), 0);
    monitor->NotifyChanged(key);
    mGroupData->AddEntry(id);
    mLotInfosLoaded = true;
    return true;
}

bool cTSNeighborhood::RemoveLot(long lot) {
    LotMap::iterator it = mLots.find(lot);
    if (it != mLots.end()) {
        cRefHolder<cITSLotInfo> info(it->second);
        GetTSGlobals();
        cIGZMessageServer* server = GetMessageServer();
        cRefHolder<cGZMessage> message(new cGZMessage);
        message->SetType(0xaf);
        message->SetData1(lot);
        server->MessageSend(message);
        GetStateRegistry()->Unknown25(info->Unknown08(), 1);
        mLots.erase(it);
        const cIGZString& name = info->GetBaseLotInfo()->GetLotName();
        mLotSegments.erase(cRZString(name));
        if (mFamilyInventories.find(static_cast<short>(lot)) != mFamilyInventories.end())
            mFamilyInventories.erase(mFamilyInventories.find(static_cast<short>(lot)));
        cRefHolder<cGZMessage> removed(new cGZMessage);
        removed->SetType(0xb0);
        server->MessagePost(removed, false);
        if (mGroupData) mGroupData->RemoveEntry(lot);
        return true;
    }
    return false;
}

// Not matching yet
bool cTSNeighborhood::RenameLot(cITSLotInfo* lot, const cIGZString& name) {
    bool result = true;
    if (lot) {
        cRZString oldName(lot->GetBaseLotInfo()->GetLotName());
        result = mLotSegments.insert(SegmentMap::value_type(name, lot)).second;
        if (result) {
            lot->GetBaseLotInfo()->SetLotName(name);
            mLotSegments.erase(oldName);
        }
    }
    return result;
}

cITSLotInfo* cTSNeighborhood::GetLotInfo(long lot) {
    LotMap::iterator it = mLots.find(lot);
    if (it != mLots.end()) return it->second;
    return 0;
}

cITSLotInfo* cTSNeighborhood::GetLotAtVertex(long x, long y) {
    for (LotMap::iterator it = mLots.begin(); it != mLots.end(); ++it) {
        cITSLotInfo* lot = it->second;
        if (lot->GetLotID() != 0 && !lot->GetBaseLotInfo()->HasFlag(0x10)) {
            cRZRect bounds = lot->GetBounds();
            if (bounds.Contains(x, y)) return lot;
        }
    }
    return 0;
}

cITSLotInfo* cTSNeighborhood::GetALotInRectangle(const cRZRect& rect) {
    for (LotMap::iterator it = mLots.begin(); it != mLots.end(); ++it) {
        cITSLotInfo* lot = it->second;
        if (lot->GetLotID() != 0 && !lot->GetBaseLotInfo()->HasFlag(0x10)) {
            cRZRect bounds = lot->GetBounds();
            if (bounds.Intersects(rect)) return lot;
        }
    }
    return 0;
}

void cTSNeighborhood::GetLotsInRectangle(const cRZRect& rect, std::vector<long>& lots) {
    lots.clear();
    for (LotMap::iterator it = mLots.begin(); it != mLots.end(); ++it) {
        cITSLotInfo* lot = it->second;
        long id = lot->GetLotID();
        if (id != 0 && !lot->GetBaseLotInfo()->HasFlag(0x10)) {
            cRZRect bounds = lot->GetBounds();
            if (bounds.Intersects(rect) && std::find(lots.begin(), lots.end(), id) == lots.end())
                lots.push_back(id);
        }
    }
}

bool cTSNeighborhood::CleanupLotReferences(long lot) {
    bool result = false;
    LotMap::iterator it = mLots.find(lot);
    if (it != mLots.end()) {
        cITSLotInfo* info = it->second;
        result = true;
        if (info) {
            if (info->GetLotType() == 3) {
                InventoryMap::iterator inventory = GetNeighborInventoryBegin();
                InventoryMap::iterator end = GetNeighborInventoryEnd();
                for (; inventory != end; ++inventory) {
                    cITSInventory* tokens = inventory->second;
                    if (tokens) {
                        bool removed = HasLotToken(tokens, 0xeaa2454, lot, 0);
                        removed |= HasLotToken(tokens, 0x2eaa244c, lot, 0);
                        if (removed) tokens->Unknown19();
                    }
                }
            }
            cITSResourceMonitor* monitor = GetTSGlobals()->GetService(0xd0590041);
            cGZPersistResourceKey key = MakeLotKey(info);
            monitor->NotifyChanged(key);
        }
    }
    return result;
}

cITSInventory* cTSNeighborhood::GetInventoryByFamilyID(short id) {
    if (mFamilyInventories.find(id) == mFamilyInventories.end()) {
        if (id == 0) {
            if (mPrimary) return mPrimary->GetInventoryByFamilyID(0);
            cRefHolder<cITSInventory> inventory;
            GetResourceFactory()->CreateInstance(0xaba73af, 0xaba72b8, inventory.AsPPVoid());
            mFamilyInventories[id] = inventory;
            if (inventory) {
                inventory->Init(1, id);
                inventory->SetOwnerId(GetGroup());
            }
            return inventory;
        }
        if (mLots.find(id) == mLots.end() && mGroupData) return mGroupData->GetInventory(id);
        cRefHolder<cITSInventory> inventory;
        GetResourceFactory()->CreateInstance(0xaba73af, 0xaba72b8, inventory.AsPPVoid());
        mFamilyInventories[id] = inventory;
        if (inventory) {
            inventory->Init(1, id);
            inventory->SetOwnerId(GetGroup());
        }
    }
    return mFamilyInventories[id];
}

cITSInventory* cTSNeighborhood::GetInventoryByLotID(short id) {
    if (mPrimary) return mPrimary->GetInventoryByLotID(id);
    if (mLotInventories.find(id) == mLotInventories.end()) {
        cRefHolder<cITSInventory> inventory;
        GetResourceFactory()->CreateInstance(0xaba73af, 0xaba72b8, inventory.AsPPVoid());
        mLotInventories[id] = inventory;
        if (inventory) {
            inventory->Init(2, id);
            inventory->SetOwnerId(GetGroup());
        }
    }
    return mLotInventories[id];
}

cITSInventory* cTSNeighborhood::GetInventoryByNeighborID(short id) {
    if (mPrimary) return mPrimary->GetInventoryByNeighborID(id);
    if (mNeighborInventories.find(id) == mNeighborInventories.end()) {
        cRefHolder<cITSInventory> inventory;
        GetResourceFactory()->CreateInstance(0xaba73af, 0xaba72b8, inventory.AsPPVoid());
        mNeighborInventories[id] = inventory;
        if (inventory) {
            inventory->Init(3, id);
            cITSNeighborList* neighbors = GetNeighborhoodSystem()->GetNeighborList();
            if (neighbors) {
                cITSNeighbor* neighbor = neighbors->GetNeighbor(id, 1);
                if (neighbor) {
                    uint32 guid = neighbor->GetDefinition()->GetDescription()->GetGUID();
                    inventory->SetOwnerId(guid);
                }
            }
        }
    }
    return mNeighborInventories[id];
}

void cTSNeighborhood::DeleteAllInventoryTokensOfSelector(long selector) {
    if (mPrimary) mPrimary->DeleteAllInventoryTokensOfSelector(selector);
    if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetGlobalInventoryOwner())
        GetNeighborhoodSystem()->GetGlobalInventoryOwner()->RemoveTokensOfSelector(selector);
    if (mUnknown74) mUnknown74->RemoveTokensOfSelector(selector);
    InventoryMap::iterator it;
    for (it = mFamilyInventories.begin(); it != mFamilyInventories.end(); ++it) {
        if (it->second) it->second->RemoveTokensOfSelector(selector);
    }
    for (it = mLotInventories.begin(); it != mLotInventories.end(); ++it) {
        if (it->second) it->second->RemoveTokensOfSelector(selector);
    }
    for (it = mNeighborInventories.begin(); it != mNeighborInventories.end(); ++it) {
        if (it->second) it->second->RemoveTokensOfSelector(selector);
    }
}

bool cTSNeighborhood::SaveLotInfos() {
    if (!mLotInfosLoaded) return true;
    cITSStateRegistry* registry = GetStateRegistry();
    KeyList keys;
    registry->GetRecordKeys(keys, GetGroup(), 0xbf999e7);
    bool result = true;
    for (LotMap::iterator it = mLots.begin(); it != mLots.end(); ++it) {
        cITSLotInfo* lot = it->second;
        if (lot) {
            if (lot->GetBaseLotInfo()->HasFlag(0x20)) result &= SaveLotInfo(lot);
            KeyList::iterator key = std::find(keys.begin(), keys.end(), lot->AsResource()->GetKey());
            if (key != keys.end()) keys.erase(key);
        }
    }
    for (KeyList::iterator key = keys.begin(), end = keys.end(); key != end; ++key) registry->RemoveRecord(*key);
    return result;
}

bool cTSNeighborhood::Write(cIGZOStream& stream) {
    stream.SetUint32('NGBH');
    stream.SetUint32(0xcb);
    stream.SetUint32(0);
    stream.SetUserData(new cStreamVersion(0xcb));
    stream.SetUint32(mTileCountX);
    stream.SetUint32(mTileCountY);
    stream.SetGZString(mRegionType);
    for (int i = 0; i < 16; i++) stream.SetUint16(mVars[i]);
    mUnknown74->Write(stream);
    InventoryMap::iterator it;
    stream.SetSint32(mFamilyInventories.size());
    for (it = mFamilyInventories.begin(); it != mFamilyInventories.end(); ++it) {
        stream.SetSint32(it->first);
        it->second->Write(stream);
    }
    stream.SetSint32(mLotInventories.size());
    for (it = mLotInventories.begin(); it != mLotInventories.end(); ++it) {
        stream.SetSint32(it->first);
        it->second->Write(stream);
    }
    stream.SetSint32(mNeighborInventories.size());
    for (it = mNeighborInventories.begin(); it != mNeighborInventories.end(); ++it) {
        stream.SetSint32(it->first);
        it->second->Write(stream);
    }
    stream.SetUint8(mUnknownB1);
    stream.SetUint32(mFlags);
    return !stream.GetError();
}

void cTSNeighborhood::UnloadLotInfos() {
    mLotInfosLoaded = false;
    cIGZPersistResourceManager* manager = GetResourceManager();
    for (LotMap::iterator it = mLots.begin(); it != mLots.end(); ++it) {
        cITSLotInfo* lot = it->second;
        if (lot) manager->ReleaseResource(lot->AsResource()->GetKey());
    }
    mLots.clear();
    mLotSegments.clear();
    mNextLotID = 1;
}
