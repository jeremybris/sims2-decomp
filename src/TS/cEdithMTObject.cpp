#include <math.h>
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

struct cTSPackedTile {  // guess
    unsigned char a, b, c;
};

struct cTSObjectPartData {  // guess
    int m00;
    int m04;
    int m08;
    int m0C;
    int m10;
    short m14;
    short mShorts[8];
};

cVector2 TileToPosition(const FTilePt& tile);  // guess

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

class cIGZString;
class cIGZUnknown;
class cIEdithObject;
class cITSObject;
class cTSObject;

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, int index, int group);
    virtual ~cTSResourceString();
    cRZString& Assign(const cRZString& other);  // guess

    int mUnknown20[5];  // guess
};

class cTSOldPortalReader : public cIGZUnknown {  // guess
public:
    virtual uint32 Release();
    virtual void ReaderUnknown03();
    virtual void ReaderUnknown04();
    virtual void ReaderUnknown05();
    virtual void ReaderUnknown06(int value);

    char mPad04[4];
    uint32 mRefCount;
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

class cITSObjectSlot : public cIGZUnknown {
public:
    virtual void* GetSlot();  // guess
    virtual short GetContainedID();  // guess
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
    virtual cITSObjectModule* SelUnknown22();  // guess
    virtual void SelUnknown23();
    virtual void SelUnknown24();
    virtual void SelUnknown25();
    virtual void SelUnknown26();
    virtual cITSSelectorData* GetSelectorData();  // guess
    virtual void SelUnknown28(); virtual void SelUnknown29(); virtual void SelUnknown30(); virtual void SelUnknown31();
    virtual void SelUnknown32(); virtual void SelUnknown33(); virtual void SelUnknown34(); virtual void SelUnknown35();
    virtual void SelUnknown36(); virtual void SelUnknown37(); virtual void SelUnknown38(); virtual void SelUnknown39();
    virtual void SelUnknown40(); virtual void SelUnknown41(); virtual void SelUnknown42(); virtual uint16 SelUnknown43();  // guess
    virtual void SelUnknown44(); virtual void SelUnknown45(); virtual void SelUnknown46(); virtual void SelUnknown47();
    virtual void SelUnknown48(); virtual void SelUnknown49(); virtual void SelUnknown50(); virtual void SelUnknown51();
    virtual void SelUnknown52(); virtual void SelUnknown53(); virtual void SelUnknown54(); virtual void SelUnknown55();
    virtual void SelUnknown56(); virtual void SelUnknown57(); virtual void SelUnknown58(); virtual void SelUnknown59();
    virtual void SelUnknown60(); virtual void SelUnknown61(); virtual void SelUnknown62(); virtual void SelUnknown63();
    virtual void SelUnknown64(); virtual void SelUnknown65(); virtual void SelUnknown66(); virtual void SelUnknown67();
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
    virtual void Unknown011();
    virtual bool Method012(int a, int b, int c);  // guess
    virtual short GetData(short index);  // guess
    virtual void Method014(int index, short value);  // guess
    virtual void Unknown015();
    virtual void Unknown016();
    virtual void Unknown017();
    virtual void Unknown018();
    virtual short GetTemp(short index);  // guess
    virtual void SetTemp(short index, short value);  // guess
    virtual void Unknown021();
    virtual void Unknown022();
    virtual void Unknown023();
    virtual void Unknown024(bool value);  // guess
    virtual void Unknown025();
    virtual void Unknown026();
    virtual void Unknown027();
    virtual void Unknown028();
    virtual void Unknown029();
    virtual void Unknown030();
    virtual void SetLevelBits(uint32 value);  // guess
    virtual void Unknown032();
    virtual FTilePt* GetTile();  // guess
    virtual void Unknown034();
    virtual void Unknown035();
    virtual short GetLevel();  // guess
    virtual void Unknown037();
    virtual void Unknown038();
    virtual void Unknown039();
    virtual void Unknown040();
    virtual void Unknown041();
    virtual void Unknown042();
    virtual void Unknown043();
    virtual void Unknown044();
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
    virtual int NumObjectSlots();  // guess
    virtual void Unknown067();
    virtual cITSObjectSlot* GetObjectSlot(int index);  // guess
    virtual cITSObject* Method069(int index);  // guess
    virtual void Unknown070();
    virtual void Unknown071();
    virtual void Unknown072();
    virtual void Unknown073();
    virtual void Unknown074();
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
    virtual short Unknown093(int index);  // guess
    virtual short Unknown094(int index);  // guess
    virtual cITSObject* GetInteractionLeader();  // guess
    virtual cITSObject* Method096();  // guess
    virtual void Unknown097();
    virtual int GetType();  // guess
    virtual bool Unknown099();  // guess
    virtual bool Unknown100();  // guess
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
    virtual void Unknown148();
    virtual void Unknown149();
    virtual void Unknown150();
    virtual void Unknown151();
    virtual uint32 Method152();  // guess
    virtual uint32 Method153();  // guess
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
    virtual void Unknown170();
    virtual void Unknown171();
    virtual void Unknown172();
    virtual void Unknown173();
    virtual void Unknown174();
    virtual void Unknown175();
    virtual void Unknown176();
    virtual void Unknown177();
    virtual void Unknown178();
    virtual void Unknown179();
    virtual void Unknown180();
    virtual void Unknown181();
    virtual void Unknown182();
    virtual void Unknown183();
    virtual void Unknown184();
    virtual void Unknown185();
    virtual void Unknown186();
    virtual void Unknown187();
    virtual void Unknown188();
    virtual void Unknown189();
    virtual void Unknown190();
    virtual void Unknown191();
    virtual void Unknown192();
    virtual void Unknown193();
    virtual void Unknown194();
    virtual void Unknown195();
    virtual void Unknown196();
    virtual void Unknown197();
    virtual void Method198(int value);  // guess
    virtual void Method199();  // guess
    virtual void Unknown200();
    virtual void Unknown201();
    virtual void Unknown202();
    virtual void Unknown203();
    virtual void Method204(int a, int b);  // guess
    virtual void Unknown205();
    virtual void Unknown206();
    virtual void Unknown207();
    virtual void Unknown208();
    virtual void Unknown209();
    virtual void Unknown210();
    virtual void Unknown211();
    virtual void Unknown212();
    virtual void Unknown213();
    virtual void Unknown214();
    virtual void Method215();  // guess
    virtual void Method216();  // guess
    virtual void Method217();  // guess
    virtual void Method218();  // guess
    virtual void Unknown219();
    virtual void Unknown220();
    virtual void Unknown221();
    virtual void Unknown222();
    virtual void Unknown223();
    virtual void Unknown224();
    virtual void Unknown225();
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
    virtual void Unknown238();
    virtual void Unknown239();
    virtual void Unknown240();
    virtual void Unknown241();
    virtual void Unknown242();
    virtual void Unknown243();
    virtual void BroadcastMessage(const cIGZString& message, bool a, bool b, short* c);  // guess
    virtual void Unknown245();
    virtual void Unknown246();
    virtual void Unknown247();
    virtual void Unknown248();
    virtual void Unknown249();
    virtual int Method250();  // guess
    virtual cIGZUnknown* Method251(int index);  // guess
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
    virtual bool Unknown290(cITSObject* obj);  // guess
    virtual uint32 Unknown291();  // guess
    virtual void Unknown292();
    virtual cITSObject* Unknown293(int index);  // guess
    virtual bool Unknown294(cITSObject* obj);  // guess
    virtual void Unknown295();
    virtual void Unknown296(bool flag);  // guess
    virtual void Unknown297();
    virtual void Unknown298();
    virtual void Unknown299();
    virtual void Unknown300();
    virtual int Unknown301(int a, int b, int c, short d, int count, short* shorts);  // guess
    virtual void Unknown302();
    virtual void Unknown303();
    virtual void Unknown304();
    virtual void Unknown305();
    virtual void Unknown306();
    virtual void Unknown307();
    virtual void Unknown308();
    virtual bool Method309();  // guess
    virtual void Unknown310();
    virtual bool Unknown311(uint32 id, void** out);  // guess
    virtual void Unknown312();
    virtual void Unknown313();
    virtual void Unknown314();
    virtual cVector3* Unknown315(cVector3* out, int a, float b);  // guess
    virtual void Unknown316(int arg);  // guess
    virtual void Unknown317();
    virtual void Unknown318();
    virtual void Unknown319();
    virtual void Unknown320();
    virtual void Unknown321();
    virtual void Unknown322();
    virtual void Unknown323();
    virtual void Unknown324();
    virtual void Unknown325();
    virtual bool Method326();  // guess
    virtual void Unknown327();
    virtual bool Method328();
    virtual void Unknown329();
    virtual void Method330();
    virtual void Method331();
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
    virtual void Method345(cITSObject* object, int value);
    virtual bool Unknown346();  // guess
    virtual void Unknown347();
    virtual void Unknown348();
    virtual void Method349(int value, int id);
    virtual void Unknown350();
    virtual void Unknown351();
    virtual short Unknown352();  // guess
    virtual void Unknown353();
    virtual void Unknown354();
    virtual void Method355();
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
    virtual bool TreeUnknown15(cITSObjectDefinition* def, int a, int b, int c, int d, short* e, int f, int g);  // guess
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
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool TreeUnknown15(cITSObjectDefinition* def, int a, int b, int c, int d, short* e, int f, int g);  // guess

