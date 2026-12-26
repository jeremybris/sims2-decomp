#include <algorithm>
#include <cmath>
#include <queue>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct FTilePt {
    int x, y;
    FTilePt() {}
    FTilePt(int x_, int y_) : x(x_), y(y_) {}
};

struct cVector2 {
    float x, y;
    cVector2() {}
    cVector2(float x_, float y_) : x(x_), y(y_) {}
};

struct cVector3 {
    float x, y, z;
    cVector3() {}
    cVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

cVector2 TileToPosition(const FTilePt& tile);  // guess

struct cTSLocation {
    float x, y;
    int level;
    cTSLocation() {}
    cTSLocation(float x_, float y_, int level_) : x(x_), y(y_), level(level_) {}
};

struct cTSTileLocation {  // guess
    int x, y, level;
    cTSTileLocation() {}
};

struct cTSPackedTile {  // guess
    short x, y;
    cTSPackedTile() {}
};

struct cPortalSlot {  // guess
    cTSLocation from, to;
    cPortalSlot() : from(-1.0f, -1.0f, 0), to(-1.0f, -1.0f, 0) {}
};

struct cObjectEventData {  // guess
    short mValue, mFirst, mSecond, mThird;
    cObjectEventData(short value) : mValue(value), mFirst(-1), mSecond(0), mThird(0) {}
    cObjectEventData(short value, short first) : mValue(value), mFirst(first), mSecond(0), mThird(0) {}
};

cTSTileLocation LocationToTile(const cTSLocation& location);  // guess
cTSTileLocation PackedToTile(const cTSPackedTile& tile);  // guess
cTSLocation TileToLocation(const FTilePt& tile, int level);
cPortalSlot MakePortalSlot(int mask, const cTSTileLocation& tile, const int& level);  // guess

extern const int kPortalMasks[];  // guess
extern const int kStairMasks[];   // guess

struct cMTOEntry {  // guess
    char mPad0[0xc];
    std::string mName;
    char mPad24[0x18];
    ~cMTOEntry();  // guess
};

struct cMTOOther {  // guess
    char mData[0x4c];
    ~cMTOOther();  // guess
};

class cITSPathManager {
public:
    virtual void PathUnknown00();
    virtual void PathUnknown01();
    virtual void PathUnknown02();
    virtual void PathUnknown03();
    virtual void PathUnknown04();
    virtual void PathUnknown05();
    virtual void PathUnknown06();
    virtual void PathUnknown07();
    virtual void PathUnknown08();
    virtual void PathUnknown09();
    virtual void PathUnknown10();
    virtual void PathUnknown11();
    virtual void PathUnknown12();
    virtual void PathUnknown13();
    virtual void PathUnknown14();
    virtual void PathUnknown15();
    virtual void PathUnknown16();
    virtual void PathUnknown17();
    virtual void PathUnknown18();
    virtual void PathUnknown19();
    virtual void PathUnknown20();
    virtual void PathUnknown21();
    virtual void PathUnknown22();
    virtual void PathUnknown23();
    virtual void PathUnknown24();
    virtual void PathUnknown25();
    virtual void PathUnknown26();
    virtual void PathUnknown27();
    virtual void PathUnknown28();
    virtual void PathUnknown29();
    virtual void PathUnknown30();
    virtual void PathUnknown31();
    virtual void PathUnknown32();
    virtual void PathUnknown33();
    virtual void StopRouting(int id);  // guess
};
cITSPathManager* GetPathManager();  // guess

class cStreamVersion {  // guess
public:
    virtual void VersionUnknown00();
    virtual void VersionUnknown01();
    virtual void VersionUnknown02();
    virtual void VersionUnknown03();
    virtual void VersionUnknown04();
    virtual void VersionUnknown05();
    virtual void VersionUnknown06();
    virtual void VersionUnknown07();
    virtual void VersionUnknown08();
    virtual void VersionUnknown09();
    virtual void VersionUnknown10();
    virtual void VersionUnknown11();
    virtual void VersionUnknown12();
    virtual void VersionUnknown13();
    virtual void VersionUnknown14();
    virtual void VersionUnknown15();
    virtual void VersionUnknown16();
    virtual void VersionUnknown17();
    virtual void VersionUnknown18();
    virtual void VersionUnknown19();
    virtual void VersionUnknown20();
    virtual void VersionUnknown21();
    virtual void VersionUnknown22();
    virtual void VersionUnknown23();
    virtual void VersionUnknown24();
    virtual void VersionUnknown25();
    virtual void VersionUnknown26();
    virtual void VersionUnknown27();
    virtual void VersionUnknown28();
    virtual void VersionUnknown29();
    virtual void VersionUnknown30();
    virtual void VersionUnknown31();
    virtual void VersionUnknown32();
    virtual void VersionUnknown33();
    virtual void VersionUnknown34();
    virtual void VersionUnknown35();
    virtual void VersionUnknown36();
    virtual void VersionUnknown37();
    virtual void VersionUnknown38();
    virtual void VersionUnknown39();
    virtual void VersionUnknown40();
    virtual void VersionUnknown41();
    virtual void VersionUnknown42();
    virtual void VersionUnknown43();
    virtual void VersionUnknown44();
    virtual void VersionUnknown45();
    virtual void VersionUnknown46();
    virtual void VersionUnknown47();
    virtual void VersionUnknown48();
    virtual void VersionUnknown49();
    virtual void VersionUnknown50();
    virtual void VersionUnknown51();
    virtual void VersionUnknown52();
    virtual void VersionUnknown53();
    virtual void VersionUnknown54();
    virtual void VersionUnknown55();
    virtual void VersionUnknown56();
    virtual void VersionUnknown57();
    virtual void VersionUnknown58();
    virtual void VersionUnknown59();
    virtual void VersionUnknown60();
    virtual void VersionUnknown61();
    virtual void VersionUnknown62();
    virtual void VersionUnknown63();
    virtual void VersionUnknown64();
    virtual void VersionUnknown65();
    virtual void VersionUnknown66();
    virtual void VersionUnknown67();
    virtual void VersionUnknown68();
    virtual void VersionUnknown69();
    virtual void VersionUnknown70();
    virtual void VersionUnknown71();
    virtual void VersionUnknown72();
    virtual void VersionUnknown73();
    virtual void VersionUnknown74();
    virtual void VersionUnknown75();
    virtual void VersionUnknown76();
    virtual void VersionUnknown77();
    virtual const long* GetNumber();  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual bool ReadSint16(short& value);  // guess
    virtual void InUnknown07();
    virtual bool ReadSint32(long& value);  // guess
    virtual void InUnknown09();
    virtual void InUnknown10();
    virtual void InUnknown11();
    virtual void InUnknown12();
    virtual void InUnknown13();
    virtual void InUnknown14();
    virtual void InUnknown15();
    virtual void InUnknown16();
    virtual void InUnknown17();
    virtual bool GetError();                // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
    virtual cStreamVersion* GetVersion();   // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual void OutUnknown05();
    virtual bool WriteSint16(short value);  // guess
    virtual void OutUnknown07();
    virtual bool WriteSint32(long value);  // guess
    virtual void OutUnknown09();
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual void OutUnknown15();
    virtual void OutUnknown16();
    virtual void OutUnknown17();
    virtual bool GetError();               // guess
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

class cIEdithObject;
class cITSObject;
class cTSObject;

// Reference holder with copy semantics, for use in containers.
template <class T>
class cObjectRef {  // guess
public:
    cObjectRef() : mPtr(0) {}
    cObjectRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cObjectRef(const cObjectRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cObjectRef() {
        if (mPtr) mPtr->Release();
    }
    __forceinline cObjectRef& operator=(const cObjectRef& other) {
        if (&other != this) {
            T* old = mPtr;
            if (other.mPtr != old) {
                if (other.mPtr) other.mPtr->AddRef();
                mPtr = other.mPtr;
                if (old) old->Release();
            }
        }
        return *this;
    }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSSimGlobals {  // guess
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
    virtual short GetGlobal(int index);  // guess
    virtual void Global16();
    virtual void Global17();
    virtual int GetTime();  // guess
};

class cITSTimedItem {  // guess
public:
    virtual void Timed00();
    virtual void Timed01();
    virtual void Timed02();
    virtual void Start(int looping);  // guess
    virtual void Timed04();
    virtual bool IsBusy();  // guess
};

class cITSTimedOwner {  // guess
public:
    virtual void TimedOwner00();
    virtual void TimedOwner01();
    virtual void TimedOwner02();
    virtual void TimedOwner03();
    virtual void Finished(cITSTimedItem* item);  // guess
};

struct cTimedEntry {  // guess
    int mType;
    cITSTimedItem* mItem;
    int mPriority;
    int mTime;
    int mUnused;
    cITSTimedOwner* mOwner;
    cTimedEntry() {}
    cTimedEntry(int type, cITSTimedItem* item, int priority, int time, cITSTimedOwner* owner)
        : mType(type), mItem(item), mPriority(priority), mTime(time), mOwner(owner) {}
    bool operator<(const cTimedEntry& other) const { return other.mPriority > mPriority; }
};

class cITSPartTarget : public virtual cIGZUnknown {  // guess
public:
    virtual void Target000();
    virtual void Target001();
    virtual void Target002();
    virtual void Target003();
    virtual void Target004();
    virtual void Target005();
    virtual void Target006();
    virtual void Target007();
    virtual void Target008();
    virtual void Target009();
    virtual void Target010();
    virtual void Target011();
    virtual void Target012();
    virtual void Target013();
    virtual void Target014();
    virtual void Target015();
    virtual void Target016();
    virtual void Target017();
    virtual void Target018();
    virtual void Target019();
    virtual void Target020();
    virtual void Target021();
    virtual void Target022();
    virtual void Target023();
    virtual void Target024();
    virtual void Target025();
    virtual void Target026();
    virtual void Target027();
    virtual void Target028();
    virtual void Target029();
    virtual void Target030();
    virtual void Target031();
    virtual void Target032();
    virtual void Target033();
    virtual void Target034();
    virtual void Target035();
    virtual void Target036();
    virtual void Target037();
    virtual void Target038();
    virtual void Target039();
    virtual void Target040();
    virtual void Target041();
    virtual void Target042();
    virtual void Target043();
    virtual void Target044();
    virtual void Target045();
    virtual void Target046();
    virtual void Target047();
    virtual void Target048();
    virtual void Target049();
    virtual void Target050();
    virtual void Target051();
    virtual void Target052();
    virtual void Target053();
    virtual void Target054();
    virtual void Target055();
    virtual void Target056();
    virtual void Target057();
    virtual void Target058();
    virtual void Target059();
    virtual void Target060();
    virtual void Target061();
    virtual void Target062();
    virtual void Target063();
    virtual void Target064();
    virtual void Target065();
    virtual void Target066();
    virtual void Target067();
    virtual void Target068();
    virtual void Target069();
    virtual void Target070();
    virtual void Target071();
    virtual void Target072();
    virtual void Target073();
    virtual void Target074();
    virtual void Target075();
    virtual void Target076();
    virtual void Target077();
    virtual void Target078();
    virtual void Target079();
    virtual void Target080();
    virtual void Target081();
    virtual void Target082();
    virtual void Target083();
    virtual void Target084();
    virtual void Target085();
    virtual void Target086();
    virtual void Target087();
    virtual void Target088();
    virtual void Target089();
    virtual void Target090();
    virtual void Target091();
    virtual void Target092();
    virtual void Target093();
    virtual void Target094();
    virtual void Target095();
    virtual void Target096();
    virtual void Target097();
    virtual void Target098();
    virtual void Target099();
    virtual bool TestSingle(int value);  // guess
    virtual bool TestPair(int a, int b);  // guess
    virtual void Apply(int value);  // guess
};

class cITSObjectValues : public cIGZUnknown {  // guess
public:
    virtual int GetValue(int index);  // guess
    virtual void ValuesUnknown04();
    virtual short GetShortValue(int index);  // guess
    virtual void ValuesUnknown06();
    virtual void ValuesUnknown07();
    virtual short GetOtherValue(int index);  // guess
    virtual short GetSlot9(int index);  // guess
    virtual void GetFootprintSize(long& x, long& y);  // guess
};

typedef cITSObjectValues cITSObjectModule;  // guess

class cITSSelectorData : public cIGZUnknown {  // guess
public:
    virtual void DataUnknown03();
    virtual cITSObjectValues* GetValues();  // guess
};

class cITSObjectDefinition : public cIGZUnknown {
public:
    virtual void DefUnknown03();
    virtual void DefUnknown04();
    virtual void DefUnknown05();
    virtual void DefUnknown06();
    virtual void DefUnknown07();
    virtual void DefUnknown08();
    virtual void DefUnknown09();
    virtual void DefUnknown10();
    virtual int GetValue(int index, uint32 id);  // guess
    virtual void DefUnknown12();
    virtual void DefUnknown13();
    virtual void DefUnknown14();
    virtual void DefUnknown15();
    virtual void DefUnknown16();
    virtual void DefUnknown17();
    virtual void DefUnknown18();
    virtual void DefUnknown19();
    virtual void DefUnknown20();
    virtual void DefUnknown21();
    virtual void DefUnknown22();
    virtual void DefUnknown23();
    virtual void DefUnknown24();
    virtual void DefUnknown25();
    virtual void DefUnknown26();
    virtual void DefUnknown27();
    virtual void DefUnknown28();
    virtual void DefUnknown29();
    virtual void DefUnknown30();
    virtual uint16 Find(const cIGZString& name, int a, int b);  // guess
};

class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void SelUnknown03();
    virtual void SelUnknown04();
    virtual void SelUnknown05();
    virtual void SelUnknown06();
    virtual void SelUnknown07();
    virtual void SelUnknown08();
    virtual void SelUnknown09();
    virtual void SelUnknown10();
    virtual void SelUnknown11();
    virtual void SelUnknown12();
    virtual void SelUnknown13();
    virtual void SelUnknown14();
    virtual void SelUnknown15();
    virtual void SelUnknown16();
    virtual void SelUnknown17();
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual void SelUnknown19();
    virtual void SelUnknown20();
    virtual void SelUnknown21();
    virtual void SelUnknown22();
    virtual void SelUnknown23();
    virtual void SelUnknown24();
    virtual void SelUnknown25();
    virtual void SelUnknown26();
    virtual cITSSelectorData* GetSelectorData();  // guess
};

class cITSTreeEntry : public cIGZUnknown {  // guess
public:
    virtual void EntryUnknown03();
    virtual void EntryUnknown04();
    virtual void EntryUnknown05();
    virtual void EntryUnknown06();
    virtual void EntryUnknown07();
    virtual void EntryUnknown08();
    virtual void EntryUnknown09();
    virtual void EntryUnknown10();
    virtual void EntryUnknown11();
    virtual void EntryUnknown12();
    virtual void EntryUnknown13();
    virtual void EntryUnknown14();
    virtual void EntryUnknown15();
    virtual void EntryUnknown16();
    virtual void EntryUnknown17();
    virtual void EntryUnknown18();
    virtual void EntryUnknown19();
    virtual void EntryUnknown20();
    virtual void EntryUnknown21();
    virtual void EntryUnknown22();
    virtual void EntryUnknown23();
    virtual void EntryUnknown24();
    virtual void EntryUnknown25();
    virtual void EntryUnknown26();
    virtual void EntryUnknown27();
    virtual void EntryUnknown28();
    virtual void EntryUnknown29();
    virtual void EntryUnknown30();
    virtual void EntryUnknown31();
    virtual void EntryUnknown32();
    virtual void EntryUnknown33();
    virtual void EntryUnknown34();
    virtual void EntryUnknown35();
    virtual void EntryUnknown36();
    virtual void EntryUnknown37();
    virtual void EntryUnknown38();
    virtual bool IsHidden();  // guess
    virtual void EntryUnknown40();
    virtual void EntryUnknown41();
    virtual void EntryUnknown42();
    virtual bool IsDisabled();  // guess
};

class cITSTreeTable : public cIGZUnknown {  // guess
public:
    virtual void TableUnknown03();
    virtual void TableUnknown04();
    virtual void TableUnknown05();
    virtual void TableUnknown06();
    virtual void TableUnknown07();
    virtual void TableUnknown08();
    virtual int Count();  // guess
    virtual void TableUnknown10();
    virtual void TableUnknown11();
    virtual cITSTreeEntry* GetEntry(int index);  // guess
};

class cITSPeopleHost {  // guess
public:
    virtual void People00();
    virtual void People01();
    virtual void People02();
    virtual void People03();
    virtual void People04();
    virtual void People05();
    virtual void People06();
    virtual void People07();
    virtual void People08();
    virtual void People09();
    virtual void People10();
    virtual void People11();
    virtual void People12();
    virtual void People13();
    virtual void People14();
    virtual void People15();
    virtual void People16();
    virtual void People17();
    virtual void People18();
    virtual void People19();
    virtual void People20();
    virtual void People21();
    virtual void People22();
    virtual void People23();
    virtual void People24();
    virtual void People25();
    virtual void People26();
    virtual void People27();
    virtual void People28();
    virtual void People29();
    virtual void People30();
    virtual void People31();
    virtual void People32();
    virtual void People33();
    virtual void People34();
    virtual void People35();
    virtual void People36();
    virtual void People37();
    virtual void People38();
    virtual void People39();
    virtual void People40();
    virtual void People41();
    virtual void People42();
    virtual void People43();
    virtual void People44();
    virtual void People45();
    virtual void People46();
    virtual void People47();
    virtual void People48();
    virtual void People49();
    virtual void People50();
    virtual void People51();
    virtual void People52();
    virtual void People53();
    virtual void People54();
    virtual void People55();
    virtual void People56();
    virtual void People57();
    virtual void People58();
    virtual void People59();
    virtual void People60();
    virtual void People61();
    virtual void People62();
    virtual void People63();
    virtual void People64();
    virtual void People65();
    virtual void People66();
    virtual void People67();
    virtual void People68();
    virtual void People69();
    virtual void People70();
    virtual void People71();
    virtual void People72();
    virtual void People73();
    virtual void Notify(int id, int what, int value);  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Unknown006();
    virtual cIEdithObject* AsEdithObject();  // guess
    virtual void Unknown008();
    virtual bool GetComObject(uint32 clsid, uint32 iid, void** out);  // guess
    virtual void Unknown010();
    virtual int Method011();  // guess
    virtual bool Method012(int a, int b, int c);  // guess
    virtual short GetData(short index);  // guess
    virtual void Method014(int index, short value);  // guess
    virtual void Unknown015();
    virtual void Unknown016();
    virtual void Unknown017();
    virtual void Unknown018();
    virtual void Unknown019();
    virtual void Unknown020();
    virtual void Unknown021();
    virtual void Unknown022();
    virtual void Unknown023();
    virtual void Unknown024();
    virtual bool Method025(int flags);  // guess
    virtual void Unknown026();
    virtual void Unknown027();
    virtual void Unknown028();
    virtual void Unknown029();
    virtual void Unknown030();
    virtual void Unknown031();
    virtual void Unknown032();
    virtual FTilePt* GetTile();  // guess
    virtual void Unknown034();
    virtual void Unknown035();
    virtual short GetLevel();  // guess
    virtual void Method037(int level);  // guess
    virtual void Method038(uint16 room, int b, int c);  // guess
    virtual void Unknown039();
    virtual void Unknown040();
    virtual void Unknown041();
    virtual cTSLocation GetLocation();  // guess
    virtual int GetLevelIndex();  // guess
    virtual float GetRotation();  // guess
    virtual void Unknown045();
    virtual void Unknown046();
    virtual uint16 GetID();  // guess
    virtual void Unknown048();
    virtual void Unknown049();
    virtual void Unknown050();
    virtual int Method051();  // guess
    virtual void Unknown052();
    virtual void Unknown053();
    virtual void Unknown054();
    virtual void Unknown055();
    virtual void Unknown056();
    virtual void Unknown057();
    virtual void Unknown058();
    virtual void Unknown059();
    virtual void Unknown060();
    virtual cITSObjectSelector* GetSelector();  // guess
    virtual void Unknown062();
    virtual void Unknown063();
    virtual cITSObjectModule* GetModule();  // guess
    virtual void Unknown065();
    virtual int Method066();  // guess
    virtual void Unknown067();
    virtual void Unknown068();
    virtual cITSObject* Method069(int index);  // guess
    virtual void Unknown070();
    virtual int Method071();  // guess
    virtual void Unknown072();
    virtual void Unknown073();
    virtual short Method074();  // guess
    virtual void Unknown075();
    virtual cVector3 Method076(int index, float value);  // guess
    virtual void Unknown077();
    virtual void Unknown078();
    virtual void Unknown079();
    virtual void Unknown080();
    virtual void Unknown081();
    virtual bool Method082(int a, int b, cRZString* name, int c);  // guess
    virtual void Unknown083();
    virtual void Unknown084();
    virtual cVector3 GetLocalOffsetFromLeader();  // guess
    virtual void Unknown086();
    virtual cITSTreeTable* GetTreeTab(int index);  // guess
    virtual void Unknown088();
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual void Unknown090();
    virtual cITSObjectModule* Method091();  // guess
    virtual void Unknown092();
    virtual short Method093(int index);  // guess
    virtual void Unknown094();
    virtual cITSObject* GetInteractionLeader();  // guess
    virtual cITSObject* Method096();  // guess
    virtual void Unknown097();
    virtual int GetType();  // guess
    virtual void Unknown099();
    virtual void Unknown100();
    virtual cTSPackedTile GetPackedTile();  // guess
    virtual void Unknown102();
    virtual void Unknown103();
    virtual bool Method104();  // guess
    virtual int NumMultiTileSubParts();  // guess
    virtual bool BeingHeld();  // guess
    virtual bool Method107();  // guess
    virtual void Unknown108();
    virtual void Unknown109();
    virtual int GetPrice();  // guess
    virtual int GetCurrentValue();  // guess
    virtual bool Method112(cRZString& name);  // guess
    virtual int Method113();  // guess
    virtual bool Method114();  // guess
    virtual int Method115();  // guess
    virtual bool Method116();  // guess
    virtual bool Method117();  // guess
    virtual bool Method118();  // guess
    virtual bool Method119();  // guess
    virtual bool Method120();  // guess
    virtual bool Method121();  // guess
    virtual bool Method122();  // guess
    virtual bool Method123();  // guess
    virtual bool Method124();  // guess
    virtual bool Method125();  // guess
    virtual bool Method126();  // guess
    virtual bool Method127();  // guess
    virtual float GetDistance(cITSObject* other, float levelScale);  // guess
    virtual bool Method129();  // guess
    virtual bool Method130();  // guess
    virtual short Method131();  // guess
    virtual int Method132();  // guess
    virtual bool Method133();  // guess
    virtual bool Method134();  // guess
    virtual bool Method135();  // guess
    virtual bool Method136();  // guess
    virtual bool Method137();  // guess
    virtual bool Method138();  // guess
    virtual bool Method139();  // guess
    virtual bool Method140();  // guess
    virtual bool Method141();  // guess
    virtual bool Method142();  // guess
    virtual bool Method143();  // guess
    virtual bool Method144();  // guess
    virtual bool Method145();  // guess
    virtual bool Method146();  // guess
    virtual bool Method147();  // guess
    virtual bool Method148();  // guess
    virtual bool Method149();  // guess
    virtual bool Method150();  // guess
    virtual bool Method151();  // guess
    virtual uint16 Method152();  // guess
    virtual uint16 Method153();  // guess
    virtual uint16 Method154();  // guess
    virtual bool Method155();  // guess
    virtual bool Method156();  // guess
    virtual void Unknown157();
    virtual void Unknown158();
    virtual int Method159();  // guess
    virtual int Method160();  // guess
    virtual int Method161();  // guess
    virtual int Method162();  // guess
    virtual cPortalSlot Method163(int index);  // guess
    virtual cPortalSlot Method164(int index);  // guess
    virtual cPortalSlot Method165(int index);  // guess
    virtual cPortalSlot Method166(int index);  // guess
    virtual cPortalSlot Method167(int index);  // guess
    virtual cPortalSlot Method168(int index);  // guess
    virtual void Unknown169();
    virtual void Method170(int direction, int flag);  // guess
    virtual void Method171(const cTSLocation& location, float rotation, int flag);  // guess
    virtual void Method172(float value);  // guess
    virtual void Method173(float a, float b);  // guess
    virtual void Method174(int a, int b, int c);  // guess
    virtual void Method175(bool a, bool b);  // guess
    virtual bool Method176(cITSObject* object);  // guess
    virtual void Method177(int value);  // guess
    virtual void Method178(int a, float b);  // guess
    virtual void Unknown179();
    virtual void Method180();  // guess
    virtual void Method181();  // guess
    virtual bool Method182(int a, int b, int c, int d, int e, int f);  // guess
    virtual bool Method183(int a, int b, int c, int d, int e);  // guess
    virtual float Method184(int value);  // guess
    virtual float Method185(int value);  // guess
    virtual void Unknown186();
    virtual void Method187(FTilePt& tile, int& level, int& a, short& b, bool& valid);  // guess
    virtual bool Method188();  // guess
    virtual bool Method189();  // guess
    virtual bool Method190(bool flag);  // guess
    virtual int Method191();  // guess
    virtual bool Method192();  // guess
    virtual void Method193(bool force);  // guess
    virtual void Unknown194();
    virtual void Unknown195();
    virtual bool Method196();  // guess
    virtual void Method197(const FTilePt& tile, int level, bool flag);  // guess
    virtual void Method198(int value);  // guess
    virtual void Method199();  // guess
    virtual void Unknown200();
    virtual void Unknown201();
    virtual void Method202(int version, int flag);  // guess
    virtual void Method203();  // guess
    virtual void Unknown204();
    virtual void Method205();  // guess
    virtual void Method206();  // guess
    virtual void Method207();  // guess
    virtual void Method208();  // guess
    virtual void Method209();  // guess
    virtual void Method210();  // guess
    virtual void Method211();  // guess
    virtual void Method212();  // guess
    virtual void Method213(int value);  // guess
    virtual bool Method214();  // guess
    virtual void Method215();  // guess
    virtual void Method216();  // guess
    virtual void Method217();  // guess
    virtual void Method218();  // guess
    virtual bool Method219();  // guess
    virtual bool Method220();  // guess
    virtual void Method221();  // guess
    virtual void Method222(int value);  // guess
    virtual void Method223();  // guess
    virtual void Method224(int value);  // guess
    virtual bool Method225();  // guess
    virtual bool Method226(short index);  // guess
    virtual int Method227();  // guess
    virtual bool Method228(int a, int b);  // guess
    virtual bool Method229(short* a, short* b);  // guess
    virtual void Unknown230();
    virtual void Unknown231();
    virtual void Method232(int value);  // guess
    virtual void Method233();  // guess
    virtual void Method234(bool value);  // guess
    virtual bool Method235();  // guess
    virtual bool Method236();  // guess
    virtual void Unknown237();
    virtual bool Method238(int type, int a, const void* data, int b, int c);  // guess
    virtual bool Method239(const char* name, bool flag);  // guess
    virtual bool Method240(cITSObjectDefinition* definition, int a, uint16 id, const void* data, int x, int b, bool c);  // guess
    virtual bool Method241(cITSObjectDefinition* definition, int a, const char* name, const void* data, int x, int b, bool c);  // guess
    virtual bool Method242(int value);  // guess
    virtual bool Method243(int type, int a, const void* data, int b, bool c);  // guess
    virtual void BroadcastMessage(const cIGZString& message, bool a, bool b, short* c);
    virtual void Method245(int value);  // guess
    virtual void Unknown246();
    virtual void Unknown247();
    virtual void Unknown248();
    virtual void Unknown249();
    virtual int Method250();  // guess
    virtual cIGZUnknown* Method251(int index);  // guess
    virtual void Method252(int index, cIGZUnknown* object);  // guess
    virtual void Unknown253();
    virtual cIGZUnknown* Method254(int index);  // guess
    virtual void Method255(int index, cIGZUnknown* object);  // guess
    virtual void Method256(cIGZUnknown* object);  // guess
    virtual void Method257();  // guess
    virtual void Method258();  // guess
    virtual void Unknown259();
    virtual void Unknown260();
    virtual void Unknown261();
    virtual void Unknown262();
    virtual void Unknown263();
    virtual bool Method264(cITSObject* object);  // guess
    virtual std::vector<short>* Method265(short index);  // guess
    virtual int Method266();  // guess
    virtual short* Method267(short index, short slot);  // guess
    virtual short Method268(short index, short slot);  // guess
    virtual short* Method269(short index);  // guess
    virtual void Method270(short index, short value);  // guess
    virtual short* Method271(short index);  // guess
    virtual void Method272(short index, short value);  // guess
    virtual short Method273(short index);  // guess
    virtual short Method274(short index);  // guess
    virtual void Method275(short index, short slot, short value);  // guess
    virtual void Method276(int value);  // guess
    virtual void Unknown277();
    virtual void Unknown278();
    virtual void Unknown279();
    virtual void Unknown280();
    virtual void Method281(int type, cITSTimedItem* item, int priority, int duration, cITSTimedOwner* owner);  // guess
    virtual void Method282();  // guess
    virtual void Method283();  // guess
    virtual bool Method284(int a, bool b, int c, int d, bool e, bool f);  // guess
    virtual void Method285(int value);  // guess
    virtual bool Method286(int value, bool check);  // guess
    virtual bool Method287(int a, int b, bool check, int d);  // guess
    virtual bool Method288(int a, bool b, bool c);  // guess
    virtual void Unknown289();
    virtual void Unknown290();
    virtual void Unknown291();
    virtual void Unknown292();
    virtual void Unknown293();
    virtual void Unknown294();
    virtual void Unknown295();
    virtual void Unknown296();
    virtual void Unknown297();
    virtual void Unknown298();
    virtual void Unknown299();
    virtual void Unknown300();
    virtual void Unknown301();
    virtual void Unknown302();
    virtual void Unknown303();
    virtual void Unknown304();
    virtual void Unknown305();
    virtual void Unknown306();
    virtual void Unknown307();
    virtual void Unknown308();
    virtual bool Method309();  // guess
    virtual void Unknown310();
    virtual void Unknown311();
    virtual void Unknown312();
    virtual void Unknown313();
    virtual void Unknown314();
    virtual void Unknown315();
    virtual void Unknown316();
    virtual void Unknown317();
    virtual void Unknown318();
    virtual void Unknown319();
    virtual void Unknown320();
    virtual void Unknown321();
    virtual void Method322();  // guess
    virtual void Unknown323();
    virtual cVector3 Unknown324(int a, float b);  // guess
    virtual void Unknown325();
    virtual bool Method326();  // guess
    virtual void Unknown327();
    virtual bool Method328();
    virtual void Unknown329();
    virtual void Method330();  // guess
    virtual void Method331();  // guess
    virtual void Unknown332();
    virtual void Unknown333();
    virtual void Unknown334();
    virtual void Unknown335();
    virtual void Method336();
    virtual void Unknown337();
    virtual void Unknown338();
    virtual void Unknown339();
    virtual void Unknown340();
    virtual void Method341();
    virtual void Unknown342();
    virtual void Unknown343();
    virtual void Unknown344();
    virtual void Method345(cITSObject* object, int value);  // guess
    virtual bool Unknown346();  // guess
    virtual void Unknown347();
    virtual void Unknown348();
    virtual void Method349(int value, int id);  // guess
    virtual void Unknown350();
    virtual void Unknown351();
    virtual void Unknown352();
    virtual void Unknown353();
    virtual void Unknown354();
    virtual void Method355();  // guess
};

class cITSActionItem {  // guess
public:
    virtual void Action00();
    virtual void Action01();
    virtual void Action02();
    virtual int Method003();  // guess
    virtual void Action04();
    virtual void Action05();
    virtual void Action06();
    virtual void Action07();
    virtual void Action08();
    virtual void Action09();
    virtual void Action10();
    virtual void Action11();
    virtual void Action12();
    virtual void Action13();
    virtual void Action14();
    virtual void Action15();
    virtual void Action16();
    virtual void Action17();
    virtual void Action18();
    virtual void Action19();
    virtual void Action20();
    virtual void Action21();
    virtual void Action22();
    virtual void Action23();
    virtual void Action24();
    virtual void Action25();
    virtual void Action26();
    virtual void Action27();
    virtual void Action28();
    virtual void Action29();
    virtual void Action30();
    virtual void Action31();
    virtual void Action32();
    virtual void Action33();
    virtual void Action34();
    virtual void Action35();
    virtual void Action36();
    virtual void Action37();
    virtual void Action38();
    virtual void Action39();
    virtual void Action40();
    virtual void Action41();
    virtual bool Method042();  // guess
    virtual void Action43();
    virtual void Action44();
    virtual bool Method045();  // guess
};

class cTSStackTarget {  // guess
public:
    virtual void Target00();
    virtual void Target01();
    virtual void Target02();
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual void Target12();
    virtual void SetObject(uint16 id);  // guess
};

class cTSStackFrame {  // guess
public:
    virtual void Frame00();
    virtual void Frame01();
    virtual void Frame02();
    virtual void Frame03();
    virtual void Frame04();
    virtual void Frame05();
    virtual void Frame06();
    virtual void Frame07();
    virtual void Frame08();
    virtual void Frame09();
    virtual void Frame10();
    virtual void Frame11();
    virtual void Frame12();
    virtual void Frame13();
    virtual void Frame14();
    virtual void Frame15();
    virtual void Frame16();
    virtual void Frame17();
    virtual void Frame18();
    virtual void Frame19();
    virtual void Frame20();
    virtual void Frame21();
    virtual void Frame22();
    virtual void Frame23();
    virtual void Frame24();
    virtual void Frame25();
    virtual void Frame26();
    virtual void Frame27();
    virtual void Frame28();
    virtual void Frame29();
    virtual void Frame30();
    virtual void Frame31();
    virtual void Frame32();
    virtual void Frame33();
    virtual void Frame34();
    virtual void Frame35();
    virtual void Frame36();
    virtual void Frame37();
    virtual void Frame38();
    virtual void Frame39();
    virtual void Frame40();
    virtual cTSStackTarget* GetTarget();  // guess
};

enum eStackError { kStackErrorFrame = 1002 };  // guess

class cTSStack {  // guess
public:
    virtual void Stack00();
    virtual void Stack01();
    virtual void Stack02();
    virtual void Stack03();
    virtual void Stack04();
    virtual void Stack05();
    virtual void Stack06();
    virtual void Stack07();
    virtual void Stack08();
    virtual void Stack09();
    virtual int GetDepth();  // guess
    cTSStackFrame* GetFrame(int index) {  // guess
        if (index <= -1 || index >= mFrames.size()) throw kStackErrorFrame;
        return mFrames[index];
    }

