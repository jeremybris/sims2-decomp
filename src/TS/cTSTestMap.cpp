// cTSTestMap: a small made-up terrain for trying out effects.
#include <cmath>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float x, float y, float z) : mX(x), mY(y), mZ(z) {}
    cVector3 operator/(float divisor) const { return cVector3(mX / divisor, mY / divisor, mZ / divisor); }
    float mX, mY, mZ;
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;
};

class cITSEffectMap : public cIGZUnknown {
public:
    virtual void GetBoundingRect(float* left, float* top, float* right, float* bottom) = 0;
    virtual bool PointInMap(float x, float y) = 0;
    virtual float Height(float x, float y) = 0;
    virtual cVector3 Normal(float x, float y) = 0;
    virtual float WaterLevel() = 0;
};

class cTSTestMap : public cITSEffectMap, public cRZUnknown {
public:
    cTSTestMap();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void GetBoundingRect(float* left, float* top, float* right, float* bottom);
    virtual bool PointInMap(float x, float y);
    virtual float Height(float x, float y);
    virtual cVector3 Normal(float x, float y);
    virtual float WaterLevel();
};

bool cTSTestMap::QueryInterface(uint32 id, void** out) {
    if (id != 0x2c2a7106) return cRZUnknown::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

void cTSTestMap::GetBoundingRect(float* left, float* top, float* right, float* bottom) {
    *left = -4.0f;
    *top = -4.0f;
    *right = 4.0f;
    *bottom = 4.0f;
}

bool cTSTestMap::PointInMap(float x, float y) {
    return x >= 0.0f && x < 8.0f && y >= 0.0f && y < 8.0f;
}

float cTSTestMap::Height(float x, float y) {
    float ripple = (sinf(y * 3.14159265f * 0.5f) + 1.0f) * 0.1f;
    return ripple + (sinf(x * 3.14159265f) + 1.0f) * 0.3f;
}

// Not matching yet
cVector3 cTSTestMap::Normal(float x, float y) {
    float dx = cosf(x * 3.14159265f) * -0.3f * 3.14159265f;
    float dy = cosf(y * 3.14159265f * 0.5f) * -0.1f * 3.14159265f * 0.5f;
    cVector3 normal(dx, dy, 1.0f);
    return normal / sqrtf(dx * dx + 1.0f + dy * dy);
}

float cTSTestMap::WaterLevel() {
    return 0.2f;
}
