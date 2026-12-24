#include <deque>
#include <vector>
#include "IGZUnknown.h"

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Unknown0C() = 0;
    virtual void Unknown10() = 0;
    virtual bool GetService(uint32 service, uint32 id, void** out) = 0;  // guess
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

class cITSClock {
public:
    virtual void cITSClock000() = 0;
    virtual void cITSClock004() = 0;
    virtual void cITSClock008() = 0;
    virtual void cITSClock00C() = 0;
    virtual void cITSClock010() = 0;
    virtual void cITSClock014() = 0;
    virtual void cITSClock018() = 0;
    virtual void cITSClock01C() = 0;
    virtual void cITSClock020() = 0;
    virtual void cITSClock024() = 0;
    virtual void cITSClock028() = 0;
    virtual int GetTime() = 0;
};

class cITSSimClock : public virtual cIGZUnknown, public virtual cITSClock {
public:
    virtual void ClockUnknown() = 0;
};

class cITSSimSystem : public cIGZUnknown {
public:
    virtual void cITSSimSystem00C() = 0;
    virtual void cITSSimSystem010() = 0;
    virtual void cITSSimSystem014() = 0;
    virtual void cITSSimSystem018() = 0;
    virtual void cITSSimSystem01C() = 0;
    virtual void cITSSimSystem020() = 0;
    virtual void cITSSimSystem024() = 0;
    virtual void cITSSimSystem028() = 0;
    virtual void cITSSimSystem02C() = 0;
    virtual void cITSSimSystem030() = 0;
    virtual void cITSSimSystem034() = 0;
    virtual void cITSSimSystem038() = 0;
    virtual void cITSSimSystem03C() = 0;
    virtual void cITSSimSystem040() = 0;
    virtual void cITSSimSystem044() = 0;
    virtual void cITSSimSystem048() = 0;
    virtual void cITSSimSystem04C() = 0;
    virtual void cITSSimSystem050() = 0;
    virtual void cITSSimSystem054() = 0;
    virtual void cITSSimSystem058() = 0;
    virtual void cITSSimSystem05C() = 0;
    virtual void cITSSimSystem060() = 0;
    virtual void cITSSimSystem064() = 0;
    virtual void cITSSimSystem068() = 0;
    virtual void cITSSimSystem06C() = 0;
    virtual void cITSSimSystem070() = 0;
    virtual void cITSSimSystem074() = 0;
    virtual void cITSSimSystem078() = 0;
    virtual void cITSSimSystem07C() = 0;
    virtual void cITSSimSystem080() = 0;
    virtual void cITSSimSystem084() = 0;
    virtual void cITSSimSystem088() = 0;
    virtual void cITSSimSystem08C() = 0;
    virtual void cITSSimSystem090() = 0;
    virtual void cITSSimSystem094() = 0;
    virtual void cITSSimSystem098() = 0;
    virtual void cITSSimSystem09C() = 0;
    virtual void cITSSimSystem0A0() = 0;
    virtual void cITSSimSystem0A4() = 0;
    virtual void cITSSimSystem0A8() = 0;
    virtual void cITSSimSystem0AC() = 0;
    virtual void cITSSimSystem0B0() = 0;
    virtual void cITSSimSystem0B4() = 0;
    virtual void cITSSimSystem0B8() = 0;
    virtual void cITSSimSystem0BC() = 0;
    virtual void cITSSimSystem0C0() = 0;
    virtual void cITSSimSystem0C4() = 0;
    virtual void cITSSimSystem0C8() = 0;
    virtual void cITSSimSystem0CC() = 0;
    virtual cITSSimClock* GetClock() = 0;
};

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;

