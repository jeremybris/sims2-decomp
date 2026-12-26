#include <string.h>


#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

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
    cGZBufferColorType::eColorType mType;
    uint32 mBits;
};

struct cRZRect {  // guess
    cRZRect() {}
    cRZRect(long l, long t, long r, long b) : left(l), top(t), right(r), bottom(b) {}
    long left, top, right, bottom;

    long Width() const { return right - left; }
    long Height() const { return bottom - top; }
    void Set(long l, long t, long r, long b) {
        left = l;
        top = t;
        right = r;
        bottom = b;
    }
};

bool BltImpl(void* dst, int dstStride, cGZBufferColorType::eColorType dstType, const void* src, int srcStride,
             cGZBufferColorType::eColorType srcType, unsigned long width, unsigned long height,
             const unsigned long* colorKey);  // guess
void MemSet16(void* dst, uint16 value, uint32 count);  // guess
void MemSet32(void* dst, uint32 value, uint32 count);  // guess

class cIGZGDriver : public cIGZUnknown {  // guess
public:
    virtual void Driver03(); virtual void Driver04(); virtual void Driver05(); virtual void Driver06();
    virtual void Driver07(); virtual void Driver08(); virtual void Driver09(); virtual void Driver10();
    virtual void Driver11(); virtual void Driver12(); virtual void Driver13(); virtual void Driver14();
    virtual void GetPixelFormat(struct cGZPixelFormatDesc& desc);  // guess
};

struct cGZPixelFormatDesc {  // guess
    cGZPixelFormatDesc() : mBits(0), mbFlag6(1), mbFlag7(0), mbFlag8(0) {
        mMask[0] = 0;
        mMask[1] = 0;
        mMask[2] = 0;
        mMask[3] = 0;
    }
    uint32 mBits : 6;
    uint32 mbFlag6 : 1;
    uint32 mbFlag7 : 1;
    uint32 mbFlag8 : 1;
    uint32 mMask[4];
    uint32 mUnknown14[3];
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05(); virtual void System06();
    virtual void System07(); virtual void System08();
    virtual void GetDisplayFormat(cGZColorFormat& format);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();  // guess

class cIGZBuffer;

class cIGZBufferSurface : public cIGZUnknown {  // guess
public:
    virtual bool Attach(cIGZBuffer* buffer);  // guess
    virtual void Surface04(); virtual void Surface05(); virtual void Surface06(); virtual void Surface07();
    virtual void Surface08();
    virtual void Invalidate();  // guess
};

class cIGZBuffer : public cIGZUnknown {
public:
    virtual bool Init(long width, long height, cGZBufferColorType::eColorType colorType, uint32 bits);  // guess
    virtual bool Shutdown();                                             // guess
    virtual bool Uninitialize();                                         // guess
    virtual bool Lock(uint32 flags);                                     // guess
    virtual bool Unlock(uint32 flags);                                   // guess
    virtual bool IsLocked();                                             // guess
    virtual void Buffer09();
    virtual void Buffer10();
    virtual void Buffer11();
    virtual const cRZRect& GetArea();                                    // guess
    virtual uint32 GetMemoryUsage();                                     // guess
    virtual void Buffer14();
    virtual void GetColorFormat(cGZColorFormat& format);                 // guess
    virtual void Buffer16();
    virtual uint32 GetBytesPerPixel();                                   // guess
    virtual bool Fill(uint32 color, const cRZRect& rect, const cRZRect* clip);           // guess
    virtual bool Fill(uint32 color, long left, long top, long right, long bottom, const cRZRect* clip);  // guess
    virtual bool Fill(uint32 color, const cRZRect* clip);                // guess
    virtual uint32 GetPixel(uint32 x, uint32 y);                         // guess
    virtual void SetPixel(uint32 x, uint32 y, uint32 color);             // guess
    virtual void SetTransparency(uint32 color);                          // guess
    virtual bool IsTransparent();                                        // guess
    virtual bool IsPixelTransparent(uint32 x, uint32 y);                 // guess
    virtual bool GetTransparentColor(uint32& color);                     // guess
    virtual void RemoveTransparency();                                   // guess
    virtual void Buffer28();
    virtual bool Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect, const cRZRect* clip);  // guess
    virtual uint32 ConvertRGBValueToNative(uint8 r, uint8 g, uint8 b);             // guess
    virtual bool ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b);  // guess
    virtual uint32 ConvertRGBAValueToNative(uint8 r, uint8 g, uint8 b, uint8 a);     // guess
    virtual bool ConvertNativeValueToRGBA(uint32 value, uint8& r, uint8& g, uint8& b, uint8& a);  // guess
    virtual void* GetColorSurfaceBits();                                 // guess
    virtual uint32 GetColorSurfaceStride();                              // guess
    virtual uint32 GetChangeCounter();                                   // guess
    virtual void Buffer37();
    virtual bool SetSurface(cIGZBufferSurface* surface);                 // guess
    virtual bool IsInitialized();                                        // guess
};

