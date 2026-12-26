#include <vector>
#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZPersistDBReader;  // guess
class cRZVariant;  // guess

// Source of the values a routing slot is initialised from.
class cITSSlotDescriptor {  // guess
public:
    virtual void Descriptor00();
    virtual void Descriptor01();
    virtual void Descriptor02();
    virtual void Descriptor03();
    virtual void Descriptor04(cIGZPersistDBReader* reader);  // guess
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
    virtual int GetValue50();  // guess
    virtual int GetValue54();  // guess
    virtual void Descriptor22();
    virtual void Descriptor23();
    virtual int GetMultiplier(int position);  // guess
    virtual int GetRSFlags();  // guess
    virtual int GetValue68();  // guess
    virtual void SetMultiplier(int position, int value);  // guess
    virtual void Descriptor28();
    virtual void Descriptor29();
    virtual float GetMinDist();  // guess
    virtual float GetMaxDist();  // guess
    virtual float GetOptimalDist();  // guess
    virtual void Descriptor33();
    virtual void Descriptor34();
    virtual void SetOptimalDist(float value);  // guess
    virtual float GetSpacing();  // guess
    virtual int GetSnapDirection();  // guess
    virtual float GetGradient();  // guess
    virtual void SetSpacing(float value);  // guess
    virtual void Descriptor40();
    virtual void SetGradient(float value);  // guess
};

class cITSSlot : public cIGZUnknown {
public:
    virtual bool Init(cITSSlotDescriptor* descriptor);  // guess
    virtual float GetX();  // guess
    virtual void SlotUnknown05();
    virtual void SlotUnknown06();
    virtual void SlotUnknown07();
    virtual uint32 GetSlotFlags();  // guess
    virtual void SlotUnknown09();
    virtual void SetX(float value);  // guess
    virtual void SetY(float value);  // guess
    virtual void SetZ(float value);  // guess
    virtual void SlotUnknown13();
    virtual void SlotUnknown14();
    virtual void SlotUnknown15();
};

class cTSSlot : public cITSSlot {
public:
    cTSSlot() : mRefCount(0), mX(0), mY(0), mZ(0), mValue14(-1), mValue18(0), mValue1c(0) {}  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cITSSlotDescriptor* descriptor);  // guess
    virtual float GetX();  // guess
    virtual void SetX(float value);  // guess
    virtual void SetY(float value);  // guess
    virtual void SetZ(float value);  // guess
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
    virtual void SetFlag13(bool value);  // guess
    virtual bool GetFlag13();  // guess
    virtual void SetFlag18(bool value);  // guess
    virtual bool GetFlag18();  // guess
    virtual void SetFlag14(bool value);  // guess
    virtual bool GetFlag14();  // guess
    virtual void SetFlag15(bool value);  // guess
    virtual bool GetFlag15();  // guess
    virtual void SetFlag24(bool value);  // guess
    virtual bool GetFlag24();  // guess
    virtual void SetFlag16(bool value);  // guess
    virtual bool GetFlag16();  // guess
    virtual void SetFlag21(bool value);  // guess
    virtual bool GetFlag21();  // guess
    virtual bool GetFlag22();  // guess
    virtual bool GetFlag23();  // guess
    virtual bool GetFlag21And25();  // guess
    virtual void RoutingUnknown46();  // guess
    virtual float GetMaxDist();  // guess
    virtual float GetOptimalDist();  // guess
    virtual void RoutingUnknown49();  // guess
    virtual void RoutingUnknown50();  // guess
    virtual void RoutingUnknown51();  // guess
    virtual void SetDistances(float minDist, float maxDist, float optimalDist);  // guess
    virtual void RoutingUnknown53();  // guess
    virtual int GetMultiplier(long position);  // guess
    virtual void SetMultiplier(long position, int value);  // guess
    virtual void RoutingUnknown56();  // guess
    virtual bool GetFlag12();  // guess
    virtual int GetFirstAllowedDirection();  // guess
    virtual bool GetFlag9();  // guess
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
    virtual void RoutingUnknown06();  // guess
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
    virtual void SetFlag13(bool value);  // guess
    virtual bool GetFlag13();  // guess
    virtual void SetFlag18(bool value);  // guess
    virtual bool GetFlag18();  // guess
    virtual void SetFlag14(bool value);  // guess
    virtual bool GetFlag14();  // guess
    virtual void SetFlag15(bool value);  // guess
    virtual bool GetFlag15();  // guess
    virtual void SetFlag24(bool value);  // guess
    virtual bool GetFlag24();  // guess
    virtual void SetFlag16(bool value);  // guess
    virtual bool GetFlag16();  // guess
    virtual void SetFlag21(bool value);  // guess
    virtual bool GetFlag21();  // guess
    virtual bool GetFlag22();  // guess
    virtual bool GetFlag23();  // guess
    virtual bool GetFlag21And25();  // guess
    virtual float GetMaxDist();  // guess
    virtual float GetOptimalDist();  // guess
    virtual void SetDistances(float minDist, float maxDist, float optimalDist);  // guess
    virtual int GetMultiplier(long position);  // guess
    virtual void SetMultiplier(long position, int value);  // guess
    virtual bool GetFlag12();  // guess
    virtual int GetFirstAllowedDirection();  // guess
    virtual bool GetFlag9();  // guess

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

