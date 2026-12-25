#include <algorithm>
#include <cmath>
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

struct cTSFieldInfo {  // guess
    short mA, mB;
    int mC;
    int mD;
    int SetValue(int x, short a, short b);  // guess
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
class cIEdithMTObject;
class cITSTreeEntry;
class cITSActionItem;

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

class cITSSelectorValue : public cIGZUnknown {  // guess
public:
    virtual int Get(int index, short* values);  // guess
};

class cITSSelectorHolder : public cIGZUnknown {  // guess
public:
    virtual void HolderUnknown03();  // guess
    virtual cITSSelectorValue* GetValueObj();  // guess
};

class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void SelUnknown03();
    virtual cITSObjectValues* SelUnknown04();  // guess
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
    virtual cITSTreeEntry* EntryUnknown07();  // guess
    virtual void EntryUnknown08(int& x, int& y, int& z);  // guess
    virtual void EntryUnknown09();
    virtual void EntryUnknown10();
    virtual cITSObject* EntryUnknown11();  // guess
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
    virtual void People50(cITSObject* object);  // guess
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
    virtual cITSTreeEntry* Unknown006();  // guess
    virtual cIEdithObject* AsEdithObject();  // guess
    virtual void Unknown008();
    virtual void Unknown009();
    virtual void Unknown010();
    virtual void Unknown011();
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
    virtual int Unknown067();  // guess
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
    virtual void Unknown204(cITSObject* a, cITSObject* b);  // guess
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
    virtual bool Method229(int a, int b);  // guess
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
    virtual void Unknown263();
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
    virtual void Unknown317();
    virtual void Unknown318();
    virtual void Unknown319();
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
    virtual bool Unknown342(cITSObject* object);  // guess
    virtual void Unknown343();
    virtual void Unknown344();
    virtual void Method345(cITSObject* object, int value);  // guess
    virtual void Unknown346();
    virtual void Unknown347(cITSObject* object);  // guess
    virtual void Unknown348();
    virtual void Method349(int value, int id);  // guess
    virtual void Unknown350();
    virtual void Unknown351();
    virtual int Unknown352();  // guess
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
    virtual short TreeUnknown17();  // guess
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
    virtual void ObjectTableUnknown21();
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
    virtual void HostUnknown18();
    virtual void HostUnknown19();
    virtual void HostUnknown20();
    virtual void HostUnknown21();
    virtual void HostUnknown22();
    virtual void HostUnknown23();
    virtual void HostUnknown24();
    virtual void HostUnknown25();
    virtual cITSObjectTable* GetObjectTable();  // guess
    virtual void HostUnknown27();  // guess
    virtual void HostUnknown28();  // guess
    virtual void HostUnknown29();  // guess
    virtual void HostUnknown30();  // guess
    virtual bool HostUnknown31();  // guess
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