    std::vector<cTSStackFrame*> mFrames;
};

class cITSRoomItem {  // guess
public:
    virtual void Item00();
    virtual void Item01();
    virtual void Item02();
    virtual void Item03();
    virtual void Item04();
    virtual void Item05();
    virtual void Item06();
    virtual void Item07();
    virtual void Item08();
    virtual void Item09();
    virtual void Item10();
    virtual void Item11();
    virtual void Item12();
    virtual void Item13();
    virtual void Item14();
    virtual void Item15();
    virtual void Item16();
    virtual void Item17();
    virtual void Item18();
    virtual void Item19();
    virtual void Item20();
    virtual void Item21();
    virtual bool Method022();  // guess
    virtual void Method023(bool value);  // guess
};

class cITSRoomUser {  // guess
public:
    virtual void User00();
    virtual void User01();
    virtual void User02();
    virtual void User03();
    virtual void User04();
    virtual void User05();
    virtual void User06();
    virtual void User07();
    virtual void User08();
    virtual void User09();
    virtual void User10();
    virtual void User11();
    virtual void User12();
    virtual void User13();
    virtual void User14();
    virtual void User15();
    virtual void User16();
    virtual void User17();
    virtual bool Method018();  // guess
    virtual void Method019(bool value);  // guess
};

class cTSObject;

class cITSRoomOwner {  // guess
public:
    virtual void Owner00();
    virtual void Owner01();
    virtual void Owner02();
    virtual int Place(cTSObject* object, cITSRoomItem* a, cITSRoomUser* b);  // guess
};

class cITSRoomRef;

class cITSTreeSim : public cIGZUnknown {
public:
    virtual void TreeUnknown03();
    virtual void TreeUnknown04();
    virtual void TreeUnknown05();
    virtual void TreeUnknown06();
    virtual void TreeUnknown07();
    virtual void TreeUnknown08();
    virtual void TreeUnknown09();
    virtual void TreeUnknown10();
    virtual void TreeUnknown11();
    virtual bool Tree12(cITSObjectDefinition* definition, int a, int x, int zero, uint16 self, int id, int last);  // guess
    virtual int Tree13(cITSRoomItem* item, int value);  // guess
    virtual void TreeUnknown14();
    virtual bool Tree15(cITSObjectDefinition* definition, int a, uint16 id, uint16 self, int one, const void* data, int x, int b);  // guess
    virtual void TreeUnknown16();
    virtual void TreeUnknown17();
    virtual void TreeUnknown18();
    virtual void TreeUnknown19();
    virtual void TreeUnknown20();
    virtual void TreeUnknown21();
    virtual void TreeUnknown22();
    virtual void TreeUnknown23();
    virtual void TreeUnknown24();
    virtual void TreeUnknown25();
    virtual void TreeUnknown26();
    virtual void TreeUnknown27();
    virtual void TreeUnknown28();
    virtual void TreeUnknown29();
    virtual void TreeUnknown30();
    virtual void TreeUnknown31();
    virtual void TreeUnknown32();
    virtual void TreeUnknown33();
    virtual void TreeUnknown34();
    virtual void TreeUnknown35();
    virtual bool Tree36();  // guess
    virtual void TreeUnknown37();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSObjectTable {  // guess
public:
    virtual void ObjectTableUnknown00();
    virtual void ObjectTableUnknown01();
    virtual void ObjectTableUnknown02();
    virtual void ObjectTableUnknown03();
    virtual void ObjectTableUnknown04();
    virtual void ObjectTableUnknown05();
    virtual void ObjectTableUnknown06();
    virtual void ObjectTableUnknown07();
    virtual void ObjectTableUnknown08();
    virtual void ObjectTableUnknown09();
    virtual void ObjectTableUnknown10();
    virtual void ObjectTableUnknown11();
    virtual void ObjectTableUnknown12();
    virtual void ObjectTableUnknown13();
    virtual void ObjectTableUnknown14();
    virtual void ObjectTableUnknown15();
    virtual void ObjectTableUnknown16();
    virtual void ObjectTableUnknown17();
    virtual void ObjectTableUnknown18();
    virtual void ObjectTableUnknown19();
    virtual void ObjectTableUnknown20();
    virtual void ObjectTableUnknown21(int id);  // guess
    virtual void ObjectTableUnknown22();
    virtual void ObjectTableUnknown23();
    virtual void ObjectTableUnknown24();
    virtual void ObjectTableUnknown25();
    virtual void ObjectTableUnknown26();
    virtual void ObjectTableUnknown27();
    virtual void ObjectTableUnknown28();
    virtual cIGZUnknown* GetObject(int id);  // guess
    virtual void ObjectTableMore30();
    virtual void ObjectTableMore31();
    virtual void ObjectTableMore32();
    virtual void ObjectTableMore33();
    virtual void ObjectTableMore34();
    virtual void ObjectTableMore35();
    virtual void ObjectTableMore36();
    virtual void ObjectTableMore37();
    virtual void ObjectTableMore38();
    virtual void ObjectTableMore39();
    virtual void ObjectTableMore40();
    virtual void ObjectTableMore41();
    virtual void ObjectTableMore42();
    virtual void ObjectTableMore43();
    virtual void ObjectTableMore44();
    virtual void ObjectTableMore45();
    virtual void ObjectTableMore46();
    virtual void ObjectTableMore47();
    virtual void ObjectTableMore48();
    virtual void ObjectTableMore49();
    virtual void ObjectTableMore50();
    virtual void ObjectTableMore51();
    virtual void ObjectTableMore52();
    virtual void ObjectTableMore53();
    virtual void ObjectTableMore54();
    virtual void ObjectTableMore55();
    virtual void ObjectTableMore56();
    virtual void ObjectTableMore57();
    virtual void ObjectTableMore58();
    virtual void ObjectTableMore59();
    virtual void ObjectTableMore60();
    virtual void ObjectTableMore61();
    virtual void ObjectTableMore62();
    virtual void ObjectTableMore63();
    virtual void ObjectTableMore64();
    virtual void ObjectTableMore65();
    virtual void ObjectTableMore66();
    virtual void ObjectTableMore67();
    virtual void ObjectTableMore68();
    virtual void ObjectTableMore69();
    virtual void ObjectTableMore70();
    virtual void ObjectTableMore71();
    virtual void Select(int id);  // guess
};

struct cTSStateKey {  // guess
    uint32 mType;
    int mTarget;
    int mOwner;
    uint32 mGroup;
    cTSStateKey(uint32 type, int target, short owner, uint32 group)
        : mType(type), mTarget(target), mOwner(owner), mGroup(group) {}
};

class cITSState {  // guess
public:
    virtual void State00();
    virtual void State01();
    virtual void State02();
    virtual void State03();
    virtual void Store(cTSStateKey& key);  // guess
    virtual void State05();
    virtual void State06();
    virtual void State07();
    virtual void State08();
    virtual void State09();
    virtual void State10();
    virtual void State11();
    virtual void State12();
    virtual void State13();
    virtual bool IsActive();  // guess
    virtual void SetActive(int value);  // guess
    virtual void State16();
    virtual bool IsDone();  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual void Stop(cITSState* state, int value);  // guess
    virtual void Remove(cTSStateKey& key);  // guess
    virtual void RegistryMore18();
    virtual void RegistryMore19();
    virtual void RegistryMore20();
    virtual void RegistryMore21();
    virtual void RegistryMore22();
    virtual void RegistryMore23();
    virtual void RegistryMore24();
    virtual void RegistryMore25();
    virtual void RegistryMore26();
    virtual void RegistryMore27();
    virtual void RegistryMore28();
    virtual void RegistryMore29();
    virtual void RegistryMore30();
    virtual void RegistryMore31();
    virtual void RegistryMore32();
    virtual void RegistryMore33();
    virtual void RegistryMore34();
    virtual void RegistryMore35();
    virtual void RegistryMore36();
    virtual void RegistryMore37();
    virtual void RegistryMore38();
    virtual void RegistryMore39();
    virtual void RegistryMore40();
    virtual void RegistryMore41();
    virtual void RegistryMore42();
    virtual void RegistryMore43();
    virtual void RegistryMore44();
    virtual void RegistryMore45();
    virtual void RegistryMore46();
    virtual void RegistryMore47();
    virtual void RegistryMore48();
    virtual void RegistryMore49();
    virtual void RegistryMore50();
    virtual void RegistryMore51();
    virtual void RegistryMore52();
    virtual void RegistryMore53();
    virtual void RegistryMore54();
    virtual void RegistryMore55();
    virtual void RegistryMore56();
    virtual void RegistryMore57();
    virtual void RegistryMore58();
    virtual void RegistryMore59();
    virtual void RegistryMore60();
    virtual void RegistryMore61();
    virtual void RegistryMore62();
    virtual void RegistryMore63();
    virtual void RegistryMore64();
    virtual void RegistryMore65();
    virtual void RegistryMore66();
    virtual void RegistryMore67();
    virtual void RegistryMore68();
    virtual void RegistryMore69();
    virtual void RegistryMore70();
    virtual void RegistryMore71();
    virtual void Register(cITSObject* owner, cITSObject* object, uint16 id);  // guess
};

cITSStateRegistry* GetStateRegistry();

class cITSSimulatorHost {  // guess
public:
    virtual void HostUnknown00();
    virtual void HostUnknown01();
    virtual void HostUnknown02();
    virtual cITSSimGlobals* GetGlobals();  // guess
    virtual void HostUnknown04();
    virtual void HostUnknown05();
    virtual void HostUnknown06();
    virtual void HostUnknown07();
    virtual void HostUnknown08();
    virtual void HostUnknown09();
    virtual void HostUnknown10();
    virtual void HostUnknown11();
    virtual void HostUnknown12();
    virtual void HostUnknown13();
    virtual void HostUnknown14();
    virtual void HostUnknown15();
    virtual void HostUnknown16();
    virtual void HostUnknown17();
    virtual cITSObjectTable* HostUnknown18();  // guess
    virtual void HostUnknown19();
    virtual void HostUnknown20();
    virtual void HostUnknown21();
    virtual void HostUnknown22();
    virtual void HostUnknown23();
    virtual void HostUnknown24();
    virtual void HostUnknown25();
    virtual cITSObjectTable* GetObjectTable();  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Sim38();
    virtual void Sim39();
    virtual void Sim40();
    virtual void Sim41();
    virtual void Sim42();  // guess
    virtual void Sim43();
    virtual void Sim44();  // guess
    virtual void Sim45();
    virtual void Sim46();
    virtual void Sim47();  // guess
    virtual void Sim48();
    virtual void Sim49(cITSObject* object);  // guess