class cIGZBufferShader : public cIGZUnknown {  // guess
public:
    virtual bool SetShadeColor(uint8 r, uint8 g, uint8 b, uint8 a);      // guess
    virtual bool GetShadeColor(uint8& r, uint8& g, uint8& b, uint8& a);  // guess
};

class cIGZAggregate : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterfaceAggregate(uint32 id, void** out);  // guess
    virtual void SetParent(cIGZUnknown* parent);                  // guess
    virtual cIGZUnknown* GetParent();                             // guess
};

uint32 GetColorMask(cGZBufferColorType::eColorType type) {  // guess
    switch (type) {
    case cGZBufferColorType::kColorTypeR5G6B5:
        return 0xffff;
    case cGZBufferColorType::kColorTypeX1R5G5B5:
    case cGZBufferColorType::kColorTypeA1R5G5B5:
        return 0x7fff;
    case cGZBufferColorType::kColorTypeA4R4G4B4:
        return 0xfff;
    case cGZBufferColorType::kColorTypeR8G8B8:
    case cGZBufferColorType::kColorTypeA8R8G8B8:
        return 0xffffff;
    }
    return 0xffffffff;
}

uint32 GetColorTypeBytes(cGZBufferColorType::eColorType type) {  // guess
    switch (type) {
    case cGZBufferColorType::kColorTypeX1R5G5B5:
    case cGZBufferColorType::kColorTypeR5G6B5:
    case cGZBufferColorType::kColorTypeA1R5G5B5:
    case cGZBufferColorType::kColorTypeA4R4G4B4:
        return 2;
    case cGZBufferColorType::kColorTypeR8G8B8:
    case cGZBufferColorType::kColorTypeA8R8G8B8:
        return 4;
    }
    return 0;
}

// Block of fixed-size objects; the page allocator that owns it is shared by the engine.
struct cRZPage {  // guess
    uint32 mUnknown0;
    uint32 mUnknown4;
    void* mFreeList;    // guess
    uint32 mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    void FreePage(cRZPage* page);   // guess
    void ReusePage(cRZPage* page);  // guess
};
extern cRZPagePool gBufferPagePool;  // guess

