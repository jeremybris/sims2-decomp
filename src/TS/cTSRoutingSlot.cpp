#include "IGZUnknown.h"

// Source of the values a routing slot is initialised from.
class cITSSlotDescriptor {  // guess
public:
    virtual void Descriptor00();
    virtual void Descriptor01();
    virtual void Descriptor02();
    virtual void Descriptor03();
    virtual void Descriptor04();
    virtual void Descriptor05();
    virtual void Descriptor06();
    virtual float GetX();  // guess
    virtual float GetY();  // guess
    virtual float GetZ();  // guess
    virtual int GetValue28();  // guess
    virtual int GetValue2c();  // guess
    virtual int GetValue30();  // guess
    virtual void Descriptor13();
    virtual void Descriptor14();
    virtual void Descriptor15();
    virtual void Descriptor16();
    virtual void Descriptor17();
    virtual void Descriptor18();
    virtual void Descriptor19();
    virtual void Descriptor20();
    virtual void Descriptor21();
    virtual void Descriptor22();
    virtual void Descriptor23();
    virtual int GetMultiplier(int position);  // guess
    virtual int GetRSFlags();  // guess
    virtual int GetValue68();  // guess
    virtual void Descriptor27();
    virtual void Descriptor28();
    virtual void Descriptor29();
    virtual float GetMinDist();  // guess
    virtual float GetMaxDist();  // guess
    virtual float GetOptimalDist();  // guess
    virtual void Descriptor33();
    virtual void Descriptor34();
    virtual void Descriptor35();
    virtual float GetSpacing();  // guess
    virtual int GetSnapDirection();  // guess
    virtual float GetGradient();  // guess
};

class cITSSlot : public cIGZUnknown {
public:
    virtual bool Init(cITSSlotDescriptor* descriptor);  // guess
    virtual void SlotUnknown04();
    virtual void SlotUnknown05();
    virtual void SlotUnknown06();
    virtual void SlotUnknown07();
    virtual uint32 GetSlotFlags();  // guess
    virtual void SlotUnknown09();
    virtual void SlotUnknown10();
    virtual void SlotUnknown11();
    virtual void SlotUnknown12();
    virtual void SlotUnknown13();
    virtual void SlotUnknown14();
    virtual void SlotUnknown15();
};

class cTSSlot : public cITSSlot {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSSlot() {}

    uint32 mRefCount;  // +0x04 // guess
    float mX;          // +0x08 // guess
    float mY;          // +0x0c // guess
    float mZ;          // +0x10 // guess
    int mValue14;      // +0x14 // guess
    int mValue18;      // +0x18 // guess
    int mValue1c;      // +0x1c // guess
};

class cITSRoutingSlot : public cIGZUnknown {
public:
    virtual void RoutingUnknown03();
    virtual void RoutingUnknown04();
    virtual bool IsAnyFacingAllowed();  // guess
    virtual void RoutingUnknown06();
    virtual bool IsDirectionAllowed(long direction);  // guess
    virtual void AllowDirection(long direction);  // guess
    virtual bool IsFacingTowardsObject();  // guess
    virtual void FaceTowardsObject();  // guess
    virtual bool IsFacingAwayFromObject();  // guess
    virtual void FaceAwayFromObject();  // guess
    virtual bool IsAnyFacing();  // guess
    virtual void AllowAnyFacing();  // guess
    virtual void RoutingUnknown15();
    virtual void SetFacingDirection(long direction);  // guess
    virtual bool GetFlag11();  // guess
    virtual void SetFlag11(bool value);  // guess
    virtual bool GetFlag19();  // guess
    virtual void SetFlag19(bool value);  // guess
    virtual bool GetFlag26();  // guess
    virtual void SetFlag26(bool value);  // guess
    virtual bool GetFlag28();  // guess
    virtual void SetFlag28(bool value);  // guess
    virtual bool GetFlag29();  // guess
    virtual void SetFlag29(bool value);  // guess
    virtual bool GetFlag20();  // guess
    virtual void SetFlag20(bool value);  // guess
};

class cTSRoutingSlot : public cTSSlot, public cITSRoutingSlot {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cITSSlotDescriptor* descriptor);  // guess
    cTSRoutingSlot();
    virtual ~cTSRoutingSlot();
    virtual bool IsAnyFacingAllowed();  // guess
    virtual bool IsDirectionAllowed(long direction);  // guess
    virtual void AllowDirection(long direction);  // guess
    virtual bool IsFacingTowardsObject();  // guess
    virtual void FaceTowardsObject();  // guess
    virtual bool IsFacingAwayFromObject();  // guess
    virtual void FaceAwayFromObject();  // guess
    virtual bool IsAnyFacing();  // guess
    virtual void AllowAnyFacing();  // guess
    virtual void SetFacingDirection(long direction);  // guess
    virtual bool GetFlag11();  // guess
    virtual void SetFlag11(bool value);  // guess
    virtual bool GetFlag19();  // guess
    virtual void SetFlag19(bool value);  // guess
    virtual bool GetFlag26();  // guess
    virtual void SetFlag26(bool value);  // guess
    virtual bool GetFlag28();  // guess
    virtual void SetFlag28(bool value);  // guess
    virtual bool GetFlag29();  // guess
    virtual void SetFlag29(bool value);  // guess
    virtual bool GetFlag20();  // guess
    virtual void SetFlag20(bool value);  // guess

    int mMultiplier[3];    // +0x24 // guess
    uint32 mRSFlags;       // +0x30 // guess
    int mValue34;          // +0x34 // guess
    float mMinDist;        // +0x38 // guess
    float mMaxDist;        // +0x3c // guess
    float mOptimalDist;    // +0x40 // guess
    float mSpacing;        // +0x44 // guess
    int mFacingDirection;  // +0x48 // guess
    float mGradient;       // +0x4c // guess
};