    char mPad10[0x1c];  // guess
    int mField2C;  // guess
    char mPad30[0xc];
    short m38;  // guess
    char mPad3A[2];
    cITSSimulatorHost* mHost;  // guess (+0x40)
    char mPad44[0x30];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void EdithUnknown03();
    virtual void EdithUnknown04();
    virtual bool Method05(int a, int b, int c);  // guess
    virtual bool AggregateFindFirst(uint32 id, void** out);  // guess
};

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool TreeUnknown15(cITSObjectDefinition* def, int a, int b, int c, int d, short* e, int f, int g);  // guess

    char mPad78[0xc];  // guess
    short mCount84;  // guess
    char mPad86[0x10];
    short mTemp[8];  // guess (+0x96)
    char mPadA6[0x10];
    short mFlagsB6;  // guess
    char mPadB8[0xc];
    short mC4;  // guess
    char mPadC6[0x1a];
    short mE0;  // guess
    char mPadE2[0x12];
    short mF4;  // guess
    short mFlagsF6;  // guess
    short mF8;  // guess
    char mPadFA[2];
    uint16 mFlagsFC;  // guess
    char mPadFE[0x20];
    short m11E;  // guess
    char mPad120[0x4a];
    unsigned char mFlags16A;  // guess
    char mPad16B[0xd];
    short m178;  // guess
    uint16 mFlags17A;  // guess
    char mPad17C[0x4c];  // guess
    char mPad1C8[4];
    uint16 m1CC;  // guess
    char mPad1CE[2];
    FTilePt mTile;  // guess (+0x1d0)
    int mLevel;  // guess (+0x1d8)
    char mPad1DC[6];
    bool mBeingHeld;  // guess (+0x1e2)
    char mPad1E3[0x55];
    cITSObjectModule* mModule;  // guess (+0x238)
    char mPad23C[4];
    cITSObjectSelector* mSelector;  // guess (+0x240)
    char mPad244[0x28];
    short m26C[8];  // guess (+0x26c)
    int m27C;  // guess
    bool m280;  // guess
    char mPad281[0x13];
    int m294;  // guess
    int m298;  // guess
    bool m29C;  // guess
    char mPad29D[0x27];
    char mPad2C4[4];
    cITSObjectSelector* m2C8;  // guess
    std::vector<cTSObjectPartData> m2CC;  // guess
    char mPad2D8[0x18];
};