    char mPad10[0xc];
    cTSStack mStack;  // guess (+0x1c)
    char mPad2C[0x14];
    cITSSimulatorHost* mHost;  // guess (+0x40)
    int m44;  // guess (+0x44)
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
    void TreeMethodCall(int value);  // guess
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
    bool Part5aea00(int a, int b);  // guess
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
    char mPadAA[0x2];
    short mAC;  // guess (+0xac)
    char mPadAE[0x2];
    uint16 mWallFlags;  // guess (+0xb0)
    char mPadB2[0x2];
    uint16 mB4;  // guess (+0xb4)
    short mFlagsB6;  // guess (+0xb6)
    char mPadB8[0x8];
    uint16 mC0;  // guess (+0xc0)
    char mPadC2[0x2];
    short mC4;  // guess (+0xc4)
    char mPadC6[0xE];
    uint16 mD4;  // guess (+0xd4)
    char mPadD6[0x2];
    short mD8;  // guess (+0xd8)
    char mPadDA[0x6];
    short mE0;  // guess (+0xe0)
    char mPadE2[0x12];
    short mF4;  // guess (+0xf4)
    short mFlagsF6;  // guess (+0xf6)
    short mF8;  // guess (+0xf8)
    char mPadFA[0x2];
    uint16 mFlagsFC;  // guess (+0xfc)
    char mPadFE[0x16];
    uint16 m114;  // guess (+0x114)
    char mPad116[0x8];
    short m11E;  // guess (+0x11e)
    char mPad120[0xC];
    uint16 m12C;  // guess (+0x12c)
    char mPad12E[0x2];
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
    char mPad17C[0x14];
    int m190;  // guess (+0x190)
    char mPad194[0x30];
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
    cITSSelectorHolder* mSelector;  // guess (+0x240)
    char mPad244[0x10];
    std::vector<int> m254;  // guess (+0x254)
    std::vector<int> m260;  // guess (+0x260)
    char mPad26C[0x18];
    int m284;  // guess (+0x284)
    char mPad288[0x8];
    bool m290;  // guess (+0x290)
    bool m291;  // guess (+0x291)
    char mPad292[0x2];
    int m294;  // guess (+0x294)
    int m298;  // guess (+0x298)
    char mPad29C[0xA];
    bool m2A6;  // guess (+0x2a6)
    char mPad2A7[0x1];
    std::vector<cMTOEntry> m2A8;  // guess (+0x2a8)
    std::vector<cMTOOther> m2B4;  // guess (+0x2b4)
    char mPad2C0[0x30];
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
    int GetCount260();  // guess
    int GetField284();  // guess
    void SetLeader(cIEdithMTObject* leader);  // guess
    bool CheckType2();  // guess
    void ApplyList(int a, int b);  // guess
    cITSObject* FindLastOtherPart();  // guess
    cITSObject* MethodType10Fallback();  // guess
    short FindNameBack(const char* name);  // guess
    void ClearVectors();  // guess
    void RebuildAfterClear();  // guess
    void InitState(int value);  // guess
    void SetupMTO(int value);  // guess
    bool CheckItemSpecial(cITSObject* item);  // guess
    void UpdatePartOffsets();  // guess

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
    virtual bool Method229(int a, int b);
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

class cTSPersonGlobals : public cIGZUnknown {  // guess
public:
    virtual void PG03();
    virtual void PG04();
    virtual void PG05();
    virtual void PG06();
    virtual void PG07();
    virtual void PG08();
    virtual void PG09();
    virtual void PG10();
    virtual void PG11();
    virtual void PG12();
    virtual void PG13();
    virtual void PG14();
    virtual void PG15();
    virtual void PG16();
    virtual void PG17();
    virtual void PG18();
    virtual void PG19();
    virtual void PG20();
    virtual void PG21();
    virtual void PG22();
    virtual void PG23();
    virtual void PG24();
    virtual void PG25();
    virtual void PG26();
    virtual void PG27();
    virtual void PG28();
    virtual void PG29(cRZString* name);  // guess
};

cTSPersonGlobals* GetPersonGlobals();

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

void cEdithMTObject::Method213(int value) {
    cIEdithMTObject* leader = GetLeader();
    if (leader) {
        if (leader == static_cast<cIEdithMTObject*>(this))
            SetPart213(value);
        else
            leader->AsITSObject()->Method213(value);
    }
}

bool cEdithMTObject::Method214() {
    cIEdithMTObject* leader = GetLeader();
    if (!leader) return false;
    if (leader == static_cast<cIEdithMTObject*>(this)) return Part214();
    return leader->AsITSObject()->Method214();
}

void cEdithMTObject::Method215() {
    if (static_cast<cIEdithMTObject*>(this) == GetLeader()) {
        if (!Method219()) {
            for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
                part->AsITSObject()->Method217();
            }
        }
        mCount84++;
    } else {
        GetLeader()->AsITSObject()->Method215();
    }
}

