// cTSUserToolPlaceNewLot: the neighborhood tool that places a new empty lot.
#include <vector>

#include "IGZUnknown.h"

class cIGZString;
typedef unsigned char uint8;

struct cRZPoint {  // guess
    int x, y;
};

struct cCellRect {  // guess
    int left, top, right, bottom;
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual void Standard04();
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual int GetData1();  // guess
};

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual void Variant03();
    virtual void Variant04();
    virtual void Variant05();
    virtual void Variant06();
    virtual void Variant07();
    virtual void Variant08();
    virtual void Variant09();
    virtual void Variant10();
    virtual void Variant11();
    virtual void Variant12();
    virtual void Variant13();
    virtual void Variant14();
    virtual void Variant15();
    virtual void Variant16();
    virtual void Variant17();
    virtual void Variant18();
    virtual void Variant19();
    virtual void Variant20();
    virtual void Variant21();
    virtual void Variant22();
    virtual void Variant23();
    virtual void Variant24();
    virtual void Variant25();
    virtual void Variant26();
    virtual void Variant27();
    virtual void Variant28();
    virtual void Variant29();
    virtual void Variant30();
    virtual void Variant31();
    virtual void Variant32();
    virtual void Variant33();
    virtual void Variant34();
    virtual void Variant35();
    virtual void Variant36();
    virtual void Variant37();
    virtual void Variant38();
    virtual void Variant39();
    virtual void Variant40();
    virtual void Variant41();
    virtual void Variant42();
    virtual void Variant43();
    virtual void Variant44();
    virtual void Variant45();
    virtual void Variant46();
    virtual void Variant47();
    virtual void Variant48();
    virtual void Variant49();
    virtual void Variant50();
    virtual void Variant51();
    virtual void Variant52();
    virtual void Variant53();
    virtual void Variant54();
    virtual void Variant55();
    virtual void Variant56();
    virtual void Variant57();
    virtual void Variant58();
    virtual void Variant59();
    virtual void Variant60();
    virtual void Variant61();
    virtual void Variant62();
    virtual void Variant63();
    virtual void Variant64();
    virtual void Variant65();
    virtual void Variant66();
    virtual void Variant67();
    virtual void Variant68();
    virtual void Variant69();
    virtual void Variant70();
    virtual void Variant71();
    virtual void Variant72();
    virtual void Variant73();
    virtual void Variant74();
    virtual void Variant75();
    virtual void Variant76();
    virtual void Variant77();
    virtual uint32* GetValue();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args) = 0;
    virtual bool Shutdown() = 0;
    virtual void Tool06() = 0;
    virtual void Tool07() = 0;
    virtual void Tool08() = 0;
    virtual void Tool09() = 0;
    virtual bool KeyCommand(cIGZMessage2* message, bool handled) = 0;
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    char mUnknown04[0x7c];
    uint8 mRoadEdges[4];  // 80, guess
    char mUnknown84[0x64];
};

class cTSUserToolPlaceLotBase : public cTSNHoodUserToolBase {  // guess: member names
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    void SetHighlight(int highlight);                                     // guess
    void RegisterKeys(uint32 id, int a, int b, int c);                    // guess
    void CancelPlacement();                                               // guess
    void DeleteLotPreview();                                              // guess
    bool IsRectClear(const cCellRect& rect, cIGZUnknown* lot, bool flag);  // guess
};

class cITSPlaceNewLot : public cIGZUnknown {  // guess: method names
public:
    virtual void Lot03();
    virtual void Lot04();
    virtual void SetLocation(long x, long y) = 0;
    virtual void SetRotation(long rotation) = 0;
    virtual bool IsOKToPlaceLot() = 0;
    virtual bool PlaceLot(const cIGZString& name, int zoneType) = 0;
};

struct cNeighborRef {  // guess
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;  // guess
};

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<cNeighborRef, cRZAllocator<cNeighborRef> > tNeighborList;  // guess

extern const int kLotWidths[20];  // guess
extern const int kLotDepths[20];  // guess

class cTSUserToolPlaceNewLot : public cTSUserToolPlaceLotBase, public cITSPlaceNewLot {
public:
    cTSUserToolPlaceNewLot();  // guess
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void SetLocation(long x, long y);
    virtual void SetRotation(long rotation);
    virtual bool IsOKToPlaceLot();

    void UpdateLotRect();
    static void ReadTunableParameters();
    bool GetBlockingNeighbors(const cCellRect& rect, tNeighborList& neighbors);  // guess

    static bool sbTuningVariablesRead;

    bool mbInitialized;       // ec, guess
    int mWidth;               // f0, guess
    int mDepth;               // f4, guess
    long mLocationX;          // f8, guess
    long mLocationY;          // fc, guess
    long mRotation;           // 100, guess
    cCellRect mNeighborRect;  // 104, guess
    cCellRect mLotRect;       // 114, guess
    char mUnknown124[8];
    bool mbUnknown12c;        // guess
    bool mbPlacing;           // 12d, guess
    bool mbSpecialType;       // 12e, guess
};

bool cTSUserToolPlaceNewLot::Init(cIGZVariant* args) {
    cTSUserToolPlaceLotBase::Init(args);
    if (!sbTuningVariablesRead) ReadTunableParameters();
    uint32 type = 0;
    SetHighlight(1);
    if (args) {
        type = *args->GetValue();
        if (type >= 20) return false;
    }
    mbSpecialType = type >= 16 && type <= 19;
    mWidth = kLotWidths[type];
    mRotation = 0;
    mDepth = kLotDepths[type];
    mbUnknown12c = false;
    mbInitialized = true;
    return true;
}

bool cTSUserToolPlaceNewLot::Shutdown() {
    if (mbInitialized) {
        RegisterKeys(0x2d790fbd, 0, 0, 0);
        CancelPlacement();
        SetHighlight(0);
        cTSUserToolPlaceLotBase::Shutdown();
        mbInitialized = false;
    }
    return true;
}

// Not matching yet
bool cTSUserToolPlaceNewLot::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (message) {
        switch (message->GetType()) {
        case 0x8ca297e2:
            DeleteLotPreview();
            return true;
        case 0xacb3a629: {
            int step = static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetData1() > 0 ? 1 : 3;
            SetRotation((mRotation + step) % 4);
            return true;
        }
        }
    }
    return false;
}

void cTSUserToolPlaceNewLot::SetLocation(long x, long y) {
    if (!mbPlacing) {
        mLocationX = x;
        mLocationY = y;
        UpdateLotRect();
    }
}

void cTSUserToolPlaceNewLot::SetRotation(long rotation) {
    if (!mbPlacing && mRotation != rotation) {
        mRotation = rotation;
        UpdateLotRect();
    }
}

// Not matching yet
bool cTSUserToolPlaceNewLot::IsOKToPlaceLot() {
    if (!IsRectClear(mLotRect, 0, mbSpecialType)) return false;
    tNeighborList neighbors;
    bool clear = !GetBlockingNeighbors(mNeighborRect, neighbors);
    return clear;
}