    char mPad10[0xc];
    cTSStack mStack;  // guess (+0x1c)
    char mPad2C[0x14];
    cITSSimulatorHost* mHost;  // guess (+0x40)
    char mPad44[4];
    class cITSRoomRef* mRoomRef;  // guess (+0x48)
    char mPad4C[0x24];
    bool m70;  // guess (+0x70)
    char mPad71[0x3];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void EdithUnknown03();
    virtual void EdithUnknown04();
    virtual bool Method05(int a, int b, int c);  // guess
    virtual void EdithUnknown06();
    virtual void EdithUnknown07();
    virtual void EdithUnknown08();
    virtual void EdithUnknown09();
    virtual void GetList(std::vector<cRZAutoRefCount<cIGZUnknown>, cRZAllocator<cRZAutoRefCount<cIGZUnknown> > >& list);  // guess
};

class cITSRoomItem;
class cITSRoomUser;

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    int BaseRoom577810(cITSRoomItem* a, cITSRoomUser* b);  // guess
    void Reset577e10(cITSObjectDefinition* definition, int value, int id);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cTSObject : public cITSObject, public cEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual bool Method127();  // guess

    bool Method533c20();  // guess
    bool Method533bd0();  // guess
    bool Method531250();  // guess
    void RemoveFromWorld(bool a, bool b);  // guess
    void SetPosition(const cTSLocation& location, float rotation, int flag);  // guess
    void Orient(int direction, int flag);  // guess
    void BroadcastPart(int a, int b, int c);  // guess
    void ResetPart();  // guess
    void SetPartValue(int value);  // guess
    void SetPartScale(int a, float b);  // guess
    bool PlacePart(int a, int b, int c, int d, int e, int f);  // guess
    bool TestPart(int a, int b, int c, int d, int e);  // guess
    void ResetPosition(int value);  // guess
    void UpdateLight();  // guess
    void PostLoadPart(int version, int flag);  // guess
    cPortalSlot GetPortalSlot(int mask);  // guess
    void SetPart213(int value);  // guess
    bool GetBit230(int bit) const { return (m230 >> bit) & 1; }  // guess
    uint16 Part5adda0(cTSObject* object, const char* name);  // guess
    bool Part214();  // guess
    bool Part542fa0();  // guess
    void Part543050();  // guess
    void Part5456c0(int value);  // guess
    void Part546620();  // guess
    void Part5455d0(int value);  // guess
    void BroadcastMessageToPart(const cIGZString& message, bool a, bool b, short* c);  // guess
    bool Part5aacf0();  // guess
    bool Part5aacd0();  // guess
    bool Part5ae8d0(int a, int b);  // guess
    bool Part5aea00(short* a, short* b);  // guess
    bool Part5ac4d0(short* a, short* b);  // guess
    void ClearVectors();  // guess
    cVector3 Part5f60(int a, float b);  // guess
    void Part5aead0();  // guess
    void Part52df60(int a, int b, int c, int d);  // guess
    short GetTemp(short index) { return (uint16)index <= 7 ? mTemp[index] : 0; }  // guess
    void SetTemp(short index, short value) {  // guess
        if ((uint16)index <= 7) mTemp[index] = value;
    }
    void SetFlag230(uint32 flag, bool value) {  // guess
        m230 &= ~flag;
        if (value) m230 |= flag;
    }
    bool GetFlag230() const { return (m230 >> 10) & 1; }  // guess

