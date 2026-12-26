#include <float.h>
#include <math.h>
#include <set>
#include <vector>

#include "cRZString.h"

class cExternalContext;
class cLocation;
class cTSLocation;
class cIPath;
class cIPathObstacleInfo;
struct cPathNodeData;
struct cGoalLocation;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual short Unknown13(short value);  // guess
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
    virtual bool Unknown38();  // guess
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual float Unknown46();  // guess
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
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual bool IsContained();  // guess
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
    virtual void Unknown198();
    virtual void Unknown199();
    virtual void Unknown200();
    virtual void Unknown201();
    virtual void Unknown202();
    virtual void Unknown203();
    virtual void Unknown204();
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
    virtual void Unknown215();
    virtual void Unknown216();
    virtual void Unknown217();
    virtual void Unknown218();
    virtual void Unknown219();
    virtual bool HasFootprint();  // guess
    virtual void Unknown221();
    virtual void Unknown222();
    virtual void UpdateFootprint();  // guess
};

class cITSObjectManager : public cIGZUnknown {  // guess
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
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual cITSObject* GetObject(int id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {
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
    virtual cITSObjectManager* GetObjectManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

enum ePassabilityState {};

// Who added a rectangle to the planner.
enum eRectangleOwner {  // guess
    kOwnerObject = 0x65,
    kOwnerWall = 0x66,
    kOwnerBlocker = 0x67,
    kOwnerRoof = 0x68,
    kOwnerPost = 0x69,
    kOwnerCurvedPool = 0x6b
};

struct cStartLocation {
    float x;
    float y;
    int room;
    float direction;
    int unknown10[3];
};

class cIPathPlanner : public cIGZUnknown {
public:
    virtual void Setup(float maxY, float maxX, float minY, float minX, int lowestLevel, int levelCount, float size,
                       float scale);  // guess
    virtual void Shutdown();  // guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void SetLevels(int lowestLevel, int levelCount);  // guess
    virtual bool AddRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, float cost,
                              ePassabilityState state, eRectangleOwner owner, void* callback, void* data, int flag);
    virtual bool HasRectangle(eRectangleOwner owner, uint32 id);  // guess
    virtual bool RemoveRectangles(eRectangleOwner owner, uint32 id);  // guess
    virtual int AddDoorPortal(uint32 id, float x1, float y1, const cPathNodeData& from, float x2, float y2,
                              const cPathNodeData& to, float cost, void* callback, void* external, void* doorCallback, int room);
    virtual bool AddDoorRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool AddDoorBlockerRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool RemoveDoor(uint32 id);
    virtual bool AddPortal(int id, float x1, float y1, int room1, float dir1, int from, const cPathNodeData& fromData, float x2,
                           float y2, int room2, float dir2, int to, const cPathNodeData& toData, float cost, bool flagA,
                           bool flagB, void* callback);
    virtual bool RemovePortal(uint32 id);
    virtual void Update();  // guess
    virtual bool PlanPath(cExternalContext* context, void* a, void* b, const std::vector<cStartLocation>& starts,
                          const cLocation& location, const std::vector<cGoalLocation>& goals, cIPath** path, int* goal,
                          const int* rooms, uint32 flags, cIPathObstacleInfo** info);
};

class cIGZSystemService : public cIGZUnknown {  // guess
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
    virtual int GetTime();  // guess
};

class cITSClockBase {  // guess
public:
    virtual void Unknown00();
};

class cITSClock : public virtual cITSClockBase, public virtual cIGZSystemService {  // guess
public:
    virtual void Unknown0();
};

class cITSSimSystem : public cIGZUnknown {  // guess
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
    virtual cITSClock* GetClock();  // guess
};

class cITSWorldSystem;

struct cWorldPoint {  // guess
    float x, y, z;
};

struct cWorldSegment {  // guess
    float x1, y1;
    int level1;
    float x2, y2;
    int level2;
};

struct cWallSegment {  // guess
    int mValues[7];
};

class cITSRoofLayer : public cIGZUnknown {  // guess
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
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void GetRoofs(std::vector<uint32>& roofs);  // guess
};

class cITSPoolLayer : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void GetPools(std::vector<uint32>& pools);  // guess
};

class cITSWallLayer : public cIGZUnknown {  // guess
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
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual bool HasWall(const cWorldSegment& segment);  // guess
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
    virtual int GetWallType(const cWorldSegment& segment);  // guess
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual int GetWallCount();  // guess
    virtual void GetWall(cWorldSegment& segment, int index);  // guess
    virtual void Unknown57();
    virtual void Unknown58();
    virtual bool HasPost(const cWorldPoint& point);  // guess
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual int GetPostType(const cWorldPoint& point);  // guess
};

// Steps through the points of one level.
class cWorldPointIterator {  // guess
public:
    cWorldPointIterator(int level, cITSWorldSystem* world);
    ~cWorldPointIterator();
    void Next();
    bool IsDone();
    void GetPoint(cWorldPoint& point);