class cGZBuffer : public cIGZBuffer, public cIGZBufferShader, public cIGZAggregate {
public:
    static void operator delete(void* ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffe000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gBufferPagePool.FreePage(page);
        else if (page->mUsedCount == 0x40000048)
            gBufferPagePool.ReusePage(page);
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(long width, long height, cGZBufferColorType::eColorType colorType, uint32 bits);
    virtual bool Shutdown();
    virtual bool Uninitialize();
    virtual bool Lock(uint32 flags);
    virtual bool Unlock(uint32 flags);
    virtual bool IsLocked();
    virtual uint32 GetMemoryUsage();
    virtual uint32 GetBytesPerPixel();
    virtual void* GetColorSurfaceBits();
    virtual uint32 GetColorSurfaceStride();
    virtual uint32 GetChangeCounter();
    virtual bool IsInitialized();
    virtual bool Fill(uint32 color, const cRZRect& rect, const cRZRect* clip);
    virtual bool Fill(uint32 color, long left, long top, long right, long bottom, const cRZRect* clip);
    virtual bool Fill(uint32 color, const cRZRect* clip);
    virtual uint32 GetPixel(uint32 x, uint32 y);
    virtual void SetPixel(uint32 x, uint32 y, uint32 color);
    virtual void SetTransparency(uint32 color);
    virtual bool IsTransparent();
    virtual bool IsPixelTransparent(uint32 x, uint32 y);
    virtual bool GetTransparentColor(uint32& color);
    virtual void RemoveTransparency();
    virtual bool Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect, const cRZRect* clip);
    virtual uint32 ConvertRGBValueToNative(uint8 r, uint8 g, uint8 b);
    virtual bool ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b);
    virtual uint32 ConvertRGBAValueToNative(uint8 r, uint8 g, uint8 b, uint8 a);
    virtual bool ConvertNativeValueToRGBA(uint32 value, uint8& r, uint8& g, uint8& b, uint8& a);
    virtual bool SetSurface(cIGZBufferSurface* surface);
    virtual ~cGZBuffer();
    virtual bool GenericBufferClip(cIGZBuffer* buffer, cRZRect& sourceRect, cRZRect& destRect, const cRZRect* clip);  // guess
    virtual bool CreateSurfaces();         // guess
    virtual bool AllocateColorSurface();   // guess
    virtual bool FreeColorSurface();       // guess
    virtual void DeterminePixelFormat();   // guess
    virtual bool BltNoClip(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect);  // guess
    virtual bool SetShadeColor(uint8 r, uint8 g, uint8 b, uint8 a);
    virtual bool GetShadeColor(uint8& r, uint8& g, uint8& b, uint8& a);
    virtual bool QueryInterfaceAggregate(uint32 id, void** out);
    virtual void SetParent(cIGZUnknown* parent);
    virtual cIGZUnknown* GetParent();
    void Touch();  // guess

    bool mbInitialized;
    cGZBufferColorType::eColorType mColorType;
    uint32 mBitsPerPixel;
    cRZRect mArea;
    uint32 mTransparentColor;
    uint32 mFlags;
    uint32 mRefCount;
    uint32 mChangeCounter;
    union {
        uint32 mShadeColor;
        uint8 mShade[4];  // guess: r, g, b, a
    };
    uint16 mLockCount;
    uint8 mBytesPerPixel;
    uint8* mpBits;
    uint32 mStride;
    uint32 mLockFlags;
    cRZAutoRefCount<cIGZBufferSurface> mSurface;
    cIGZUnknown* mpParent;
};

bool cGZBuffer::QueryInterface(uint32 id, void** out) {
    if (mpParent)
        return mpParent->QueryInterface(id, out);
    return QueryInterfaceAggregate(id, out);
}

uint32 cGZBuffer::AddRef() {
    if (mpParent)
        return mpParent->AddRef();
    return ++mRefCount;
}

