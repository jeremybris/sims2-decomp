#include <algorithm>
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
};

cTSTileLocation LocationToTile(const cTSLocation& location);  // guess
cTSTileLocation PackedToTile(const cTSPackedTile& tile);  // guess
cTSLocation TileToLocation(const FTilePt& tile, int level);
cPortalSlot MakePortalSlot(int mask, const cTSTileLocation& tile, const int& level);  // guess

extern const int kPortalMasks[];  // guess
extern const int kStairMasks[];   // guess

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

class cITSObjectValues : public cIGZUnknown {  // guess
public:
    virtual int GetValue(int index);  // guess
    virtual void ValuesUnknown04();
    virtual short GetShortValue(int index);  // guess
    virtual void ValuesUnknown06();
    virtual void ValuesUnknown07();
    virtual short GetOtherValue(int index);  // guess
    virtual void ValuesUnknown09();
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
    virtual int DefUnknown03(int value);  // guess
    virtual cITSObjectDefinition* DefUnknown04();  // guess
    virtual void DefUnknown05();
    virtual void DefUnknown06();
    virtual void DefUnknown07();
    virtual void DefUnknown08();
    virtual void DefUnknown09();
    virtual void DefUnknown10();
    virtual int GetValue(int index, uint32 id);  // guess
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
    virtual void Unknown009();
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
    virtual void Unknown025();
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
    virtual short GetID();  // guess
    virtual void Method048(cITSObject* object);  // guess
    virtual void Unknown049();
    virtual void Unknown050();
    virtual int Method051();  // guess
    virtual void Unknown052();
    virtual void Unknown053();
    virtual short Unknown054();  // guess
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
    virtual void Unknown076();
    virtual void Unknown077();
    virtual void Unknown078();
    virtual void Unknown079();
    virtual void Unknown080();
    virtual void Unknown081();
    virtual void Unknown082();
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
    virtual int Unknown097();  // guess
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
    virtual void Unknown213();
    virtual void Unknown214();
    virtual void Method215();  // guess
    virtual void Method216();  // guess
    virtual void Unknown217();
    virtual void Unknown218();
    virtual bool Unknown219();  // guess
    virtual void Unknown220();
    virtual void Unknown221();
    virtual void Unknown222();
    virtual void Unknown223();
    virtual void Unknown224();
    virtual bool Method225();  // guess
    virtual void Unknown226();
    virtual void Unknown227();
    virtual void Unknown228();
    virtual void Unknown229();
    virtual void Unknown230();
    virtual void Unknown231();
    virtual void Unknown232();
    virtual void Unknown233();
    virtual void Unknown234();
    virtual void Unknown235();
    virtual void Unknown236();
    virtual void Unknown237();
    virtual void Method238(int type, int a, const void* data, int b, int c);  // guess
    virtual void Unknown239();
    virtual void Unknown240();
    virtual void Unknown241();
    virtual void Unknown242();
    virtual void Unknown243();
    virtual void Unknown244();
    virtual void Unknown245();
    virtual void Unknown246();
    virtual void Unknown247();
    virtual void Unknown248();
    virtual void Unknown249();
    virtual void Unknown250();
    virtual void Unknown251();
    virtual void Unknown252();
    virtual void Unknown253();
    virtual void Unknown254();
    virtual void Unknown255();
    virtual void Unknown256();
    virtual void Unknown257();
    virtual void Unknown258();
    virtual void Unknown259();
    virtual void Unknown260();
    virtual void Unknown261();
    virtual void Unknown262();
    virtual bool Unknown263(cITSObject* object, int version);  // guess
    virtual void Unknown264();
    virtual void Unknown265();
    virtual void Unknown266();
    virtual void Unknown267();
    virtual void Unknown268();
    virtual void Unknown269();
    virtual void Unknown270();
    virtual void Unknown271();
    virtual void Unknown272();
    virtual void Unknown273();
    virtual void Unknown274();
    virtual void Unknown275();
    virtual void Unknown276();
    virtual void Unknown277();
    virtual void Unknown278();
    virtual void Unknown279();
    virtual void Unknown280();
    virtual void Unknown281();
    virtual void Unknown282();
    virtual void Unknown283();
    virtual void Unknown284();
    virtual void Unknown285();
    virtual void Unknown286();
    virtual void Unknown287();
    virtual void Unknown288();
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
    virtual void Unknown317();  // guess
    virtual void Unknown318(int a, int b);  // guess
    virtual void Unknown319();  // guess
    virtual void Unknown320();
    virtual void Unknown321();
    virtual void Method322();  // guess
    virtual void Unknown323();
    virtual void Unknown324();
    virtual void Unknown325();
    virtual bool Method326();  // guess
    virtual void Unknown327();
    virtual bool Method328();
    virtual void Unknown329();
    virtual void Unknown330();
    virtual bool Unknown331();
    virtual void Unknown332();
    virtual void Unknown333();
    virtual void Unknown334();
    virtual void Unknown335();
    virtual void Method336();
    virtual void Unknown337();
    virtual void Unknown338();
    virtual void Unknown339();
    virtual void Unknown340(int value);  // guess
    virtual void Method341();
};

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
    virtual void TreeUnknown12();
    virtual void TreeUnknown13();
    virtual void TreeUnknown14();
    virtual void TreeUnknown15();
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
    virtual void TreeUnknown36();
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