class cTSObject : public cITSObject, public cEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual bool Method127();  // guess
    virtual bool Method112(cRZString& name);  // guess
    virtual short GetTemp(short index);  // guess
    virtual void SetTemp(short index, short value);  // guess
    virtual void SetLevelBits(uint32 value);  // guess
    virtual void Method215();  // guess
    virtual void Method216();  // guess
    virtual bool Unknown294(cITSObject* obj);  // guess
    virtual int Unknown301(int a, int b, int c, short d, int count, short* shorts);  // guess

    bool Method533c20();  // guess
    bool Method533bd0();  // guess
    bool Method531250();  // guess
    bool Part5aacd0();  // guess
    void Part5cd0(int arg);  // guess
    void Part5f60(cVector3* out, int a, float b);  // guess
    void ResetPosition(int value);  // guess
    void BroadcastMessageToPart(const cIGZString& message, bool a, bool b, short* c);  // guess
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
    virtual bool MtUnknown15();  // guess
    virtual void MtUnknown16();
    virtual void MtUnknown17();
    virtual void AddToList(cIEdithMTObject* object, bool value);  // guess
    virtual void SetOffset(long x, long y, long z);  // guess
    virtual void SetNormalizedOffset(long x, long y, long z);  // guess
};

class cEdithMTObject : public cTSObject, public cIEdithMTObject {
public:
    cEdithMTObject();  // guess (emits the class tables/thunks)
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
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual bool Unknown100();  // guess
    virtual cTSPackedTile GetPackedTile();  // guess
    virtual bool Method309();  // guess
    virtual bool Unknown311(uint32 id, void** out);  // guess
    virtual cVector3* Unknown315(cVector3* out, int a, float b);  // guess
    virtual void Unknown316(int arg);  // guess
    virtual bool Unknown346();  // guess
    virtual short Unknown352();  // guess
    virtual void Unknown329();  // guess
    virtual void Unknown090();  // guess
    virtual cITSObjectModule* Method091();  // guess
    virtual void Unknown092();  // guess
    virtual short Unknown093(int index);  // guess
    virtual short Unknown094(int index);  // guess
    virtual int GetType();  // guess
    virtual bool Unknown099();  // guess
    virtual bool Method104();  // guess
    virtual void Unknown102();  // guess
    virtual void Unknown103();  // guess
    virtual cIEdithMTObject* GetLeader();  // guess
    virtual void GetOffset(long& x, long& y, long& z);  // guess
    virtual void GetNormalizedOffset(long& x, long& y, long& z);  // guess
    virtual bool MtUnknown15();  // guess
    virtual bool IsLeader();  // guess
    virtual void SetField2F8(int value);  // guess
    virtual void SetLevelMask(short value);  // guess
    virtual FTilePt* GetAverageTile(FTilePt* out);  // guess
    virtual void Method198(int value);  // guess

