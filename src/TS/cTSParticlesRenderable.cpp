// cTSParticlesRenderable: the scene graph node that draws a particle effect.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

struct cTransform3;

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float x, float y, float z) : mX(x), mY(y), mZ(z) {}
    cVector3 operator+(const cVector3& other) const {
        return cVector3(mX + other.mX, mY + other.mY, mZ + other.mZ);
    }
    float mX, mY, mZ;
};

struct cBox3 {  // guess
    cBox3() {}
    cBox3(const cVector3& min, const cVector3& max) : mMin(min), mMax(max) {}
    void Transform(const cTransform3& transform);  // guess
    cVector3 mMin;
    cVector3 mMax;
};

struct cTSParticlesDescription {  // guess
    char mUnknown00[0x98];
    cBox3 mBounds;  // guess
};

class cTSParticlesRenderable {
public:
    cTSParticlesRenderable();  // guess
    virtual cBox3 NodeBoundingBox(const cTransform3& transform);  // guess
    virtual cBox3 NodeBoundingBox();                              // guess
    virtual ~cTSParticlesRenderable();

    uint32 mData[30];
    cTSParticlesDescription* mDescription;  // guess
    uint32 mData80[20];
};

// Not matching yet
// guess: stub, needed so that ??_G is emitted
cTSParticlesRenderable::cTSParticlesRenderable() {}

cBox3 cTSParticlesRenderable::NodeBoundingBox(const cTransform3& transform) {
    cVector3 offset(0.0f, 0.0f, 0.0f);
    cBox3 box(mDescription->mBounds.mMin + offset, mDescription->mBounds.mMax + offset);
    box.Transform(transform);
    return box;
}

cBox3 cTSParticlesRenderable::NodeBoundingBox() {
    cVector3 offset(0.0f, 0.0f, 0.0f);
    return cBox3(mDescription->mBounds.mMin + offset, mDescription->mBounds.mMax + offset);
}
