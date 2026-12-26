#include <stdlib.h>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

struct cGZBufferColorType {
    enum eColorType {  // guess: enumerator names
        kColorTypeUnknown1 = 1,
        kColorTypeUnknown3 = 3,
        kColorTypeX1R5G5B5 = 4,
        kColorTypeR5G6B5 = 5,
        kColorTypeA1R5G5B5 = 6,
        kColorTypeA4R4G4B4 = 7,
        kColorTypeR8G8B8 = 8,
        kColorTypeA8R8G8B8 = 9
    };
};

struct cGZColorFormat {  // guess
    cGZColorFormat() {}
    cGZColorFormat(cGZBufferColorType::eColorType type);
    cGZBufferColorType::eColorType mType;  // guess
    uint32 mBits;  // guess
};

struct cRZRect {  // guess
    cRZRect() {}
    cRZRect(long l, long t, long r, long b) : left(l), top(t), right(r), bottom(b) {}
    long left, top, right, bottom;

    void Offset(long dx, long dy) {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
};

struct cRZPoint {  // guess
    cRZPoint() {}
    cRZPoint(long px, long py) : x(px), y(py) {}
    long x, y;
};

struct cGZSurfaceDesc {  // guess
    uint8* mpBits;
    long mStride;  // guess
    uint32 mWidth;  // guess
    uint32 mHeight;  // guess
    cGZBufferColorType::eColorType mColorType;  // guess
    uint32 mBytesPerPixel;  // guess
};

class cRZRefCount {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // guess
};

// Slot order as in the game's buffer classes; adjacent overloads are declared in reverse.
class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer03(); virtual void Buffer04(); virtual void Buffer05();  // guess
    virtual bool Lock(uint32 flags);                                     // guess
    virtual bool Unlock(uint32 flags);                                   // guess
    virtual bool IsLocked();                                             // guess
    virtual uint32 Width();                                              // guess
    virtual uint32 Height();                                             // guess
    virtual const cRZRect& GetBufferArea();                              // guess
    virtual void GetBufferArea(cRZRect& area);                           // guess
    virtual void Buffer13();                                             // guess
    virtual cGZColorFormat GetColorFormat();                             // guess
    virtual void GetColorFormat(cGZColorFormat& format);                 // guess
    virtual uint32 GetBitsPerPixel();                                    // guess
    virtual uint32 GetBytesPerPixel();                                   // guess
    virtual bool Fill(uint32 color, const cRZRect& rect, const cRZRect* clip);  // guess
    virtual bool Fill(uint32 color, long left, long top, long right, long bottom, const cRZRect* clip);  // guess
    virtual bool Fill(uint32 color, const cRZRect* clip);                // guess
    virtual uint32 GetPixel(uint32 x, uint32 y);                         // guess
    virtual void SetPixel(uint32 x, uint32 y, uint32 color);             // guess
    virtual void SetTransparency(uint32 color);                          // guess
    virtual void Buffer24();                                             // guess
    virtual bool IsPixelTransparent(uint32 x, uint32 y);                 // guess
    virtual bool GetTransparentColor(uint32& color);                     // guess
    virtual void RemoveTransparency();                                   // guess
    virtual bool DrawLine(long x1, long y1, long x2, long y2, long color, uint32 thickness);  // guess
    virtual bool Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect, const cRZRect* clip);  // guess
    virtual uint32 ConvertRGBValueToNative(uint8 r, uint8 g, uint8 b);                // guess
    virtual bool ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b);  // guess
    virtual void Buffer32(); virtual void Buffer33(); virtual void Buffer34(); virtual void Buffer35();  // guess
    virtual uint32 GetChangeCounter();                                   // guess
    virtual void* GetHardwareCache();                                    // guess
    virtual bool SetHardwareCache(void* cache);                          // guess
};

class cIGZBufferShader : public cIGZUnknown {  // guess
public:
    virtual bool SetShadeColor(uint8 r, uint8 g, uint8 b, uint8 a);      // guess
    virtual bool GetShadeColor(uint8& r, uint8& g, uint8& b, uint8& a);  // guess
};

// The drawing context, with the slot numbers cGZDrawContext uses.
class cIGZDrawContext : public cIGZUnknown {
public:
    enum eDrawingOp { kDrawingOp0, kDrawingOp1, kDrawingOp2, kDrawingOp3, kDrawingOp4, kDrawingOp5 };

