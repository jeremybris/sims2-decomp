// cTSNHoodOccupant: the common part of everything that stands on the neighborhood terrain.
#include <float.h>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZIStream;
class cIGZOStream;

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

struct cVector2 {  // guess
    float x, y;
};

struct cVector3 {  // guess
    __forceinline bool operator!=(const cVector3& o) const {
        return !AlmostEqual(x, o.x) || !AlmostEqual(y, o.y) || !AlmostEqual(z, o.z);
    }
    float x, y, z;
};

struct cRZRect {  // guess
    long mLeft, mTop, mRight, mBottom;
};

inline int FloorToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = (value - 0.5f) + 12582912.0f;
    int result = bits.i - 0x4b400000;
    if ((float)(result + 1) == value) result = result + 1;
    return result;
}

inline int CeilToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = (value + 0.5f) + 12582912.0f;
    int result = bits.i - 0x4b400000;
    if ((float)(result - 1) == value) result = result - 1;
    return result;
}

inline int FloorTile(float value) {  // guess
    int result = FloorToInt(value);
    return value - (float)result > 0.93f ? result + 1 : result;
}

inline int CeilTile(float value) {  // guess
    int result = CeilToInt(value);
    return (float)result - value > 0.93f ? result - 1 : result;
}

class cITSNHoodOccupant : public cIGZUnknown {
public:
    virtual void Occupant03() = 0;
    virtual void Occupant04() = 0;
    virtual void SetPosition(const cVector3& position) = 0;
    virtual void Occupant06() = 0;
    virtual void GetBoundingRect(cVector2& min, cVector2& max) = 0;
    virtual void GetTileBoundingRect(cRZRect& rect) = 0;
    virtual bool IntersectsBoundingRect(const cVector2& min, const cVector2& max) = 0;
    virtual void Occupant10() = 0;
    virtual void Occupant11() = 0;
    virtual void Occupant12() = 0;
    virtual void Occupant13() = 0;
};

class cTSNHoodOccupant : public cITSNHoodOccupant {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetPosition(const cVector3& position);
    virtual void GetBoundingRect(cVector2& min, cVector2& max);
    virtual void GetTileBoundingRect(cRZRect& rect);
    virtual bool IntersectsBoundingRect(const cVector2& min, const cVector2& max);
    virtual ~cTSNHoodOccupant();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual void ComputeBoundingRect(cVector2& min, cVector2& max);  // guess

    cVector3 mPosition;   // guess
    uint32 mRefCount;     // guess
    uint32 mUnknown14;    // guess
    cVector2 mBoundsMin;  // guess
    cVector2 mBoundsMax;  // guess
};

bool cTSNHoodOccupant::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
        case 0xbfeb839:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSNHoodOccupant::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet
void cTSNHoodOccupant::SetPosition(const cVector3& position) {
    if (position != mPosition) {
        mPosition = position;
        mBoundsMin.x = FLT_MAX;
        mBoundsMax.x = -FLT_MAX;
    }
}

void cTSNHoodOccupant::GetBoundingRect(cVector2& min, cVector2& max) {
    if (!(mBoundsMin.x <= mBoundsMax.x)) ComputeBoundingRect(mBoundsMin, mBoundsMax);
    min = mBoundsMin;
    max = mBoundsMax;
}

void cTSNHoodOccupant::GetTileBoundingRect(cRZRect& rect) {
    if (!(mBoundsMin.x <= mBoundsMax.x)) ComputeBoundingRect(mBoundsMin, mBoundsMax);
    rect.mLeft = FloorTile(mBoundsMin.x * 0.1f);
    rect.mTop = FloorTile(mBoundsMin.y * 0.1f);
    rect.mRight = CeilTile(mBoundsMax.x * 0.1f);
    rect.mBottom = CeilTile(mBoundsMax.y * 0.1f);
}

bool cTSNHoodOccupant::IntersectsBoundingRect(const cVector2& min, const cVector2& max) {
    if (min.x > mBoundsMax.x || mBoundsMin.x > max.x || min.y > mBoundsMax.y) return false;
    return !(mBoundsMin.y > max.y);
}