void cEdithMTObject::Method216() {
    cIEdithMTObject* leader = GetLeader();
    short count = mCount84;
    if (static_cast<cIEdithMTObject*>(this) == leader) {
        mCount84 = count - 1;
        if (!Method219()) {
            for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
                part->AsITSObject()->Method218();
            }
        }
    } else if (count > 0) {
        mCount84 = count - 1;
    } else {
        GetLeader()->AsITSObject()->Method216();
    }
}

void cEdithMTObject::Method217() {
    if (mPlaced && !Method071() && Method188()) Method331();
}

void cEdithMTObject::Method218() {
    if (m1DC != mE0) Method209();
    if (m298 != m294) Method210();
    if (mPlaced && !Method071() && Method188()) {
        Method330();
    }
    Method355();
}

bool cEdithMTObject::Method219() {
    return Part542fa0() || GetLeader()->AsTSObjectImp()->Part542fa0();
}

bool cEdithMTObject::Method220() { return m291; }

void cEdithMTObject::Method221() {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsTSObjectImp()->Part543050();
    }
}

void cEdithMTObject::Method222(int value) {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsTSObjectImp()->Part5456c0(value);
    }
}

void cEdithMTObject::Method223() {
    if (!Method219()) {
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            part->AsTSObjectImp()->Part546620();
        }
    }
}

void cEdithMTObject::Method224(int value) {
    GetLeader()->AsTSObjectImp()->Part5455d0(value);
}

bool cEdithMTObject::Method225() {
    if (GetLeader() != static_cast<cIEdithMTObject*>(this)) {
        cITSObject* object = GetLeader()->AsITSObject();
        if (object && !object->Method025(0x10000) && object->GetSelector()) return object->Method225();
        return false;
    }
    return Part5aacf0();
}

bool cEdithMTObject::Method226(short index) {
    float best = 1e33f;
    cIEdithMTObject* result = 0;
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (index < part->AsITSObject()->Method250() && part->AsTSObjectImp()->Part5aacd0()) {
            cVector3 offset = part->AsTSObjectImp()->Method076(index, 0.0f);
            float distance = (float)sqrt((double)(offset.x * offset.x + offset.y * offset.y));
            if (!result || distance < best) {
                result = part;
                best = distance;
            }
        }
    }
    return result == static_cast<cIEdithMTObject*>(this);
}

int cEdithMTObject::Method227() {
    if (GetType() == 8) return 0;
    if (GetType() == 9) return 2;
    if (GetType() != 10) return GetType() != 12 ? 3 : 1;
    return 1;
}

bool cEdithMTObject::Method228(int a, int b) {
    if (GetLeader() != static_cast<cIEdithMTObject*>(this)) {
        return GetLeader()->AsTSObjectImp()->Part5ae8d0(a, b);
    } else {
        return Part5ae8d0(a, b);
    }
}

bool cEdithMTObject::Method229(int a, int b) {
    if (GetLeader() != static_cast<cIEdithMTObject*>(this)) {
        return GetLeader()->AsTSObjectImp()->Part5aea00(a, b);
    } else {
        return Part5aea00(a, b);
    }
}

void cEdithMTObject::Method232(int value) {
    if (GetLeader() != static_cast<cIEdithMTObject*>(this)) {
        cTSObject* object = GetLeader()->AsTSObjectImp();
        object->Method349(value, GetID());
    } else {
        Method349(value, GetID());
    }
}

void cEdithMTObject::Method233() {
    short id = m1CC;
    mPeople->Notify(id, 2, Method130());
    short other = m1CC;
    mPeople->Notify(other, 8, Method114());
}

void cEdithMTObject::Method234(bool value) { m290 = value; }

bool cEdithMTObject::Method235() { return m290; }

bool cEdithMTObject::Method236() { return Tree36(); }

bool cEdithMTObject::Method238(int type, int a, const void* data, int b, bool c) {
    uint16 id = Method091()->GetOtherValue(type);
    if (!id) return false;
    return Method240(GetDefinition(), a, id, data, 0, b, c);
}