class cITSRoute : public cIGZUnknown {
public:
    virtual void cITSRoute00C() = 0;
    virtual void cITSRoute010() = 0;
    virtual void cITSRoute014() = 0;
    virtual void cITSRoute018() = 0;
    virtual void cITSRoute01C() = 0;
    virtual void cITSRoute020() = 0;
    virtual void cITSRoute024() = 0;
    virtual void cITSRoute028() = 0;
    virtual void cITSRoute02C() = 0;
    virtual void cITSRoute030() = 0;
    virtual void cITSRoute034() = 0;
    virtual void cITSRoute038() = 0;
    virtual void cITSRoute03C() = 0;
    virtual void cITSRoute040() = 0;
    virtual void cITSRoute044() = 0;
    virtual void cITSRoute048() = 0;
    virtual void cITSRoute04C() = 0;
    virtual void cITSRoute050() = 0;
    virtual void cITSRoute054() = 0;
    virtual void cITSRoute058() = 0;
    virtual void cITSRoute05C() = 0;
    virtual void cITSRoute060() = 0;
    virtual void cITSRoute064() = 0;
    virtual void cITSRoute068() = 0;
    virtual void cITSRoute06C() = 0;
    virtual void cITSRoute070() = 0;
    virtual void cITSRoute074() = 0;
    virtual void cITSRoute078() = 0;
    virtual void cITSRoute07C() = 0;
    virtual void cITSRoute080() = 0;
    virtual void cITSRoute084() = 0;
    virtual void cITSRoute088() = 0;
    virtual void cITSRoute08C() = 0;
    virtual void cITSRoute090() = 0;
    virtual void cITSRoute094() = 0;
    virtual void cITSRoute098() = 0;
    virtual void cITSRoute09C() = 0;
    virtual void cITSRoute0A0() = 0;
    virtual void cITSRoute0A4() = 0;
    virtual void cITSRoute0A8() = 0;
    virtual void cITSRoute0AC() = 0;
    virtual void cITSRoute0B0() = 0;
    virtual void cITSRoute0B4() = 0;
    virtual void cITSRoute0B8() = 0;
    virtual void cITSRoute0BC() = 0;
    virtual void cITSRoute0C0() = 0;
    virtual void cITSRoute0C4() = 0;
    virtual void cITSRoute0C8() = 0;
    virtual void cITSRoute0CC() = 0;
    virtual void cITSRoute0D0() = 0;
    virtual void cITSRoute0D4() = 0;
    virtual void cITSRoute0D8() = 0;
    virtual void cITSRoute0DC() = 0;
    virtual void cITSRoute0E0() = 0;
    virtual void cITSRoute0E4() = 0;
    virtual void cITSRoute0E8() = 0;
    virtual void cITSRoute0EC() = 0;
    virtual void cITSRoute0F0() = 0;
    virtual void cITSRoute0F4() = 0;
    virtual void cITSRoute0F8() = 0;
    virtual void cITSRoute0FC() = 0;
    virtual void cITSRoute100() = 0;
    virtual void cITSRoute104() = 0;
    virtual void cITSRoute108() = 0;
    virtual void cITSRoute10C() = 0;
    virtual void cITSRoute110() = 0;
    virtual void cITSRoute114() = 0;
    virtual void cITSRoute118() = 0;
    virtual void cITSRoute11C() = 0;
    virtual void cITSRoute120() = 0;
    virtual void cITSRoute124() = 0;
    virtual void cITSRoute128() = 0;
    virtual short GetObjectId() = 0;
    virtual void cITSRoute130() = 0;
    virtual void cITSRoute134() = 0;
    virtual void cITSRoute138() = 0;
    virtual void cITSRoute13C() = 0;
    virtual void cITSRoute140() = 0;
    virtual void cITSRoute144() = 0;
    virtual void cITSRoute148() = 0;
    virtual void cITSRoute14C() = 0;
    virtual void cITSRoute150() = 0;
    virtual void cITSRoute154() = 0;
    virtual void cITSRoute158() = 0;
    virtual void cITSRoute15C() = 0;
    virtual void cITSRoute160() = 0;
    virtual void cITSRoute164() = 0;
    virtual void cITSRoute168() = 0;
    virtual void cITSRoute16C() = 0;
    virtual void cITSRoute170() = 0;
    virtual void cITSRoute174() = 0;
    virtual void cITSRoute178() = 0;
    virtual void cITSRoute17C() = 0;
    virtual void SetDirty(bool dirty) = 0;
    virtual void cITSRoute184() = 0;
    virtual void cITSRoute188() = 0;
    virtual void cITSRoute18C() = 0;
    virtual void cITSRoute190() = 0;
    virtual void cITSRoute194() = 0;
    virtual void cITSRoute198() = 0;
    virtual void cITSRoute19C() = 0;
    virtual void cITSRoute1A0() = 0;
    virtual void cITSRoute1A4() = 0;
    virtual void cITSRoute1A8() = 0;
    virtual void SetTarget(unsigned short id) = 0;
    virtual unsigned short GetTarget() = 0;
    virtual void cITSRoute1B4() = 0;
    virtual void cITSRoute1B8() = 0;
    virtual void cITSRoute1BC() = 0;
    virtual void cITSRoute1C0() = 0;
    virtual void cITSRoute1C4() = 0;
    virtual void cITSRoute1C8() = 0;
    virtual void cITSRoute1CC() = 0;
    virtual void cITSRoute1D0() = 0;
    virtual void cITSRoute1D4() = 0;
    virtual void cITSRoute1D8() = 0;
    virtual void cITSRoute1DC() = 0;
    virtual void cITSRoute1E0() = 0;
    virtual void cITSRoute1E4() = 0;
    virtual void cITSRoute1E8() = 0;
    virtual void cITSRoute1EC() = 0;
};

