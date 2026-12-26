// cTSDecal: an overlay placed in the world.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

__forceinline int FloatToOrdered(float f) {  // guess
    union {
        float f;
        uint32 u;
    } c;
    c.f = f;
    uint32 sign = c.u >> 31;
    return (c.u ^ ((0u - sign) >> 1)) + sign;
}

__forceinline bool AlmostEqual(float a, float b) {  // guess
    int diff = FloatToOrdered(a) - FloatToOrdered(b);
    return ((diff ^ (diff >> 26)) & 0xffffffe0) == 0;
}

struct cVector3 {  // guess (nGZNumerics::cVector<3>)
    __forceinline bool operator==(const cVector3& o) const {
        return AlmostEqual(x, o.x) && AlmostEqual(y, o.y) && AlmostEqual(z, o.z);
    }
    float x, y, z;
};

class cITSDecal : public cIGZUnknown {
public:
    struct cDecalInfo {
        cVector3 mPosition;  // guess
        uint32 mData[8];     // guess
    };

    virtual void MoveDecal(const cVector3& position) = 0;
    virtual void UpdateDecalInfo(const cDecalInfo& info) = 0;
    virtual void DecalInfo(cDecalInfo* info) = 0;
};

class cITSOverlay : public cIGZUnknown {
public:
    virtual void Overlay03();  // guess
};

class cRZUnknown : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSOverlay : public cITSOverlay, public cRZUnknown {
public:
    void Changed() {  // guess
        if (mFlags & 3)
            mFlags |= 2;
        else
            mFlags &= ~2;
    }

    uint32 mUnknown0C;      // guess
    uint32 mFlags;          // guess
    uint32 mUnknown14[48];  // guess
};

class cTSDecal : public cITSDecal, public cTSOverlay {
public:
    cTSDecal();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void MoveDecal(const cVector3& position);
    virtual void UpdateDecalInfo(const cDecalInfo& info);
    virtual void DecalInfo(cDecalInfo* info);

    cDecalInfo mInfo;  // guess
};

// guess
cTSDecal::cTSDecal() {}

bool cTSDecal::QueryInterface(uint32 id, void** out) {
    return cRZUnknown::QueryInterface(id, out);
}

uint32 cTSDecal::Release() {
    return cRZUnknown::Release();
}

// Not matching yet
void cTSDecal::MoveDecal(const cVector3& position) {
    if (!(position == mInfo.mPosition)) {
        mInfo.mPosition = position;
        Changed();
    }
}

void cTSDecal::UpdateDecalInfo(const cDecalInfo& info) {
    mInfo = info;
    Changed();
}

void cTSDecal::DecalInfo(cDecalInfo* info) {
    *info = mInfo;
}
