// cTSRoute, second part: goal list, path section and portal queries.
#include <map>
#include <vector>
#include "IGZUnknown.h"

class cITSPerson;

struct cTilePt {
    int x;
    int y;
    int Direction(cTilePt* other);  // guess
    void Rotate(cTilePt* out, short dir);  // guess
};

class cUnknownPortalTransform {  // guess
public:
    cTilePt* Transform(cTilePt* out, cTilePt* in);
    int m00;
    int m04;
    char pad08[0x10];
    int m18;
    int m1c;
    int m20;
};

struct cTSRouteGoal {
    cTilePt pos;
    short level;       // guess
    short pad0a;
    float score;       // guess
    union {
        long chair;     // guess
        short objectId; // guess
    };
    short slot;        // guess
    short containerId; // guess
    uint16 pad18;
    bool usable;       // guess
    bool blocked;      // guess
};

long RouteHelper(void* person, short raw, short value, void* target, void* routingSlot, int slot);  // guess

struct cStartLocation {  // guess
    float m00;
    float m04;
    int m08;
    int m0C;
    int m10;
    int m14;
    float m18;
};

class cHitRandom {  // guess
public:
    int Next(int n);
};

class cTSPersonGlobals {  // guess
public:
    virtual void P00(); virtual void P01(); virtual void P02(); virtual void P03(); virtual void P04();
    virtual void P05(); virtual void P06(); virtual void P07(); virtual void P08(); virtual void P09();
    virtual void P10(); virtual void P11(); virtual void P12(); virtual void P13(); virtual void P14();
    virtual void P15(); virtual void P16(); virtual void P17(); virtual void P18(); virtual void P19();
    virtual void P20(); virtual void P21(); virtual void P22(); virtual void P23(); virtual void P24();
    virtual void P25(); virtual void P26(); virtual void P27(); virtual void P28(); virtual void P29();
    virtual void P30(); virtual void P31(); virtual void P32(); virtual void P33(); virtual void P34();
    virtual void P35(); virtual void P36(); virtual void P37(); virtual void P38(); virtual void P39();
    virtual void P40(); virtual void P41(); virtual void P42(); virtual void P43(); virtual void P44();
    virtual void P45(); virtual void P46(); virtual void P47(); virtual void P48(); virtual void P49();
    virtual void P50(); virtual void P51(); virtual void P52(); virtual void P53(); virtual void P54();
    virtual cHitRandom* GetRandom();
};
cTSPersonGlobals* GetPersonGlobals();

struct cTSRoutePortalInfo {  // guess
    int m00;   // guess
    int m04;   // guess
    short m08; // guess
    short mA;  // guess
    short m0C; // guess
    uint16 mB; // guess
    short m10; // guess
    short m12; // guess
};

struct cPathNode {
    float x;         // guess
    float y;         // guess
    short level;     // guess
    char pad0a[0x36];
    int type;
    short kind;
    short objectId;  // guess
    short pad48;
    short slot;      // guess
};

struct cTSWantImages {  // guess
    cTSWantImages() : m00(0), m04(0) {}
    int m00;
    int m04;
};

class cIPath : public cIGZUnknown {
public:
    virtual uint32 GetCount();                  // guess
    virtual cPathNode* GetNode(uint32 index);   // guess
};

unsigned char ReadPortal(cIPath* path, uint32 index, cTSRoutePortalInfo* info, int type);  // guess

class cITSObject {  // guess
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
    virtual short GetValue(int index);  // guess
};

