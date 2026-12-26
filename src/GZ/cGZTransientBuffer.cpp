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
        kColorTypeUnknown1 = 1
    };
};

struct cGZColorFormat {  // guess
    cGZColorFormat() {}
    cGZColorFormat(cGZBufferColorType::eColorType type);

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
    virtual void Buffer36();
    virtual void Buffer37();
    virtual bool SetSurface(cIGZBufferSurface* surface);                 // guess
    virtual void Buffer39();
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
};

class cGZBuffer : public cIGZBuffer, public cIGZBufferShader, public cIGZAggregate {
public:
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
    static void operator delete(void* ptr) { ::operator delete(ptr); }  // guess
    virtual ~cGZBuffer() {
        delete[] mpBits;
        mpBits = 0;
        mbInitialized = false;
    }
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

    bool mbInitialized;
    cGZColorFormat mFormat;  // guess
    cRZRect mArea;
    uint32 mTransparentColor;
    uint32 mFlags;
    long mRefCount;  // guess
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

class cIGZTransientBuffer;

class cIGZTransientBufferHook : public cIGZUnknown {
public:
    virtual void Attach(cIGZTransientBuffer* buffer);         // guess
    virtual void Detach(cIGZTransientBuffer* buffer);         // guess
    virtual bool RestoreBuffer(cIGZTransientBuffer* buffer);  // guess
    virtual void DiscardBuffer(cIGZTransientBuffer* buffer);  // guess
};

class cIGZTransientBuffer : public cIGZUnknown {
public:
    virtual void TransientUnknown03();  // guess
    virtual void SetBuffer(void* bits, int stride, unsigned long width, unsigned long height,
                           cGZBufferColorType::eColorType colorType, cIGZUnknown* owner) = 0;
    virtual void DiscardBuffer() = 0;
    virtual bool RestoreBuffer() = 0;
    virtual void SetAutoRestoreHook(cIGZTransientBufferHook* hook) = 0;
};

class cGZTransientBuffer : public cGZBuffer, public cIGZTransientBuffer {
public:
    cGZTransientBuffer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Lock(uint32 flags);
    virtual ~cGZTransientBuffer();
    virtual bool AllocateColorSurface();
    virtual bool FreeColorSurface();
    virtual bool QueryInterfaceAggregate(uint32 id, void** out);
    virtual void SetBuffer(void* bits, int stride, unsigned long width, unsigned long height,
                           cGZBufferColorType::eColorType colorType, cIGZUnknown* owner);
    virtual void DiscardBuffer();
    virtual bool RestoreBuffer();
    virtual void SetAutoRestoreHook(cIGZTransientBufferHook* hook);

    cRZAutoRefCount<cIGZTransientBufferHook> mHook;  // 0x58  guess
    cRZAutoRefCount<cIGZUnknown> mOwner;             // 0x5c  guess
    uint32 mLockAttempts;                            // 0x60  guess
    bool mbExternalBits;                             // 0x64  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZTransientBuffer::cGZTransientBuffer() {}

bool cGZTransientBuffer::QueryInterface(uint32 id, void** out) {
    return QueryInterfaceAggregate(id, out);
}

// Not matching yet
uint32 cGZTransientBuffer::AddRef() {
    if (mpParent)
        return mpParent->AddRef();
    return ++mRefCount;
}

uint32 cGZTransientBuffer::Release() {
    if (mpParent)
        return mpParent->Release();
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZTransientBuffer::Lock(uint32 flags) {
    if (!mbInitialized && mHook) {
        RestoreBuffer();
        if (!mbInitialized)
            return false;
    }
    mLockAttempts++;
    if (mpBits) {
        if (flags & 0x8000)
            mChangeCounter++;
        mLockFlags |= flags;
        mLockCount++;
        return true;
    }
    return false;
}

cGZTransientBuffer::~cGZTransientBuffer() {
    DiscardBuffer();
    if (mHook)
        mHook->Detach(this);
}

// Not matching yet
bool cGZTransientBuffer::AllocateColorSurface() {
    DeterminePixelFormat();
    uint32 bytes = mFormat.mBits >> 3;
    uint32 stride = (mArea.right * bytes + 3) & ~3;
    mpBits = new uint8[stride * mArea.bottom];
    mChangeCounter++;
    mStride = stride;
    mBytesPerPixel = (uint8)bytes;
    mbExternalBits = false;
    return true;
}

bool cGZTransientBuffer::FreeColorSurface() {
    if (mbExternalBits) {
        mbExternalBits = false;
        mOwner = 0;
        mbInitialized = false;
        mpBits = 0;
    } else {
        delete[] mpBits;
        mpBits = 0;
    }
    return true;
}

bool cGZTransientBuffer::QueryInterfaceAggregate(uint32 id, void** out) {
    if (id == 0x8cf55d38) {
        *out = static_cast<cIGZTransientBuffer*>(this);
        AddRef();
        return true;
    }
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

void cGZTransientBuffer::SetBuffer(void* bits, int stride, unsigned long width, unsigned long height,
                                   cGZBufferColorType::eColorType colorType, cIGZUnknown* owner) {
    if (mpBits && !mbExternalBits)
        FreeColorSurface();
    mpBits = static_cast<uint8*>(bits);
    mStride = stride;
    mArea.Set(0, 0, width, height);
    {
        cGZColorFormat format(colorType);
        mFormat = format;
    }
    mOwner = owner;
    mbExternalBits = true;
    mbInitialized = bits != 0;
    mBytesPerPixel = (uint8)(cGZColorFormat(colorType).mBits >> 3);
}

void cGZTransientBuffer::DiscardBuffer() {
    if (mbExternalBits && mbInitialized && mHook)
        mHook->DiscardBuffer(this);
}

bool cGZTransientBuffer::RestoreBuffer() {
    if (mbInitialized)
        return true;
    if (mHook)
        return mHook->RestoreBuffer(this);
    return false;
}

void cGZTransientBuffer::SetAutoRestoreHook(cIGZTransientBufferHook* hook) {
    if (hook != mHook) {
        if (hook)
            hook->AddRef();
        cRZAutoRefCount<cIGZTransientBufferHook> old;
        old.mPtr = mHook;
        mHook.mPtr = hook;
        if (old)
            old->Detach(this);
        if (mHook)
            mHook->Attach(this);
    }
}