    virtual void PushTransform();
    virtual void ClipReset();
    virtual void Clip(const cRZRect& rect);
    virtual void ClipAbsolute(const cRZRect& rect);
    virtual void Offset(const cRZPoint& point);
    virtual void OffsetAbsolute(const cRZPoint& point);
    virtual void PopTransform();
    virtual void PushState();
    virtual void PopState();
    virtual void GetCanvasArea();  // guess: signature
    virtual void GetClipRect();    // guess: signature
    virtual cRZPoint GetOrigin();
    virtual long GetTransformStackDepth();
    virtual bool IsTargetAttached();
    virtual void SetTarget(cIGZBuffer* target);
    virtual void Context18();  // guess
    virtual void ResetToDefaultState();
    virtual void SetColor(uint32 index, uint32 color);
    virtual void SetColorAll(uint32 color);  // guess
    virtual void SetState48(uint32 value);  // guess
    virtual void SetState46(bool value);    // guess
    virtual void SetState45(bool value);    // guess
    virtual void SetState44(bool value);    // guess
    virtual void SetLineThickness(float thickness);
    virtual void ResetTiling();  // guess
    virtual void SetTiling();    // guess: signature
    virtual void ClearBlt();
    virtual void SetBlt();  // guess: signature
    virtual void ClearBltTiling();
    virtual void SetBltTiling(const cRZRect& rect);
    virtual void Clear();
    virtual void Point(long x, long y);
    virtual void Line(long x1, long y1, long x2, long y2);
    virtual void Fill(const cRZRect& rect);
    virtual void Ellipse();      // guess: signature
    virtual void FillEllipse();  // guess: signature
    virtual void Blt(cIGZBuffer* buffer, const cRZRect& source, const cRZRect& dest);
    virtual void BltTiled();  // guess: signature
    virtual void Context41();  // guess
    virtual bool IsHardwareAccelerated();  // guess
    virtual void Context43();  // guess
    virtual void Context44();  // guess
    virtual void Draw(eDrawingOp op, const float* points, long count);
    virtual void DrawNoTransform(eDrawingOp op, const float* points, long count);
    virtual bool LockSurface(cGZSurfaceDesc& desc, bool readOnly);  // guess
    virtual void UnlockSurface();                                   // guess
};

class cIGZDrawContextAsBuffer : public cIGZUnknown {
public:
    virtual void AsBuffer03();  // guess
    virtual cIGZDrawContext* GetContext();     // guess
    virtual cIGZDrawContext* LockContext();    // guess
    virtual void UnlockContext();              // guess
    virtual void Init(cIGZDrawContext* context, cIGZBuffer* buffer);  // guess
    virtual void ResetSize();                  // guess
    virtual void SetBltShader(cIGZBuffer* shader);  // guess
};

// Owning pointer whose assignment and reset are inlined, as the game does in Init.
template <class T>
class cGZDrawRef {  // guess
public:
    cGZDrawRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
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

union cGZShadeColor {  // guess
    uint32 mValue;
    struct {
        uint8 r, g, b, a;
    } mChannel;
};

class cGZDrawContextAsBuffer : public cIGZBuffer,
                               public cIGZBufferShader,
                               public cRZRefCount,
                               public cIGZDrawContextAsBuffer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Lock(uint32 flags);
    virtual bool Unlock(uint32 flags);
    virtual bool IsLocked();
    virtual uint32 Width();
    virtual uint32 Height();
    virtual const cRZRect& GetBufferArea();
    virtual void GetBufferArea(cRZRect& area);
    virtual cGZColorFormat GetColorFormat();
    virtual void GetColorFormat(cGZColorFormat& format);
    virtual uint32 GetBitsPerPixel();
    virtual bool Fill(uint32 color, const cRZRect& rect, const cRZRect* clip);
    virtual bool Fill(uint32 color, long left, long top, long right, long bottom, const cRZRect* clip);
    virtual bool Fill(uint32 color, const cRZRect* clip);
    virtual uint32 GetPixel(uint32 x, uint32 y);
    virtual void SetPixel(uint32 x, uint32 y, uint32 color);
    virtual void SetTransparency(uint32 color);
    virtual bool IsPixelTransparent(uint32 x, uint32 y);
    virtual bool GetTransparentColor(uint32& color);
    virtual void RemoveTransparency();
    virtual bool DrawLine(long x1, long y1, long x2, long y2, long color, uint32 thickness);
    virtual bool Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect, const cRZRect* clip);
    virtual uint32 ConvertRGBValueToNative(uint8 r, uint8 g, uint8 b);
    virtual bool ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b);
    virtual uint32 GetChangeCounter();
    virtual void* GetHardwareCache();
    virtual bool SetHardwareCache(void* cache);
    virtual bool SetShadeColor(uint8 r, uint8 g, uint8 b, uint8 a);
    virtual bool GetShadeColor(uint8& r, uint8& g, uint8& b, uint8& a);
    virtual cIGZDrawContext* GetContext();
    virtual cIGZDrawContext* LockContext();
    virtual void UnlockContext();
    virtual void Init(cIGZDrawContext* context, cIGZBuffer* buffer);
    virtual void ResetSize();
    virtual void SetBltShader(cIGZBuffer* shader);

    uint32 NativeToARGB32(uint32 value);

    cGZDrawRef<cIGZDrawContext> mpContext;       // 0x14
    cGZDrawRef<cIGZBuffer> mpBuffer;              // 0x18
    cGZDrawRef<cIGZBufferShader> mpShader;        // 0x1c  guess
    cRZRect mArea;                                // 0x20
    long mLockCount;                              // 0x30
    cGZBufferColorType::eColorType mColorType;    // 0x34
    cGZSurfaceDesc mSurface;                      // 0x38
    cGZShadeColor mShadeColor;                    // 0x50  guess
    bool mbTransparent;                           // 0x54
    bool mbRestoreState;                          // 0x55
};

