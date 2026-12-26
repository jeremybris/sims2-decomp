#include <algorithm>
#include <math.h>
#include <vector>
#include "IGZUnknown.h"

class cITSObject;
class cIPathObstacleInfo;
struct cTSRoutePortalInfo;  // guess

// Owning pointer whose assignment is expanded inline.
template <class T>
class cAutoRef {
public:
    cAutoRef& operator=(T* other) {
        if (mPtr != other) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() { return &mPtr; }

    T* mPtr;
};

struct cPathNodeData {
    uint32 a;
    uint32 b;
};

struct cPathNode {
    char pad0[0x40];
    int type;
    union {
        short kind;
        cPathNodeData data;
        struct {
            int unused;
            unsigned char flags;
        } f;
    };
};

class cIPath : public cIGZUnknown {
public:
    virtual uint32 GetCount();                        // guess
    virtual cPathNode* GetNode(uint32 index);         // guess
    virtual float GetLength(uint32 from, uint32 to);  // guess
};

struct cTilePt {
    int x;
    int y;
};

struct cTSRouteGoal {
    cTilePt pos;
    short level;        // guess
    short pad0a;        // guess
    float score;        // guess
    union {
        long chair;     // guess
        short objectId; // guess
    };
    short slot;
    short containerId;  // guess
    unsigned short pad18;  // guess
    bool usable;        // guess
    bool blocked;       // guess
    cTSRouteGoal();
};

struct cTSRoutePortalInfo {  // guess
    int m00;
    int m04;
    short m08;
    short mA;
    short m0C;
    short m0E;
    short m10;
    short m12;
};

unsigned char ReadPortal(cIPath* path, uint32 index, cTSRoutePortalInfo* info, int type);  // guess

class cITSTerrain;
class cITSLocatable;

class cITSRouter {  // guess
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
    virtual short GetRoom();  // guess
};

bool GoalLess(const cTSRouteGoal& a, const cTSRouteGoal& b);

class cITSRoute : public cIGZUnknown {
public:
    virtual bool Init(void* a, void* b, void* c, void* d, bool e, bool f, bool g);  // guess
    virtual void Unknown04();
    virtual void SetStartedFrom(short a, short b, short c, short d);
    virtual void GetStartedFrom(short& a, short& b, short& c, short& d);
    virtual void Unknown07();
    virtual void SortGoals();
    virtual void Unknown09();
    virtual bool FindPath(const cITSObject* object);
    virtual bool FindPathWithObstacles(const cITSObject* object, cIPathObstacleInfo** info);  // guess
    virtual void Unknown12();
    virtual void ClearPath();
    virtual float TotalPathLength();
    virtual float EstimatePathLengthRemaining();
    virtual bool IsThereMorePathToTraverse(uint32 n);
    virtual bool IsNextPathNodeAStairStart(int n);
    virtual bool IsNextPathNodeAStairEnd();
    virtual bool DoesPathStartFromContainment();
    virtual bool IsNodeFlag1(int n);  // guess
    virtual bool IsNodeFlag2(int n);  // guess
    virtual void Unknown22();
    virtual bool GetNodeData(cPathNodeData& out);  // guess
    virtual bool DoAlongRouteCheckTest(short a, float b, bool force);
    virtual bool GetNextPathSection(uint32* start, uint32* end, bool commit);
    virtual short Get126();  // guess
    virtual short Get128();  // guess
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void SetWalkingStyle(short v);  // guess
    virtual void Unknown31();
    virtual void SetE4(float v);  // guess
    virtual void Unknown33();
    virtual void SetEC(float v);  // guess
    virtual void SetF0(float v);  // guess
    virtual void SetF4(float v);  // guess
    virtual void SetF8(float v);  // guess
    virtual void SetFC(float v);  // guess
    virtual float Get100();  // guess
    virtual void Set100(float v);  // guess
    virtual float Get104();  // guess
    virtual void Set104(float v);  // guess
    virtual float Get108();  // guess
    virtual void Set108(float v);  // guess
    virtual float Get10C();  // guess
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
    virtual void Unknown107(short v);  // guess
    virtual void Unknown108();
    virtual void Unknown109();
    virtual void Unknown110();
    virtual void Unknown111(bool v);  // guess
    virtual bool Unknown112();  // guess
    virtual void Unknown113(bool v);  // guess
    virtual bool Unknown114();  // guess
    virtual void Unknown115();
    virtual short Unknown116();  // guess
    virtual void Unknown117();
    virtual void Unknown118();
    virtual void Unknown119();
    virtual void Unknown120();
    virtual void Unknown121();
    virtual void Unknown122();
    virtual void Destroy(bool b);  // guess
};

class cTSRoute : public cITSRoute {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b, void* c, void* d, bool e, bool f, bool g);  // guess
    virtual void SetStartedFrom(short a, short b, short c, short d);
    virtual void GetStartedFrom(short& a, short& b, short& c, short& d);
    virtual void SortGoals();
    virtual bool FindPath(const cITSObject* object);
    virtual bool FindPathWithObstacles(const cITSObject* object, cIPathObstacleInfo** info);  // guess
    virtual void ClearPath();
    virtual float TotalPathLength();
    virtual float EstimatePathLengthRemaining();
    virtual bool IsThereMorePathToTraverse(uint32 n);
    virtual bool IsNextPathNodeAStairStart(int n);
    virtual bool IsNextPathNodeAStairEnd();
    virtual bool DoesPathStartFromContainment();
    virtual bool IsNodeFlag1(int n);  // guess
    virtual bool IsNodeFlag2(int n);  // guess
    virtual bool GetNodeData(cPathNodeData& out);  // guess
    virtual bool DoAlongRouteCheckTest(short a, float b, bool force);
    virtual bool GetNextPathSection(uint32* start, uint32* end, bool commit);
    virtual short Get126();  // guess
    virtual short Get128();  // guess
    virtual void SetWalkingStyle(short v);  // guess
    virtual void SetE4(float v);  // guess
    virtual void SetEC(float v);  // guess
    virtual void SetF0(float v);  // guess
    virtual void SetF4(float v);  // guess
    virtual void SetF8(float v);  // guess
    virtual void SetFC(float v);  // guess
    virtual float Get100();  // guess
    virtual void Set100(float v);  // guess
    virtual float Get104();  // guess
    virtual void Set104(float v);  // guess
    virtual float Get108();  // guess
    virtual void Set108(float v);  // guess
    virtual float Get10C();  // guess
    virtual void Destroy(bool b);  // guess
    virtual void Unknown107(short v);
    virtual void Unknown111(bool v);
    virtual bool Unknown112();
    virtual void Unknown113(bool v);
    virtual bool Unknown114();
    virtual short Unknown116();