// Base of the aggregate (guess: slot 4 is the interface lookup).
class cIEdithObjectAggregate : public cIGZUnknown {
public:
    virtual void Unknown0C() = 0;
    virtual bool GetInterface(uint32 id, void** out) = 0;  // guess
};

class cITSSimObject : public cIGZUnknown {  // guess
public:
    virtual void Sim0C() = 0;
    virtual void Sim10() = 0;
    virtual void Sim14() = 0;
    virtual void Sim18() = 0;
    virtual void Sim1C() = 0;
    virtual void Sim20() = 0;
    virtual void Sim24() = 0;
    virtual void Sim28() = 0;
    virtual void Sim2C() = 0;
    virtual void Sim30() = 0;
    virtual void Sim34() = 0;
    virtual void Sim38() = 0;
    virtual void Sim3C() = 0;
    virtual void Sim40() = 0;
    virtual void Sim44() = 0;
    virtual void Sim48() = 0;
    virtual void Sim4C() = 0;
    virtual void Sim50() = 0;
    virtual void Sim54() = 0;
    virtual void Sim58() = 0;
    virtual void Sim5C() = 0;
    virtual void Sim60() = 0;
    virtual void Sim64() = 0;
    virtual void Sim68() = 0;
    virtual void Sim6C() = 0;
    virtual void Sim70() = 0;
    virtual void Sim74() = 0;
    virtual void Sim78() = 0;
    virtual void Sim7C() = 0;
    virtual void Sim80() = 0;
    virtual void Sim84() = 0;
    virtual void Sim88() = 0;
    virtual void Sim8C() = 0;
    virtual void Sim90() = 0;
    virtual void Sim94() = 0;
    virtual void Sim98() = 0;
    virtual void Sim9C() = 0;
    virtual void SimA0() = 0;
    virtual void SimA4() = 0;
    virtual void SimA8() = 0;
    virtual void SimAC() = 0;
    virtual void SimB0() = 0;
    virtual void SimB4() = 0;
    virtual void SimB8() = 0;
    virtual short GetID() = 0;  // guess
};

class cITSSimState : public cIGZUnknown {  // guess
public:
    virtual void State0C() = 0;
    virtual void State10() = 0;
    virtual void State14() = 0;
    virtual void State18() = 0;
    virtual void State1C() = 0;
    virtual void State20() = 0;
    virtual void State24() = 0;
    virtual void State28() = 0;
    virtual void SetFlag(int flag, int value, int update) = 0;  // guess
};