    int mValues[12];
};

cITSWorldSystem* GetWorldSystem();  // guess
void ResetRoutingState();           // guess
void ToWallSegment(cWallSegment& to, const cWorldSegment& from);  // guess
bool IsFenceType(const int& type);         // guess
float GetFenceHeight(const int& type);     // guess
bool IsWallType(const int& type);          // guess
bool IsPoolSegment(const cWallSegment& segment);  // guess

class cITSWorldSystem : public cIGZUnknown {  // guess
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
    virtual cITSRoofLayer* GetRoofLayer();  // guess
    virtual void Unknown37();
    virtual cITSPoolLayer* GetPoolLayer();  // guess
    virtual cITSWallLayer* GetWallLayer();  // guess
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
    virtual int GetPoolCurveAt(const cWorldPoint& point);  // guess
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
    virtual float GetMaxX();  // guess
    virtual float GetMaxY();  // guess
    virtual void Unknown77();
    virtual void Unknown78();
    virtual float GetMinX();  // guess
    virtual float GetMinY();  // guess
    virtual void Unknown81();
    virtual void Unknown82();
    virtual void Unknown83();
    virtual void Unknown84();
    virtual void Unknown85();
    virtual void Unknown86();
    virtual void Unknown87();
    virtual int GetLowestLevel();  // guess
    virtual int GetHighestLevel();  // guess
    virtual int GetLevelCount();  // guess
};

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

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;
typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

template <class T>
class cAutoRef {
public:
    cAutoRef() : mPtr(0) {}
    cAutoRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    void Clear() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    void** AsOut() {  // guess
        Clear();
        return (void**)&mPtr;
    }
    T** AsPPObj() {
        Clear();
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSPathFilter {  // name from the game's type information; fields and methods are guesses
public:
    virtual void Init(const short* id);  // guess
    virtual float GetUnknown1() const;  // guess
    virtual bool IsUnknown7Clear() const;  // guess
    virtual float AdjustAngle(float angle, const void* info) const;  // guess

    short mUnknown4;  // guess
    char mUnknown6;  // guess
    char mUnknown7;  // guess
    float mUnknown8;  // guess
};

class cMessageSubscriptions {  // guess
public:
    ~cMessageSubscriptions();
    void RemoveAll(void* target, void* server);  // guess

    void* mHead;
    uint32 mCount;
};

struct cPlannerTuning {  // guess
    void Init(const short* id);  // guess
    void AdjustOffset(float* x, float* y, float angle, const void* info);  // guess
    ~cPlannerTuning() {}

    int mUnknown0;
    short mUnknown4;
    short mUnknown6;
    float mUnknown8;
};

static const float kRoutingTimeLimit = 0.01f;  // guess
extern const int kGroundLevel;         // guess

static const float kNoDirection = -999.0f;   // guess
static const float kFullTurn = 6.2831855f;      // guess
static const float kSoftBorder = 0.12499f;  // guess

struct cTSTileLocation {  // guess
    int x;
    int y;
    int z;
};

float DirectionToRadians(uint16 direction);

cTSTileLocation* LocationToTile(cTSTileLocation* out, const cTSLocation& location);  // guess

class cTSTileIterator {  // guess
public:
    cTSTileIterator(int level, cITSWorldSystem* world);  // guess
    ~cTSTileIterator();  // guess
    bool IsDone();  // guess
    void GetCurrent(cTSTileLocation* out);  // guess
    void Next();  // guess

    char mData[0x24];  // guess
};

// Turns the game's direction into the planner's, which runs the other way.
static inline void FlipDirection(float& direction) {  // guess
    if (direction != kNoDirection) {
        direction = kFullTurn - direction;
        while (direction < 0.0f) direction += kFullTurn;
    }
}

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual void Unknown03();
    virtual uint32 GetType();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool HasData1();  // guess
    virtual uint32 GetData1();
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
    virtual cIGZUnknown* GetVoid();  // guess
};

// What the messages about the lot carry.
class cPostMessageData : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;
    int mType;
    cWorldPoint mPoint;
};

class cWallMessageData : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;
    int mType;
    uint32 mUnknown0C[2];
    cWorldSegment mSegment;
};

class cWallRemovedMessageData : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;
    int mType;
    cWorldSegment mSegment;
};

struct cFloorChange {  // guess
    int x, y;
    int level;
    unsigned char flags;
};

class cFloorMessageData : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;
    uint32 mUnknown08;
    cFloorChange mChange;
};

class cLevelMessageData : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;
    cFloorChange mChange;
};

class cRoofMessageData : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;
    uint32 mID;
    cWorldPoint mFrom;
    cWorldPoint mTo;
    int mUnknown24;
};

class cPoolMessageData : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;
    std::vector<cWorldPoint> mPoints;
};