    void Construct(void* a, void* b, void* c, void* d, bool e, bool f, bool g);
    char FindPathWithPlanner(const cITSObject* object, cIPath** path, cIPathObstacleInfo** info);
    bool GetUnknown22(cTSRoutePortalInfo* info, int n);  // guess
    bool GetUnknown60();  // guess
    short GetUnknown68();  // guess
    void SetUnknown68(short v);  // guess
    short GetUnknown18();  // guess
    float GetUnknown3C();  // guess
    cTilePt* Get2C();  // guess
    void Set128(short v);  // guess

    char pad4[4];
    cITSRouter* mRouter;
    cITSTerrain* mTerrain;
    cITSLocatable* mLocatable;
    int mCurrentGoal;  // guess
    short mUnknown18;  // guess
    char pad1A[6];  // guess
    short m20;  // guess
    short mUnknown22;  // guess
    char pad24[8];  // guess
    cTilePt m2c;  // guess
    cTilePt m34;  // guess
    float m3C;  // guess
    float m40;  // guess
    float m44;  // guess
    float mCheckValue;
    short mCheckId;
    uint32 mCheckSection;
    short mCheckRoom;
    char pad56[0xa];
    bool mUnknown60;  // guess
    char pad61[7];  // guess
    short mUnknown68;  // guess
    short mWalkingStyle;
    char pad6c[0x41];
    bool mbUnknownAD;  // guess
    bool mbUnknownAE;  // guess
    char padAF[0xd];
    uint32 mRefCount;
    short mStartA;
    short mStartD;
    short mStartC;
    short mStartB;
    std::vector<cTSRouteGoal> mGoals;
    cAutoRef<cIPath> mPath;
    uint32 mSectionStart;
    uint32 mSectionEnd;
    float mPortion;
    float mE4;
    float mE8;
    float mEC;
    float mF0;
    float mF4;
    float mF8;
    float mFC;
    float m100;
    float m104;
    float m108;
    float m10C;
    char pad110[4];
    bool mActive;
    char pad115[0xf];
    short mUnknown124;  // guess
    short m126;
    short m128;
    char pad12a[2];
    uint32 mIndex;
};

bool cTSRoute::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0x9bfae65c) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSRoute::AddRef() {
    return ++mRefCount;
}

uint32 cTSRoute::Release() {
    if (mRefCount <= 1) {
        Destroy(true);
        return 0;
    }
    return --mRefCount;
}

bool cTSRoute::Init(void* a, void* b, void* c, void* d, bool e, bool f, bool g) {
    Construct(a, b, c, d, e, f, g);
    return true;
}