class cITSPathManager {
public:
    virtual void cITSPathManager000() = 0;
    virtual void cITSPathManager004() = 0;
    virtual void cITSPathManager008() = 0;
    virtual void cITSPathManager00C() = 0;
    virtual void cITSPathManager010() = 0;
    virtual void cITSPathManager014() = 0;
    virtual void cITSPathManager018() = 0;
    virtual void cITSPathManager01C() = 0;
    virtual void cITSPathManager020() = 0;
    virtual void cITSPathManager024() = 0;
    virtual void cITSPathManager028() = 0;
    virtual void cITSPathManager02C() = 0;
    virtual void cITSPathManager030() = 0;
    virtual void cITSPathManager034() = 0;
    virtual void cITSPathManager038() = 0;
    virtual void cITSPathManager03C() = 0;
    virtual void cITSPathManager040() = 0;
    virtual void cITSPathManager044() = 0;
    virtual void cITSPathManager048() = 0;
    virtual void cITSPathManager04C() = 0;
    virtual void cITSPathManager050() = 0;
    virtual void cITSPathManager054() = 0;
    virtual void cITSPathManager058() = 0;
    virtual void cITSPathManager05C() = 0;
    virtual void cITSPathManager060() = 0;
    virtual void cITSPathManager064() = 0;
    virtual void cITSPathManager068() = 0;
    virtual void cITSPathManager06C() = 0;
    virtual void cITSPathManager070() = 0;
    virtual void cITSPathManager074() = 0;
    virtual void cITSPathManager078() = 0;
    virtual void StartRouting(int id) = 0;
    virtual bool IsRouting(int id) = 0;
};

cITSPathManager* GetPathManager();  // guess