static const float kLowFenceHeight = 1.4f;  // guess

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSRouteManager : public cIGZMessageTarget2 {
public:
    virtual void Shutdown();
    virtual void Unknown05();
    virtual void OnPreSimulate();
    virtual void Unknown07(bool value);
    virtual bool Unknown08();
    virtual void Unknown09(bool value);
    virtual bool Unknown10();
    virtual bool Unknown11();
    virtual bool HasReachedRoutingTimeLimit();
    virtual void BeginTimingRouting(short id);
    virtual void EndTimingRouting(short id);
    virtual void Unknown15(int value);
    virtual int Unknown16();
    virtual void SetTuningConstant(int which, float value);
    virtual float GetTuningConstant(int which);
    virtual cIPathPlanner* Unknown19();
    virtual void AddObjectWithDirtyFootprint(short id);
    virtual void RemoveObjectWithDirtyFootprint(short id);
    virtual void Unknown22();
    virtual bool AddObjectRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state, void* callback, void* data, bool flag);
    virtual bool HasObjectRectangle(uint32 id);
    virtual bool RemoveObjectRectangle(uint32 id);
    virtual int AddDoorPortal(uint32 id, float x1, float y1, const cPathNodeData& from, float x2, float y2, const cPathNodeData& to, float cost, void* callback, void* external, void* doorCallback, int room);
    virtual bool AddDoorRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool AddDoorBlockerRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool RemoveDoor(uint32 id);
    virtual bool AddBlockerRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool HasBlockerRectangle(uint32 id);
    virtual bool RemoveBlockerRectangles(uint32 id);
    virtual bool AddPortal(short id, short fromObject, float x1, float y1, int room1, float dir1, int fromSlot,
                           const cPathNodeData& from, short toObject, float x2, float y2, int room2, float dir2,
                           int toSlot, const cPathNodeData& to, float cost, bool flagA, bool flagB, void* callback);
    virtual bool RemovePortal(uint32 id);
    virtual bool PlanPath(cExternalContext* context, const std::vector<cStartLocation>& starts, const cLocation& a,
                          const std::vector<cGoalLocation>& goals, cIPath** path, int* goal, const int* rooms, uint32 flags,
                          cIPathObstacleInfo** info);
    virtual void SetStackElementDataAtError(uint16 index, short a, short b, short c, short d);
    virtual void Unknown37();
    virtual void Unknown38(const char* text);  // guess
    virtual const char* GetExtraErrorText();
};

class cTSRouteManager : public cITSRouteManager {
public:
    cTSRouteManager();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void Shutdown();
    virtual void OnPreSimulate();
    virtual void Unknown07(bool value);
    virtual bool Unknown08();
    virtual void Unknown09(bool value);
    virtual bool Unknown10();
    virtual bool Unknown11();
    virtual bool HasReachedRoutingTimeLimit();
    virtual void BeginTimingRouting(short id);
    virtual void EndTimingRouting(short id);
    virtual void Unknown15(int value);
    virtual int Unknown16();
    virtual void SetTuningConstant(int which, float value);
    virtual float GetTuningConstant(int which);
    virtual cIPathPlanner* Unknown19();
    virtual void AddObjectWithDirtyFootprint(short id);
    virtual void RemoveObjectWithDirtyFootprint(short id);
    virtual bool AddObjectRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state, void* callback, void* data, bool flag);
    virtual bool HasObjectRectangle(uint32 id);
    virtual bool RemoveObjectRectangle(uint32 id);
    virtual int AddDoorPortal(uint32 id, float x1, float y1, const cPathNodeData& from, float x2, float y2, const cPathNodeData& to, float cost, void* callback, void* external, void* doorCallback, int room);
    virtual bool AddDoorRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool AddDoorBlockerRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool RemoveDoor(uint32 id);
    virtual bool AddBlockerRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, float cost, ePassabilityState state);
    virtual bool HasBlockerRectangle(uint32 id);
    virtual bool RemoveBlockerRectangles(uint32 id);
    virtual bool AddPortal(short id, short fromObject, float x1, float y1, int room1, float dir1, int fromSlot,
                           const cPathNodeData& from, short toObject, float x2, float y2, int room2, float dir2,
                           int toSlot, const cPathNodeData& to, float cost, bool flagA, bool flagB, void* callback);
    virtual bool RemovePortal(uint32 id);
    virtual bool PlanPath(cExternalContext* context, const std::vector<cStartLocation>& starts, const cLocation& a,
                          const std::vector<cGoalLocation>& goals, cIPath** path, int* goal, const int* rooms, uint32 flags,
                          cIPathObstacleInfo** info);
    virtual void SetStackElementDataAtError(uint16 index, short a, short b, short c, short d);
    virtual void Unknown38(const char* text);  // guess
    virtual const char* GetExtraErrorText();
    virtual ~cTSRouteManager();
    virtual void UpdateFloors();  // guess
    virtual void AddFloors();
    virtual bool AddWallRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, bool fence);
    virtual bool HasWallRectangle(uint32 id);
    virtual bool RemoveWallRectangles(uint32 id);
    virtual bool AddRoofRectangle(uint32 id, float x1, float y1, float x2, float y2, int room);
    virtual bool HasRoofRectangle(uint32 id);
    virtual bool RemoveRoofRectangles(uint32 id);
    virtual bool AddPostRectangle(uint32 id, float x1, float y1, float x2, float y2, int room);
    virtual bool HasPostRectangle(uint32 id);
    virtual bool RemovePostRectangles(uint32 id);
    virtual bool RemoveCurvedPoolRectangles(uint32 id);  // guess
    virtual void AddCurvedPoolRectangles(const std::vector<cWorldPoint>& points);  // guess

    void UpdateDirtyFootprints();
    void RemoveFloor(int level);
    void AddFloor(int level);
    void AddWall(const cWallSegment& segment, bool add, bool low, int room);           // guess
    void AddPost(int type, const cWorldPoint& point, cITSWorldSystem* world);          // guess
    void RemovePost(const cWorldPoint& point, cITSWorldSystem* world);                 // guess
    void AddPosts();                                                                  // guess
    void AddRoof(uint32 id, cITSWorldSystem* world);                                   // guess
    void MoveRoof(uint32 id, const cWorldPoint& from, const cWorldPoint& to, cITSWorldSystem* world, int value);  // guess
    void AddPool(uint32 id);                                                          // guess
    void UpdateFloorTile(const cFloorChange& change, cITSWorldSystem* world);          // guess
    void RemovePostAtLocation(const cTSLocation* location, int unused);  // guess

    cMessageSubscriptions mSubscriptions;
    uint32 mRefCount;
    bool mUnknown10;
    bool mEnableRoutingLimits;
    short mTimedId;
    float mRoutingTime;
    int mStartTime;
    bool mUnknown1C;
    bool mUnknown1D;
    int mUnknown20;
    float mTuning[1];
    cAutoRef<cIPathPlanner> mPlanner;
    cPlannerTuning* mTuningA;  // guess
    cPlannerTuning* mTuningB;  // guess
    bool mIsSetup;
    std::set<int> mDirtyLevels;      // guess
    std::set<short> mDirtyObjects;  // guess
    short mErrorA[2];
    short mErrorD[2];
    short mErrorC[2];
    short mErrorB[2];
    cRZString mExtraErrorText;
};