    char mPad78[0xc];
    short mCount84;  // guess (+0x84)
    bool mPlaced;  // guess (+0x86)
    char mPad87[0xf];
    short mTemp[8];  // guess (+0x96)
    char mPadA6[0x2];
    short mA8;  // guess (+0xa8)
    char mPadAA[0x6];
    uint16 mWallFlags;  // guess (+0xb0)
    char mPadB2[0x4];
    short mFlagsB6;  // guess (+0xb6)
    char mPadB8[0x8];
    uint16 mC0;  // guess (+0xc0)
    char mPadC2[0x2];
    short mC4;  // guess (+0xc4)
    char mPadC6[0x4];
    short mYears;  // guess (+0xca)
    char mPadCC[0x4];
    short mD0;  // guess (+0xd0)
    char mPadD2[0x4];
    short mD6;  // guess (+0xd6)
    short mD8;  // guess (+0xd8)
    char mPadDA[0x6];
    short mE0;  // guess (+0xe0)
    char mPadE2[0x12];
    short mF4;  // guess (+0xf4)
    short mFlagsF6;  // guess (+0xf6)
    short mF8;  // guess (+0xf8)
    char mPadFA[0x2];
    uint16 mFlagsFC;  // guess (+0xfc)
    char mPadFE[0x2];
    short mYear100;  // guess (+0x100)
    short mMonth102;  // guess (+0x102)
    short mDay104;  // guess (+0x104)
    short mAge106;  // guess (+0x106)
    char mPad108[0x16];
    short m11E;  // guess (+0x11e)
    char mPad120[0x2];
    short m122;  // guess (+0x122)
    char mPad124[0xc];
    uint16 m130;  // guess (+0x130)
    char mPad132[0x18];
    short m14A;  // guess (+0x14a)
    char mPad14C[0x8];
    short m154;  // guess (+0x154)
    char mPad156[0x14];
    short mFlags16A;  // guess (+0x16a)
    char mPad16C[0x8];
    uint16 m174;  // guess (+0x174)
    char mPad176[0x2];
    short m178;  // guess (+0x178)
    uint16 mFlags17A;  // guess (+0x17a)
    char mPad17C[0x18];
    int m194;  // guess (+0x194)
    std::vector<std::vector<short> > m198;  // guess (+0x198)
    std::vector<short> m1A4;  // guess (+0x1a4)
    char mPad1B0[0x14];
    cITSPeopleHost* mPeople;  // guess (+0x1c4)
    char mPad1C8[0x4];
    short m1CC;  // guess (+0x1cc)
    char mPad1CE[0x2];
    FTilePt mPosition;  // guess (+0x1d0)
    int mLevel;  // guess (+0x1d8)
    short m1DC;  // guess (+0x1dc)
    char mPad1DE[0x4];
    bool mBeingHeld;  // guess (+0x1e2)
    char mPad1E3[0x41];
    float m224;  // guess (+0x224)
    float m228;  // guess (+0x228)
    float m22C;  // guess (+0x22c)
    uint32 m230;  // guess (+0x230)
    char mPad234[0x4];
    cITSObjectModule* mModule;  // guess (+0x238)
    char mPad23C[0x4];
    cITSObjectSelector* mSelector;  // guess (+0x240)
    char mPad244[0x10];
    std::vector<cObjectRef<cIGZUnknown> > m254;  // guess (+0x254)
    std::vector<cObjectRef<cIGZUnknown> > m260;  // guess (+0x260)
    char mPad26C[0x24];
    bool m290;  // guess (+0x290)
    bool m291;  // guess (+0x291)
    bool m292;  // guess (+0x292)
    char mPad293[0x1];
    int m294;  // guess (+0x294)
    int m298;  // guess (+0x298)
    char mPad29C[0xa];
    bool m2A6;  // guess (+0x2a6)
    char mPad2A7[0x1];
    std::vector<cMTOEntry> m2A8;  // guess (+0x2a8)
    std::vector<cMTOOther> m2B4;  // guess (+0x2b4)
    short m2C0;  // guess (+0x2c0)
    short m2C2;  // guess (+0x2c2)
    cRZAutoRefCount<cITSState> m2C4;  // guess (+0x2c4)
    char mPad2C8[0x10];
    std::priority_queue<cTimedEntry> m2D8;  // guess (+0x2d8)
    char mPad2E8[0x8];  // guess