namespace nTSWorld {  // guess

class cWorldDBMessageData : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    ~cWorldDBMessageData() {}  // guess
    uint32 mRefCount;  // guess (+0x4)
};

class cSupportChanged : public cWorldDBMessageData {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

}  // namespace nTSWorld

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
    virtual void ObjectTableUnknown20(uint16 value);  // guess
    virtual void ObjectTableUnknown21();
    virtual cITSObjectDefinition* ObjectTableUnknown22(cITSObjectSelector* selector);  // guess
    virtual void ObjectTableUnknown23();
    virtual bool ObjectTableUnknown24(int value);  // guess
    virtual void ObjectTableUnknown25();
    virtual void ObjectTableUnknown26();
    virtual void ObjectTableUnknown27();
    virtual void ObjectTableUnknown28();
    virtual cIGZUnknown* GetObject(int id);  // guess
};

class cITSSimulatorHost {  // guess
public:
    virtual void HostUnknown00();
    virtual void HostUnknown01();
    virtual void HostUnknown02();
    virtual void HostUnknown03();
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
    virtual cITSObjectTable* HostUnknown24();  // guess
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

    char mPad10[0x30];
    cITSSimulatorHost* mHost;  // guess (+0x40)
    char mPad44[4];
    class cITSRoomRef* mRoomRef;  // guess (+0x48)
    char mPad4C[0x28];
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

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cITSQueryTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03(int a, int b);  // guess
    virtual void Target04();  // guess
    virtual void Target05();  // guess
    virtual void Target06();  // guess
    virtual bool Target07();  // guess
};

struct cTSStateKey {  // guess
    uint32 mType;
    int mTarget;
    int mOwner;
    uint32 mGroup;
    cTSStateKey(uint32 type, int target, int owner, uint32 group)
        : mType(type), mTarget(target), mOwner(owner), mGroup(group) {}
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool GetResource(const cTSStateKey& key, uint32 type, void** out, int a, int b);  // guess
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
    virtual void Registry16();
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual void Registry34();
    virtual void Registry35();
    virtual void Registry36();
    virtual void Registry37();
    virtual void Registry38();
    virtual void Registry39();
    virtual void Registry40();
    virtual void Registry41();
    virtual void Registry42();
    virtual void Registry43();
    virtual void Registry44();
    virtual void Registry45();
    virtual void Registry46();
    virtual void Registry47();
    virtual void Registry48();
    virtual void Registry49();
    virtual void Registry50();
    virtual void Registry51();
    virtual void Registry52();
    virtual void Registry53();
    virtual void Registry54();
    virtual void Registry55();
    virtual void Registry56();
    virtual void Registry57();
    virtual void Registry58();
    virtual void Registry59();
    virtual void Registry60();
    virtual void Registry61();
    virtual void Registry62();
    virtual void Registry63();
    virtual void Registry64();
    virtual void Registry65();
    virtual void Registry66();
    virtual void Registry67();
    virtual void Registry68();
    virtual void Registry69();
    virtual void Registry70();
    virtual void Registry71();
    virtual void Registry72();
    virtual void Registry73(cIGZSerializable* owner, cITSObject* object, uint16 id, int value);  // guess
};