bool cGZDrawContextAsBuffer::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x20732180:
        *out = this;
        break;
    case 0x86d72b57:
        *out = static_cast<cIGZBufferShader*>(this);
        break;
    case 0xab300b2b:
        *out = static_cast<cIGZDrawContextAsBuffer*>(this);
        break;
    default:
        if (mpBuffer) return mpBuffer->QueryInterface(id, out);
        return false;
    }
    AddRef();
    return true;
}

uint32 cGZDrawContextAsBuffer::AddRef() {
    return cRZRefCount::AddRef();
}

uint32 cGZDrawContextAsBuffer::Release() {
    return cRZRefCount::Release();
}

// Not matching yet.
bool cGZDrawContextAsBuffer::Lock(uint32 flags) {
    bool write = (flags >> 15) & 1;
    if (mLockCount == 0) {
        mbRestoreState = write && (!mpContext->IsTargetAttached() || mpContext->IsHardwareAccelerated());
        mpContext->SetTarget(mpBuffer);
        if (write && mpContext->IsHardwareAccelerated()) mpContext->Context44();
        mpContext->LockSurface(mSurface, !write);
    }
    mLockCount++;
    return true;
}

bool cGZDrawContextAsBuffer::Unlock(uint32) {
    if (--mLockCount == 0) {
        mpContext->UnlockSurface();
        if (mbRestoreState) mpContext->Context43();
    }
    return true;
}

bool cGZDrawContextAsBuffer::IsLocked() {
    return (uint32)mLockCount > 0;
}

uint32 cGZDrawContextAsBuffer::Width() {
    const cRZRect& area = GetBufferArea();
    return area.right - area.left;
}

uint32 cGZDrawContextAsBuffer::Height() {
    const cRZRect& area = GetBufferArea();
    return area.bottom - area.top;
}

void cGZDrawContextAsBuffer::GetBufferArea(cRZRect& area) {
    area = mArea;
}

void cGZDrawContextAsBuffer::GetColorFormat(cGZColorFormat& format) {
    format = cGZColorFormat(mColorType);
}

cGZColorFormat cGZDrawContextAsBuffer::GetColorFormat() {
    return cGZColorFormat(mColorType);
}

uint32 cGZDrawContextAsBuffer::GetBitsPerPixel() {
    return mSurface.mBytesPerPixel * 8;
}

bool cGZDrawContextAsBuffer::Fill(uint32 color, const cRZRect* clip) {
    mpContext->PushTransform();
    if (clip) mpContext->Clip(*clip);
    mpContext->SetColor(0, NativeToARGB32(color));
    mpContext->Clear();
    mpContext->PopTransform();
    mpContext->Context41();
    return true;
}

bool cGZDrawContextAsBuffer::Fill(uint32 color, long left, long top, long right, long bottom, const cRZRect* clip) {
    cRZRect rect(left, top, right, bottom);
    return Fill(color, rect, clip);
}

bool cGZDrawContextAsBuffer::Fill(uint32 color, const cRZRect& rect, const cRZRect* clip) {
    mpContext->PushTransform();
    if (clip) mpContext->Clip(*clip);
    mpContext->SetColor(0, NativeToARGB32(color));
    mpContext->Fill(rect);
    mpContext->PopTransform();
    mpContext->Context41();
    return true;
}