void cTSRouteManager::UpdateDirtyFootprints() {
    if (mDirtyObjects.empty()) return;
    cITSObjectManager* objects = GetNeighborhoodSystem()->GetObjectManager();
    std::set<short> dirty(mDirtyObjects);
    mDirtyObjects.clear();
    for (std::set<short>::iterator it = dirty.begin(); it != dirty.end(); ++it) {
        cAutoRef<cITSObject> object(objects->GetObject(*it));
        if (object && object->HasFootprint() && !object->IsContained()) object->UpdateFootprint();
    }
}

// Not matched; defined so that the compiler emits the destructor.
cTSRouteManager::cTSRouteManager() {}

bool cTSRouteManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x452294aa:
            *out = this;
            AddRef();
            return true;
        case 0xcc6db270:
            *out = this;
            AddRef();
            return true;
        case 0xcc6db27c:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSRouteManager::AddRef() {
    return ++mRefCount;
}

void cITSRouteManager::Unknown05() {}

void cTSRouteManager::Unknown07(bool value) {
    mUnknown10 = value;
}

bool cTSRouteManager::Unknown08() {
    return mUnknown10;
}

void cTSRouteManager::Unknown09(bool value) {
    mEnableRoutingLimits = value;
}

bool cTSRouteManager::Unknown10() {
    return mEnableRoutingLimits;
}

bool cTSRouteManager::Unknown11() {
    return mIsSetup;
}

void cTSRouteManager::Unknown15(int value) {
    mUnknown20 = value;
}

int cTSRouteManager::Unknown16() {
    return mUnknown20;
}

cIPathPlanner* cTSRouteManager::Unknown19() {
    return mPlanner.mPtr;
}

uint32 cTSRouteManager::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cTSRouteManager::Shutdown() {
    mSubscriptions.RemoveAll(this, 0);
    if (mPlanner) {
        mPlanner->Shutdown();
        mPlanner.Clear();
    }
}

void cTSRouteManager::OnPreSimulate() {
    mRoutingTime = 0;
}

bool cTSRouteManager::HasReachedRoutingTimeLimit() {
    return mEnableRoutingLimits && mRoutingTime > kRoutingTimeLimit;
}

void cTSRouteManager::BeginTimingRouting(short id) {
    mTimedId = id;
    mStartTime = tSimSystemPtr::Get()->GetClock()->GetTime();
}

void cTSRouteManager::EndTimingRouting(short id) {
    if (mTimedId == id) {
        int elapsed = tSimSystemPtr::Get()->GetClock()->GetTime() - mStartTime;
        mRoutingTime += elapsed / 1000.0f;
    }
    mTimedId = 0;
}

void cTSRouteManager::SetTuningConstant(int which, float value) {
    mTuning[which] = value;
}

float cTSRouteManager::GetTuningConstant(int which) {
    return mTuning[which];
}

void cTSRouteManager::AddObjectWithDirtyFootprint(short id) {
    if (mIsSetup) mDirtyObjects.insert(id);
}

void cTSRouteManager::RemoveObjectWithDirtyFootprint(short id) {
    if (mIsSetup) mDirtyObjects.erase(id);
}