cITSStateRegistry* GetStateRegistry();  // guess

class cTSOldPortalReader : public cIGZSerializable {  // guess
public:
    cTSOldPortalReader(cITSObject* owner) : mObject(), mFlags(0) {
        owner->QueryInterface(0x5a6216f6, (void**)mObject.AsPPObj());
    }
    virtual ~cTSOldPortalReader() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();
    cRZAutoRefCount<cIGZUnknown> mObject;
    int mFlags;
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
    virtual int Unknown097();  // guess
    virtual void Method206();  // guess
    virtual void Method178(int a, float b);  // guess
    virtual bool Method183(int a, int b, int c, int d, int e);  // guess
    virtual bool Unknown331();  // guess
    virtual void Unknown340(int value);  // guess
    virtual void Unknown318(int a, int b);  // guess
    virtual bool Method326();  // guess
    virtual bool Unknown263(cITSObject* object, int version);  // guess
    void Part5aead0();  // guess
    virtual void Unknown342();
    virtual void Unknown343(int a, int b);
    virtual void Unknown344();
    virtual void Unknown345();
    virtual void Unknown346();
    virtual void Unknown347();
    virtual void Unknown348();
    virtual void Unknown349();
    virtual void Unknown350();
    virtual void Unknown351();
    virtual void Unknown352();
    virtual void Unknown353();
    virtual void Unknown354();
    virtual void Unknown355();
    virtual void Unknown356();
    virtual bool Unknown357();  // guess
    virtual void Unknown358();
    bool Part542fa0();  // guess
    void Part543050();  // guess
    void Part5455d0(int value);  // guess
    virtual void Unknown333();  // guess
    void ResetPosition(int value);  // guess
    void UpdateLight();  // guess
    void PostLoadPart(int version, int flag);  // guess
    cPortalSlot GetPortalSlot(int mask);  // guess
    bool GetFlag230() const { return (m230 >> 10) & 1; }  // guess

    char mPad78[0xc];
    short m84;  // guess (+0x84)
    bool mPlaced;  // guess (+0x86)
    char mPad87[0x21];
    short mA8;  // guess (+0xa8)
    char mPadAA[0x6];
    uint16 mWallFlags;  // guess (+0xb0)
    char mPadB2[0x2];
    short mB4;  // guess (+0xb4)
    short mFlagsB6;  // guess (+0xb6)
    char mPadB8[0x8];
    uint16 mC0;  // guess (+0xc0)
    char mPadC2[0x2];
    short mC4;  // guess (+0xc4)
    char mPadC6[0x12];
    short mD8;  // guess (+0xd8)
    char mPadDA[0x6];
    short mE0;  // guess (+0xe0)
    char mPadE2[0x12];
    short mF4;  // guess (+0xf4)
    short mFlagsF6;  // guess (+0xf6)
    short mF8;  // guess (+0xf8)
    char mPadFA[0x2];
    uint16 mFlagsFC;  // guess (+0xfc)
    char mPadFE[0x20];
    short m11E;  // guess (+0x11e)
    char mPad120[0x10];
    uint16 m130;  // guess (+0x130)
    char mPad132[0x18];
    short m14A;  // guess (+0x14a)
    char mPad14C[0x6];
    short m152;  // guess (+0x152)
    short m154;  // guess (+0x154)
    char mPad156[0x14];
    short mFlags16A;  // guess (+0x16a)
    char mPad16C[0x8];
    uint16 m174;  // guess (+0x174)
    char mPad176[0x2];
    short m178;  // guess (+0x178)
    uint16 mFlags17A;  // guess (+0x17a)
    char mPad17C[0x50];
    short m1CC;  // guess (+0x1cc)
    char mPad1CE[0x2];
    FTilePt mPosition;  // guess (+0x1d0)
    int mLevel;  // guess (+0x1d8)
    short m1DC;  // guess (+0x1dc)
    short m1DE;  // guess (+0x1de)
    short m1E0;  // guess (+0x1e0)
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
    char mPad244[0x4d];
    bool m291;  // guess (+0x291)
    bool m292;  // guess (+0x292)
    bool m293;  // guess (+0x293)
    int m294;  // guess (+0x294)
    int m298;  // guess (+0x298)
    char mPad29C[0x28];
    cRZAutoRefCount<cIGZUnknown> m2C4;  // guess (+0x2c4)
    char mPad2C8[0x28];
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
    virtual bool Unknown357();  // guess
    virtual void Unknown359(cIEdithMTObject* leader);  // guess
    virtual void Unknown360(cIEdithMTObject* next);  // guess
    virtual void Unknown361();
    virtual void Unknown362();
    virtual void MtUnknown14();  // guess
    cIEdithMTObject* mNext;  // guess (+0x2f8)
    void RemoveFromLeaderList();  // guess
};