class cTSSlotDescriptor : public cITSSlotDescriptor {
public:
    virtual int GetMultiplier(int position);  // guess
    virtual void SetMultiplier(int position, int value);  // guess
    virtual float GetOptimalDist();  // guess
    virtual void SetOptimalDist(float value);  // guess
    virtual float GetGradient();  // guess
    virtual void SetSpacing(float value);  // guess
    virtual void SetGradient(float value);  // guess

    uint32 mRefCount;      // +0x04 // guess
    uint16 mValue08;       // +0x08 // guess
    uint16 mPadding0a;     // +0x0a // guess
    uint32 mValue0c;       // +0x0c // guess
    uint32 mValue10;       // +0x10 // guess
    uint32 mValue14;       // +0x14 // guess
    uint32 mValue18;       // +0x18 // guess
    uint32 mValue1c;       // +0x1c // guess
    uint32 mValue20;       // +0x20 // guess
    uint32 mValue24;       // +0x24 // guess
    uint32 mValue28;       // +0x28 // guess
    int mMultiplier[3];    // +0x2c // guess
    int mValue38;          // +0x38 // guess
    int mValue3c;          // +0x3c // guess
    float mMinDist;        // +0x40 // guess
    float mMaxDist;        // +0x44 // guess
    float mOptimalDist;    // +0x48 // guess
    float mSpacing;        // +0x4c // guess
    int mSnapDirection;    // +0x50 // guess
    float mGradient;       // +0x54 // guess
};

class cIGZPersistResource : public cIGZUnknown {  // guess
public:
    virtual void PersistUnknown03();  // guess
    virtual void PersistUnknown04();  // guess
    virtual void PersistUnknown05();  // guess
    virtual void PersistUnknown06();  // guess
    virtual void PersistUnknown07();  // guess
    virtual void PersistUnknown08();  // guess
    virtual void PersistUnknown09();  // guess
    virtual void PersistUnknown10();  // guess
    virtual void PersistUnknown11();  // guess
};

class cITSSlotLoader : public cIGZUnknown {  // guess
public:
    virtual void LoaderUnknown03();  // guess
    virtual bool LoaderUnknown04(cIGZPersistDBReader* reader);  // guess
    virtual uint32 GetClassId();  // guess
    virtual bool SetCurrent(cIGZUnknown* ptr, uint16 value);  // guess
    virtual void LoaderUnknown07();  // guess
    virtual void LoaderUnknown08();  // guess
    virtual void LoaderUnknown09();  // guess
    virtual void LoaderUnknown10();  // guess
    virtual void LoaderUnknown11();  // guess
    virtual void ClearSegments();  // guess
    virtual void LoaderUnknown13();  // guess
};

