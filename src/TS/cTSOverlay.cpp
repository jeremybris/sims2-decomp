// cTSOverlay: a screen-space textured rectangle.
#include <math.h>

#include "IGZUnknown.h"

struct cTSRectFloat {
    float mLeft, mTop, mRight, mBottom;  // guess
};

struct cMatrix4 {  // guess (nGZNumerics::cSqMatrix<4>)
    float m[16];
};

struct cVector2 {  // guess (nGZNumerics::cVector<2>)
    float v[2];
};

struct cVector3 {  // guess (nGZNumerics::cVector<3>)
    float v[3];
};

void SetOverlayTexCoords(cMatrix4* matrix);                        // guess
void SetOverlayTexCoords(cMatrix4* matrix, cVector2 a, cVector2 b);  // guess
void SetOverlayColors(cMatrix4* matrix);                           // guess

class cSceneHandle {  // guess
public:
    cSceneHandle(const char* name);
    ~cSceneHandle();
    cSceneHandle& operator=(const cSceneHandle& other);
    bool operator!=(const cSceneHandle& other) const { return mHandle != other.mHandle; }

    uint32 mHandle;  // guess
};

class cITSOverlay : public cIGZUnknown {
public:
    enum tDrawMode { kDrawMode0 };  // guess

    virtual void SetEnabled(bool enabled) = 0;
    virtual void SetAlpha(float alpha) = 0;
    virtual void SetColor(const cVector3& color) = 0;
    virtual void SetDrawMode(tDrawMode mode) = 0;
    virtual void SetTexture(const char* name) = 0;
    virtual void SetUserFlags(uint16 flags) = 0;
    virtual void UpdateOverlayParams(const cTSRectFloat& rect, const cMatrix4& matrix, bool flag) = 0;
    virtual void UpdateOverlayParams(const cTSRectFloat& rect, const cMatrix4& matrix,
                                     const cVector2& a, const cVector2& b, bool flag) = 0;
    virtual bool IsEnabled() = 0;
    virtual float Alpha() = 0;
    virtual cVector3 Color() = 0;
    virtual tDrawMode DrawMode() = 0;
    virtual uint16 UserFlags() = 0;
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
    virtual ~cTSOverlay();
    static void operator delete(void* ptr);  // guess

    virtual void SetEnabled(bool enabled);
    virtual void SetAlpha(float alpha);
    virtual void SetColor(const cVector3& color);
    virtual void SetDrawMode(tDrawMode mode);
    virtual void SetTexture(const char* name);
    virtual void SetUserFlags(uint16 flags);
    virtual void UpdateOverlayParams(const cTSRectFloat& rect, const cMatrix4& matrix, bool flag);
    virtual void UpdateOverlayParams(const cTSRectFloat& rect, const cMatrix4& matrix,
                                     const cVector2& a, const cVector2& b, bool flag);
    virtual bool IsEnabled();
    virtual float Alpha();
    virtual cVector3 Color();
    virtual tDrawMode DrawMode();
    virtual uint16 UserFlags();

    void Changed() {  // guess
        if (!(mFlags & 3))
            mFlags &= ~2;
        else
            mFlags |= 2;
    }

    uint32 mUnknown0C;           // guess
    uint32 mFlags;               // guess
    unsigned char mDrawMode;     // guess
    cTSRectFloat mRect;          // guess
    cMatrix4 mTexCoords;         // guess
    cMatrix4 mColors;            // guess
    float mAlpha;                // guess
    cVector3 mColor;             // guess
    uint16 mUserFlags;           // guess
    uint32 mUnknownBC[4];        // guess
    cSceneHandle mTexture;       // guess
    uint32 mUnknownD0;           // guess
};

cTSOverlay::~cTSOverlay() {}

void cTSOverlay::SetEnabled(bool enabled) {
    if (cTSOverlay::IsEnabled() != enabled) {
        if (enabled)
            mFlags |= 1;
        else
            mFlags &= ~1;
        mFlags |= 2;
    }
}

// Not matching yet
void cTSOverlay::SetAlpha(float alpha) {
    if (mAlpha != alpha && (alpha == 0.0f || alpha == 1.0f || fabsf(alpha - mAlpha) > 0.05f)) {
        mAlpha = alpha;
        Changed();
    }
}

// Not matching yet
void cTSOverlay::SetColor(const cVector3& color) {
    mColor = color;
    Changed();
}

// Not matching yet
void cTSOverlay::SetDrawMode(tDrawMode mode) {
    if (mode != mDrawMode) {
        mDrawMode = static_cast<unsigned char>(mode);
        Changed();
    }
}

void cTSOverlay::SetTexture(const char* name) {
    cSceneHandle texture(name);
    if (texture != mTexture) {
        mTexture = texture;
        Changed();
    }
}

void cTSOverlay::SetUserFlags(uint16 flags) {
    mUserFlags = flags;
}

// Not matching yet
void cTSOverlay::UpdateOverlayParams(const cTSRectFloat& rect, const cMatrix4& matrix,
                                     const cVector2& a, const cVector2& b, bool flag) {
    Changed();
    mRect = rect;
    mTexCoords = matrix;
    SetOverlayTexCoords(&mTexCoords, a, b);
    mColors = matrix;
    SetOverlayColors(&mColors);
    if (flag)
        mFlags |= 0x100;
    else
        mFlags &= ~0x100;
}

// Not matching yet
void cTSOverlay::UpdateOverlayParams(const cTSRectFloat& rect, const cMatrix4& matrix, bool flag) {
    Changed();
    mRect = rect;
    mTexCoords = matrix;
    SetOverlayTexCoords(&mTexCoords);
    mColors = matrix;
    SetOverlayColors(&mColors);
    if (flag)
        mFlags |= 0x100;
    else
        mFlags &= ~0x100;
}

bool cTSOverlay::IsEnabled() {
    return mFlags & 1;
}

float cTSOverlay::Alpha() {
    return mAlpha;
}

cVector3 cTSOverlay::Color() {
    return mColor;
}

uint16 cTSOverlay::UserFlags() {
    return mUserFlags;
}