    cIEdithMTObject* mLeader;  // guess (+0x2f4)
    int m2F8;  // guess
    long mOffsetX;  // guess
    long mOffsetY;  // guess
    long mOffsetZ;  // guess
    long mNormalizedX;  // guess
    long mNormalizedY;  // guess
    long mNormalizedZ;  // guess
};

cEdithMTObject::cEdithMTObject() {}  // guess

bool cEdithMTObject::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x5a6216f6:
        *out = static_cast<cIEdithMTObject*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
    case 0xfa623054:
        *out = this;
        AddRef();
        return true;
    }
    return cTSObject::QueryInterface(id, out);
}

bool cEdithMTObject::Write(cIGZOStream& stream) {
    long x, y, z;
    long normalizedX, normalizedY, normalizedZ;
    GetOffset(x, y, z);
    GetNormalizedOffset(normalizedX, normalizedY, normalizedZ);
    cTSObject::Write(stream);
    stream.WriteSint32(normalizedX);
    stream.WriteSint32(normalizedY);
    stream.WriteSint32(normalizedZ);
    stream.WriteSint32(x);
    stream.WriteSint32(y);
    stream.WriteSint32(z);
    uint16 leaderId = 0;
    if (GetLeader()) leaderId = GetLeader()->AsITSObject()->GetID();
    stream.WriteSint16(leaderId);
    return !stream.GetError();
}

bool cEdithMTObject::Read(cIGZIStream& stream) {
    cTSObject::Read(stream);
    uint32 version = *stream.GetVersion()->GetNumber();
    long normalizedX, normalizedY, normalizedZ;
    long x, y, z;
    stream.ReadSint32(normalizedX);
    stream.ReadSint32(normalizedY);
    if (version >= 0x3a) stream.ReadSint32(normalizedZ);
    if (version >= 0x28) {
        stream.ReadSint32(x);
        stream.ReadSint32(y);
        stream.ReadSint32(z);
    }
    SetOffset(x, y, z);
    SetNormalizedOffset(normalizedX, normalizedY, normalizedZ);
    short leaderId;
    stream.ReadSint16(leaderId);
    if (leaderId != 0) {
        cIGZUnknown* object = mHost->GetObjectTable()->GetObject(leaderId);
        cRZAutoRefCount<cIEdithMTObject> leader;
        object->QueryInterface(0x5a6216f6, (void**)leader.AsPPObj());
        AddToList(leader, true);
    }
    Method199();
    return !stream.GetError();
}