class cITSRoomRef {  // guess
public:
    virtual void RoomUnknown00();
    virtual void RoomUnknown01();
    virtual void RoomUnknown02();
    virtual void RoomUnknown03();
    virtual void RoomUnknown04();
    virtual void RoomUnknown05();
    virtual int GetRoom();  // guess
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

bool cEdithMTObject::Method148() {
    uint32 flags = mFlagsF6;
    return (flags >> 8) & 1;
}

bool cEdithMTObject::Method149() {
    uint32 flags = mFlags16A;
    return (flags >> 2) & 1;
}

bool cEdithMTObject::Method150() {
    uint32 flags = mFlags16A;
    return (flags >> 4) & 1;
}

bool cEdithMTObject::Method151() {
    uint32 flags = mFlags16A;
    return (flags >> 5) & 1;
}

bool cEdithMTObject::Method155() {
    uint32 flags = mFlags16A;
    return (flags >> 3) & 1;
}

uint16 cEdithMTObject::Method152() { return mFlagsB6; }

uint16 cEdithMTObject::Method153() { return mC0; }

uint16 cEdithMTObject::Method154() { return m174; }

int cEdithMTObject::Method159() {
    uint32 flags = Method153();
    int count = flags & 1;
    if (flags & 2) count++;
    if (flags & 4) count++;
    if (flags & 8) count++;
    if (flags & 0x10) count++;
    if (flags & 0x40) count++;
    return count;
}

int cEdithMTObject::Method160() {
    uint32 flags = Method153();
    int count = 0;
    if (flags & 0x100) count++;
    if (flags & 0x200) count++;
    if (flags & 0x400) count++;
    if (flags & 0x800) count++;
    if (!(flags & 0x20)) count++;
    if (!(flags & 0x80)) count++;
    return count;
}

int cEdithMTObject::Method161() {
    uint32 flags = m130;
    int count = flags & 1;
    if (flags & 2) count++;
    if (flags & 4) count++;
    if (flags & 8) count++;
    if (flags & 0x10) count++;
    if (flags & 0x20) count++;
    if (flags & 0x40) count++;
    if (flags & 0x80) count++;
    return count;
}

int cEdithMTObject::Method162() {
    uint32 flags = Method154();
    int count = flags & 1;
    if (flags & 2) count++;
    if (flags & 4) count++;
    if (flags & 8) count++;
    return count;
}

cPortalSlot cEdithMTObject::Method163(int index) {
    uint16 flags = Method153();
    cTSTileLocation tile = LocationToTile(GetLocation());
    int level = GetLevelIndex();
    int count = 0;
    for (int i = 0; i < 6; i++) {
        int mask = kPortalMasks[i];
        if ((short)flags & mask) {
            if (count == index) return MakePortalSlot(mask, tile, level);
            count++;
        }
    }
    return cPortalSlot();
}

cPortalSlot cEdithMTObject::Method164(int index) {
    uint16 flags = Method153();
    int count = 0;
    for (int i = 0; i < 6; i++) {
        int mask = kPortalMasks[i];
        if ((short)flags & mask) {
            if (count == index) return GetPortalSlot(mask);
            count++;
        }
    }
    return cPortalSlot();
}

cPortalSlot cEdithMTObject::Method165(int index) {
    uint16 flags = Method153();
    cTSTileLocation tile = LocationToTile(GetLocation());
    int level = GetLevelIndex();
    int count = 0;
    for (int i = 0; i < 6; i++) {
        int mask = kStairMasks[i];
        int hit = (short)flags & mask;
        bool match = i < 4 ? hit != 0 : hit == 0;
        if (match) {
            if (count == index) return MakePortalSlot(mask, tile, level);
            count++;
        }
    }
    return cPortalSlot();
}

cPortalSlot cEdithMTObject::Method166(int index) {
    int total = Method162();
    uint16 flags = Method154();
    cTSTileLocation tile = LocationToTile(GetLocation());
    int level = GetLevelIndex();
    int count = 0;
    for (int i = 0; i < total; i++) {
        int mask = kPortalMasks[i];
        if ((short)flags & mask) {
            if (count == index) return MakePortalSlot(mask, tile, level);
            count++;
        }
    }
    return cPortalSlot();
}

cPortalSlot cEdithMTObject::Method167(int index) {
    Method162();
    uint16 flags = Method154();
    int count = 0;
    for (int i = 0; i < 4; i++) {
        int mask = kPortalMasks[i];
        if ((short)flags & mask) {
            if (count == index) return GetPortalSlot(mask);
            count++;
        }
    }
    return cPortalSlot();
}

cPortalSlot cEdithMTObject::Method168(int index) {
    uint16 flags = Method153();
    int count = 0;
    for (int i = 0; i < 6; i++) {
        int mask = kStairMasks[i];
        int hit = (short)flags & mask;
        bool match = i < 4 ? hit != 0 : hit == 0;
        if (match) {
            if (count == index) return GetPortalSlot(mask);
            count++;
        }
    }
    return cPortalSlot();
}

void cEdithMTObject::Method170(int direction, int flag) {
    Method215();
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsTSObjectImp()->Orient(direction, flag);
    }
    MtUnknown14();
    if (GetLeader() == static_cast<cIEdithMTObject*>(this)) {
        cTSLocation location = GetLocation();
        float rotation = GetRotation();
        Method171(location, rotation, flag);
    }
    Method216();
}