int cTSRouteManager::AddDoorPortal(uint32 id, float x1, float y1, const cPathNodeData& from, float x2, float y2,
                                   const cPathNodeData& to, float cost, void* callback, void* external, void* doorCallback,
                                   int room) {
    if (!mIsSetup) return 0;
    return mPlanner->AddDoorPortal(id, x1, y1, from, x2, y2, to, cost, callback, external, doorCallback, room);
}

bool cTSRouteManager::AddDoorRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost,
                                  ePassabilityState state) {
    if (!mIsSetup || !id || x1 > x2 || y1 > y2) return false;
    return mPlanner->AddDoorRect(id, x1, y1, x2, y2, room, cost, state);
}

bool cTSRouteManager::AddDoorBlockerRect(uint32 id, float x1, float y1, float x2, float y2, int room, float cost,
                                         ePassabilityState state) {
    if (!mIsSetup || !id || x1 > x2 || y1 > y2) return false;
    return mPlanner->AddDoorBlockerRect(id, x1, y1, x2, y2, room, cost, state);
}

bool cTSRouteManager::RemoveDoor(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->RemoveDoor(id);
}

bool cTSRouteManager::AddBlockerRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, float cost,
                                          ePassabilityState state) {
    if (!mIsSetup) return false;
    return mPlanner->AddRectangle(id, x1, y1, x2, y2, room, cost, state, kOwnerBlocker, 0, 0, 0);
}

bool cTSRouteManager::AddPortal(short id, short fromObject, float x1, float y1, int room1, float dir1, int fromSlot,
                                const cPathNodeData& from, short toObject, float x2, float y2, int room2, float dir2,
                                int toSlot, const cPathNodeData& to, float cost, bool flagA, bool flagB,
                                void* callback) {
    if (!mIsSetup) return false;
    FlipDirection(dir1);
    FlipDirection(dir2);
    int fromKey = 0;
    int toKey = 0;
    if ((uint16)fromSlot) fromKey = (fromObject << 16) | (fromSlot & 0xffff);
    if ((uint16)toSlot) toKey = (toObject << 16) | (toSlot & 0xffff);
    return mPlanner->AddPortal(id, x1, y1, room1, dir1, fromKey, from, x2, y2, room2, dir2, toKey, to, cost, flagA, flagB,
                               callback);
}

bool cTSRouteManager::RemovePortal(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->RemovePortal(id);
}

bool cTSRouteManager::PlanPath(cExternalContext* context, const std::vector<cStartLocation>& starts, const cLocation& a,
                               const std::vector<cGoalLocation>& goals, cIPath** path, int* goal, const int* rooms,
                               uint32 flags, cIPathObstacleInfo** info) {
    if (!mIsSetup) return false;
    UpdateDirtyFootprints();
    std::vector<cStartLocation> flipped;
    for (std::vector<cStartLocation>::const_iterator it = starts.begin(); it != starts.end(); ++it) {
        cStartLocation start = *it;
        FlipDirection(start.direction);
        flipped.push_back(start);
    }
    return mPlanner->PlanPath(context, mTuningA, mTuningB, flipped, a, goals, path, goal, rooms, flags, info);
}

void cTSRouteManager::SetStackElementDataAtError(uint16 index, short a, short b, short c, short d) {
    mErrorA[index] = a;
    mErrorB[index] = b;
    mErrorC[index] = c;
    mErrorD[index] = d;
}

// Not matching yet.
void cTSRouteManager::Unknown38(const char* text) {
    mExtraErrorText.assign(text);
}

const char* cTSRouteManager::GetExtraErrorText() {
    return mExtraErrorText.ToChar();
}

int GetRouteManagerTypeId() {  // guess
    return 0xcc6db270;
}

int GetTileLocationKey(const cTSTileLocation& tile);  // guess

float cTSPathFilter::GetUnknown1() const {
    return 0.35f;
}

bool cTSPathFilter::IsUnknown7Clear() const {
    return mUnknown7 == 0;
}

float cTSPathFilter::AdjustAngle(float angle, const void* info) const {
    if (mUnknown6 != 0) {
        if (info == 0) {
            union {
                float f;
                int i;
            } bits;
            float offset = mUnknown8;
            bits.f = offset / 0.7853981852531433f + 12582912.0f;
            int base = bits.i - 0x4b400000;
            int count = 0;
            float delta = angle - offset;
            while (delta > 3.1415927410125732f) delta -= kFullTurn;
            while (delta < -3.1415927410125732f) delta += kFullTurn;
            while (delta < -0.6981316804885864f) {
                delta += 0.7853981852531433f;
                count--;
            }
            while (delta > 0.6981316804885864f) {
                delta -= 0.7853981852531433f;
                count++;
            }
            return (float)(count + base) * 0.7853981852531433f;
        }
        union {
            float f;
            int i;
        } bits;
        bits.f = angle / 0.7853981852531433f + 12582912.0f;
        return (float)(bits.i - 0x4b400000) * 0.7853981852531433f;
    }
    return angle;
}