uint32 cGZDrawContextAsBuffer::GetPixel(uint32 x, uint32 y) {
    cGZSurfaceDesc desc;
    if (mpContext->LockSurface(desc, true)) {
        switch (desc.mBytesPerPixel) {
        case 1:
            return (desc.mpBits + y * desc.mStride)[x];
        case 2:
            return ((uint16*)(desc.mpBits + y * desc.mStride))[x];
        case 3: {
            uint8* p = desc.mpBits + y * desc.mStride + x * 3;
            return (((p[2] << 8) + p[1]) << 8) + p[0];
        }
        case 4:
            return ((uint32*)(desc.mpBits + y * desc.mStride))[x];
        }
    }
    return 0;
}

void cGZDrawContextAsBuffer::SetPixel(uint32 x, uint32 y, uint32 color) {
    mpContext->SetColor(0, NativeToARGB32(color));
    mpContext->Point(x, y);
    mpContext->Context41();
}

void cGZDrawContextAsBuffer::SetTransparency(uint32 color) {
    mbTransparent = true;
    mpBuffer->SetTransparency(color);
}

bool cGZDrawContextAsBuffer::IsPixelTransparent(uint32 x, uint32 y) {
    cRZPoint origin = mpContext->GetOrigin();
    x += origin.x;
    y += origin.y;
    uint32 transparent;
    if (mpBuffer->GetTransparentColor(transparent) && x < mSurface.mWidth && y < mSurface.mHeight) {
        uint32 mask;
        switch (mSurface.mColorType) {
        case cGZBufferColorType::kColorTypeX1R5G5B5:
        case cGZBufferColorType::kColorTypeA1R5G5B5:
            mask = 0x7fff;
            break;
        case cGZBufferColorType::kColorTypeR5G6B5:
            mask = 0xffff;
            break;
        case cGZBufferColorType::kColorTypeA4R4G4B4:
            mask = 0xfff;
            break;
        case cGZBufferColorType::kColorTypeR8G8B8:
        case cGZBufferColorType::kColorTypeA8R8G8B8:
            mask = 0xffffff;
            break;
        default:
            mask = 0xffffffff;
            break;
        }
        if (mask & (GetPixel(x, y) ^ transparent)) return false;
        return true;
    }
    return false;
}

bool cGZDrawContextAsBuffer::GetTransparentColor(uint32& color) {
    return mpBuffer->GetTransparentColor(color);
}

void cGZDrawContextAsBuffer::RemoveTransparency() {
    mbTransparent = false;
    mpBuffer->RemoveTransparency();
}

bool cGZDrawContextAsBuffer::DrawLine(long x1, long y1, long x2, long y2, long color, uint32 thickness) {
    if (thickness > 1) {
        if (x1 == x2) return Fill(color, x1, y1, x2 + thickness, y2, 0);
        if (y1 == y2) return Fill(color, x1, y1, x2, y2 + thickness, 0);
    }
    mpContext->PushTransform();
    mpContext->SetColor(0, NativeToARGB32(color));
    mpContext->SetLineThickness((float)thickness);
    if (thickness > 1) {
        float points[4];
        points[0] = (float)x1;
        points[1] = (float)y1;
        points[2] = (float)x2;
        points[3] = (float)y2;
        float half = (float)(thickness - 1) * 0.5f;
        if (abs(x2 - x1) >= abs(y2 - y1)) {
            points[1] += half;
            points[3] += half;
        } else {
            points[0] += half;
            points[2] += half;
        }
        mpContext->Draw(cIGZDrawContext::kDrawingOp1, points, 2);
    } else {
        mpContext->Line(x1, y1, x2, y2);
    }
    mpContext->PopTransform();
    mpContext->Context41();
    return true;
}

bool cGZDrawContextAsBuffer::Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect,
                                 const cRZRect* clip) {
    mpContext->PushTransform();
    if (clip) mpContext->Clip(*clip);
    SetBltShader(source);
    cRZRect rect = destRect;
    long dx = sourceRect.left - rect.left;
    long dy = sourceRect.top - rect.top;
    rect.Offset(dx, dy);
    mpContext->Blt(source, rect, destRect);
    mpContext->PopTransform();
    mpContext->Context41();
    return true;
}