uint32 cGZBuffer::Release() {
    if (mpParent)
        return mpParent->Release();
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet.
bool cGZBuffer::Init(long width, long height, cGZBufferColorType::eColorType colorType, uint32 bits) {
    if (!mbInitialized && width && height && (width | height) >= 0) {
        mArea.Set(0, 0, width, height);
        mColorType = colorType;
        mBitsPerPixel = bits;
        if (CreateSurfaces()) {
            mbInitialized = true;
            return true;
        }
    }
    return false;
}

bool cGZBuffer::Shutdown() {
    FreeColorSurface();
    mbInitialized = false;
    return true;
}

bool cGZBuffer::Uninitialize() {
    FreeColorSurface();
    mbInitialized = false;
    return true;
}

bool cGZBuffer::Lock(uint32 flags) {
    if (mpBits) {
        if (flags & 0x8000)
            mChangeCounter++;
        mLockFlags |= flags;
        mLockCount++;
        return true;
    }
    return false;
}

bool cGZBuffer::Unlock(uint32 flags) {
    mLockFlags &= ~flags;
    mLockCount--;
    return true;
}

bool cGZBuffer::IsLocked() {
    return mLockCount != 0;
}

uint32 cGZBuffer::GetMemoryUsage() {
    if (mpBits)
        return (((mArea.right - 1) | 3) + 1) * (mBitsPerPixel >> 3) * mArea.bottom;
    return 0;
}

uint32 cGZBuffer::GetBytesPerPixel() {
    return mBitsPerPixel >> 3;
}

void* cGZBuffer::GetColorSurfaceBits() {
    return mpBits;
}

uint32 cGZBuffer::GetColorSurfaceStride() {
    return mStride;
}

uint32 cGZBuffer::GetChangeCounter() {
    return mChangeCounter;
}

bool cGZBuffer::IsInitialized() {
    return mbInitialized;
}

void cGZBuffer::Touch() {  // guess
    mChangeCounter++;
}

cIGZUnknown* cGZBuffer::GetParent() {
    return mpParent;
}

bool cGZBuffer::Fill(uint32 color, const cRZRect* clip) {
    return Fill(color, GetArea(), clip);
}

bool cGZBuffer::Fill(uint32 color, long left, long top, long right, long bottom, const cRZRect* clip) {
    cRZRect rect(left, top, right, bottom);
    return Fill(color, rect, clip);
}

// Not matching yet.
bool cGZBuffer::Fill(uint32 color, const cRZRect& rect, const cRZRect* clip) {
    cRZRect dest = rect;
    cRZRect source(0, 0, rect.Width(), rect.Height());
    if (GenericBufferClip(this, source, dest, clip)) {
        if (mBitsPerPixel == 16) {
            uint16* bits = (uint16*)mpBits;
            uint32 stride = GetColorSurfaceStride() >> 1;
            uint32 width = dest.right - dest.left;
            bits += dest.top * stride + dest.left;
            for (uint32 y = dest.top; y < (uint32)dest.bottom; y++, bits += stride)
                MemSet16(bits, (uint16)color, width);
        } else if (mBitsPerPixel == 8) {
            uint8* bits = mpBits;
            uint32 stride = GetColorSurfaceStride();
            uint32 width = dest.right - dest.left;
            bits += dest.top * stride + dest.left;
            for (uint32 y = dest.top; y < (uint32)dest.bottom; y++, bits += stride)
                memset(bits, (uint8)color, width);
        } else if (mBitsPerPixel == 24) {
        } else if (mBitsPerPixel == 32) {
            uint32* bits = (uint32*)mpBits;
            uint32 stride = GetColorSurfaceStride() >> 2;
            uint32 width = dest.right - dest.left;
            bits += dest.top * stride + dest.left;
            for (uint32 y = dest.top; y < (uint32)dest.bottom; y++, bits += stride)
                MemSet32(bits, color, width);
        }
        mChangeCounter++;
        return true;
    }
    return false;
}

uint32 cGZBuffer::GetPixel(uint32 x, uint32 y) {
    uint8* p = mpBits + y * mStride + x * mBytesPerPixel;
    switch (mBytesPerPixel) {
    case 4:
        return *(uint32*)p;
    case 2:
        return *(uint16*)p;
    case 3:
        return (((p[2] << 8) | p[1]) << 8) | p[0];
    case 1:
    default:
        return *p;
    }
}

void cGZBuffer::SetPixel(uint32 x, uint32 y, uint32 color) {
    uint8* p = mpBits + y * mStride + x * mBytesPerPixel;
    switch (mBytesPerPixel) {
    case 4:
        *(uint32*)p = color;
        break;
    case 2:
        *(uint16*)p = (uint16)color;
        break;
    case 3:
        p[2] = (uint8)(color >> 16);
        p[1] = (uint8)(color >> 8);
    case 1:
    default:
        *p = (uint8)color;
        break;
    }
}

void cGZBuffer::SetTransparency(uint32 color) {
    mTransparentColor = color;
    mFlags |= 2;
    if (mSurface)
        mSurface->Invalidate();
}

bool cGZBuffer::IsTransparent() {
    return (mFlags >> 1) & 1;
}

// Not matching yet.
bool cGZBuffer::IsPixelTransparent(uint32 x, uint32 y) {
    if ((mFlags & 2) && x < (uint32)mArea.right && y < (uint32)mArea.bottom) {
        uint32 mask = GetColorMask(mColorType);
        return (GetPixel(x, y) & mask) == (mTransparentColor & mask);
    }
    return false;
}

bool cGZBuffer::GetTransparentColor(uint32& color) {
    if (mFlags & 2) {
        color = mTransparentColor;
        return true;
    }
    return false;
}

void cGZBuffer::RemoveTransparency() {
    mFlags &= ~2;
    if (mSurface)
        mSurface->Invalidate();
}

// Not matching yet.
bool cGZBuffer::Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect, const cRZRect* clip) {
    cRZRect dest = destRect;
    cRZRect src = sourceRect;
    dest.right = dest.left + (src.right - src.left);
    dest.bottom = dest.top + (src.bottom - src.top);
    if (GenericBufferClip(this, src, dest, clip))
        return BltNoClip(source, src, dest);
    return false;
}