void cEdithMTObject::Method172(float value) {
    float requested = value;
    if (BeingHeld()) {
        float low = m228;
        float margin = m22C;
        cITSWorldSystem* world = tWorldSystemPtr::Get();
        low = -low;
        float high = world->GetWorldSize() - margin;
        m224 = (std::min)(high, (std::max)(low, requested));
    } else {
        m224 = value;
    }
}

void cEdithMTObject::Method173(float a, float b) {
    m22C = b;
    m228 = a;
}

void cEdithMTObject::Method175(bool a, bool b) {
    if (b) {
        RemoveFromWorld(a, b);
        return;
    }
    Method215();
    cIEdithMTObject* leader = GetLeader();
    for (cIEdithMTObject* part = leader; part; part = part->GetNextMTO()) {
        part->AsITSObject()->Method238(10, 0, 0, 0, 0);
    }
    for (cIEdithMTObject* other = leader; other; other = other->GetNextMTO()) {
        other->AsTSObjectImp()->RemoveFromWorld(a, false);
    }
    Method216();
}

bool cEdithMTObject::Method176(cITSObject* object) {
    if (object && object->Method104()) {
        cRZAutoRefCount<cEdithMTObject> other;
        object->QueryInterface(0xfa623054, (void**)other.AsPPObj());
        return other && other->GetLeader() == GetLeader();
    }
    return false;
}

void cEdithMTObject::Method177(int value) {
    SetPartValue(value);
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsITSObject()->Method208();
    }
}

void cEdithMTObject::Method178(int a, float b) {
    SetPartScale(a, b);
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsITSObject()->Method208();
    }
    if (MtUnknown15()) MtUnknown16();
}

void cEdithMTObject::Method180() {
    if (MtUnknown15()) MtUnknown17();
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsITSObject()->Method238(12, 0, 0, 0, 0);
    }
}

void cEdithMTObject::Method181() {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsITSObject()->Method238(0x32, 0, 0, 0, 0);
    }
}

