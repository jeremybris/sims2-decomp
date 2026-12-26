// cTSOverlayManager: owns the screen-space overlays and the decals projected on the lot.
#include <list>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cTSRectFloat {
    float mLeft, mTop, mRight, mBottom;  // guess
};

struct cMatrix4 {  // guess (nGZNumerics::cSqMatrix<4>)
    float m[16];
};

struct cVector2 {  // guess (nGZNumerics::cVector<2>)
    cVector2() {}
    cVector2(float x, float y) {
        v[0] = x;
        v[1] = y;
    }
    cVector2& operator+=(const cVector2& other) {
        v[0] += other.v[0];
        v[1] += other.v[1];
        return *this;
    }
    cVector2& operator-=(const cVector2& other) {
        v[0] -= other.v[0];
        v[1] -= other.v[1];
        return *this;
    }
    cVector2& operator*=(float scale) {
        v[0] *= scale;
        v[1] *= scale;
        return *this;
    }
    float v[2];
};

struct cVector3 {  // guess (nGZNumerics::cVector<3>)
    float v[3];
};

struct cTSCellRect {  // guess
    cTSCellRect() {}
    cTSCellRect(uint32 left, uint32 top, uint32 right, uint32 bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}

    uint32 mLeft, mTop, mRight, mBottom;  // guess
};

void SetOverlayTransform(cMatrix4* matrix, cVector2 scale, cVector2 center);  // guess

void SetOverlayColors(cMatrix4* matrix) {  // guess
    SetOverlayTransform(matrix, cVector2(0.25f, 0.25f), cVector2(0.5f, 0.5f));
}

void SetOverlayTexCoords(cMatrix4* matrix) {  // guess
    cVector2 half(0.5f, 0.5f);
    SetOverlayTransform(matrix, half, half);
}

// Not matching yet
void SetOverlayTexCoords(cMatrix4* matrix, cVector2 a, cVector2 b) {  // guess
    cVector2 half = b;
    half -= a;
    half *= 0.5f;
    cVector2 center = a;
    center += half;
    SetOverlayTransform(matrix, half, center);
}

class cSceneImage {  // guess
public:
    virtual void Image00();
    virtual void Image01();
    virtual void Image02();
    virtual void Image03();
    virtual void Image04();
    virtual void Image05();
    virtual bool IsValid();  // guess
    virtual void Image07();
    virtual void Image08();
    virtual void Image09();
    virtual void Image10();
    virtual void Image11();
    virtual void Image12();
    virtual void Image13();
    virtual void Image14();
    virtual void Image15();
    virtual void Image16();
    virtual int GetHeight(long level);  // guess
    virtual int GetWidth(long level);   // guess
};

class cSceneTexture {  // guess
public:
    virtual void Texture00();
    virtual void Texture01();
    virtual void Texture02();
    virtual void Texture03();
    virtual void Texture04();
    virtual void Texture05();
    virtual void Texture06();
    virtual void Texture07();
    virtual cSceneImage* GetImage(long index);  // guess
};

class cSceneHandle {  // guess
public:
    cSceneHandle(const char* name);
    ~cSceneHandle();
    cSceneHandle& operator=(const cSceneHandle& other);
    cSceneTexture* GetTexture();  // guess

    uint32 mHandle;  // guess
};