bool cEdithMTObject::Method239(const char* name, bool flag) {
    return Method241(GetDefinition(), 0, name, 0, flag, 0, 0);
}

bool cEdithMTObject::Method240(cITSObjectDefinition* definition, int a, uint16 id, const void* data, int x, int b, bool c) {
    if (c) {
        long saved[8];
        for (int i = 0; i < 8; i++) saved[i] = GetTemp(i);
        bool result = Tree15(definition, a, id, m1CC, 1, data, x, b);
        for (int j = 0; j < 8; j++) SetTemp(j, saved[j]);
        return result;
    }
    return Tree15(definition, a, id, m1CC, 1, data, x, b);
}

bool cEdithMTObject::Method241(cITSObjectDefinition* definition, int a, const char* name, const void* data, int x, int b, bool c) {
    cRZString string(name);
    uint16 id = definition->Find(string, 0, 0);
    return id ? Method240(definition, a, id, data, x, b, c) : false;
}

bool cEdithMTObject::Method242(int value) {
    return Method091()->GetSlot9(value) != 0;
}

bool cEdithMTObject::Method243(int type, int a, const void* data, int b, bool c) {
    uint16 id = Method091()->GetSlot9(type);
    if (!id) return false;
    return Method240(GetDefinition(), a, id, data, 0, b, c);
}

void cEdithMTObject::BroadcastMessage(const cIGZString& message, bool a, bool b, short* c) {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        part->AsTSObjectImp()->BroadcastMessageToPart(message, a, b, c);
    }
}

void cEdithMTObject::Method245(int value) {
    SetFlag230(0x100, true);
    m70 = false;
    mPeople->Notify(m1CC, 4, 1);
}

int cEdithMTObject::Method250() { return m254.size(); }

bool cEdithMTObject::Method247(cITSObject* object, int a, cITSObjectDefinition* definition, int x, int y, int last) {
    mHost->GetObjectTable()->Select(m1CC);
    short self = m1CC;
    if (Tree12(definition, a, x, 0, self, object->GetID(), last)) {
        cTSStackFrame* frame = mStack.GetFrame(mStack.GetDepth() - 1);
        frame->GetTarget()->SetObject(object->GetID());
        Method345(object, y);
        return true;
    }
    return false;
}

bool cEdithMTObject::Method248(cITSObject* object, int a, int x, int y, int last) {
    mHost->GetObjectTable()->Select(m1CC);
    bool result;
    short self = m1CC;
    if (Tree12(object->GetDefinition(), a, x, 0, self, object->GetID(), last)) {
        cTSStackFrame* frame = mStack.GetFrame(mStack.GetDepth() - 1);
        frame->GetTarget()->SetObject(object->GetID());
        result = true;
    } else {
        result = false;
    }
    Method345(object, y);
    return result;
}

int cEdithMTObject::Method249(cITSRoomItem* a, cITSRoomUser* b) {
    if (mRoomRef->GetOwner()) {
        if (!GetBit230(6) && GetBit230(7)) return mRoomRef->GetOwner()->Place(this, a, b);
        if (a->Method022()) {
            a->Method023(false);
            return Tree13(a, 0);
        }
        if (b->Method018()) {
            b->Method019(false);
            int result = Tree13(a, 0);
            b->Method019(true);
            return result;
        }
        return 0;
    }
    return BaseRoom577810(a, b);
}

uint16 cEdithMTObject::Method231(cITSActionItem* item) {
    if (item && item->Method042()) {
        cRZString name;
        if (Method082(item->Method003(), 0, &name, 0) && item->Method045())
            return Part5adda0(this, name.ToChar());
    }
    return 0;
}
int cEdithMTObject::GetCount260() { return m260.size(); }

int cEdithMTObject::GetField284() { return m284; }

void cEdithMTObject::SetLeader(cIEdithMTObject* leader) {
    mLeader = leader;
    uint16 id;
    if (leader)
        id = leader->AsITSObject()->GetID();
    else
        id = AsITSObject()->GetID();
    AsITSObject()->Method014(0x13, id);
}