bool cEdithMTObject::Method182(int a, int b, int c, int d, int e, int f) {
    cIEdithMTObject* leader = GetLeader();
    if (!leader) return false;
    if (leader == static_cast<cIEdithMTObject*>(this)) return PlacePart(a, b, c, d, e, f);
    return leader->AsITSObject()->Method182(a, b, c, d, e, f);
}

bool cEdithMTObject::Method183(int a, int b, int c, int d, int e) {
    cIEdithMTObject* leader = GetLeader();
    if (!leader) return false;
    if (leader == static_cast<cIEdithMTObject*>(this)) return TestPart(a, b, c, d, e);
    return leader->AsITSObject()->Method183(a, b, c, d, e);
}

float cEdithMTObject::Method184(int value) {
    cQueryRef<cITSValueCurve> curve;
    std::vector<cRZAutoRefCount<cIGZUnknown>, cRZAllocator<cRZAutoRefCount<cIGZUnknown> > > list;
    GetList(list);
    for (size_t i = 0, n = list.size(); i < n; i++) {
        if (list[i]->QueryInterface(0xdf8ec21, curve.AsPPVoid())) return curve->GetFirstValue(value);
    }
    return 0.0f;
}

float cEdithMTObject::Method185(int value) {
    cQueryRef<cITSValueCurve> curve;
    std::vector<cRZAutoRefCount<cIGZUnknown>, cRZAllocator<cRZAutoRefCount<cIGZUnknown> > > list;
    GetList(list);
    for (size_t i = 0, n = list.size(); i < n; i++) {
        if (list[i]->QueryInterface(0xdf8ec21, curve.AsPPVoid())) return curve->GetSecondValue(value);
    }
    return 0.0f;
}

void cEdithMTObject::Method187(FTilePt& tile, int& level, int& a, short& b, bool& valid) {
    if (!Method188()) {
        valid = false;
        tile = FTilePt(0xffff0000, 0xffff0000);
    } else {
        valid = true;
        tile = *GetTile();
    }
    level = mLevel;
    a = Method071();
    b = Method074();
}

bool cEdithMTObject::Method188() {
    cTSTileLocation tile = PackedToTile(GetPackedTile());
    return mPlaced && tWorldSystemPtr::Get()->IsValidTile(tile) ? true : false;
}

bool cEdithMTObject::Method189() {
    return (GetData(0xd) & 0x3f) != 0;
}

int cEdithMTObject::Method191() {
    if (GetType() != 9) return GetType() == 8;
    return 1;
}

bool cEdithMTObject::Method192() {
    return Method091()->GetOtherValue(6) != 0;
}

bool cEdithMTObject::Method196() {
    if (!(mRoomRef->GetRoom() && GetFlag230()) && GetType() != 2) return mD8 == 0;
    return false;
}

void cEdithMTObject::Method199() {
    Sim44();
}

void cEdithMTObject::Method202(int version, int flag) {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        Method215();
        for (cIEdithMTObject* part = this; part; part = part->GetNextMTO()) {
            part->AsTSObjectImp()->PostLoadPart(version, flag);
            if (version < 0x3a) part->MtUnknown14();
        }
        Method216();
    }
}

void cEdithMTObject::Method203() {
    Method341();
    Sim47();
}

void cEdithMTObject::Method205() {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            part->AsTSObjectImp()->ResetPart();
        }
    } else {
        GetLeader()->AsITSObject()->Method205();
    }
}

void cEdithMTObject::Method206() {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsITSObject()->Method238(0x31, 0, 0, 0, 0);
    }
}

void cEdithMTObject::Method207() {
    Method238(9, 0, 0, 0, 0);
    if (Method225()) UpdateLight();
}

void cEdithMTObject::Method208() {
    Method238(0xb, 0, 0, 0, 0);
}

void cEdithMTObject::Method209() {
    if (m1DC == mE0 && !(GetType() == 8 && Method328())) return;
    m1DC = mE0;
    if (Method225()) {
        UpdateLight();
    } else if (Method093(7)) {
        cObjectEventData data(mE0);
        Method238(7, (uint16)m1CC, &data, 0, 0);
    }
    Method322();
}