    bool Part53a290(int a, bool b, int c, int d, bool e, bool f);  // guess
    bool Part53a990(int a, int b);  // guess
    bool Part53a430(int a, int b, int c, int d);  // guess
    void Part53a560(int a, bool b, bool c);  // guess
};

class cIEdithMTObject : public cIGZSerializable {
public:
    virtual cIEdithMTObject* GetLeader();   // guess
    virtual cIEdithMTObject* GetNextMTO();  // guess
    virtual void GetOffset(long& x, long& y, long& z);  // guess
    virtual void GetNormalizedOffset(long& x, long& y, long& z);  // guess
    virtual void MtUnknown10();
    virtual cITSObject* AsITSObject();  // guess
    virtual cTSObject* AsTSObjectImp();  // guess
    virtual void MtUnknown13();
    virtual void MtUnknown14();
    virtual bool MtUnknown15();
    virtual void MtUnknown16();
    virtual void MtUnknown17();
    virtual void AddToList(cIEdithMTObject* object, bool value);  // guess
    virtual void SetOffset(long x, long y, long z);  // guess
    virtual void SetNormalizedOffset(long x, long y, long z);  // guess
};

class cEdithMTObject : public cTSObject, public cIEdithMTObject {
public:
    cIEdithMTObject* mLeader;  // guess (+0x2f4)