class cTargetObject {  // guess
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
    virtual int GetValue(int index);  // guess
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
    virtual short Target036();  // guess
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
    virtual short GetID();  // guess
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
    virtual void Target100();
    virtual void Target101();
    virtual void Target102();
    virtual void Target103();
    virtual void Target104();
    virtual void Target105();
    virtual void Target106();
    virtual void Target107();
    virtual void Target108();
    virtual void Target109();
    virtual void Target110();
    virtual void Target111();
    virtual void Target112();
    virtual void Target113();
    virtual void Target114();
    virtual void Target115();
    virtual void Target116();
    virtual void Target117();
    virtual void Target118();
    virtual void Target119();
    virtual void Target120();
    virtual void Target121();
    virtual void Target122();
    virtual void Target123();
    virtual void Target124();
    virtual void Target125();
    virtual void Target126();
    virtual void Target127();
    virtual void Target128();
    virtual void Target129();
    virtual void Target130();
    virtual void Target131();
    virtual void Target132();
    virtual void Target133();
    virtual void Target134();
    virtual void Target135();
    virtual void Target136();
    virtual void Target137();
    virtual void Target138();
    virtual void Target139();
    virtual void Target140();
    virtual void Target141();
    virtual void Target142();
    virtual void Target143();
    virtual void Target144();
    virtual void Target145();
    virtual void Target146();
    virtual void Target147();
    virtual void Target148();
    virtual void Target149();
    virtual void Target150();
    virtual void Target151();
    virtual void Target152();
    virtual void Target153();
    virtual void Target154();
    virtual void Target155();
    virtual void Target156();
    virtual void Target157();
    virtual void Target158();
    virtual void Target159();
    virtual void Target160();
    virtual void Target161();
    virtual void Target162();
    virtual void Target163();
    virtual void Target164();
    virtual void Target165();
    virtual void Target166();
    virtual void Target167();
    virtual void Target168();
    virtual void Target169();
    virtual void Target170();
    virtual void Target171();
    virtual void Target172();
    virtual void Target173();
    virtual void Target174();
    virtual void Target175();
    virtual void Target176();
    virtual void Target177();
    virtual void Target178();
    virtual void Target179();
    virtual void Target180();
    virtual void Target181();
    virtual void Target182();
    virtual void Target183();
    virtual void Target184();
    virtual void Target185();
    virtual void Target186();
    virtual void Target187();
    virtual void Target188();
    virtual void Target189();
    virtual void Target190();
    virtual void Target191();
    virtual void Target192();
    virtual void Target193();
    virtual void Target194();
    virtual void Target195();
    virtual void Target196();
    virtual void Target197();
    virtual void Target198();
    virtual void Target199();
    virtual void Target200();
    virtual void Target201();
    virtual void Target202();
    virtual void Target203();
    virtual void Target204();
    virtual void Target205();
    virtual void Target206();
    virtual void Target207();
    virtual void Target208();
    virtual void Target209();
    virtual void Target210();
    virtual void Target211();
    virtual void Target212();
    virtual void Target213();
    virtual void Target214();
    virtual void Target215();
    virtual void Target216();
    virtual void Target217();
    virtual void Target218();
    virtual void Target219();
    virtual void Target220();
    virtual void Target221();
    virtual void Target222();
    virtual void Target223();
    virtual void Target224();
    virtual void Target225();
    virtual void Target226();
    virtual void Target227();
    virtual void Target228();
    virtual void Target229();
    virtual void Target230();
    virtual void Target231();
    virtual void Target232();
    virtual void Target233();
    virtual void Target234();
    virtual void Target235();
    virtual void Target236();
    virtual void Target237();
    virtual void Target238();
    virtual void Target239();
    virtual void Target240();
    virtual void Target241();
    virtual void Target242();
    virtual void Target243();
    virtual void Target244();
    virtual void Target245();
    virtual void Target246();
    virtual void Target247();
    virtual void Target248();
    virtual void Target249();
    virtual int GetSlotCount();  // guess
    virtual void* GetNthSlot(int n);  // guess
};