uint32 cGZBuffer::ConvertRGBValueToNative(uint8 r, uint8 g, uint8 b) {
    uint32 value = 0;
    switch (mColorType) {
    case cGZBufferColorType::kColorTypeX1R5G5B5:
    case cGZBufferColorType::kColorTypeA1R5G5B5:
        value = ((((r & 0xf8) + 0x100) << 5) + (g & 0xf8)) * 4 + (b >> 3);
        break;
    case cGZBufferColorType::kColorTypeR5G6B5:
        value = (((r & 0xf8) << 5) + (g & 0xfc)) * 8 + (b >> 3);
        break;
    case cGZBufferColorType::kColorTypeA4R4G4B4:
        value = (((r & 0xf0) + 0xf00) << 4) + (g & 0xf0) + (b >> 4);
        break;
    case cGZBufferColorType::kColorTypeR8G8B8:
    case cGZBufferColorType::kColorTypeA8R8G8B8:
        value = ((((r + 0xff00) << 8) + g) << 8) + b;
        break;
    }
    return value;
}

bool cGZBuffer::ConvertNativeValueToRGB(uint32 value, uint8& r, uint8& g, uint8& b) {
    switch (mColorType) {
    case cGZBufferColorType::kColorTypeX1R5G5B5:
    case cGZBufferColorType::kColorTypeA1R5G5B5:
        r = (uint8)(((value & 0x7c00) * 0x21) >> 12);
        g = (uint8)(((value & 0x3e0) * 0x21) >> 7);
        b = (uint8)(((value & 0x1f) * 0x21) >> 2);
        return true;
    case cGZBufferColorType::kColorTypeR5G6B5:
        r = (uint8)(((value & 0xf800) * 0x21) >> 13);
        g = (uint8)(((value & 0x7e0) * 0x41) >> 9);
        b = (uint8)(((value & 0x1f) * 0x21) >> 2);
        return true;
    case cGZBufferColorType::kColorTypeA4R4G4B4:
        r = (uint8)(((value & 0xf00) * 0x11) >> 8);
        g = (uint8)(((value & 0xf0) * 0x11) >> 4);
        b = (uint8)((value & 0xf) * 0x11);
        return true;
    case cGZBufferColorType::kColorTypeR8G8B8:
    case cGZBufferColorType::kColorTypeA8R8G8B8:
        r = (uint8)(value >> 16);
        g = (uint8)(value >> 8);
        b = (uint8)value;
        return true;
    }
    return false;
}

uint32 cGZBuffer::ConvertRGBAValueToNative(uint8 r, uint8 g, uint8 b, uint8 a) {
    uint32 value = 0;
    switch (mColorType) {
    case cGZBufferColorType::kColorTypeX1R5G5B5:
    case cGZBufferColorType::kColorTypeA1R5G5B5:
        value = ((((a & 0x80) * 2 + (r & 0xf8)) << 5) + (g & 0xf8)) * 4 + (b >> 3);
        break;
    case cGZBufferColorType::kColorTypeR5G6B5:
        value = (((r & 0xf8) << 5) + (g & 0xfc)) * 8 + (b >> 3);
        break;
    case cGZBufferColorType::kColorTypeA4R4G4B4:
        value = ((((a & 0xf0) << 4) + (r & 0xf0)) << 4) + (g & 0xf0) + (b >> 4);
        break;
    case cGZBufferColorType::kColorTypeR8G8B8:
    case cGZBufferColorType::kColorTypeA8R8G8B8:
        value = (((((a << 8) + r) << 8) + g) << 8) + b;
        break;
    }
    return value;
}