    virtual bool Method148();  // guess
    virtual bool Method149();  // guess
    virtual bool Method150();  // guess
    virtual bool Method151();  // guess
    virtual uint16 Method152();  // guess
    virtual uint16 Method153();  // guess
    virtual uint16 Method154();  // guess
    virtual bool Method155();  // guess
    virtual bool Method156();  // guess
    virtual int Method159();  // guess
    virtual int Method160();  // guess
    virtual int Method161();  // guess
    virtual int Method162();  // guess
    virtual cPortalSlot Method163(int index);  // guess
    virtual cPortalSlot Method164(int index);  // guess
    virtual cPortalSlot Method165(int index);  // guess
    virtual cPortalSlot Method166(int index);  // guess
    virtual cPortalSlot Method167(int index);  // guess
    virtual cPortalSlot Method168(int index);  // guess
    virtual void Method170(int direction, int flag);  // guess
    virtual void Method171(const cTSLocation& location, float rotation, int flag);  // guess
    virtual void Method172(float value);  // guess
    virtual void Method173(float a, float b);  // guess
    virtual void Method174(int a, int b, int c);  // guess
    virtual void Method175(bool a, bool b);  // guess
    virtual bool Method176(cITSObject* object);  // guess
    virtual void Method177(int value);  // guess
    virtual void Method178(int a, float b);  // guess
    virtual void Method180();  // guess
    virtual void Method181();  // guess
    virtual bool Method182(int a, int b, int c, int d, int e, int f);  // guess
    virtual bool Method183(int a, int b, int c, int d, int e);  // guess
    virtual float Method184(int value);  // guess
    virtual float Method185(int value);  // guess
    virtual void Method187(FTilePt& tile, int& level, int& a, short& b, bool& valid);  // guess
    virtual bool Method188();  // guess
    virtual bool Method189();  // guess
    virtual bool Method190(bool flag);  // guess
    virtual int Method191();  // guess
    virtual bool Method192();  // guess
    virtual void Method193(bool force);  // guess
    virtual bool Method196();  // guess
    virtual void Method197(const FTilePt& tile, int level, bool flag);  // guess
    virtual void Method198(int value);  // guess
    virtual void Method199();  // guess
    virtual void Method202(int version, int flag);  // guess
    virtual void Method203();  // guess
    virtual void Method205();  // guess
    virtual void Method206();  // guess
    virtual void Method207();  // guess
    virtual void Method208();  // guess
    virtual void Method209();  // guess
    virtual void Method210();  // guess
    virtual void Method211();  // guess
    virtual void Method212();  // guess
    virtual void Method213(int value);
    virtual bool Method214();
    virtual void Method215();
    virtual void Method216();
    virtual void Method217();
    virtual void Method218();
    virtual bool Method219();
    virtual bool Method220();
    virtual void Method221();
    virtual void Method222(int value);
    virtual void Method223();
    virtual void Method224(int value);
    virtual bool Method225();
    virtual bool Method226(short index);
    virtual int Method227();
    virtual bool Method228(int a, int b);
    virtual bool Method229(short* a, short* b);
    virtual void Method232(int value);
    virtual void Method233();
    virtual void Method234(bool value);
    virtual bool Method235();
    virtual bool Method236();
    virtual bool Method238(int type, int a, const void* data, int b, bool c);
    virtual bool Method239(const char* name, bool flag);
    virtual bool Method240(cITSObjectDefinition* definition, int a, uint16 id, const void* data, int x, int b, bool c);
    virtual bool Method241(cITSObjectDefinition* definition, int a, const char* name, const void* data, int x, int b, bool c);
    virtual bool Method242(int value);
    virtual bool Method243(int type, int a, const void* data, int b, bool c);
    virtual void BroadcastMessage(const cIGZString& message, bool a, bool b, short* c);
    virtual void Method245(int value);
    virtual int Method250();
    virtual uint16 Method231(cITSActionItem* item);  // guess
    virtual void Method345(cITSObject* object, int value);  // guess
    virtual bool Method247(cITSObject* object, int a, cITSObjectDefinition* definition, int x, int y, int last);  // guess
    virtual bool Method248(cITSObject* object, int a, int x, int y, int last);  // guess
    virtual int Method249(cITSRoomItem* a, cITSRoomUser* b);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Method012(int a, int b, int c);  // guess
    virtual int Method051();  // guess
    virtual cVector3 GetLocalOffsetFromLeader();  // guess
    virtual cITSObject* GetInteractionLeader();  // guess
    virtual cITSObject* Method096();  // guess
    virtual int NumMultiTileSubParts();  // guess
    virtual bool BeingHeld();  // guess
    virtual bool Method107();  // guess
    virtual int GetPrice();  // guess
    virtual int GetCurrentValue();  // guess
    virtual bool Method112(cRZString& name);  // guess
    virtual int Method113();  // guess
    virtual bool Method114();  // guess
    virtual int Method115();  // guess
    virtual bool Method116();  // guess
    virtual bool Method117();  // guess
    virtual bool Method118();  // guess
    virtual bool Method119();  // guess
    virtual bool Method120();  // guess
    virtual bool Method121();  // guess
    virtual bool Method122();  // guess
    virtual bool Method123();  // guess
    virtual bool Method124();  // guess
    virtual bool Method125();  // guess
    virtual bool Method126();  // guess
    virtual bool Method127();  // guess
    virtual float GetDistance(cITSObject* other, float levelScale);  // guess
    virtual bool Method129();  // guess
    virtual bool Method130();  // guess
    virtual short Method131();  // guess
    virtual int Method132();  // guess
    virtual bool Method133();  // guess
    virtual bool Method134();  // guess
    virtual bool Method135();  // guess
    virtual bool Method136();  // guess
    virtual bool Method137();  // guess
    virtual bool Method138();  // guess
    virtual bool Method139();  // guess
    virtual bool Method140();  // guess
    virtual bool Method141();  // guess
    virtual bool Method142();  // guess
    virtual bool Method143();  // guess
    virtual bool Method144();  // guess
    virtual bool Method145();  // guess
    virtual bool Method146();  // guess
    virtual bool Method147();  // guess
    virtual cIGZUnknown* Method251(int index);  // guess
    virtual void Method252(int index, cIGZUnknown* object);  // guess
    virtual cIGZUnknown* Method254(int index);  // guess
    virtual void Method255(int index, cIGZUnknown* object);  // guess
    virtual void Method256(cIGZUnknown* object);  // guess
    virtual void Method257();  // guess
    virtual void Method258();  // guess
    virtual std::vector<short>* Method265(short index);  // guess
    virtual int Method266();  // guess
    virtual short* Method267(short index, short slot);  // guess
    virtual short Method268(short index, short slot);  // guess
    virtual short* Method269(short index);  // guess
    virtual void Method270(short index, short value);  // guess
    virtual short* Method271(short index);  // guess
    virtual void Method272(short index, short value);  // guess
    virtual short Method273(short index);  // guess
    virtual short Method274(short index);  // guess
    virtual void Method275(short index, short slot, short value);  // guess
    virtual void Method276(int value);  // guess
    virtual void Method281(int type, cITSTimedItem* item, int priority, int duration, cITSTimedOwner* owner);  // guess
    virtual void Method282();  // guess
    virtual void Method283();  // guess
    virtual bool Method284(int a, bool b, int c, int d, bool e, bool f);  // guess
    virtual void Method285(int value);  // guess
    virtual bool Method286(int value, bool check);  // guess
    virtual bool Method287(int a, int b, bool check, int d);  // guess
    virtual bool Method288(int a, bool b, bool c);  // guess
    virtual bool Method264(cITSObject* object);  // guess
};

class cITSRoomRef {  // guess
public:
    virtual void RoomUnknown00();
    virtual void RoomUnknown01();
    virtual void RoomUnknown02();
    virtual void RoomUnknown03();
    virtual void RoomUnknown04();
    virtual void RoomUnknown05();
    virtual cITSRoomOwner* GetOwner();  // guess
};

class cITSWorldSystem : public cIGZUnknown {  // guess
public:
    virtual void World03();
    virtual void World04();
    virtual void World05();
    virtual void World06();
    virtual void World07();
    virtual void World08();
    virtual void World09();
    virtual void World10();
    virtual void World11();
    virtual void World12();
    virtual void World13();
    virtual void World14();
    virtual void World15();
    virtual void World16();
    virtual void World17();
    virtual void World18();
    virtual void World19();
    virtual void World20();
    virtual void World21();
    virtual void World22();
    virtual void World23();
    virtual void World24();
    virtual void World25();
    virtual void World26();
    virtual void World27();
    virtual void World28();
    virtual void World29();
    virtual void World30();
    virtual void World31();
    virtual void World32();
    virtual void World33();
    virtual void World34();
    virtual void World35();
    virtual void World36();
    virtual void World37();
    virtual void World38();
    virtual void World39();
    virtual void World40();
    virtual void World41();
    virtual void World42();
    virtual void World43();
    virtual void World44();
    virtual void World45();
    virtual void World46();
    virtual void World47();
    virtual void World48();
    virtual void World49();
    virtual void World50();
    virtual void World51();
    virtual void World52();
    virtual void World53();
    virtual void World54();
    virtual void World55();
    virtual void World56();
    virtual void World57();
    virtual void World58();
    virtual void World59();
    virtual void World60();
    virtual void World61();
    virtual void World62();
    virtual void World63();
    virtual void World64();
    virtual void World65();
    virtual void World66();
    virtual void World67();
    virtual void World68();
    virtual void World69();
    virtual void World70();
    virtual bool IsValidTile(const cTSTileLocation& tile);  // guess
    virtual void World72();
    virtual void World73();
    virtual void World74();
    virtual void World75();
    virtual void World76();
    virtual void World77();
    virtual void World78();
    virtual void World79();
    virtual void World80();
    virtual void World81();
    virtual void World82();
    virtual void World83();
    virtual void World84();
    virtual void World85();
    virtual void World86();
    virtual void World87();
    virtual void World88();
    virtual void World89();
    virtual void World90();
    virtual void World91();
    virtual void World92();
    virtual void World93();
    virtual void World94();
    virtual float GetWorldSize();  // guess
};

class cITSLotTiles {  // guess
public:
    virtual void Tiles00();
    virtual void Tiles01();
    virtual void Tiles02();
    virtual void Tiles03();
    virtual void Tiles04();
    virtual void Tiles05();
    virtual void Tiles06();
    virtual void Tiles07();
    virtual void Tiles08();
    virtual void Tiles09();
    virtual void Tiles10();
    virtual void Tiles11();
    virtual void Tiles12();
    virtual void Tiles13();
    virtual void Tiles14();
    virtual void Tiles15();
    virtual void Tiles16();
    virtual void Tiles17();
    virtual void Tiles18();
    virtual void Tiles19();
    virtual void Tiles20();
    virtual void Tiles21();
    virtual void Tiles22();
    virtual void Tiles23();
    virtual void Tiles24();
    virtual void Tiles25();
    virtual void Tiles26();
    virtual void Tiles27();
    virtual void Tiles28();
    virtual void Tiles29();
    virtual void Tiles30();
    virtual void Tiles31();
    virtual void Tiles32();
    virtual void Tiles33();
    virtual void Tiles34();
    virtual void Tiles35();
    virtual void Tiles36();
    virtual void Tiles37();
    virtual void Tiles38();
    virtual void Tiles39();
    virtual void Tiles40();
    virtual void Tiles41();
    virtual void Tiles42();
    virtual void Tiles43();
    virtual void Tiles44();
    virtual void Tiles45();
    virtual void Tiles46();
    virtual void Tiles47();
    virtual void Tiles48();
    virtual void Tiles49();
    virtual void Tiles50();
    virtual void Tiles51();
    virtual void Tiles52();
    virtual void Tiles53();
    virtual void Tiles54();
    virtual void Tiles55();
    virtual void Tiles56();
    virtual void Tiles57();
    virtual void Tiles58();
    virtual void Tiles59();
    virtual void Tiles60();
    virtual void Tiles61();
    virtual void Tiles62();
    virtual void Tiles63();
    virtual void Tiles64();
    virtual void Tiles65();
    virtual void Tiles66();
    virtual void Tiles67();
    virtual void Tiles68();
    virtual void Tiles69();
    virtual void Tiles70();
    virtual void Tiles71();
    virtual void Tiles72();
    virtual void Tiles73();
    virtual void Tiles74();
    virtual void Tiles75();
    virtual void Tiles76();
    virtual void Tiles77();
    virtual void Tiles78();
    virtual void Tiles79();
    virtual uint16 GetTileRoom(const cTSLocation& location, int a, int b);  // guess
};

class cITSLot {  // guess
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
    virtual void Lot33();
    virtual void Lot34();
    virtual void Lot35();
    virtual void Lot36();
    virtual void Lot37();
    virtual void Lot38();
    virtual cITSLotTiles* GetTiles();  // guess
};

class cITSLotRooms {  // guess
public:
    virtual void Rooms00();
    virtual void Rooms01();
    virtual void Rooms02();
    virtual void Rooms03();
    virtual void Rooms04();
    virtual void Rooms05();
    virtual void Rooms06();
    virtual void Rooms07();
    virtual void Rooms08();
    virtual int FindRoom(uint16 room, const cTSLocation& location);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Nbh00();
    virtual void Nbh01();
    virtual void Nbh02();
    virtual void Nbh03();
    virtual void Nbh04();
    virtual void Nbh05();
    virtual void Nbh06();
    virtual void Nbh07();
    virtual void Nbh08();
    virtual void Nbh09();
    virtual void Nbh10();
    virtual void Nbh11();
    virtual void Nbh12();
    virtual void Nbh13();
    virtual void Nbh14();
    virtual void Nbh15();
    virtual void Nbh16();
    virtual void Nbh17();
    virtual void Nbh18();
    virtual void Nbh19();
    virtual cITSLotRooms* GetRooms();  // guess
};

cITSLot* GetCurrentLot();  // guess
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cTSWantMessage {  // guess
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
    virtual void SetObject(int id);  // guess
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void SetOldValue(int value);  // guess
    virtual void Msg17();
    virtual void Msg18();
    virtual void Msg19();
    virtual void Msg20();
    virtual void SetNewValue(int value);  // guess

    int mData[10];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Post(cTSWantMessage* message);  // guess
};

cTSMessageServer* GetMessageServer();

class cITSValueCurve : public cIGZUnknown {  // guess
public:
    virtual float GetFirstValue(int value);  // guess
    virtual float GetSecondValue(int value);  // guess
};

template <class T>
class cQueryRef {  // guess
public:
    cQueryRef() : mPtr(0) {}
    cQueryRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cQueryRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

cIGZUnknown* cEdithMTObject::Method251(int index) {
    if (index >= 0 && index < m254.size()) return m254[index];
    return 0;
}

void cEdithMTObject::Method252(int index, cIGZUnknown* object) {
    cObjectRef<cIGZUnknown> ref(object);
    if (index >= 0 && index < m254.size() && ref) m254[index] = ref;
}

cIGZUnknown* cEdithMTObject::Method254(int index) {
    if (index >= 0 && index < m260.size()) return m260[index];
    return 0;
}

void cEdithMTObject::Method255(int index, cIGZUnknown* object) {
    cObjectRef<cIGZUnknown> ref(object);
    if (index >= 0 && index < m260.size() && ref) m260[index] = ref;
}

void cEdithMTObject::Method256(cIGZUnknown* object) {
    m254.push_back(object);
}

void cEdithMTObject::Method257() {
    cITSSimGlobals* globals = mHost->GetGlobals();
    if (globals) {
        mYear100 = globals->GetGlobal(8);
        mMonth102 = globals->GetGlobal(7);
        mDay104 = globals->GetGlobal(1);
        mD6 = globals->GetGlobal(0);
        mD0 = globals->GetGlobal(5);
    }
}

void cEdithMTObject::Method258() {
    short years = 0;
    short months = 0;
    short days = 0;
    cITSSimGlobals* globals = mHost->GetGlobals();
    if (globals) {
        years = globals->GetGlobal(8) - mYear100;
        months = globals->GetGlobal(7) - mMonth102;
        days = globals->GetGlobal(1) - mDay104;
    }
    if (days < 0) months--;
    if (months < 0) {
        years--;
        months += 12;
    }
    mYears = years;
    mAge106 = months + years * 12;
}

int cEdithMTObject::Method266() { return m198.size(); }

short* cEdithMTObject::Method267(short index, short slot) {
    if (index >= 0 && index < m198.size() && slot >= 0 && slot < m198[index].size())
        return &m198[index][slot];
    return 0;
}

short cEdithMTObject::Method268(short index, short slot) {
    if (index >= 0 && index < m198.size() && slot >= 0 && slot < m198[index].size())
        return m198[index][slot];
    return 0;
}

short* cEdithMTObject::Method269(short index) {
    if (index >= 0 && index < m1A4.size()) return &m1A4[index];
    return 0;
}

void cEdithMTObject::Method270(short index, short value) {
    if (index >= 0 && index < m1A4.size()) m1A4[index] = value;
}

short* cEdithMTObject::Method271(short index) {
    if (index >= 0 && index < m198.size()) {
        short slot = m1A4[index];
        if (slot >= 0 && slot < m198[index].size()) return &m198[index][slot];
    }
    return 0;
}

void cEdithMTObject::Method272(short index, short value) {
    if (index >= 0 && index < m198.size()) {
        short slot = m1A4[index];
        if (slot >= 0 && slot < m198[index].size()) m198[index][slot] = value;
    }
}

short cEdithMTObject::Method273(short index) {
    if (index >= 0 && index < m198.size()) return m198[index].size();
    return 0;
}

short cEdithMTObject::Method274(short index) {
    if (index >= 0 && index < m1A4.size()) return m1A4[index];
    return 0;
}

void cEdithMTObject::Method275(short index, short slot, short value) {
    if (index >= 0 && index < m198.size() && slot >= 0 && slot < m198[index].size())
        m198[index][slot] = value;
}

void cEdithMTObject::Method276(int value) { m194 = value; }

void cEdithMTObject::Method281(int type, cITSTimedItem* item, int priority, int duration, cITSTimedOwner* owner) {
    if (item) {
        cTimedEntry entry;
        entry.mPriority = priority;
        entry.mOwner = owner;
        entry.mType = type;
        entry.mItem = item;
        entry.mTime = mHost->GetGlobals()->GetTime() + duration;
        if (m2D8.empty()) {
            if (type == 2)
                item->Start(1);
            else
                item->Start(0);
            entry.mPriority = 100000;
        }
        m2D8.push(entry);
    }
}

void cEdithMTObject::Method282() {
    while (m2D8.size()) m2D8.pop();
}

void cEdithMTObject::Method283() {
    if (!m2D8.empty()) {
        const cTimedEntry& first = m2D8.top();
        if (!first.mItem->IsBusy()) {
            first.mOwner->Finished(first.mItem);
            m2D8.pop();
            while (m2D8.size()) {
                const cTimedEntry& next = m2D8.top();
                if (mHost->GetGlobals()->GetTime() > next.mTime) {
                    next.mOwner->Finished(next.mItem);
                    m2D8.pop();
                } else {
                    if (next.mType == 2)
                        next.mItem->Start(1);
                    else
                        next.mItem->Start(0);
                    cTimedEntry entry;
                    entry.mType = next.mType;
                    entry.mItem = next.mItem;
                    entry.mOwner = next.mOwner;
                    entry.mPriority = 100000;
                    entry.mTime = next.mTime;
                    m2D8.pop();
                    m2D8.push(entry);
                    return;
                }
            }
        }
    }
}

bool cEdithMTObject::Method284(int a, bool b, int c, int d, bool e, bool f) {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            if (!part->AsTSObjectImp()->Part53a290(a, b, c, d, e, f)) {
                if (e) return false;
            }
            b = true;
        }
        return true;
    }
    return GetLeader()->AsITSObject()->Method284(a, b, c, d, e, f);
}

void cEdithMTObject::Method285(int value) {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        cRZAutoRefCount<cITSPartTarget> target;
        if (GetComObject(0xfa1c39f7, 0xfa1c39ed, (void**)target.AsPPObj())) target->Apply(value);
    } else {
        GetLeader()->AsITSObject()->Method285(value);
    }
}

bool cEdithMTObject::Method286(int value, bool check) {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            if (!part->AsTSObjectImp()->Part53a990(value, 0)) return false;
        }
        if (check) {
            cRZAutoRefCount<cITSPartTarget> target;
            if (GetComObject(0xfa1c39f7, 0xfa1c39ed, (void**)target.AsPPObj()) && !target->TestSingle(value))
                return false;
        }
        return true;
    }
    return GetLeader()->AsITSObject()->Method286(value, check);
}