uint32 cEdithMTObject::GetGZCLSID() {
    return 0x584d544f;
}

bool cEdithMTObject::Method012(int a, int b, int c) {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (part->AsITSObject()->AsEdithObject()->Method05(a, b, c)) return true;
    }
    return false;
}

int cEdithMTObject::Method051() {
    return GetSelector()->GetSelectorData()->GetValues()->GetShortValue(0x12);
}

cVector3 cEdithMTObject::GetLocalOffsetFromLeader() {
    cVector3 result(0.0f, 0.0f, 0.0f);
    cIEdithMTObject* leader = GetLeader();
    if (leader != static_cast<cIEdithMTObject*>(this)) {
        long x, y, z;
        GetOffset(x, y, z);
        long leaderX, leaderY;
        leader->GetOffset(leaderX, leaderY, z);
        FTilePt offset;
        offset.y = (leaderY - y) << 16;
        offset.x = (x - leaderX) << 16;
        cVector2 position = TileToPosition(offset);
        result.x = position.x;
        result.y = position.y;
    }
    return result;
}

cITSObject* cEdithMTObject::GetInteractionLeader() {
    short value = GetModule()->GetShortValue(8);
    if (value > 0) {
        short id = -value;
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            if (part->AsITSObject()->GetModule()->GetValue(8) == id) return part->AsITSObject();
        }
    }
    return this;
}

cITSObject* cEdithMTObject::Method096() {
    short value = GetModule()->GetShortValue(0x1f);
    if (value > 0) {
        short id = -value;
        for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
            if (part->AsITSObject()->GetModule()->GetShortValue(0x1f) == id) return part->AsITSObject();
        }
    }
    return this;
}

int cEdithMTObject::NumMultiTileSubParts() {
    int count = 0;
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        count++;
    }
    return count;
}

bool cEdithMTObject::BeingHeld() {
    return mBeingHeld;
}

int cEdithMTObject::GetPrice() {
    bool halve = false;
    cIEdithMTObject* part = GetLeader();
    int value = part->AsITSObject()->GetCurrentValue();
    do {
        if (halve || part->AsITSObject()->Method133()) halve = true;
        part = part->GetNextMTO();
    } while (part);
    if (halve) value /= 2;
    return value;
}

int cEdithMTObject::GetCurrentValue() {
    uint16 flags = mFlags17A;
    int value = mF8;
    if (flags & 2) value = 0;
    else if (flags & 1) value = m178;
    return value;
}

int cEdithMTObject::Method113() {
    return mModule ? (uint16)mModule->GetShortValue(0x4c) : 0;
}

bool cEdithMTObject::Method114() {
    if (GetType() == 7) return false;
    if (this != GetInteractionLeader()) return false;
    cITSTreeTable* table = GetTreeTab(1);
    if (!table) return false;
    int count = 0;
    for (int i = 0; i < table->Count(); i++) {
        cITSTreeEntry* entry = table->GetEntry(i);
        if (!entry->IsDisabled() && !entry->IsHidden()) count++;
    }
    if (count) return true;
    return false;
}

int cEdithMTObject::Method115() {
    return mSelector->GetSelectorData()->GetValues()->GetValue(0x45);
}

bool cEdithMTObject::Method116() {
    return GetType() == 5;
}

bool cEdithMTObject::Method117() {
    if (GetType() != 2) {
        if (Method115()) return false;
        uint16 flags = mFlagsFC;
        uint16 bit = flags & 0x10;
        if (flags & 8) {
            if (bit) return false;
        } else {
            return !bit;
        }
    }
    return true;
}

bool cEdithMTObject::Method118() {
    return mModule->GetValue(0x27) || mModule->GetValue(0x28) || mModule->GetValue(0x45);
}

bool cEdithMTObject::Method119() {
    return (Method152() & 0x14) != 0;
}

bool cEdithMTObject::Method120() {
    return GetType() == 9 || (mFlagsB6 & 0x400);
}

bool cEdithMTObject::Method121() {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (part->AsTSObjectImp()->Method533c20()) return true;
    }
    return false;
}