bool cGZBuffer::ConvertNativeValueToRGBA(uint32 value, uint8& r, uint8& g, uint8& b, uint8& a) {
    switch (mColorType) {
    case cGZBufferColorType::kColorTypeX1R5G5B5:
    case cGZBufferColorType::kColorTypeA1R5G5B5:
        a = (uint8)(((value & 0x8000) * 0x21) >> 13);
        r = (uint8)(((value & 0x7c00) * 0x21) >> 12);
        g = (uint8)(((value & 0x3e0) * 0x21) >> 7);
        b = (uint8)(((value & 0x1f) * 0x21) >> 2);
        return true;
    case cGZBufferColorType::kColorTypeR5G6B5:
        a = 0xff;
        r = (uint8)(((value & 0xf800) * 0x21) >> 13);
        g = (uint8)(((value & 0x7e0) * 0x41) >> 9);
        b = (uint8)(((value & 0x1f) * 0x21) >> 2);
        return true;
    case cGZBufferColorType::kColorTypeA4R4G4B4:
        a = (uint8)(((value & 0xf000) * 0x11) >> 12);
        a <<= 4;
        if (a == 0xf0)
            a = 0xff;
        r = (uint8)(((value & 0xf00) * 0x11) >> 8);
        g = (uint8)(((value & 0xf0) * 0x11) >> 4);
        b = (uint8)((value & 0xf) * 0x11);
        return true;
    case cGZBufferColorType::kColorTypeR8G8B8:
    case cGZBufferColorType::kColorTypeA8R8G8B8:
        a = (uint8)(value >> 24);
        r = (uint8)(value >> 16);
        g = (uint8)(value >> 8);
        b = (uint8)value;
        return true;
    }
    return false;
}

bool cGZBuffer::SetSurface(cIGZBufferSurface* surface) {
    mSurface = 0;
    if (surface->Attach(this)) {
        mSurface = surface;
        return true;
    }
    return false;
}

cGZBuffer::~cGZBuffer() {
    delete[] mpBits;
    mpBits = 0;
    mbInitialized = false;
}

static inline bool ClipHigh(long& destLow, long& destHigh, long& sourceHigh, long limit) {  // guess
    long over = destHigh - limit;
    if (over > 0) {
        destHigh = limit;
        sourceHigh -= over;
    }
    return destHigh > destLow;
}

static inline bool ClipLow(long& destLow, long& destHigh, long& sourceLow, long limit) {  // guess
    long over = limit - destLow;
    if (over > 0) {
        destLow = limit;
        sourceLow += over;
    }
    return destLow < destHigh;
}

// Not matching yet.
bool cGZBuffer::GenericBufferClip(cIGZBuffer* buffer, cRZRect& sourceRect, cRZRect& destRect, const cRZRect* clip) {
    if (!ClipHigh(destRect.left, destRect.right, sourceRect.right, buffer->GetArea().right))
        return false;
    if (!ClipLow(destRect.left, destRect.right, sourceRect.left, 0))
        return false;
    if (!ClipHigh(destRect.top, destRect.bottom, sourceRect.bottom, buffer->GetArea().bottom))
        return false;
    if (!ClipLow(destRect.top, destRect.bottom, sourceRect.top, 0))
        return false;
    if (clip) {
        ClipHigh(destRect.left, destRect.right, sourceRect.right, clip->right);
        ClipLow(destRect.left, destRect.right, sourceRect.left, clip->left);
        ClipHigh(destRect.top, destRect.bottom, sourceRect.bottom, clip->bottom);
        ClipLow(destRect.top, destRect.bottom, sourceRect.top, clip->top);
    }
    return destRect.left < destRect.right && destRect.top < destRect.bottom;
}