bool cEdithMTObject::Method287(int a, int b, bool check, int d) {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            if (!part->AsTSObjectImp()->Part53a430(a, b, 0, d)) return false;
        }
        if (check) {
            cRZAutoRefCount<cITSPartTarget> target;
            if (GetComObject(0xfa1c39f7, 0xfa1c39ed, (void**)target.AsPPObj()) && !target->TestPair(a, d))
                return false;
        }
        return true;
    }
    return GetLeader()->AsITSObject()->Method287(a, b, check, d);
}

bool cEdithMTObject::Method288(int a, bool b, bool c) {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        uint16 id = GetLeader()->AsITSObject()->GetID();
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            part->AsTSObjectImp()->Part53a560(a, b, c);
            part->AsTSObjectImp()->Method014(0x13, id);
            c = false;
        }
        MtUnknown14();
        return true;
    }
    return GetLeader()->AsITSObject()->Method288(a, b, c);
}

bool cEdithMTObject::Method264(cITSObject* object) {
    cITSStateRegistry* registry = GetStateRegistry();
    registry->Register(this, object, m1CC);
    cTSStateKey key(0x3053cf74, object->Method011(), m1CC, 0x99c7f5a);
    if (m2C4 && !m2C4->IsDone()) {
        if (m2C4->IsActive()) {
            m2C4->Store(key);
            registry->Stop(m2C4, 0);
            m2C4->SetActive(0);
        }
    } else {
        registry->Remove(key);
    }
    Sim49(object);
    return true;
}