void cTSPathFilter::Init(const short* id) {
    mUnknown4 = 0;
    mUnknown6 = 0;
    mUnknown7 = 1;
    mUnknown8 = 0.0f;
    if (!id) return;
    cITSObjectManager* objects = GetNeighborhoodSystem()->GetObjectManager();
    cITSObject* object = objects->GetObject(*id);
    if (!object) return;
    cAutoRef<cITSObject> iface;
    if (object->QueryInterface(0x5a69d3d5, (void**)iface.AsPPObj())) {
        if (!iface->Unknown38()) {
            short direction = object->Unknown13(1);
            float angle = DirectionToRadians(direction);
            mUnknown4 = *id;
            mUnknown8 = -angle;
            mUnknown6 = 1;
            mUnknown7 = 0;
        }
    }
}

// Not matching yet.
bool cTSRouteManager::AddObjectRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, float cost,
                                         ePassabilityState state, void* callback, void* data, bool flag) {
    if (!mIsSetup) return false;
    if (x1 > x2) return false;
    if (y1 > y2) return false;
    bool added = mPlanner->AddRectangle(id, x1, y1, x2, y2, room, cost, state, kOwnerObject, callback, data, flag);
    if (!added) return false;
    if ((uint32)state <= 1) return true;
    int newState;
    if (state <= 3) {
        newState = 2;
    } else if (state <= 5) {
        newState = 4;
    } else {
        newState = state > 9 ? 10 : 8;
    }
    return mPlanner->AddRectangle(id, x1 - kSoftBorder, y1 - kSoftBorder, x2 + kSoftBorder, y2 + kSoftBorder, room,
                                  FLT_MAX, (ePassabilityState)newState, kOwnerObject, callback, data, flag);
}

inline cTSRouteManager::~cTSRouteManager() {
    delete mTuningA;
    delete mTuningB;
    mTuningA = 0;
    mTuningB = 0;
}