cTSRoutingSlot::cTSRoutingSlot() {}  // guess
cTSRoutingSlot::~cTSRoutingSlot() {}

bool cTSRoutingSlot::QueryInterface(uint32 id, void** out) {
    if (id != 0xfba4da4f) {
        if (id != 1 && id != 0xfba4da4c) return false;
        *out = static_cast<cITSSlot*>(this);
        AddRef();
        return true;
    }
    *out = static_cast<cITSRoutingSlot*>(this);
    AddRef();
    return true;
}

bool cTSRoutingSlot::Init(cITSSlotDescriptor* descriptor) {
    mX = descriptor->GetX();
    mY = descriptor->GetY();
    mZ = descriptor->GetZ();
    mValue14 = -1;
    mValue1c = descriptor->GetValue2c();
    mValue18 = descriptor->GetValue28();
    mValue14 = descriptor->GetValue30();
    mRSFlags = descriptor->GetRSFlags();
    mMultiplier[0] = descriptor->GetMultiplier(0);
    mMultiplier[1] = descriptor->GetMultiplier(1);
    mMultiplier[2] = descriptor->GetMultiplier(2);
    mValue34 = descriptor->GetValue68();
    mMinDist = descriptor->GetMinDist();
    mMaxDist = descriptor->GetMaxDist();
    mOptimalDist = descriptor->GetOptimalDist();
    mSpacing = descriptor->GetSpacing();
    mFacingDirection = descriptor->GetSnapDirection();
    mGradient = descriptor->GetGradient();
    return true;
}

// Not matching yet: IsAnyFacingAllowed

bool cTSRoutingSlot::IsDirectionAllowed(long direction) {
    return (mRSFlags & (1 << direction)) != 0;
}

void cTSRoutingSlot::AllowDirection(long direction) {
    if ((uint32)direction <= 7) mRSFlags |= 1 << direction;
}

bool cTSRoutingSlot::IsFacingTowardsObject() {
    return mFacingDirection == -3;
}

void cTSRoutingSlot::FaceTowardsObject() {
    mFacingDirection = -3;
}

bool cTSRoutingSlot::IsFacingAwayFromObject() {
    return mFacingDirection == -2;
}

void cTSRoutingSlot::FaceAwayFromObject() {
    mFacingDirection = -2;
}

bool cTSRoutingSlot::IsAnyFacing() {
    return mFacingDirection == -1;
}

void cTSRoutingSlot::AllowAnyFacing() {
    mFacingDirection = -1;
}

void cTSRoutingSlot::SetFacingDirection(long direction) {
    if ((uint32)direction <= 7) mFacingDirection = direction;
}

bool cTSRoutingSlot::GetFlag11() {
    return (mRSFlags >> 11) & 1;
}

void cTSRoutingSlot::SetFlag11(bool value) {
    if (value) mRSFlags |= 0x800; else mRSFlags &= ~0x800;
}

bool cTSRoutingSlot::GetFlag19() {
    return (mRSFlags >> 19) & 1;
}

void cTSRoutingSlot::SetFlag19(bool value) {
    if (value) mRSFlags |= 0x80000; else mRSFlags &= ~0x80000;
}

bool cTSRoutingSlot::GetFlag26() {
    return (mRSFlags >> 26) & 1;
}

void cTSRoutingSlot::SetFlag26(bool value) {
    if (value) mRSFlags |= 0x4000000; else mRSFlags &= ~0x4000000;
}

bool cTSRoutingSlot::GetFlag28() {
    return (mRSFlags >> 28) & 1;
}

void cTSRoutingSlot::SetFlag28(bool value) {
    if (value) mRSFlags |= 0x10000000; else mRSFlags &= ~0x10000000;
}

bool cTSRoutingSlot::GetFlag29() {
    return (mRSFlags >> 29) & 1;
}

void cTSRoutingSlot::SetFlag29(bool value) {
    if (value) mRSFlags |= 0x20000000; else mRSFlags &= ~0x20000000;
}

bool cTSRoutingSlot::GetFlag20() {
    return (mRSFlags >> 20) & 1;
}

void cTSRoutingSlot::SetFlag20(bool value) {
    if (value) mRSFlags |= 0x100000; else mRSFlags &= ~0x100000;
}