bool cEdithMTObject::Method122() {
    return GetType() == 2;
}

bool cEdithMTObject::Method123() {
    return Method091()->GetOtherValue(0x1a) != 0;
}

bool cEdithMTObject::Method124() {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (part->AsTSObjectImp()->Method533bd0()) return true;
    }
    return false;
}

bool cEdithMTObject::Method125() {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (part->AsTSObjectImp()->Method531250()) return true;
    }
    return false;
}

bool cEdithMTObject::Method126() {
    return Method326();
}

bool cEdithMTObject::Method127() {
    if (cTSObject::Method127()) return true;
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (part->AsITSObject()->Method153() & 0x5f) return true;
    }
    return false;
}

float cEdithMTObject::GetDistance(cITSObject* other, float levelScale) {
    FTilePt* tile = GetTile();
    FTilePt* otherTile = other->GetTile();
    cVector2 delta;
    delta.y = tile->y * (1.0f / 65536.0f) - otherTile->y * (1.0f / 65536.0f);
    delta.x = tile->x * (1.0f / 65536.0f) - otherTile->x * (1.0f / 65536.0f);
    float height = (other->GetLevel() - mLevel) * levelScale;
    return (float)sqrt((double)(delta.x * delta.x + delta.y * delta.y + height * height));
}

bool cEdithMTObject::Method129() {
    uint32 flags = mFlagsB6;
    return (flags >> 5) & 1;
}

bool cEdithMTObject::Method130() {
    return m11E != 0;
}

short cEdithMTObject::Method131() {
    return mE0;
}

int cEdithMTObject::Method132() {
    return m294;
}

bool cEdithMTObject::Method133() {
    return mC4 != 0;
}

bool cEdithMTObject::Method134() {
    return mF4 > 0;
}

bool cEdithMTObject::Method135() {
    uint32 flags = mFlagsB6;
    return (flags >> 9) & 1;
}

bool cEdithMTObject::Method136() {
    uint32 flags = mFlagsF6;
    return (flags >> 5) & 1;
}

bool cEdithMTObject::Method137() {
    uint32 flags = mFlagsB6;
    return (flags >> 11) & 1;
}

bool cEdithMTObject::Method138() {
    uint32 flags = mFlagsB6;
    return (flags >> 14) & 1;
}

bool cEdithMTObject::Method139() {
    uint32 flags = mFlagsB6;
    return (flags >> 12) & 1;
}

bool cEdithMTObject::Method140() {
    uint32 flags = mFlagsB6;
    return (flags >> 13) & 1;
}

bool cEdithMTObject::Method141() {
    uint32 flags = mFlagsF6;
    return (flags >> 11) & 1;
}

bool cEdithMTObject::Method142() {
    uint32 flags = mFlagsF6;
    return (flags >> 10) & 1;
}

bool cEdithMTObject::Method143() {
    uint32 flags = mFlagsF6;
    return (flags >> 9) & 1;
}

bool cEdithMTObject::Method144() {
    return (Method152() & 6) != 0;
}

bool cEdithMTObject::Method145() {
    return (GetData(0x2a) & 0x1000) != 0;
}

bool cEdithMTObject::Method146() {
    return (GetData(0x2a) & 0x1000) == 0;
}

bool cEdithMTObject::Method147() {
    uint32 flags = mFlagsF6;
    return (flags >> 6) & 1;
}

cITSObjectDefinition* cEdithMTObject::GetDefinition() {
    return mSelector->GetDefinition();
}

bool cEdithMTObject::Unknown100() {
    return (mFlagsB6 & 1) || (mFlagsF6 & 0x1000);
}

cTSPackedTile cEdithMTObject::GetPackedTile() {
    cTSPackedTile tile;
    tile.a = (unsigned char)(mTile.y >> 16);
    tile.b = (unsigned char)(mTile.x >> 16);
    tile.c = (unsigned char)mLevel;
    return tile;
}

bool cEdithMTObject::Method309() {
    if (GetType() == 8) {
        if ((Method153() & 0x50) != 0) {
            return true;
        }
        return false;
    }
    return false;
}

cIEdithMTObject* cEdithMTObject::GetLeader() {
    if (mLeader) return mLeader;
    return this ? static_cast<cIEdithMTObject*>(this) : 0;
}