class cLocatedObject {  // guess
public:
    virtual void Located00();
    virtual void Located01();
    virtual void Located02();
    virtual void Located03();
    virtual void Located04();
    virtual void Located05();
    virtual void Located06();
    virtual void Located07();
    virtual void Located08();
    virtual void Located09();
    virtual void Located10();
    virtual void Located11();
    virtual void Located12();
    virtual short GetValue(int index);  // guess
    virtual void Located14();
    virtual void Located15();
    virtual void Located16();
    virtual void Located17();
    virtual void Located18();
    virtual void Located19();
    virtual void Located20();
    virtual void Located21();
    virtual void Located22();
    virtual void Located23();
    virtual void Located24();
    virtual void Located25();
    virtual void Located26();
    virtual void Located27();
    virtual void Located28();
    virtual void Located29();
    virtual void Located30();
    virtual void Located31();
    virtual void Located32();
    virtual cTilePt* GetTile();  // guess
    virtual void Located34();
    virtual void Located35();
    virtual short GetLevel();  // guess
    virtual void Located37();
    virtual void Located38();
    virtual void Located39();
    virtual void Located40();
    virtual void Located41();
    virtual void Located42();
    virtual void Located43();
    virtual void Located44();
    virtual void Located45();
    virtual void Located46();
    virtual void Located47();
    virtual void Located48();
    virtual void Located49();
    virtual void Located50();
    virtual void Located51();
    virtual void Located52();
    virtual void Located53();
    virtual void Located54();
    virtual void Located55();
    virtual void Located56();
    virtual void Located57();
    virtual void Located58();
    virtual void Located59();
    virtual void Located60();
    virtual void Located61();
    virtual void Located62();
    virtual void Located63();
    virtual void Located64();
    virtual void Located65();
    virtual void Located66();
    virtual void Located67();
    virtual void Located68();
    virtual void Located69();
    virtual void Located70();
    virtual void* GetSeat();  // guess
    virtual void Located72();
    virtual short GetContainerID();  // guess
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
    virtual cLocatedObject* GetObject();  // guess
    virtual void Person09();
    virtual short GetPosture(int a, int b);  // guess
};

class cSeatObject {  // guess
public:
    virtual void Seat000();
    virtual void Seat001();
    virtual void Seat002();
    virtual void Seat003();
    virtual void Seat004();
    virtual void Seat005();
    virtual void Seat006();
    virtual void Seat007();
    virtual void Seat008();
    virtual void Seat009();
    virtual void Seat010();
    virtual void Seat011();
    virtual void Seat012();
    virtual void Seat013();
    virtual void Seat014();
    virtual void Seat015();
    virtual void Seat016();
    virtual void Seat017();
    virtual void Seat018();
    virtual void Seat019();
    virtual void Seat020();
    virtual void Seat021();
    virtual void Seat022();
    virtual void Seat023();
    virtual void Seat024();
    virtual void Seat025();
    virtual void Seat026();
    virtual void Seat027();
    virtual void Seat028();
    virtual void Seat029();
    virtual void Seat030();
    virtual void Seat031();
    virtual void Seat032();
    virtual void Seat033();
    virtual void Seat034();
    virtual void Seat035();
    virtual void Seat036();
    virtual void Seat037();
    virtual void Seat038();
    virtual void Seat039();
    virtual void Seat040();
    virtual void Seat041();
    virtual void Seat042();
    virtual void Seat043();
    virtual void Seat044();
    virtual void Seat045();
    virtual void Seat046();
    virtual void Seat047();
    virtual void Seat048();
    virtual void Seat049();
    virtual void Seat050();
    virtual void Seat051();
    virtual void Seat052();
    virtual void Seat053();
    virtual void Seat054();
    virtual void Seat055();
    virtual void Seat056();
    virtual void Seat057();
    virtual void Seat058();
    virtual void Seat059();
    virtual void Seat060();
    virtual void Seat061();
    virtual void Seat062();
    virtual void Seat063();
    virtual void Seat064();
    virtual void Seat065();
    virtual void Seat066();
    virtual void Seat067();
    virtual void Seat068();
    virtual void Seat069();
    virtual void Seat070();
    virtual void Seat071();
    virtual void Seat072();
    virtual void Seat073();
    virtual void Seat074();
    virtual void Seat075();
    virtual void Seat076();
    virtual void Seat077();
    virtual void Seat078();
    virtual void Seat079();
    virtual void Seat080();
    virtual void Seat081();
    virtual void Seat082();
    virtual void Seat083();
    virtual void Seat084();
    virtual void Seat085();
    virtual void Seat086();
    virtual void Seat087();
    virtual void Seat088();
    virtual void Seat089();
    virtual void Seat090();
    virtual void Seat091();
    virtual void Seat092();
    virtual void Seat093();
    virtual void Seat094();
    virtual void Seat095();
    virtual void Seat096();
    virtual void Seat097();
    virtual void Seat098();
    virtual void Seat099();
    virtual void Seat100();
    virtual void Seat101();
    virtual void Seat102();
    virtual void Seat103();
    virtual void Seat104();
    virtual void Seat105();
    virtual void Seat106();
    virtual void Seat107();
    virtual void Seat108();
    virtual void Seat109();
    virtual void Seat110();
    virtual void Seat111();
    virtual void Seat112();
    virtual void Seat113();
    virtual void Seat114();
    virtual void Seat115();
    virtual void Seat116();
    virtual void Seat117();
    virtual void Seat118();
    virtual void Seat119();
    virtual void Seat120();
    virtual void Seat121();
    virtual void Seat122();
    virtual bool IsSeat();  // guess
};