// Not matching yet.
bool cTSRouteManager::DoMessage(cIGZMessage2* pMessage) {
    if (!pMessage) return false;
    cAutoRef<cIGZMessage2Standard> message(0);
    if (!pMessage->QueryInterface(0x65297976, (void**)&message.mPtr)) return false;
    cITSWorldSystem* world = GetWorldSystem();
    cITSWallLayer* walls = world->GetWallLayer();
    switch (message->GetType()) {
    case 0xb5:
    case 0xb6:
    case 0xbd:
        mIsSetup = false;
        mDirtyLevels.clear();
        if (message->GetType() == 0xb5) mPlanner->Unknown05();
        break;
    case 0xb3: {
        ResetRoutingState();
        mIsSetup = true;
        mPlanner->Setup(world->GetMaxY(), world->GetMaxX(), world->GetMinY(), world->GetMinX(), world->GetLowestLevel(),
                        world->GetLevelCount(), 0.125f, 1.0f);
        if (mIsSetup) {
            cITSWallLayer* layer = tWorldSystemPtr::Get()->GetWallLayer();
            int count = layer->GetWallCount();
            for (int i = 0; i < count; i++) {
                cWorldSegment segment;
                layer->GetWall(segment, i);
                int type = layer->GetWallType(segment);
                if (layer->HasWall(segment)) {
                    cWallSegment wall;
                    ToWallSegment(wall, segment);
                    AddWall(wall, true, IsFenceType(type) && GetFenceHeight(type) < kLowFenceHeight, -1);
                }
            }
        }
        if (mIsSetup) {
            cITSWorldSystem* system = tWorldSystemPtr::Get();
            int lowest = system->GetLowestLevel();
            int highest = system->GetHighestLevel();
            for (int level = lowest; level <= highest; level++) AddFloor(level);
        }
        if (mIsSetup) {
            cITSWorldSystem* system = tWorldSystemPtr::Get();
            std::vector<uint32> roofs;
            system->GetRoofLayer()->GetRoofs(roofs);
            for (std::vector<uint32>::iterator it = roofs.begin(), end = roofs.end(); it != end; ++it) AddRoof(*it, system);
        }
        AddPosts();
        if (mIsSetup) {
            std::vector<cWorldPoint> points;
            cITSWorldSystem* system = tWorldSystemPtr::Get();
            int lowest = system->GetLowestLevel();
            int highest = system->GetHighestLevel();
            for (int level = lowest; level <= highest; level++) {
                for (cWorldPointIterator it(level, system); !it.IsDone(); it.Next()) {
                    cWorldPoint point;
                    it.GetPoint(point);
                    if (system->GetPoolCurveAt(point) != -1) points.push_back(point);
                }
            }
            if (!points.empty()) AddCurvedPoolRectangles(points);
        }
        if (mIsSetup) {
            std::vector<uint32> pools;
            tWorldSystemPtr::Get()->GetPoolLayer()->GetPools(pools);
            for (std::vector<uint32>::iterator it = pools.begin(), end = pools.end(); it != end; ++it) AddPool(*it);
        }
        break;
    }
    case 0x8b:
        UpdateFloors();
        break;
    case 0xb4cf016:
        mUnknown1C = true;
        break;
    case 0xcb7042a4:
        mUnknown1D = true;
        break;
    case 0x522ced95:
        AddFloors();
        break;
    case 0xb537176: {
        cAutoRef<cPostMessageData> data(0);
        message->GetVoid()->QueryInterface(0x4b4bcfd9, data.AsOut());
        cWorldPoint point = data->mPoint;
        RemovePost(point, world);
        if (world->GetWallLayer()->HasPost(point)) {
            int type = world->GetWallLayer()->GetPostType(point);
            if (IsWallType(type)) AddPost(type, point, world);
        }
        break;
    }
    case 0xb4cf313: {
        cAutoRef<cWallMessageData> data(0);
        message->GetVoid()->QueryInterface(0x2ab8190c, data.AsOut());
        cWorldSegment segment = data->mSegment;
        cWallSegment wall;
        ToWallSegment(wall, segment);
        int type = data->mType;
        bool low = IsFenceType(type) && GetFenceHeight(type) < kLowFenceHeight;
        if (IsWallType(type)) AddWall(wall, true, low, -1);
        break;
    }
    case 0x2b4cf319: {
        cAutoRef<cWallRemovedMessageData> data(0);
        message->GetVoid()->QueryInterface(0x4ab8192e, data.AsOut());
        cWorldSegment segment = data->mSegment;
        cWallSegment wall;
        ToWallSegment(wall, segment);
        int type = data->mType;
        if (IsWallType(type) && !IsPoolSegment(wall)) AddWall(wall, false, false, -1);
        break;
    }
    case 0x2b4cf327: {
        cAutoRef<cFloorMessageData> data(0);
        message->GetVoid()->QueryInterface(0x6ab81938, data.AsOut());
        cFloorChange change = data->mChange;
        mDirtyLevels.insert(change.level);
        if (change.flags & 1) UpdateFloorTile(change, world);
        break;
    }
    case 0x2b4cf334: {
        cAutoRef<cLevelMessageData> data(0);
        message->GetVoid()->QueryInterface(0xabaa824, data.AsOut());
        cFloorChange change = data->mChange;
        mDirtyLevels.insert(change.level);
        break;
    }
    case 0x2b4d1900: {
        int lowest = world->GetLowestLevel();
        int highest = world->GetHighestLevel();
        std::vector<int> gone;
        for (std::set<int>::iterator it = mDirtyLevels.begin(), end = mDirtyLevels.end(); it != end; ++it) {
            int level = *it;
            if (level < lowest || level > highest) gone.push_back(level);
        }
        for (std::vector<int>::iterator it = gone.begin(), end = gone.end(); it != end; ++it)
            mDirtyLevels.erase(mDirtyLevels.find(*it));
        mPlanner->SetLevels(lowest, world->GetLevelCount());
        break;
    }
    case 0x8b4e14b8: {
        cAutoRef<cPostMessageData> data(0);
        message->GetVoid()->QueryInterface(0x4b4bcfd9, data.AsOut());
        int type = data->mType;
        if (IsWallType(type)) {
            cWorldPoint point = data->mPoint;
            AddPost(type, point, world);
        }
        break;
    }
    case 0x8b4e14c0: {
        cAutoRef<cPostMessageData> data(0);
        message->GetVoid()->QueryInterface(0x4b4bcfd9, data.AsOut());
        cWorldPoint point = data->mPoint;
        RemovePost(point, world);
        break;
    }
    case 0x8b994da6: {
        cAutoRef<cRoofMessageData> data(0);
        message->GetVoid()->QueryInterface(0xcb994ee1, data.AsOut());
        AddRoof(data->mID, world);
        break;
    }
    case 0xab994dc0: {
        cAutoRef<cRoofMessageData> data(0);
        message->GetVoid()->QueryInterface(0xcb994ee1, data.AsOut());
        MoveRoof(data->mID, data->mFrom, data->mTo, world, data->mUnknown24);
        break;
    }
    case 0xec910cbc:
        if (message->HasData1()) AddPool(message->GetData1());
        break;
    case 0xec910cc2:
        if (message->HasData1()) {
            uint32 id = message->GetData1();
            if (RemoveCurvedPoolRectangles(id)) {
                mPlanner->RemoveRectangles(kOwnerCurvedPool, id);
                mPlanner->RemoveRectangles(kOwnerWall, id);
            }
        }
        break;
    case 0xf057c9ab: {
        cAutoRef<cPoolMessageData> data(0);
        message->GetVoid()->QueryInterface(0xf057cc9e, data.AsOut());
        std::vector<cWorldPoint> points(data->mPoints);
        AddCurvedPoolRectangles(points);
        break;
    }
    }
    return true;
}

void cTSRouteManager::UpdateFloors() {
    if (mUnknown1C || mUnknown1D) {
        mDirtyLevels.insert(kGroundLevel);
        mUnknown1C = false;
        mUnknown1D = false;
    } else {
        AddFloors();
    }
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    int lowest = world->GetLowestLevel();
    int highest = world->GetHighestLevel();
    for (std::set<int>::iterator it = mDirtyLevels.begin(), end = mDirtyLevels.end(); it != end; it++) {
        int level = *it;
        if (level >= lowest && level <= highest) {
            RemoveFloor(level);
            AddFloor(level);
        }
    }
    mDirtyLevels.clear();
    mPlanner->Update();
}