void cEdithMTObject::GetOffset(long& x, long& y, long& z) {
    x = mOffsetX;
    y = mOffsetY;
    z = mOffsetZ;
}

void cEdithMTObject::GetNormalizedOffset(long& x, long& y, long& z) {
    x = mNormalizedX;
    y = mNormalizedY;
    z = mNormalizedZ;
}

bool cEdithMTObject::MtUnknown15() {
    return Unknown093(8) != 0;
}

bool cEdithMTObject::IsLeader() {
    return GetLeader() == static_cast<cIEdithMTObject*>(this);
}

void cEdithMTObject::SetField2F8(int value) {
    m2F8 = value;
}

void cEdithMTObject::SetLevelMask(short value) {
    if (MtUnknown15()) {
        cTSObject::SetLevelBits(value);
        return;
    }
    value &= 0x1f;
    cIEdithMTObject* part = static_cast<cIEdithMTObject*>(this);
    while (part) {
        part->AsTSObjectImp()->cTSObject::SetLevelBits(value);
        part = part->GetNextMTO();
    }
}

FTilePt* cEdithMTObject::GetAverageTile(FTilePt* out) {
    out->y = 0;
    out->x = 0;
    int count = 0;
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        FTilePt tile = *part->AsITSObject()->GetTile();
        out->x += tile.x;
        out->y += tile.y;
        count++;
    }
    out->y = (int)((float)out->y / (float)count);
    out->x = (int)((float)out->x / (float)count);
    return out;
}

void cEdithMTObject::Method198(int value) {
    Method215();
    ResetPosition(value);
    long x, y;
    GetModule()->GetFootprintSize(x, y);
    int size = GetModule()->GetValue(0x38);
    SetOffset(x, y, size);
    uint16 id;
    if (mLeader) id = mLeader->AsITSObject()->GetID();
    else id = AsITSObject()->GetID();
    AsITSObject()->Method014(0x13, id);
    Method216();
}

bool cEdithMTObject::Unknown311(uint32 id, void** out) {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (part->AsITSObject()->AsEdithObject()->AggregateFindFirst(id, out)) return true;
    }
    return false;
}

void cEdithMTObject::Unknown316(int arg) {
    GetLeader()->AsTSObjectImp()->Part5cd0(arg);
}

bool cEdithMTObject::Unknown346() {
    for (cIEdithMTObject* part = GetLeader(); part; part = part->GetNextMTO()) {
        if (part->AsTSObjectImp()->Part5aacd0()) return true;
    }
    return false;
}

short cEdithMTObject::Unknown352() {
    return GetSelector()->GetSelectorData()->GetValues()->GetShortValue(0x2d);
}

cVector3* cEdithMTObject::Unknown315(cVector3* out, int a, float b) {
    GetLeader()->AsTSObjectImp()->Part5f60(out, a, b);
    cVector3 offset = GetLocalOffsetFromLeader();
    out->x -= offset.x;
    out->y -= offset.y;
    out->z -= offset.z;
    return out;
}

void cEdithMTObject::Unknown329() {
    if (GetType() == 0xa || GetType() == 8 || GetType() == 0xb || GetType() == 0xc) {
        if (Method250() > 0) {
            cITSObject* state = static_cast<cITSObject*>(Method251(1));
            if (state) state->Unknown024(true);
        }
    }
}

void cEdithMTObject::Unknown090() {
    mSelector->SelUnknown67();
}

cITSObjectModule* cEdithMTObject::Method091() {
    return mSelector->SelUnknown22();
}

void cEdithMTObject::Unknown092() {
    mSelector->SelUnknown08();
}

short cEdithMTObject::Unknown093(int index) {
    return Method091()->GetOtherValue(index);
}

short cEdithMTObject::Unknown094(int index) {
    return Method091()->GetSlot9(index);
}

int cEdithMTObject::GetType() {
    if (mModule) return mModule->GetShortValue(9);
    return 0;
}

bool cEdithMTObject::Unknown099() {
    int type = GetType();
    return type == 8 || type == 9;
}

bool cEdithMTObject::Method104() {
    return mModule && mModule->GetValue(0xa);
}

short cTSObject::GetTemp(short index) {
    if ((uint16)index <= 7) return mTemp[index];
    return 0;
}