bool cEdithMTObject::CheckType2() {
    if (GetType() == 2) return true;
    return GetSelector()->SelUnknown04()->GetValue(0x2b) != 0;
}

void cEdithMTObject::ApplyList(int a, int b) {
    for (cITSTreeEntry* entry = Unknown006(); entry; entry = entry->EntryUnknown07()) {
        entry->EntryUnknown11()->Method014((uint16)a, (uint16)b);
    }
}

cITSObject* cEdithMTObject::FindLastOtherPart() {
    if (GetType() == 10) {
        cIEdithMTObject* result = 0;
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            if (part != static_cast<cIEdithMTObject*>(this) && part->GetNextMTO()) result = part;
        }
        if (result) return result->AsITSObject();
        return 0;
    }
    return MethodType10Fallback();
}

// Not matching yet
short cEdithMTObject::FindNameBack(const char* name) {
    for (int i = (int)m2A8.size() - 1; i >= 0; i--) {
        if (m2A8[i].mName == name) return i;
    }
    return -1;
}

void cEdithMTObject::ClearVectors() {
    if (!m2A6 || !mPlaced) return;
    m2A8.clear();
    m2B4.clear();
    Unknown347(this);
    if (m2A8.size() > 1) RebuildAfterClear();
    m2A6 = false;
}

// Not matching yet
int cTSFieldInfo::SetValue(int x, short a, short b) {
    short value = b;
    if (x && b > 0)
        mA = value;
    else {
        value = 0;
        mA = value;
    }
    if (x && a > 0 && a < value) {
        mB = a;
        mC = x;
        mD = 0x7fff8000;
        return a;
    }
    mB = 0;
    mC = x;
    mD = 0x7fff8000;
    return 0;
}

// Not matching yet
void cEdithMTObject::SetupMTO(int value) {
    InitState(0);
    m190 = value;
    mAC = -1;
    m12C = Method066();
    m114 = Unknown067();
    mD4 = 2;
    mB4 = Unknown352();
    int result = mSelector->GetValueObj()->Get(2, &mTemp[0]);
    TreeMethodCall(result);
    FTilePt tile;
    tile.x = tile.y = -0x10000;
    Method197(tile, 1, false);
    Sim41();
    mPlaced = true;
}

// Not matching yet
bool cEdithMTObject::CheckItemSpecial(cITSObject* item) {
    cQueryRef<cITSObject> ref(this);
    bool flag;
    bool result;
    if (m44 || (mHost && mHost->HostUnknown31())) {
        flag = true;
        result = Unknown342(item);
    } else {
        flag = false;
        result = true;
        cTSPersonGlobals* globals = GetPersonGlobals();
        cRZString string;
        globals->PG29(&string);
    }
    if (!item) {
        Sim40();
        if (GetBit230(8)) {
            short value = TreeUnknown17();
            SetFlag230(0x100, false);
            if (value && !flag) {
                Unknown335();
                mPeople->People50(this);
                Unknown204(item, item);
            }
        }
    }
    return result;
}

void cEdithMTObject::UpdatePartOffsets() {
    cITSTreeEntry* entry = Unknown006();
    int bx, by, bz;
    entry->EntryUnknown08(bx, by, bz);
    int dir = entry->EntryUnknown11()->GetData(1);
    for (; entry; entry = entry->EntryUnknown07()) {
        int x, y, z;
        entry->EntryUnknown08(x, y, z);
        z -= bz;
        int dx = x - bx;
        int dy = y - by;
        y = 0;
        x = 0;
        switch (dir & 7) {
        case 0: x = dx; y = dy; break;
        case 2: x = -dy; y = dx; break;
        case 4: x = -dx; y = -dy; break;
        case 6: x = dy; y = -dx; break;
        }
        cQueryRef<cEdithMTObject> object;
        entry->QueryInterface(0xfa623054, object.AsPPVoid());
        object->SetNormalizedOffset(x, y, z);
    }
}