uint32 cGZDrawContextAsBuffer::ConvertRGBValueToNative(uint8 r, uint8 g, uint8 b) {
    switch (mColorType) {
    case cGZBufferColorType::kColorTypeX1R5G5B5:
    case cGZBufferColorType::kColorTypeA1R5G5B5:
        return ((((r & 0xf8) + 0x1e0) << 5) + (g & 0xf8)) * 4 + (b >> 3);
    case cGZBufferColorType::kColorTypeR5G6B5:
        return ((((r & 0xf8) + 0xf0) << 5) + (g & 0xfc)) * 8 + (b >> 3);
    case cGZBufferColorType::kColorTypeA4R4G4B4:
        return (((r & 0xf0) + 0xf00) << 4) + (g & 0xf0) + (b >> 4);
    case cGZBufferColorType::kColorTypeR8G8B8:
    case cGZBufferColorType::kColorTypeA8R8G8B8: {
        uint32 value = ((((r + 0xff00) << 8) + g) << 8) + b;
        return value;
    }
    }
    return 0;
}

bool cGZDrawContextAsBuffer::ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b) {
    uint32 argb = NativeToARGB32(value);
    r = (uint8)(argb >> 16);
    g = (uint8)(argb >> 8);
    b = (uint8)argb;
    return true;
}

uint32 cGZDrawContextAsBuffer::GetChangeCounter() {
    return mpBuffer->GetChangeCounter();
}

void* cGZDrawContextAsBuffer::GetHardwareCache() {
    return mpBuffer->GetHardwareCache();
}

bool cGZDrawContextAsBuffer::SetHardwareCache(void* cache) {
    return mpBuffer->SetHardwareCache(cache);
}

bool cGZDrawContextAsBuffer::SetShadeColor(uint8 r, uint8 g, uint8 b, uint8 a) {
    if (mpShader) mpShader->SetShadeColor(r, g, b, a);
    mShadeColor.mValue = (((((a << 8) | b) << 8) | g) << 8) | r;
    return true;
}

bool cGZDrawContextAsBuffer::GetShadeColor(uint8& r, uint8& g, uint8& b, uint8& a) {
    if (mShadeColor.mValue != 0xffffffff) {
        r = mShadeColor.mChannel.r;
        g = mShadeColor.mChannel.g;
        b = mShadeColor.mChannel.b;
        a = mShadeColor.mChannel.a;
        return true;
    }
    return false;
}

cIGZDrawContext* cGZDrawContextAsBuffer::GetContext() {
    if (!mpContext->IsTargetAttached()) {
        mpContext->SetTarget(mpBuffer);
        mpContext->Context43();
    }
    return mpContext;
}

cIGZDrawContext* cGZDrawContextAsBuffer::LockContext() {
    Lock(0x8010);
    return mpContext;
}

void cGZDrawContextAsBuffer::UnlockContext() {
    Unlock(0x8010);
}

void cGZDrawContextAsBuffer::Init(cIGZDrawContext* context, cIGZBuffer* buffer) {
    mpContext = context;
    mpBuffer = buffer;
    mArea = buffer->GetBufferArea();
    mColorType = buffer->GetColorFormat().mType;
    mSurface.mBytesPerPixel = buffer->GetBytesPerPixel();
    mSurface.mWidth = mArea.right - mArea.left;
    mSurface.mHeight = mArea.bottom - mArea.top;
    mpContext->SetTarget(0);
    mShadeColor.mValue = 0xffffffff;
    if (mpBuffer->QueryInterface(0x86d72b57, mpShader.AsPPVoid())) {
        uint8 r, g, b, a;
        if (mpShader->GetShadeColor(r, g, b, a))
            mShadeColor.mValue = (((((a << 8) | b) << 8) | g) << 8) | r;
    }
}

void cGZDrawContextAsBuffer::ResetSize() {
    mArea = mpBuffer->GetBufferArea();
    mpContext->SetTarget(0);
    mpContext->SetTarget(mpBuffer);
    mpContext->Context43();
}

void cGZDrawContextAsBuffer::SetBltShader(cIGZBuffer* shader) {
    cRZAutoRefCount<cIGZBufferShader> bufferShader;
    if (shader->QueryInterface(0x86d72b57, (void**)bufferShader.AsPPObj())) {
        uint8 r, g, b, a;
        if (bufferShader->GetShadeColor(r, g, b, a))
            mpContext->SetColorAll((a << 24) + (r << 16) + (g << 8) + b);
        else
            mpContext->SetColorAll(0xffffffff);
    } else {
        mpContext->SetColorAll(0xffffffff);
    }
}