bool cGZBuffer::CreateSurfaces() {
    if (!AllocateColorSurface()) {
        mpBits = 0;
        return false;
    }
    return true;
}

// Not matching yet.
bool cGZBuffer::AllocateColorSurface() {
    DeterminePixelFormat();
    uint32 bytes = mBitsPerPixel >> 3;
    uint32 stride = (mArea.right * bytes + 3) & ~3;
    mpBits = new uint8[stride * mArea.bottom];
    mChangeCounter++;
    mStride = stride;
    mBytesPerPixel = (uint8)bytes;
    return true;
}

bool cGZBuffer::FreeColorSurface() {
    delete[] mpBits;
    mpBits = 0;
    return true;
}

// Not matching yet.
void cGZBuffer::DeterminePixelFormat() {
    if (mColorType == cGZBufferColorType::kColorTypeUnknown3 || mColorType == cGZBufferColorType::kColorTypeUnknown1) {
        cIGZGraphicSystem* system = GetGraphicSystem();
        cIGZGDriver* driver = 0;
        if (system) {
            if (system->QueryInterface(0xc47b747c, (void**)&driver)) {
                cGZPixelFormatDesc desc;
                driver->GetPixelFormat(desc);
                desc.mbFlag7 = 1;
                bool deep = desc.mBits > 16;
                mBitsPerPixel = deep ? 32 : 16;
                mColorType = deep ? cGZBufferColorType::kColorTypeA8R8G8B8 : cGZBufferColorType::kColorTypeA4R4G4B4;
                driver->Release();
            } else {
                cGZColorFormat format;
                system->GetDisplayFormat(format);
                mColorType = format.mType;
                mBitsPerPixel = format.mBits;
            }
        } else {
            mColorType = cGZBufferColorType::kColorTypeR5G6B5;
            mBitsPerPixel = 16;
        }
    }
}

// Not matching yet.
bool cGZBuffer::BltNoClip(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect) {
    if (source->Lock(0x40)) {
        uint32 width = destRect.Width();
        if (width) {
            uint32 height = destRect.Height();
            if (height) {
                uint8* destBits = (uint8*)GetColorSurfaceBits();
                uint8* sourceBits = (uint8*)source->GetColorSurfaceBits();
                if (destBits && sourceBits) {
                    cGZColorFormat format;
                    source->GetColorFormat(format);
                    uint32 sourceStride = source->GetColorSurfaceStride();
                    uint32 destStride = GetColorSurfaceStride();
                    uint8* dest = destRect.top * destStride + destBits + destRect.left * GetColorTypeBytes(mColorType);
                    uint8* src = sourceRect.top * sourceStride + sourceBits + sourceRect.left * GetColorTypeBytes(format.mType);
                    mChangeCounter++;
                    uint32 colorKey;
                    bool hasKey = source->GetTransparentColor(colorKey);
                    BltImpl(dest, destStride, mColorType, src, sourceStride, format.mType, width, height,
                            hasKey ? (const unsigned long*)&colorKey : 0);
                }
            }
        }
        source->Unlock(0x40);
    }
    return true;
}

bool cGZBuffer::SetShadeColor(uint8 r, uint8 g, uint8 b, uint8 a) {
    mShadeColor = (((((a << 8) | b) << 8) | g) << 8) | r;
    return true;
}

bool cGZBuffer::GetShadeColor(uint8& r, uint8& g, uint8& b, uint8& a) {
    if (mShadeColor != 0xffffffff) {
        r = (uint8)mShadeColor;
        g = mShade[1];
        b = mShade[2];
        a = mShade[3];
        return true;
    }
    return false;
}

bool cGZBuffer::QueryInterfaceAggregate(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x20732180:
        *out = static_cast<cIGZBuffer*>(this);
        break;
    case 0x86d72b57:
        *out = static_cast<cIGZBufferShader*>(this);
        break;
    case 0x12f:
        *out = static_cast<cIGZAggregate*>(this);
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}

void cGZBuffer::SetParent(cIGZUnknown* parent) {
    mpParent = parent;
}