void cTSObject::SetTemp(short index, short value) {
    if ((uint16)index <= 7) mTemp[index] = value;
}

void cTSObject::Method215() {
    if (!mCount84) {
        Method217();
        int count = NumObjectSlots();
        for (int i = 0; i < count; i++) {
            cITSObject* part = Method069(i);
            if (part && part != this) {
                part->Method215();
            }
        }
    }
    mCount84++;
}

void cTSObject::Method216() {
    if (mCount84 <= 0) return;
    mCount84--;
    if (mCount84 != 0) return;
    int count = NumObjectSlots();
    for (int i = 0; i < count; i++) {
        cITSObject* part = Method069(i);
        if (part && part != this) {
            part->Method216();
        }
    }
    Method218();
}

bool cTSObject::Unknown294(cITSObject* obj) {
    if (obj) {
        bool result = true;
        for (uint32 i = 0; i < obj->Unknown291(); i++) {
            result &= Unknown290(obj->Unknown293(i));
        }
        if (result) Unknown296(true);
        return result;
    }
    return false;
}

int cTSObject::Unknown301(int a, int b, int c, short d, int count, short* shorts) {
    cTSObjectPartData data;
    data.m04 = b;
    data.m14 = d;
    data.m0C = c;
    data.m00 = a;
    data.m08 = a;
    data.m10 = m2C8->SelUnknown43();
    int n = count >= 8 ? 8 : count;
    for (int i = 0; i < n; i++) {
        data.mShorts[i] = shorts[i];
    }
    m2CC.push_back(data);
    return data.m10;
}

void cTSObject::BroadcastMessageToPart(const cIGZString& message, bool a, bool b, short* c) {
    if (a) {
        cITSObjectDefinition* definition = GetDefinition();
        uint16 id = definition->Find(message, 0, 0);
        if (id) {
            static_cast<cEdithObject&>(*this).TreeUnknown15(definition, 0, id, m1CC, 4, c, 0, 0);
        }
    }
    if (b) {
        int count = NumObjectSlots();
        for (int i = 0; i < count; i++) {
            cITSObjectSlot* slot = GetObjectSlot(i);
            if (slot && slot->GetContainedID()) {
                cITSObjectTable* table = mHost->GetObjectTable();
                cITSObject* object = static_cast<cITSObject*>(table->GetObject(slot->GetContainedID()));
                if (object) {
                    object->BroadcastMessage(message, true, true, c);
                }
            }
        }
    }
}

bool cEdithObject::TreeUnknown15(cITSObjectDefinition* def, int a, int b, int c, int d, short* e, int f, int g) {
    bool result = cTSTreeSim::TreeUnknown15(def, a, b, c, d, e, f, g);
    if (m29C && m38 == 0) {
        m29C = false;
        reinterpret_cast<cITSObject*>(reinterpret_cast<char*>(this) - 4)->Method204(0, 0);
    }
    return result;
}

bool cTSObject::Method112(cRZString& name) {
    if (GetType() == 0x13) {
        switch (GetData(0x3b)) {
            case 0x68: name.assign("cment", 5); break;
            case 0x6d: name.assign("lino", 4); break;
            default: name.assign("cpet", 4); break;
        }
        return true;
    }
    if ((mFlags16A & 1) && GetSelector() && GetSelector()->GetDefinition()) {
        cTSResourceString names(0x94, 1, GetSelector()->GetDefinition()->GetValue(1, 0x2026960b));
        if (!names.empty()) {
            static_cast<cTSResourceString&>(name).Assign(names);
            return true;
        }
    }
    return false;
}

uint32 cTSOldPortalReader::Release() {
    uint32 count = mRefCount;
    if (count <= 1) {
        ReaderUnknown06(1);
        return 0;
    }
    count--;
    mRefCount = count;
    return count;
}

void cEdithMTObject::Unknown102() {
    if (!m280) {
        m280 = true;
        for (int i = 0; i < 8; i++) {
            m26C[i] = cTSObject::GetTemp(i);
        }
        m27C = mField2C;
    }
}

void cEdithMTObject::Unknown103() {
    if (m280) {
        mField2C = m27C;
        for (int i = 0; i < 8; i++) {
            cTSObject::SetTemp(i, m26C[i]);
        }
        m280 = false;
    }
}