void cTSRoute::SetStartedFrom(short a, short b, short c, short d) {
    mStartA = a;
    mStartB = b;
    mStartC = c;
    mStartD = d;
}

void cTSRoute::GetStartedFrom(short& a, short& b, short& c, short& d) {
    a = mStartA;
    c = mStartC;
    d = mStartD;
    b = mStartB;
}

void cTSRoute::SortGoals() {
    std::sort(mGoals.begin(), mGoals.end(), GoalLess);
}

bool cTSRoute::FindPath(const cITSObject* object) {
    mPath = 0;
    mIndex = 0;
    mSectionStart = 0;
    mSectionEnd = 0;
    mPortion = 0;
    mActive = false;
    if (object) {
        mPath = 0;
        return FindPathWithPlanner(object, mPath.AsPPObj(), 0) != 0;
    }
    return false;
}

bool cTSRoute::FindPathWithObstacles(const cITSObject* object, cIPathObstacleInfo** info) {
    if (object) return FindPathWithPlanner(object, 0, info) != 0;
    return false;
}

void cTSRoute::ClearPath() {
    mPath = 0;
    mActive = false;
}

float cTSRoute::TotalPathLength() {
    if (mPath && mPath->GetCount() >= 2) return mPath->GetLength(0, mPath->GetCount() - 1);
    return 0.0f;
}

float cTSRoute::EstimatePathLengthRemaining() {
    if (!mPath) return 0.0f;
    float length = 0.0f;
    if (mSectionStart < mSectionEnd && mSectionEnd < mPath->GetCount())
        length += mPath->GetLength(mSectionStart, mSectionEnd) * (1.0f - mPortion);
    if (mSectionEnd + 1 < mPath->GetCount()) length += mPath->GetLength(mSectionEnd, mPath->GetCount() - 1);
    return length;
}

bool cTSRoute::IsThereMorePathToTraverse(uint32 n) {
    return mPath && (int)mIndex < (int)(mPath->GetCount() - n);
}

bool cTSRoute::IsNextPathNodeAStairStart(int n) {
    return mPath && mIndex + n < mPath->GetCount() && mPath->GetNode(mIndex + n)->type == 1 &&
           mPath->GetNode(mIndex + n)->kind != 0;
}

bool cTSRoute::IsNextPathNodeAStairEnd() {
    return mPath && mIndex > 0 && mIndex < mPath->GetCount() && mPath->GetNode(mIndex)->type == 2 &&
           mPath->GetNode(mIndex)->kind != 0;
}

bool cTSRoute::DoesPathStartFromContainment() {
    return mPath && mPath->GetCount() >= 2 && mPath->GetNode(0)->type == 1 && mPath->GetNode(0)->kind == 3;
}

bool cTSRoute::IsNodeFlag1(int n) {
    int i;
    return mPath && (i = mIndex + n) > 0 && (uint32)i < mPath->GetCount() && mPath->GetNode(i)->type == 1 &&
           (mPath->GetNode(i)->f.flags & 1);
}

bool cTSRoute::IsNodeFlag2(int n) {
    int i;
    return mPath && (i = mIndex + n) > 0 && (uint32)i < mPath->GetCount() && mPath->GetNode(i)->type == 1 &&
           (mPath->GetNode(i)->f.flags & 2);
}

bool cTSRoute::GetNodeData(cPathNodeData& out) {
    if (IsThereMorePathToTraverse(0)) {
        out = mPath->GetNode(mIndex)->data;
        return true;
    }
    return false;
}

bool cTSRoute::DoAlongRouteCheckTest(short a, float b, bool force) {
    if (!mRouter) return false;
    if (force || mSectionStart != mCheckSection || mRouter->GetRoom() != mCheckRoom || a != mCheckId ||
        fabsf(b - mCheckValue) > 1.0f) {
        mCheckValue = b;
        mCheckSection = mSectionStart;
        mCheckId = a;
        mCheckRoom = mRouter->GetRoom();
        return true;
    }
    return false;
}

bool cTSRoute::GetNextPathSection(uint32* start, uint32* end, bool commit) {
    if (mPath) {
        uint32 first = mIndex;
        mPortion = 0;
        uint32 i = first + 1;
        uint32 count = mPath->GetCount();
        for (; i < count - 1; ++i) {
            cPathNode* node = mPath->GetNode(i);
            if (node->type == 1 && node->kind != 0) break;
        }
        if (commit) mIndex = i;
        if (first < count) {
            *start = first;
            *end = i < count ? i : count - 1;
            mSectionStart = first;
            mSectionEnd = i;
            mActive = true;
            return true;
        }
    }
    return false;
}