template <class T>
class cRoutingRef {  // guess
public:
    cRoutingRef() : mPtr(0) {}
    cRoutingRef(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    cRoutingRef(const cRoutingRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRoutingRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() { return (void**)&mPtr; }

    T* mPtr;
};

struct cRoutingSlot {  // guess
    short mValues[4];  // guess
};

class cITSRoutingObjectAggregate : public virtual cIEdithObjectAggregate {
public:
    virtual bool HasRoute() = 0;  // guess
    virtual bool IsRoutingActive() = 0;  // guess
    virtual void InvalidateRoutes() = 0;  // guess
    virtual void Route0C() = 0;  // guess
    virtual void Route10() = 0;  // guess
    virtual void ResetRouting() = 0;  // guess
    virtual cITSRoute* GetCurrentRoute() = 0;  // guess
    virtual void PushRoute(cITSRoute* route) = 0;  // guess
    virtual void PopRoute() = 0;  // guess
    virtual void ClearRouteStack() = 0;  // guess
    virtual void ClearTurnInPlace() = 0;  // guess
    virtual bool HasRouteForObject(short id) = 0;  // guess
    virtual bool SetRoutingSlot(const cRoutingSlot& slot) = 0;  // guess
    virtual float SecondsSinceLastRoute() = 0;  // guess
    virtual void Route38() = 0;  // guess
    virtual void Route3C() = 0;  // guess
    virtual void Route40() = 0;  // guess
    virtual bool IsPathRouting() = 0;  // guess
    virtual void Route48() = 0;  // guess
    virtual void StartPathRouting() = 0;  // guess
    virtual void Route50() = 0;  // guess
    virtual void Route54() = 0;  // guess
    virtual void Route58() = 0;  // guess
    virtual void PushTurn(short turn) = 0;  // guess
    virtual void Route60() = 0;  // guess
    virtual void Route64() = 0;  // guess
    virtual cITSRoute* GetBaseRoute() = 0;  // guess
};

class cTSRoutingObjectAggregate : public cITSRoutingObjectAggregate {
public:
    virtual bool HasRoute();
    virtual bool IsRoutingActive();
    virtual void InvalidateRoutes();
    virtual void ResetRouting();
    virtual cITSRoute* GetCurrentRoute();
    virtual void PushRoute(cITSRoute* route);
    virtual void PopRoute();
    virtual void ClearRouteStack();
    virtual void ClearTurnInPlace();
    virtual bool HasRouteForObject(short id);
    virtual bool SetRoutingSlot(const cRoutingSlot& slot);
    virtual float SecondsSinceLastRoute();
    virtual bool IsPathRouting();
    virtual void StartPathRouting();
    virtual void PushTurn(short turn);
    virtual cITSRoute* GetBaseRoute();

    int mUnknown08;                                     // +0x08 // guess
    cRoutingRef<cIGZUnknown> mOwner;                    // +0x0c // guess
    std::deque<cRoutingRef<cITSRoute> > mRoutes;        // +0x10 // guess
    int mUnknown24[4];                                  // +0x24 // guess
    int mTurnCount;                                     // +0x34 // guess
    bool mbTurnInPlace;                                 // +0x38 // guess
    float mTurnAngle;                                   // +0x3c // guess
    int mLastRouteTime;                                 // +0x40 // guess
    char mUnknown44[0x16];                              // +0x44 // guess
    bool mbActive;                                      // +0x5a // guess
    int mUnknown5C;                                     // +0x5c // guess
    std::vector<short> mTurns;                          // +0x60 // guess
    bool mbHasSlot;                                     // +0x6c // guess
    cRoutingSlot mSlot;                                 // +0x6e // guess
};

bool cTSRoutingObjectAggregate::HasRoute() {
    return GetCurrentRoute() != 0;
}

bool cTSRoutingObjectAggregate::IsRoutingActive() {
    return HasRoute() && mbActive;
}

void cTSRoutingObjectAggregate::InvalidateRoutes() {
    std::deque<cRoutingRef<cITSRoute> >::iterator it;
    for (it = mRoutes.begin(); it != mRoutes.end(); ++it) {
        (*it)->SetDirty(false);
    }
}

void cTSRoutingObjectAggregate::ResetRouting() {
    ClearRouteStack();
    ClearTurnInPlace();
}

cITSRoute* cTSRoutingObjectAggregate::GetCurrentRoute() {
    if (!mRoutes.empty()) return mRoutes.back();
    return 0;
}

void cTSRoutingObjectAggregate::PushRoute(cITSRoute* route) {
    cRoutingRef<cITSSimState> state;
    if (GetInterface(0x5a69d3d5, state.AsPPVoid())) state->SetFlag(0x27, 1, 1);
    if (!mRoutes.empty()) route->SetTarget(mRoutes.back()->GetTarget());
    mRoutes.push_back(cRoutingRef<cITSRoute>(route));
}

void cTSRoutingObjectAggregate::ClearRouteStack() {
    while (mRoutes.size() > 0) PopRoute();
    mbHasSlot = false;
}

// Not matching yet.
void cTSRoutingObjectAggregate::ClearTurnInPlace() {
    mTurnCount = 0;
    mbTurnInPlace = false;
    mTurnAngle = 0.0f;
}

bool cTSRoutingObjectAggregate::HasRouteForObject(short id) {
    std::deque<cRoutingRef<cITSRoute> >::iterator it;
    for (it = mRoutes.begin(); it != mRoutes.end(); ++it) {
        if (id == (*it)->GetObjectId()) return true;
    }
    return false;
}

bool cTSRoutingObjectAggregate::SetRoutingSlot(const cRoutingSlot& slot) {
    if (!HasRoute()) return false;
    mbHasSlot = true;
    mSlot.mValues[0] = slot.mValues[0];
    mSlot.mValues[1] = slot.mValues[1];
    mSlot.mValues[2] = slot.mValues[2];
    mSlot.mValues[3] = slot.mValues[3];
    return true;
}

float cTSRoutingObjectAggregate::SecondsSinceLastRoute() {
    return (tSimSystemPtr::Get()->GetClock()->GetTime() - mLastRouteTime) / 1000.0f;
}

bool cTSRoutingObjectAggregate::IsPathRouting() {
    cITSPathManager* manager = GetPathManager();
    if (!manager) return false;
    cRoutingRef<cITSSimObject> object;
    GetInterface(0x9b25d761, object.AsPPVoid());
    return manager->IsRouting(object->GetID());
}

void cTSRoutingObjectAggregate::StartPathRouting() {
    cITSPathManager* manager = GetPathManager();
    cRoutingRef<cITSSimObject> object;
    GetInterface(0x9b25d761, object.AsPPVoid());
    manager->StartRouting(object->GetID());
}

void cTSRoutingObjectAggregate::PushTurn(short turn) {
    mTurns.push_back(turn);
}

cITSRoute* cTSRoutingObjectAggregate::GetBaseRoute() {
    if (mRoutes.size() > 0) return mRoutes.front();
    return 0;
}