void cEdithMTObject::Method210() {
    int old = m298;
    if (old != m294) {
        m298 = m294;
        cTSMessageServer* server = GetMessageServer();
        cQueryRef<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0x90);
        message->SetObject(m1CC);
        message->SetOldValue(old);
        message->SetNewValue(m298);
        server->Post(message.mPtr);
    }
}

void cEdithMTObject::Method211() {
    Method238(0x22, 0, 0, 0, 0);
}

void cEdithMTObject::Method212() {
    Method238(0x21, 0, 0, 0, 0);
}

bool cTSObject::Part542fa0() {
    return m84 > 0;
}

void cTSObject::Part5455d0(int value) {
    Method014(9, value);
}

void cTSObject::Method178(int a, float b) {
    Method171(*(const cTSLocation*)reinterpret_cast<const void*>(a), b, 1);
    if (!Method104()) Method208();
}

bool cTSObject::Method183(int a, int b, int c, int d, int e) {
    int data = GetData(9);
    return Method182(data, a, b, c, d, e);
}

void cTSObject::Unknown333() {
    if (m291 && !m292) Unknown223();
}

void cTSObject::Part543050() {
    m293 = false;
    m291 = true;
    cITSObjectTable* table = mHost->HostUnknown18();
    if (table) table->ObjectTableUnknown20((uint16)GetID());
}

int cTSObject::Unknown097() {
    cITSObjectDefinition* definition = mHost->HostUnknown24()->ObjectTableUnknown22(mSelector);
    if (!definition) return 0;
    return definition->DefUnknown04()->DefUnknown03(0x3d);
}

void cTSObject::Method206() {
    if (!Method104()) Method238(0x31, 0, 0, 0, 0);
    Unknown354();
}

void cTSObject::Unknown340(int value) {
    Unknown329();
}

bool cTSObject::Unknown331() {
    if (Unknown219()) return false;
    if (Method145()) return false;
    cITSObjectTable* table = mHost->HostUnknown18();
    if (Method225()) Part5aead0();
    Unknown355();
    return table->ObjectTableUnknown24(GetID());
}

bool nTSWorld::cSupportChanged::QueryInterface(uint32 id, void** out) {
    if (id == 0x6c7065ac) {
        *out = this;
        AddRef();
        return true;
    }
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 nTSWorld::cWorldDBMessageData::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

void cEdithMTObject::Method198(int value) {
    Method215();
    ResetPosition(value);
    long x, y;
    uint16 id;
    GetModule()->GetFootprintSize(x, y);
    int size = GetModule()->GetValue(0x38);
    SetOffset(x, y, size);
    if (mLeader) id = mLeader->AsITSObject()->GetID();
    else id = AsITSObject()->GetID();
    AsITSObject()->Method014(0x13, id);
    Method216();
}

// Not matching yet (tile copy store scheduling differs).
void cEdithMTObject::Method197(const FTilePt& tile, int level, bool flag) {
    Method215();
    FTilePt position(tile.x, tile.y);
    mPosition.x = position.x;
    mPosition.y = position.y;
    Method037(level);
    cTSLocation location = TileToLocation(position, level);
    cITSLot* lot = GetCurrentLot();
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    uint16 room = lot->GetTiles()->GetTileRoom(location, 2, 1);
    int roomIndex;
    if (system) {
        cITSLotRooms* rooms = system->GetRooms();
        if (rooms) roomIndex = rooms->FindRoom(room, location);
        else roomIndex = -1;
    } else {
        roomIndex = -1;
    }
    Method038(room, roomIndex, 0);
    int count = Method066();
    for (int i = 0; i < count; i++) {
        cITSObject* object = Method069(i);
        if (object) object->Method197(tile, level, true);
    }
    Method216();
}

bool cEdithMTObject::Unknown357() {
    return GetLeader() == this;
}

void cTSObject::Unknown343(int, int) {
    if (!mPlaced) return;
    if (m1DE != mB4) Unknown344();
    if (m1E0 != m152) Unknown056();
}

void cTSObject::Unknown344() {
    short old = m1DE;
    short value = Unknown054();
    cTSMessageServer* server = GetMessageServer();
    cQueryRef<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0x91);
    message->SetObject(m1CC);
    message->SetOldValue(old);
    message->SetNewValue(value);
    server->Post(message.mPtr);
}