bool cTSObject::Method531250() {
    return Method091()->GetOtherValue(27) != 0;
}

bool cTSObject::Part5aacd0() {
    return Method093(15) != 0;
}

bool cTSObject::Part5aacf0() {
    if (Unknown346() && mPlaced) {
        if (m2A6) ClearVectors();
        return m2B4.size() != 0;
    }
    return false;
}

cVector3 cTSObject::Part5f60(int a, float b) {
    return Unknown324(a, b);
}

void cTSObject::SetPartValue(int value) {
    Method170(value, 1);
    if (!Method104()) Method208();
}

void cTSObject::ResetPart() {
    FTilePt tile;
    tile.x = tile.y = -0x10000;
    m122 = 0;
    mE0 = -1;
    mFlagsB6 &= ~0x120;
    Method197(tile, 1, false);
    Reset577e10(GetDefinition(), (uint16)Method093(1), (uint16)m1CC);
}

void cTSObject::Part546620() {
    if (!Method219() && !m292) {
        m292 = true;
        m2A6 = true;
        if (!Method071()) {
            Method331();
            Method330();
        }
        m291 = false;
        cITSObjectTable* table = mHost->HostUnknown18();
        if (table) table->ObjectTableUnknown21(GetID());
        m292 = false;
    }
}

bool cTSObject::Part5aea00(short* a, short* b) {
    if (Part5ac4d0(a, b) && (*a != m2C0 || *b != m2C2)) {
        m2C0 = *a;
        m2C2 = *b;
        return true;
    }
    return false;
}

void cTSObject::UpdateLight() {
    if (Method093(7)) {
        short a, b;
        if (Method229(&a, &b)) {
            cObjectEventData data(a, b);
            Method238(7, GetID(), &data, 0, 0);
        }
    }
}

void cTSObject::Part5aead0() {
    if (!Method219()) {
        GetPathManager()->StopRouting((short)GetID());
        if (GetType() == 8 && Method188()) mHost->HostUnknown18()->GetObject((short)GetID());
    }
}

// Not matching yet
std::vector<short>* cEdithMTObject::Method265(short index) {
    if (index > -1) {
        uint32 entry = index;
        if (entry < m198.size()) return &m198[entry];
        return 0;
    }
    return 0;
}

// Not matching yet
bool cEdithMTObject::Method107() {
    if (Method104()) return false;
    if (Method309() || (mModule && mModule->GetValue(0x4e))) return true;
    return false;
}