short cTSRoute::Get126() {
    return m126;
}

short cTSRoute::Get128() {
    return m128;
}

void cTSRoute::SetWalkingStyle(short v) {
    mWalkingStyle = v;
}

void cTSRoute::SetE4(float v) {
    mE4 = v;
}

void cTSRoute::SetEC(float v) {
    mEC = v;
}

void cTSRoute::SetF0(float v) {
    mF0 = v;
}

void cTSRoute::SetF4(float v) {
    mF4 = v;
}

void cTSRoute::SetF8(float v) {
    mF8 = v;
}

void cTSRoute::SetFC(float v) {
    mFC = v;
}

float cTSRoute::Get100() {
    return m100;
}

void cTSRoute::Set100(float v) {
    m100 = v;
}

float cTSRoute::Get104() {
    return m104;
}

void cTSRoute::Set104(float v) {
    m104 = v;
}

float cTSRoute::Get108() {
    return m108;
}

void cTSRoute::Set108(float v) {
    m108 = v;
}

float cTSRoute::Get10C() {
    return m10C;
}

// Not matching yet
cTSRouteGoal::cTSRouteGoal() {
    pos.x = 0;
    pos.y = 0;
    level = -1;
    score = 100.0f;
    slot = 0;
    containerId = 0;
    chair = 0;
    pad18 = 0;
    usable = true;
    blocked = false;
}

bool GoalLess(const cTSRouteGoal& a, const cTSRouteGoal& b) {
    return a.score > b.score;
}

// Not matching yet
int FlagsToMask(signed char flags) {  // guess
    union {
        int mask;
        struct {
            unsigned b0 : 1;
            unsigned b1 : 1;
            unsigned b2 : 1;
            unsigned b3 : 1;
            unsigned b4 : 1;
            unsigned b5 : 1;
            unsigned b6 : 1;
            unsigned b7 : 1;
        } bits;
    } u;
    u.mask = 0;
    if (!flags)
        return 0;
    if (flags & 1) {
        u.bits.b0 = 1;
        u.bits.b1 = 1;
        u.bits.b7 = 1;
    }
    if (flags & 2) {
        u.bits.b1 = 1;
        u.bits.b2 = 1;
        u.bits.b0 = 1;
    }
    if (flags & 4) {
        u.bits.b2 = 1;
        u.bits.b3 = 1;
        u.bits.b1 = 1;
    }
    if (flags & 8) {
        u.bits.b3 = 1;
        u.bits.b4 = 1;
        u.bits.b2 = 1;
    }
    if (flags & 0x10) {
        u.bits.b4 = 1;
        u.bits.b5 = 1;
        u.bits.b3 = 1;
    }
    if (flags & 0x20) {
        u.bits.b5 = 1;
        u.bits.b6 = 1;
        u.bits.b4 = 1;
    }
    if (flags & 0x40) {
        u.bits.b6 = 1;
        u.bits.b7 = 1;
        u.bits.b5 = 1;
    }
    if (flags < 0) {
        u.bits.b7 = 1;
        u.bits.b0 = 1;
        u.bits.b6 = 1;
    }
    return u.mask;
}

// Not matching yet
bool cTSRoute::GetUnknown22(cTSRoutePortalInfo* info, int n) {
    if (!IsNextPathNodeAStairStart(n))
        return false;
    info[0].mA = 0;
    info[1].mA = 0;
    info[0].m0E = -1;
    info[1].m0E = -1;
    if (!ReadPortal(mPath, mIndex + n, info, 1))
        return false;
    return ReadPortal(mPath, (mIndex + 1) + n, info + 1, 2) != 0;
}

bool cTSRoute::GetUnknown60() {
    return mUnknown60;
}

short cTSRoute::GetUnknown68() {
    return mUnknown68;
}

void cTSRoute::SetUnknown68(short v) {
    mUnknown68 = v;
}

short cTSRoute::GetUnknown18() {
    return mUnknown18;
}

float cTSRoute::GetUnknown3C() {
    return m3C;
}

cTilePt* cTSRoute::Get2C() {
    return &m2c;
}

void cTSRoute::Set128(short v) {
    m128 = v;
}

void cTSRoute::Unknown107(short v) {
    mUnknown22 = v;
}

void cTSRoute::Unknown111(bool v) {
    mbUnknownAD = v;
}

bool cTSRoute::Unknown112() {
    return mbUnknownAD;
}

void cTSRoute::Unknown113(bool v) {
    mbUnknownAE = v;
}

bool cTSRoute::Unknown114() {
    return mbUnknownAE;
}

short cTSRoute::Unknown116() {
    return mUnknown124;
}