bool cTSObject::Method326() {
    cQueryRef<cITSQueryTarget> target;
    std::vector<cRZAutoRefCount<cIGZUnknown>, cRZAllocator<cRZAutoRefCount<cIGZUnknown> > > list;
    GetList(list);
    for (size_t i = 0, n = list.size(); i < n; i++) {
        if (list[i]->QueryInterface(0xaae90adb, target.AsPPVoid())) return target->Target07();
    }
    return false;
}

void cTSObject::Unknown318(int a, int b) {
    cQueryRef<cITSQueryTarget> target;
    std::vector<cRZAutoRefCount<cIGZUnknown>, cRZAllocator<cRZAutoRefCount<cIGZUnknown> > > list;
    GetList(list);
    for (size_t i = 0, n = list.size(); i < n; i++) {
        if (list[i]->QueryInterface(0x1d517d52, target.AsPPVoid())) target->Target03(a, b);
    }
}

bool cTSObject::Unknown263(cITSObject* object, int version) {
    cITSStateRegistry* registry = GetStateRegistry();
    if (version < 0x84) {
        switch (GetType()) {
        case 8:
        case 9:
        case 10:
        case 12: {
            cTSOldPortalReader reader(this);
            registry->Registry73(&reader, object, m1CC, version);
            break;
        }
        default:
            registry->Registry73(this, object, m1CC, version);
            break;
        }
    } else {
        registry->Registry73(this, object, m1CC, version);
    }
    cTSStateKey key(0x3053cf74, object->Method011(), m1CC, 0x99c7f5a);
    if (m2C4.mPtr) {
        cIGZUnknown* old = m2C4.mPtr;
        m2C4.mPtr = 0;
        old->Release();
    }
    registry->GetResource(key, 0x3053cf67, (void**)&m2C4.mPtr, 0, 0);
    reinterpret_cast<cITSObject*>(reinterpret_cast<char*>(this) + 4)->Method048(object);
    return true;
}

// Not matching yet (register allocation/local stack layout differs).
void cEdithMTObject::MtUnknown14() {
    cIEdithMTObject* leader = GetLeader();
    long leaderX, leaderY, leaderZ;
    leader->GetOffset(leaderX, leaderY, leaderZ);
    int direction = leader->AsITSObject()->GetData(1);
    for (cIEdithMTObject* part = leader; part; part = part->GetNextMTO()) {
        long x, y, z;
        part->GetOffset(x, y, z);
        x -= leaderX;
        y -= leaderY;
        z -= leaderZ;
        long normal[2] = {0, 0};
        switch (direction & 7) {
        case 0: normal[0] = x; normal[1] = y; break;
        case 2: normal[0] = -y; normal[1] = x; break;
        case 4: normal[0] = -x; normal[1] = -y; break;
        case 6: normal[0] = y; normal[1] = -x; break;
        }
        cQueryRef<cEdithMTObject> object;
        part->QueryInterface(0xfa623054, object.AsPPVoid());
        object->SetNormalizedOffset(normal[0], normal[1], z);
    }
}

void cEdithMTObject::RemoveFromLeaderList() {
    if (GetLeader() == this) {
        cIEdithMTObject* next = GetNextMTO();
        if (next) {
            for (cIEdithMTObject* part = next; part; part = part->GetNextMTO()) {
                cQueryRef<cEdithMTObject> object;
                part->QueryInterface(0xfa623054, object.AsPPVoid());
                object->Unknown359(next);
            }
            cQueryRef<cEdithMTObject> object;
            next->QueryInterface(0xfa623054, object.AsPPVoid());
            object->Unknown359(0);
        }
    } else {
        cIEdithMTObject* leader = GetLeader();
        while (leader->GetNextMTO() != this) leader = leader->GetNextMTO();
        cQueryRef<cEdithMTObject> object;
        leader->QueryInterface(0xfa623054, object.AsPPVoid());
        cIEdithMTObject* nextPart = GetNextMTO();
        object->Unknown360(nextPart);
    }
    Unknown360(0);
    Unknown359(0);
}