class cITSObjectWorld {  // guess
public:
    virtual void World00();
    virtual void World01();
    virtual void World02();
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
    virtual cSeatObject* GetObject(int id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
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
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cITSObjectWorld* GetObjectWorld();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSRoute : public cIGZUnknown {
public:
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual long Slot07();
    virtual void Slot08();
    virtual long Slot09(cTSRouteGoal* goal);  // guess
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual bool IsNextPathNodeAStairStart(int n);
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual bool GetCurrentPathSection(uint32* start, uint32* end, short* style, float* a, float* b, long* c, float* d, float* e, float* f, float* g, float* h);
    virtual bool GetPortalInfo(uint32 n, cTSRoutePortalInfo* info);
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Set10C(float v);  // guess
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual bool Get115();  // guess
    virtual bool Get116();  // guess
    virtual void Set116(bool v);  // guess
    virtual void Slot54();
    virtual void Set11C(long v);  // guess
    virtual void Slot56();
    virtual void Slot57();
    virtual void SkipPathPoint();  // guess
    virtual uint32 NumPointsInPath();  // guess
    virtual bool CurrentSubGoalObjectID(short* id, short* slot);
    virtual long CountGoals();  // guess
    virtual cTSRouteGoal* GetNthGoal(long n);
    virtual void AddGoal(const cTSRouteGoal& goal);
    virtual bool HasCurrentGoal();  // guess
    virtual cTSRouteGoal* GetCurrentGoal();  // guess
    virtual void SetCurrentGoal(long n);  // guess
    virtual void ClearCurrentGoal();  // guess
    virtual void ResetGoals();  // guess
    virtual void* GetRoutingSlot();  // guess
    virtual void Slot70();
    virtual void Slot71();
    virtual bool IsPersonSittingOnChairGoal(cITSPerson* person, bool select);
    virtual bool IsPersonAtContainmentGoal(cITSPerson* person, bool select);
    virtual bool IsPersonAlreadyAtGoal(cITSPerson* person, bool select);
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Set20(short v);  // guess
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Set2C(const cTilePt& pos);  // guess
    virtual void Slot87();
    virtual void Set34(const cTilePt& pos);  // guess
    virtual void Slot89();
    virtual void Set40(float v);  // guess
    virtual void Slot91();
    virtual void Set44(float v);  // guess
};

class cTSRoute : public cITSRoute {
public:
    virtual bool GetCurrentPathSection(uint32* start, uint32* end, short* style, float* a, float* b, long* c, float* d, float* e, float* f, float* g, float* h);
    virtual bool GetPortalInfo(uint32 n, cTSRoutePortalInfo* info);
    virtual void Set10C(float v);  // guess
    virtual bool Get115();  // guess
    virtual bool Get116();  // guess
    virtual void Set116(bool v);  // guess
    virtual void Set11C(long v);  // guess
    virtual void SkipPathPoint();  // guess
    virtual uint32 NumPointsInPath();  // guess
    virtual bool CurrentSubGoalObjectID(short* id, short* slot);
    virtual long CountGoals();  // guess
    virtual cTSRouteGoal* GetNthGoal(long n);
    virtual void AddGoal(const cTSRouteGoal& goal);
    virtual bool HasCurrentGoal();  // guess
    virtual cTSRouteGoal* GetCurrentGoal();  // guess
    virtual void ClearCurrentGoal();  // guess
    virtual void ResetGoals();  // guess
    virtual bool IsPersonSittingOnChairGoal(cITSPerson* person, bool select);
    virtual bool IsPersonAtContainmentGoal(cITSPerson* person, bool select);
    virtual bool IsPersonAlreadyAtGoal(cITSPerson* person, bool select);
    virtual void Set20(short v);  // guess
    virtual void Set2C(const cTilePt& pos);  // guess
    virtual void Set34(const cTilePt& pos);  // guess
    virtual void Set40(float v);  // guess
    virtual void Set44(float v);  // guess
    virtual ~cTSRoute();
    virtual void* GetUnknown8C();  // guess
    virtual float GetUnknownConst();  // guess
    virtual bool GetUnknown5A();  // guess
    virtual void SetUnknown5A(bool v);  // guess
    virtual cIPath* GetPath();  // guess
    virtual void Set124(short v);  // guess
    virtual void Set126(short v);  // guess
    virtual void SetUnknown18(short v);  // guess
    virtual void SetWantImages(short id, const cTSWantImages& value);  // guess
    virtual bool GetWantImages(short id, cTSWantImages* out);  // guess
    virtual long Slot07();
    virtual long Slot09(cTSRouteGoal* goal);  // guess
    bool CollectStartLocations(std::vector<cStartLocation>* out, bool select);  // guess

    void* mSlot;             // guess
    void* mPerson;           // guess
    cTargetObject* mTarget;  // guess
    cLocatedObject* mLocated; // guess
    long mCurrentGoal;       // guess
    short mUnknown18;  // guess
    char pad1A[6];  // guess
    short m20;  // guess
    char pad22[0xa];  // guess
    cTilePt m2c;  // guess
    cTilePt m34;  // guess
    char pad3c[4];  // guess
    float m40;  // guess
    float m44;  // guess
    char pad48[0x12];  // guess
    bool mUnknown5A;  // guess
    char pad5B[1];  // guess
    void* mUnknown5C;  // guess
    char pad60[0xa];  // guess
    short mWalkingStyle;     // guess
    char pad6c[0x20];  // guess
    char mUnknown8C[0x30];  // guess
    uint32 mRefCount;  // guess
    short mStart[4];  // guess
    std::vector<cTSRouteGoal> mGoals;  // guess
    cIPath* mPath;  // guess
    uint32 mSectionStart;  // guess
    uint32 mSectionEnd;  // guess
    float mPortion;  // guess
    float mE4;  // guess
    long mE8;  // guess
    float mEC;  // guess
    float mF0;  // guess
    float mF4;  // guess
    float mF8;  // guess
    float mFC;  // guess
    float m100;  // guess
    float m104;  // guess
    float m108;  // guess
    float m10C;  // guess
    char pad110[4];  // guess
    bool mActive;  // guess
    bool m115;  // guess
    bool m116;  // guess
    char pad117[5];  // guess
    long m11C;  // guess
    char pad120[4];  // guess
    short mUnknown124;  // guess
    short mUnknown126;  // guess
    char pad128[4];  // guess
    uint32 mIndex;  // guess
    char pad130[4];  // guess
    std::map<short, cTSWantImages> mWantImages;  // guess
};

cTSRoute::~cTSRoute() {  // guess: stub, not matching yet
    cIPath* path = mPath;
    if (path) {
        mPath = 0;
        static_cast<cIGZUnknown*>(path)->Release();
    }
    void* slot = mSlot;
    if (slot) {
        mSlot = 0;
        static_cast<cIGZUnknown*>(slot)->Release();
    }
    void* person = mPerson;
    if (person) {
        mPerson = 0;
        static_cast<cIGZUnknown*>(person)->Release();
    }
    cTargetObject* target = mTarget;
    if (target) {
        mTarget = 0;
        reinterpret_cast<cIGZUnknown*>(target)->Release();
    }
    cLocatedObject* located = mLocated;
    if (located) {
        mLocated = 0;
        reinterpret_cast<cIGZUnknown*>(located)->Release();
    }
    void* unk = mUnknown5C;
    if (unk) {
        mUnknown5C = 0;
        static_cast<cIGZUnknown*>(unk)->Release();
    }
}

void* cTSRoute::GetUnknown8C() {
    return mUnknown8C;
}

float cTSRoute::GetUnknownConst() {
    return 3.0f;
}

bool cTSRoute::GetUnknown5A() {
    return mUnknown5A;
}

void cTSRoute::SetUnknown5A(bool v) {
    mUnknown5A = v;
}

cIPath* cTSRoute::GetPath() {
    return mPath;
}

void cTSRoute::Set124(short v) {
    mUnknown124 = v;
}

void cTSRoute::Set126(short v) {
    mUnknown126 = v;
}

void cTSRoute::SetUnknown18(short v) {
    mUnknown18 = v;
}

void cTSRoute::SetWantImages(short id, const cTSWantImages& value) {
    mWantImages[id] = value;
}

bool cTSRoute::GetWantImages(short id, cTSWantImages* out) {
    std::map<short, cTSWantImages>::iterator it = mWantImages.find(id);
    if (it == mWantImages.end()) return false;
    *out = it->second;
    return true;
}

long cTSRoute::Slot09(cTSRouteGoal* goal) {
    if (!mPerson) return -1;
    if (!mTarget) return -1;
    int value = mTarget->GetValue(1);
    int direction = (short)value;
    cTilePt* tile = mLocated->GetTile();
    if (goal->pos.y != tile->y || goal->pos.x != tile->x) {
        direction = mLocated->GetTile()->Direction(&goal->pos);
    }
    cTargetObject* target = mTarget;
    void* person = mPerson;
    return RouteHelper(person, value, direction, target, GetRoutingSlot(), goal->slot);
}

// Not matching yet.
long cTSRoute::Slot07() {
    std::vector<cStartLocation> list;
    long result = -1;
    if (CollectStartLocations(&list, false)) {
        int count = (int)list.size();
        if (count == 1) {
            result = list[0].m10;
        } else if (count > 1) {
            cTSPersonGlobals* globals = GetPersonGlobals();
            if (globals) {
                cHitRandom* random = globals->GetRandom();
                int pick = random->Next(count);
                result = list[pick].m10;
            }
        }
    }
    return result;
}

bool cTSRoute::CollectStartLocations(std::vector<cStartLocation>* out, bool select) {
    if (mGoals.empty()) return false;
    if (!mTarget) return false;
    float maxScore = mGoals[0].score;
    int usableCount = 0;
    for (std::vector<cTSRouteGoal>::iterator it = mGoals.begin(); it != mGoals.end(); ++it) {
        if (!it->blocked) {
            usableCount++;
            maxScore = std::max(maxScore, it->score);
        }
    }
    if (usableCount == 0) return false;
    float threshold = maxScore - 1.0f;
    static const float kScale = 1.0f / 65536.0f;
    int index = 0;
    for (std::vector<cTSRouteGoal>::iterator it = mGoals.begin(); it != mGoals.end(); ++it, ++index) {
        if (it->blocked) continue;
        if (it->score >= threshold || select) {
            float x = (float)it->pos.y * kScale;
            float y = (float)it->pos.x * kScale;
            int packed = 0;
            if (it->pad18 != 0 && it->containerId != 0) {
                packed = ((int)it->containerId << 16) | it->pad18;
            }
            cStartLocation loc;
            loc.m00 = x;
            loc.m04 = y;
            loc.m08 = mTarget->Target036() - 1;
            loc.m10 = index;
            loc.m14 = packed;
            loc.m18 = it->score;
            out->push_back(loc);
            it->usable = true;
        } else {
            it->usable = false;
        }
    }
    return true;
}


unsigned char ReadPortal(cIPath* path, uint32 index, cTSRoutePortalInfo* info, int type) {
    if (!path) return 0;
    if ((int)index < 0) return 0;
    if (index >= path->GetCount()) return 0;
    cPathNode* node = path->GetNode(index);
    if (node->type != type) return 0;
    int x = (int)(node->x * 65536.0f);
    int y = (int)(node->y * 65536.0f);
    info->m00 = y;
    info->m04 = x;
    info->mA = node->objectId;
    info->mB = node->kind;
    info->m08 = node->level + 1;
    info->m0C = node->slot;
    info->m10 = node->pad48;
    info->m12 = (short)node->type;
    return 1;
}

class cUnknownRouteThunk {  // guess
public:
    unsigned short Target();
    unsigned short Wrapper();
};

unsigned short cUnknownRouteThunk::Wrapper() {
    return Target();
}

cTilePt* cUnknownPortalTransform::Transform(cTilePt* out, cTilePt* in) {
    const float inv = 1.0f / 65536.0f;
    const float tile = 65536.0f;
    int y = (int)(((float)in->y * inv - (float)m04 * inv) * tile);
    int y2 = (int)(((float)y * inv - (float)m1c * inv) * tile);
    int x = (int)(((float)in->x * inv - (float)m00 * inv) * tile);
    int x2 = (int)(((float)x * inv - (float)m18 * inv) * tile);
    cTilePt mid;
    mid.y = y2;
    mid.x = x2;
    mid.Rotate(out, (short)((8 - m20) % 8));
    return out;
}

bool cTSRoute::GetCurrentPathSection(uint32* start, uint32* end, short* style, float* a, float* b, long* c, float* d,
                                     float* e, float* f, float* g, float* h) {
    if (mPath && mActive) {
        *start = mSectionStart;
        *end = mSectionEnd;
        if (style) *style = mWalkingStyle;
        if (a) *a = mPortion;
        if (b) *b = mE4;
        if (c) *c = mE8;
        if (d) *d = mEC;
        if (e) *e = mF0;
        if (f) *f = mF4;
        if (g) *g = mF8;
        if (h) *h = mFC;
        return true;
    }
    return false;
}

bool cTSRoute::GetPortalInfo(uint32 n, cTSRoutePortalInfo* info) {
    if (ReadPortal(mPath, n, info, 1)) {
        if (ReadPortal(mPath, n + 1, &info[1], 2)) return true;
        return false;
    }
    if (ReadPortal(mPath, n, info, 3)) {
        if (ReadPortal(mPath, n + 1, &info[1], 4)) return true;
        return false;
    }
    return true;
}

void cTSRoute::Set10C(float v) {
    m10C = v;
}

bool cTSRoute::Get115() {
    return m115;
}

bool cTSRoute::Get116() {
    return m116;
}

void cTSRoute::Set116(bool v) {
    m116 = v;
}

void cTSRoute::Set11C(long v) {
    m11C = v;
}

void cTSRoute::SkipPathPoint() {
    ++mIndex;
}

uint32 cTSRoute::NumPointsInPath() {
    if (!mPath) return 0;
    return mPath->GetCount();
}

bool cTSRoute::CurrentSubGoalObjectID(short* id, short* slot) {
    if (mPath && mActive) {
        cPathNode* node = mPath->GetNode(mSectionEnd);
        if (node->type == 1) {
            if (id) *id = node->objectId;
            if (slot) *slot = node->slot;
        } else {
            if (id) *id = mTarget->GetID();
            if (slot) {
                *slot = -1;
                for (int i = mTarget->GetSlotCount() - 1; i >= 0; --i) {
                    if (mTarget->GetNthSlot(i) == mSlot) {
                        *slot = i;
                        break;
                    }
                }
            }
        }
        return true;
    }
    if (id) *id = 0;
    return false;
}

long cTSRoute::CountGoals() {
    return mGoals.size();
}

cTSRouteGoal* cTSRoute::GetNthGoal(long n) {
    return &mGoals[n];
}

void cTSRoute::AddGoal(const cTSRouteGoal& goal) {
    mGoals.push_back(goal);
}

bool cTSRoute::HasCurrentGoal() {
    return mCurrentGoal != -1;
}

cTSRouteGoal* cTSRoute::GetCurrentGoal() {
    return &mGoals[mCurrentGoal];
}

void cTSRoute::ClearCurrentGoal() {
    if (mCurrentGoal != -1) {
        if (mCurrentGoal >= 0 && (size_t)mCurrentGoal < mGoals.size()) mGoals[mCurrentGoal].score = 0;
        mCurrentGoal = -1;
    }
}

void cTSRoute::ResetGoals() {
    mGoals.clear();
    mCurrentGoal = -1;
}

bool cTSRoute::IsPersonSittingOnChairGoal(cITSPerson* person, bool select) {
    cITSObjectWorld* world = GetNeighborhoodSystem()->GetObjectWorld();
    long i = 0;
    for (std::vector<cTSRouteGoal>::iterator it = mGoals.begin(); it != mGoals.end(); ++it, ++i) {
        if (!it->blocked && it->usable && it->objectId != 0) {
            cSeatObject* seat = world->GetObject(it->objectId);
            if (seat && seat->IsSeat() && person->GetObject()->GetSeat() == seat) {
                if (select) SetCurrentGoal(i);
                return true;
            }
        }
    }
    return false;
}

bool cTSRoute::IsPersonAtContainmentGoal(cITSPerson* person, bool select) {
    long i = 0;
    for (std::vector<cTSRouteGoal>::iterator it = mGoals.begin(); it != mGoals.end(); ++it, ++i) {
        if (!it->blocked && it->usable) {
            short container = it->containerId;
            if (container != 0 && person && person->GetObject()->GetContainerID() == container) {
                if (select) SetCurrentGoal(i);
                return true;
            }
        }
    }
    return false;
}

bool cTSRoute::IsPersonAlreadyAtGoal(cITSPerson* person, bool select) {
    bool found = false;
    long best = -1;
    float maxScore = 0;
    float bestScore = 0;
    long i = 0;
    for (std::vector<cTSRouteGoal>::iterator it = mGoals.begin(); it != mGoals.end(); ++it, ++i) {
        if (!it->blocked && it->usable) {
            float score = it->score;
            if (!found) {
                maxScore = score;
                found = true;
            } else {
                maxScore = score > maxScore ? score : maxScore;
            }
            if (best < 0) {
                cTilePt* tile = person->GetObject()->GetTile();
                if (tile->y == it->pos.y && tile->x == it->pos.x && person->GetObject()->GetLevel() == it->level) {
                    if (it->containerId != 0 && it->containerId == person->GetObject()->GetContainerID()) {
                        bestScore = it->score;
                        best = i;
                    } else if (it->objectId != 0 && it->objectId == person->GetObject()->GetValue(2) &&
                               person->GetPosture(0, 1) == 1) {
                        bestScore = it->score;
                        best = i;
                    } else if (it->objectId == 0 && person->GetObject()->GetValue(2) == 0 &&
                               person->GetPosture(0, 1) == 0) {
                        bestScore = it->score;
                        best = i;
                    }
                }
            }
        }
    }
    if (best >= 0 && bestScore >= maxScore - 1.0f) {
        if (select) SetCurrentGoal(best);
        return true;
    }
    return false;
}

void cTSRoute::Set20(short v) {
    m20 = v;
}

void cTSRoute::Set2C(const cTilePt& pos) {
    m2c = pos;
}

void cTSRoute::Set34(const cTilePt& pos) {
    m34 = pos;
}

void cTSRoute::Set40(float v) {
    m40 = v;
}

void cTSRoute::Set44(float v) {
    m44 = v;
}