class cITSOverlay : public cIGZUnknown {
public:
    virtual void SetEnabled(bool enabled) = 0;
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSOverlayRef {  // guess
public:
    cTSOverlayRef(cITSOverlay* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cTSOverlayRef(const cTSOverlayRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSOverlayRef() {
        if (mPtr) mPtr->Release();
    }

    cITSOverlay* mPtr;
};

typedef std::list<cTSOverlayRef> tOverlayList;  // guess

class cTSOverlay : public cITSOverlay, public cRZUnknown {
public:
    cTSOverlay();
    static void* operator new(size_t size);  // guess
    static void operator delete(void* ptr);  // guess
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetEnabled(bool enabled);

    bool IsInList() const { return (mFlags >> 7) & 1; }  // guess

    uint32 mUnknown0C;                  // guess
    uint32 mFlags;                      // guess
    unsigned char mDrawMode;            // guess
    cTSRectFloat mRect;                 // guess
    cMatrix4 mTexCoords;                // guess
    cMatrix4 mColors;                   // guess
    float mAlpha;                       // guess
    cVector3 mColor;                    // guess
    uint16 mUserFlags;                  // guess
    uint32 mUnknownBC[4];               // guess
    cSceneHandle mTexture;              // guess
    tOverlayList::iterator mListPosition;  // guess
};

class cITSDecal {  // guess
public:
    virtual void Decal00();
};

class cTSDecal : public cITSDecal, public cTSOverlay {  // guess
public:
    void Clear() {  // guess
        mPosition.v[0] = 0.0f;
        mPosition.v[1] = 0.0f;
        mSize = 1.0f;
        mRotation = 0.0f;
        mScale.v[0] = 1.0f;
        mScale.v[1] = 1.0f;
        mScale.v[2] = 1.0f;
        mOffset.v[0] = 0.0f;
        mOffset.v[1] = 0.0f;
        mOffset.v[2] = 0.0f;
    }
    static void* operator new(size_t size);  // guess
    static void operator delete(void* ptr);  // guess

    cVector3 mPosition;  // guess
    float mSize;         // guess
    float mRotation;     // guess
    cVector3 mScale;     // guess
    cVector3 mOffset;    // guess
    float mAspect;       // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cITSOverlayManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual cTSDecal* AddDecal(const char* name, const cVector3& position, float size, float rotation) = 0;
    virtual void Manager06() = 0;
    // Adjacent overloads take their slots in reverse order.
    virtual cITSOverlay* AddOverlay(const char* name, const cTSRectFloat& rect, const cMatrix4& matrix) = 0;
    virtual cITSOverlay* AddOverlay(const char* name, const cTSRectFloat& rect, const cMatrix4& matrix,
                                    const cVector2& a, const cVector2& b) = 0;
    virtual void RemoveOverlay(cITSOverlay* overlay) = 0;
    virtual void GetStatsString(cIGZString& text) = 0;
    virtual void Manager11() = 0;
    virtual void SetDimensions(float scale, uint32 width, uint32 height) = 0;
    virtual void SetDimensions(float x, float y, float scale, uint32 width, uint32 height) = 0;
};

class cTSOverlaysToDraw {  // guess
public:
    ~cTSOverlaysToDraw();

    uint32 mData[3];  // guess
};

class cTSOverlayManager : public cITSOverlayManager, public cIGZMessageTarget2, public cRZUnknown {
public:
    cTSOverlayManager();
    virtual ~cTSOverlayManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual cTSDecal* AddDecal(const char* name, const cVector3& position, float size, float rotation);
    virtual cITSOverlay* AddOverlay(const char* name, const cTSRectFloat& rect, const cMatrix4& matrix);
    virtual cITSOverlay* AddOverlay(const char* name, const cTSRectFloat& rect, const cMatrix4& matrix,
                                    const cVector2& a, const cVector2& b);
    virtual void RemoveOverlay(cITSOverlay* overlay);
    virtual void GetStatsString(cIGZString& text);
    virtual void SetDimensions(float scale, uint32 width, uint32 height);
    virtual void SetDimensions(float x, float y, float scale, uint32 width, uint32 height);
    virtual bool DoMessage(cIGZMessage2* message);

    void UpdateDecal(cTSDecal* decal);                // guess
    void AddOverlayInternal(cTSOverlay* overlay);     // guess
    void SetOverlayPartID(cTSOverlay* overlay);       // guess

    bool mInitialized;                  // guess
    bool mDirty;                        // guess
    bool mUnknown12;                    // guess
    bool mUnknown13;                    // guess
    float mX;                           // guess
    float mY;                           // guess
    uint32 mWidth;                      // guess
    uint32 mHeight;                     // guess
    float mScale;                       // guess
    float mInverseScale;                // guess
    cTSCellRect mBounds;                // guess
    cRZAutoRefCount<cIGZUnknown> mProjector;  // guess
    tOverlayList mOverlays;             // guess
    uint32 mNumOverlays;                // guess
    uint32 mNumDecals;                  // guess
    std::vector<cITSOverlay*> mPending;  // guess
    uint32 mUnknown5C[4];               // guess
    std::vector<cTSOverlaysToDraw> mToDraw;  // guess
};

// Not matching yet
cTSOverlayManager::cTSOverlayManager()
    : mInitialized(false), mDirty(true), mUnknown12(false), mUnknown13(true), mX(0.0f), mY(0.0f), mWidth(0),
      mHeight(0), mScale(0.0f), mInverseScale(0.0f), mNumOverlays(0), mNumDecals(0) {}

cTSOverlayManager::~cTSOverlayManager() {}

bool cTSOverlayManager::QueryInterface(uint32 id, void** out) {
    if (id != 0xac22fa89) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSOverlayManager*>(this);
    static_cast<cITSOverlayManager*>(this)->AddRef();
    return true;
}

bool cTSOverlayManager::Init() {
    if (!mInitialized) {
        mInitialized = true;
        mDirty = false;
        SetDimensions(1.0f, 64, 64);
        mNumOverlays = 0;
        mNumDecals = 0;
        return true;
    }
    return false;
}

bool cTSOverlayManager::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        mDirty = false;
        mOverlays.clear();
    }
    return true;
}

cTSDecal* cTSOverlayManager::AddDecal(const char* name, const cVector3& position, float size, float rotation) {
    cTSDecal* decal = new cTSDecal;
    decal->Clear();
    decal->mPosition = position;
    decal->mSize = size;
    decal->mRotation = rotation;
    decal->mTexture = cSceneHandle(name);
    decal->mAspect = 1.0f;
    cSceneTexture* texture = decal->mTexture.GetTexture();
    if (texture) {
        cSceneImage* image = texture->GetImage(0);
        if (image && image->IsValid()) {
            float width = static_cast<float>(image->GetWidth(0));
            decal->mAspect = width / static_cast<float>(image->GetHeight(0));
        }
    }
    decal->mFlags |= 0x20;
    UpdateDecal(decal);
    AddOverlayInternal(&static_cast<cTSOverlay&>(*decal));
    return decal;
}

// Not matching yet
cITSOverlay* cTSOverlayManager::AddOverlay(const char* name, const cTSRectFloat& rect, const cMatrix4& matrix,
                                           const cVector2& a, const cVector2& b) {
    cTSOverlay* overlay = new cTSOverlay;
    SetOverlayPartID(overlay);
    overlay->mTexture = cSceneHandle(name);
    overlay->mRect = rect;
    overlay->mTexCoords = matrix;
    SetOverlayTexCoords(&overlay->mTexCoords, a, b);
    overlay->mColors = matrix;
    SetOverlayColors(&overlay->mColors);
    AddOverlayInternal(overlay);
    return overlay;
}

// Not matching yet
cITSOverlay* cTSOverlayManager::AddOverlay(const char* name, const cTSRectFloat& rect, const cMatrix4& matrix) {
    cTSOverlay* overlay = new cTSOverlay;
    SetOverlayPartID(overlay);
    overlay->mTexture = cSceneHandle(name);
    overlay->mRect = rect;
    overlay->mTexCoords = matrix;
    SetOverlayTexCoords(&overlay->mTexCoords);
    overlay->mColors = matrix;
    SetOverlayColors(&overlay->mColors);
    AddOverlayInternal(overlay);
    return overlay;
}

void cTSOverlayManager::RemoveOverlay(cITSOverlay* base) {
    cTSOverlay* overlay = static_cast<cTSOverlay*>(base);
    if (overlay->IsInList()) {
        mOverlays.erase(overlay->mListPosition);
        overlay->mFlags &= ~0x80;
        mDirty = true;
    }
}

void cTSOverlayManager::GetStatsString(cIGZString& text) {
    text.Sprintf("%d decals, %d overlays", mNumDecals, mNumOverlays);
}

void cTSOverlayManager::SetDimensions(float x, float y, float scale, uint32 width, uint32 height) {
    mX = x;
    mY = y;
    mWidth = width;
    mHeight = height;
    mScale = scale;
    mInverseScale = 1.0f / scale;
    mBounds = cTSCellRect(0, 0, width, height);
}

void cTSOverlayManager::SetDimensions(float scale, uint32 width, uint32 height) {
    SetDimensions(0.0f, 0.0f, scale, width, height);
}