class cIGZPersistDBSegment : public cIGZUnknown {  // guess
public:
    virtual void SegmentUnknown03();  // guess
    virtual void InitFromReader(cIGZPersistDBReader* reader);  // guess
};

class cRZVariant {  // guess
public:
    cRZVariant(uint32 type);  // guess
    uint32 mValue00;  // guess
    uint32 mValue04;  // guess
    uint32 mValue08;  // guess
    uint32 mValue0c;  // guess
    uint32 mValue10;  // guess
};

class cIGZPersistDBReader {  // guess
public:
    virtual void Reader00();  // guess
    virtual void Reader01();  // guess
    virtual void Reader02();  // guess
    virtual void Reader03();  // guess
    virtual void Reader04();  // guess
    virtual void Reader05();  // guess
    virtual void Reader06();  // guess
    virtual void Reader07();  // guess
    virtual void Reader08();  // guess
    virtual void ReadInt(int* out);  // guess
    virtual void Reader10();  // guess
    virtual void Reader11();  // guess
    virtual void Reader12();  // guess
    virtual void Reader13();  // guess
    virtual void Reader14();  // guess
    virtual void Reader15();  // guess
    virtual void Reader16();  // guess
    virtual void Reader17();  // guess
    virtual bool AtEnd();  // guess
    virtual void ReadVariant(cRZVariant* value);  // guess
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr() : mPtr(0) {}
    tProductPtr(T* ptr) : mPtr(ptr) { if (mPtr) mPtr->AddRef(); }
    tProductPtr(const tProductPtr& other) : mPtr(other.mPtr) { if (mPtr) mPtr->AddRef(); }
    tProductPtr& operator=(const tProductPtr& other) {
        if (&other != this) {
            T* otherPtr = other.mPtr;
            T* old = mPtr;
            if (otherPtr != old) {
                if (otherPtr) otherPtr->AddRef();
                mPtr = otherPtr;
                if (old) old->Release();
            }
        }
        return *this;
    }
    ~tProductPtr() { if (mPtr) mPtr->Release(); }
    tProductPtr& operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() { return &mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* mPtr;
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

class cITSStringList : public cIGZUnknown {  // guess
public:
    virtual void ListUnknown03();  // guess
    virtual void ListUnknown04();  // guess
    virtual long Count(int language);  // guess
    virtual void ListUnknown06();  // guess
    virtual void GetString(cRZString& string, long index, int language);  // guess
    virtual void ListUnknown08();  // guess
    virtual void ListUnknown09();  // guess
    virtual void ListUnknown10();  // guess
    virtual void ListUnknown11();  // guess
    virtual void ListUnknown12();  // guess
    virtual void ListUnknown13();  // guess
    virtual void ListUnknown14();  // guess
    virtual void ListUnknown15();  // guess
    virtual void ListUnknown16();  // guess
    virtual void ListUnknown17();  // guess
    virtual void ListUnknown18();  // guess
    virtual void ListUnknown19();  // guess
    virtual void SetSource(const void* source, int value);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classId, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSSlotNameSource : public cIGZUnknown {  // guess
public:
    virtual void SourceUnknown03();  // guess
    virtual void SourceUnknown04();  // guess
    virtual void SourceUnknown05();  // guess
    virtual void SourceUnknown06();  // guess
    virtual long GetIndex();  // guess
};

class cTSSlotLoader : public cITSSlotLoader, public cIGZPersistResource {
public:
    virtual bool LoaderUnknown04(cIGZPersistDBReader* reader);  // guess
    virtual uint32 GetClassId();  // guess
    virtual bool SetCurrent(cIGZUnknown* ptr, uint16 value);  // guess
    virtual void LoadStrings(cITSSlotNameSource* source, cRZString* name);  // guess
    virtual void ClearSegments();  // guess

    uint32 mValue08;       // +0x08 // guess
    uint32 mValue0c;       // +0x0c // guess
    uint32 mValue10;       // +0x10 // guess
    uint32 mValue14;       // +0x14 // guess
    uint32 mValue18;       // +0x18 // guess
    cIGZUnknown* mPtr1c;   // +0x1c // guess
    cITSStringList* mPtr20;   // +0x20 // guess
    uint16 mValue24;       // +0x24 // guess
    uint16 mPadding26;     // +0x26 // guess
    std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > > mSegments;  // +0x28 // guess
};

class cITSObjectSlot : public cIGZUnknown {  // guess
public:
    virtual void ObjectUnknown03();  // guess
    virtual uint16 GetValue24();  // guess
    virtual void ObjectUnknown05();  // guess
    virtual void ObjectUnknown06();  // guess
    virtual bool GetFlag18();  // guess
    virtual void ObjectUnknown08();  // guess
    virtual void SetValue(int value);  // guess
    virtual void ObjectUnknown10();  // guess
    virtual long GetDirectionMask(long direction);  // guess
};

class cTSObjectSlot : public cTSSlot, public cITSObjectSlot {
public:
    cTSObjectSlot() : mValue24(0), mValue28(0) { mValue2c = 0x32; }  // guess
    virtual ~cTSObjectSlot() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cITSSlotDescriptor* descriptor);  // guess
    virtual uint16 GetValue24();  // guess
    virtual bool GetFlag18();  // guess
    virtual void SetValue(int value);  // guess
    virtual long GetDirectionMask(long direction);  // guess

    uint16 mValue24;       // +0x24 // guess
    uint16 mPadding26;     // +0x26 // guess
    int mValue28;          // +0x28 // guess
    int mValue2c;          // +0x2c // guess
};

cITSObjectSlot* CreateObjectSlot() {  // guess
    return new cTSObjectSlot;
}

class cITSParticleEffectDescriptor : public cIGZUnknown {
public:
    virtual void ParticleUnknown03();  // guess
    virtual void ParticleUnknown04();  // guess
    virtual void ParticleUnknown05();  // guess
    virtual void ParticleUnknown06();  // guess
    virtual void ParticleUnknown07();  // guess
    virtual void ParticleUnknown08();  // guess
    virtual void ParticleUnknown09();  // guess
    virtual void ParticleUnknown10();  // guess
    virtual void ParticleUnknown11();  // guess
    virtual void SetString(const cRZString& value);  // guess
    virtual void ParticleUnknown13();  // guess
};

class cTSParticleEffectDescriptor : public cITSParticleEffectDescriptor {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess
    virtual void SetString(const cRZString& value);  // guess
    virtual ~cTSParticleEffectDescriptor();

    uint32 mRefCount;      // +0x04 // guess
    int mValue08;          // +0x08 // guess
    int mValue0c;          // +0x0c // guess
    bool mValue10;         // +0x10 // guess
    unsigned char mPadding11[3];   // +0x11 // guess
    cRZString mString;     // +0x14 // guess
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

bool cTSSlot::Init(cITSSlotDescriptor* descriptor) {
    mX = descriptor->GetX();
    mY = descriptor->GetY();
    mZ = descriptor->GetZ();
    mValue14 = -1;
    mValue1c = descriptor->GetValue2c();
    mValue18 = descriptor->GetValue28();
    mValue14 = descriptor->GetValue30();
    return true;
}

float cTSSlot::GetX() {
    return mX;
}

void cTSSlot::SetX(float value) {
    mX = value;
}

void cTSSlot::SetY(float value) {
    mY = value;
}

bool cTSRoutingSlot::IsAnyFacingAllowed() {
    return (mRSFlags & 0xff) == 0 && (GetSlotFlags() & 0x20000) == 0;
}

void cTSRoutingSlot::RoutingUnknown06() {
    mRSFlags &= ~0xffu;
}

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

void cTSRoutingSlot::SetFlag13(bool value) {
    if (value) mRSFlags |= 0x2000; else mRSFlags &= ~0x2000;
}

bool cTSRoutingSlot::GetFlag13() {
    return (mRSFlags >> 13) & 1;
}

void cTSRoutingSlot::SetFlag18(bool value) {
    if (value) mRSFlags &= ~0x40000; else mRSFlags |= 0x40000;
}

bool cTSRoutingSlot::GetFlag18() {
    return !((mRSFlags >> 18) & 1);
}

void cTSRoutingSlot::SetFlag15(bool value) {
    if (value) mRSFlags |= 0x8000; else mRSFlags &= ~0x8000;
}

bool cTSRoutingSlot::GetFlag15() {
    return (mRSFlags >> 15) & 1;
}

void cTSRoutingSlot::SetFlag16(bool value) {
    mRSFlags &= ~0x10000;
    if (value) mRSFlags |= 0x10000;
}

bool cTSRoutingSlot::GetFlag16() {
    return (mRSFlags >> 16) & 1;
}

void cTSRoutingSlot::SetFlag21(bool value) {
    if (value) mRSFlags |= 0x200000; else mRSFlags &= ~0x200000;
}

bool cTSRoutingSlot::GetFlag21() {
    return (mRSFlags >> 21) & 1;
}

bool cTSRoutingSlot::GetFlag23() {
    return (mRSFlags >> 23) & 1;
}

float cTSRoutingSlot::GetOptimalDist() {
    return mOptimalDist;
}

int cTSRoutingSlot::GetMultiplier(long position) {
    return mMultiplier[position];
}

void cTSRoutingSlot::SetMultiplier(long position, int value) {
    mMultiplier[position] = value;
}

bool cTSRoutingSlot::GetFlag12() {
    return (mRSFlags >> 12) & 1;
}

void cTSRoutingSlot::SetFlag14(bool value) {
    if (value) mRSFlags |= 0x4000; else mRSFlags &= ~0x4000;
}

bool cTSRoutingSlot::GetFlag14() {
    return (mRSFlags >> 14) & 1;
}

void cTSRoutingSlot::SetFlag24(bool value) {
    if (value) mRSFlags |= 0x1000000; else mRSFlags &= ~0x1000000;
}

bool cTSRoutingSlot::GetFlag24() {
    return (mRSFlags >> 24) & 1;
}

bool cTSRoutingSlot::GetFlag22() {
    return (mRSFlags >> 22) & 1;
}

bool cTSRoutingSlot::GetFlag21And25() {
    return (mRSFlags & 0x2200000) == 0x2200000;
}

float cTSRoutingSlot::GetMaxDist() {
    return mMaxDist;
}

void cTSRoutingSlot::SetDistances(float minDist, float maxDist, float optimalDist) {
    mMinDist = minDist;
    mMaxDist = maxDist;
    mOptimalDist = optimalDist;
}

int cTSRoutingSlot::GetFirstAllowedDirection() {
    for (int i = 0; i < 8; i++) {
        if (mRSFlags & (1 << i)) return i;
    }
    return 0;
}

bool cTSRoutingSlot::GetFlag9() {
    return (mRSFlags >> 9) & 1;
}

int cTSSlotDescriptor::GetMultiplier(int position) {
    if ((uint32)position <= 2) return mMultiplier[position];
    return 0;
}

void cTSSlotDescriptor::SetMultiplier(int position, int value) {
    if ((uint32)position <= 2) mMultiplier[position] = value;
}

float cTSSlotDescriptor::GetOptimalDist() {
    return mOptimalDist;
}

float cTSSlotDescriptor::GetGradient() {
    return mGradient;
}

void cTSSlotDescriptor::SetOptimalDist(float value) {
    mOptimalDist = value;
}

void cTSSlotDescriptor::SetSpacing(float value) {
    mSpacing = value;
}

void cTSSlotDescriptor::SetGradient(float value) {
    mGradient = value;
}

uint32 cTSSlotLoader::GetClassId() {
    return 0x534c4f54;
}

bool cTSSlotLoader::SetCurrent(cIGZUnknown* ptr, uint16 value) {
    cIGZUnknown* old = mPtr1c;
    if (ptr != old) {
        if (ptr) ptr->AddRef();
        mPtr1c = ptr;
        if (old) old->Release();
    }
    uint16* vp = &mValue24;
    *vp = value;
    if (mPtr20) {
        cITSStringList* old2 = mPtr20;
        mPtr20 = 0;
        old2->Release();
    }
    return true;
}

void cTSSlotLoader::LoadStrings(cITSSlotNameSource* source, cRZString* name) {
    if (!mPtr20) {
        if (mValue24 != 0) {
            cITSResourceFactory* factory = GetResourceFactory();
            if (mPtr20) {
                cITSStringList* old = mPtr20;
                mPtr20 = 0;
                old->Release();
            }
            factory->CreateInstance(0xdb4cb0f9, 0xfb4cb0de, (void**)&mPtr20);
            mPtr20->SetSource(mPtr1c, mValue24);
        }
    }
    if (mPtr20) {
        if (source->GetIndex() >= 1) {
            long count = mPtr20->Count(0);
            if (source->GetIndex() <= count) {
                cITSStringList* list = mPtr20;
                list->GetString(*name, source->GetIndex(), 0);
                return;
            }
        }
    }
    name->FromChar("");
}

bool cTSSlotLoader::LoaderUnknown04(cIGZPersistDBReader* reader) {
    int value04;
    int version;
    int value0c;
    reader->ReadInt(&value04);
    reader->ReadInt(&version);
    reader->ReadInt(&value0c);
    if ((uint32)(version - 1) <= 0x46) {
        cRZVariant* variant = new cRZVariant(version);
        reader->ReadVariant(variant);
        uint32 count;
        reader->ReadInt((int*)&count);
        mSegments.clear();
        for (uint32 i = 0; i < count; i++) {
            tProductPtr<cIGZPersistDBSegment> segment;
            GetResourceFactory()->CreateInstance(0xfba4da56, 0xfba4da50, segment.AsPPVoid());
            segment->InitFromReader(reader);
            mSegments.push_back(segment);
        }
        return !reader->AtEnd();
    }
    return false;
}

void cTSSlotLoader::ClearSegments() {
    mSegments.clear();
}

bool cTSParticleEffectDescriptor::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xe4fda3d4 || id == 0xfba4da59) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cTSParticleEffectDescriptor::SetString(const cRZString& value) {
    mString = value;
}

cTSParticleEffectDescriptor::~cTSParticleEffectDescriptor() {}

bool cTSObjectSlot::Init(cITSSlotDescriptor* descriptor) {
    mX = descriptor->GetX();
    mY = descriptor->GetY();
    mZ = descriptor->GetZ();
    mValue14 = -1;
    mValue1c = descriptor->GetValue2c();
    mValue18 = descriptor->GetValue28();
    mValue14 = descriptor->GetValue30();
    mValue24 = 0;
    mValue2c = descriptor->GetValue50();
    SetValue(descriptor->GetValue54());
    return true;
}

void cTSObjectSlot::SetValue(int value) {
    mValue28 = value;
    switch (value) {
    case 0:
        mValue28 = (mZ == 0.0f) ? 1 : 5;
        break;
    case 1:
        mZ = 0.0f;
        break;
    case 2:
        mZ = 2.5f;
        break;
    case 3:
    case 8:
        mZ = 4.15f;
        break;
    case 4:
        mZ = 5.15f;
        break;
    }
}

bool cTSObjectSlot::QueryInterface(uint32 id, void** out) {
    if (id != 0xfba4da4d) {
        if (id != 1 && id != 0xfba4da4c) return false;
        *out = this;
        AddRef();
        return true;
    }
    *out = static_cast<cITSObjectSlot*>(this);
    AddRef();
    return true;
}

uint16 cTSObjectSlot::GetValue24() {
    return mValue24;
}

bool cTSObjectSlot::GetFlag18() {
    return (mValue18 & 1) != 0;
}

long cTSObjectSlot::GetDirectionMask(long direction) {
    if (direction != 0xd) return 1 << (direction - 1);
    return -1;
}

uint32 cTSSlot::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cTSSlot::SetZ(float value) {
    mZ = value;
}