void cTSRouteManager::AddFloors() {
    RemoveFloor(0);
    AddFloor(0);
}

bool cTSRouteManager::AddWallRectangle(uint32 id, float x1, float y1, float x2, float y2, int room, bool fence) {
    if (!mIsSetup) return false;
    if (!mPlanner->AddRectangle(id, x1, y1, x2, y2, room, FLT_MAX, (ePassabilityState)(fence ? 0xd : 0xf), kOwnerWall, 0, 0, 0)) return false;
    return mPlanner->AddRectangle(id, x1 - kSoftBorder, y1 - kSoftBorder, x2 + kSoftBorder, y2 + kSoftBorder, room, FLT_MAX,
                                  (ePassabilityState)(fence ? 0xc : 0xe), kOwnerWall, 0, 0, 0) ? true : false;
}

bool cTSRouteManager::AddRoofRectangle(uint32 id, float x1, float y1, float x2, float y2, int room) {
    if (!mIsSetup) return false;
    if (!mPlanner->AddRectangle(id, x1, y1, x2, y2, room, FLT_MAX, (ePassabilityState)7, kOwnerRoof, 0, 0, 0)) return false;
    return mPlanner->AddRectangle(id, x1 - kSoftBorder, y1 - kSoftBorder, x2 + kSoftBorder, y2 + kSoftBorder, room, FLT_MAX,
                                  (ePassabilityState)6, kOwnerRoof, 0, 0, 0) ? true : false;
}

bool cTSRouteManager::AddPostRectangle(uint32 id, float x1, float y1, float x2, float y2, int room) {
    if (!mIsSetup) return false;
    if (!mPlanner->AddRectangle(id, x1, y1, x2, y2, room, FLT_MAX, (ePassabilityState)0xf, kOwnerPost, 0, 0, 0)) return false;
    return mPlanner->AddRectangle(id, x1 - kSoftBorder, y1 - kSoftBorder, x2 + kSoftBorder, y2 + kSoftBorder, room, FLT_MAX,
                                  (ePassabilityState)0xe, kOwnerPost, 0, 0, 0) ? true : false;
}

bool cTSRouteManager::HasObjectRectangle(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->HasRectangle(kOwnerObject, id);
}

bool cTSRouteManager::RemoveObjectRectangle(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->RemoveRectangles(kOwnerObject, id);
}

bool cTSRouteManager::HasBlockerRectangle(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->HasRectangle(kOwnerBlocker, id);
}

bool cTSRouteManager::RemoveBlockerRectangles(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->RemoveRectangles(kOwnerBlocker, id);
}

bool cTSRouteManager::HasWallRectangle(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->HasRectangle(kOwnerWall, id);
}

bool cTSRouteManager::RemoveWallRectangles(uint32 id) {
    return mPlanner->RemoveRectangles(kOwnerWall, id);
}

bool cTSRouteManager::HasRoofRectangle(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->HasRectangle(kOwnerRoof, id);
}

bool cTSRouteManager::RemoveRoofRectangles(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->RemoveRectangles(kOwnerRoof, id);
}

bool cTSRouteManager::HasPostRectangle(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->HasRectangle(kOwnerPost, id);
}

bool cTSRouteManager::RemovePostRectangles(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->RemoveRectangles(kOwnerPost, id);
}

bool cTSRouteManager::RemoveCurvedPoolRectangles(uint32 id) {
    if (!mIsSetup) return false;
    return mPlanner->RemoveRectangles(kOwnerCurvedPool, id);
}

void cTSRouteManager::RemovePostAtLocation(const cTSLocation* location, int unused) {
    if (!mIsSetup) return;
    cTSTileLocation tile;
    cTSTileLocation* result = LocationToTile(&tile, *location);
    int key = GetTileLocationKey(*result);
    if (RemovePostRectangles(key)) {
        HasPostRectangle(key);
    }
}

void cTSRouteManager::RemoveFloor(int level) {
    if (!mIsSetup) return;
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    cTSTileIterator it(level, world);
    while (!it.IsDone()) {
        cTSTileLocation tile;
        it.GetCurrent(&tile);
        int key = GetTileLocationKey(tile);
        mPlanner->HasRectangle((eRectangleOwner)2, key);
        it.Next();
    }
}

void cPlannerTuning::Init(const short* id) {
    mUnknown4 = 0;
    mUnknown8 = 0.0f;
    if (!id) return;
    cITSObjectManager* objects = GetNeighborhoodSystem()->GetObjectManager();
    cITSObject* object = objects->GetObject(*id);
    if (!object) return;
    mUnknown4 = *id;
    mUnknown8 = object->Unknown46();
}

void cPlannerTuning::AdjustOffset(float* x, float* y, float angle, const void* info) {
    float scale = mUnknown8;
    if (scale == 0.0f || angle == kNoDirection || ((reinterpret_cast<const uint16*>(info)[2]) & 0x200) != 0) return;
    *x -= (float)cos(angle) * scale;
    *y -= (float)sin(angle) * scale;
}


