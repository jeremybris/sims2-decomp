#include "IGZUnknown.h"

typedef unsigned char uint8;

struct cRZRect {  // guess
    long mLeft;    // guess
    long mTop;     // guess
    long mRight;   // guess
    long mBottom;  // guess
};

struct cGZBufferColorType {  // guess
    cGZBufferColorType() {}
    cGZBufferColorType(const cGZBufferColorType& other) : mType(other.mType), mBits(other.mBits) {}

    long mType;  // guess
    long mBits;  // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03(); virtual void Buffer04(); virtual void Buffer05();
    virtual bool Lock(uint32 flags);  // guess
    virtual void Buffer07(); virtual void Buffer08();
    virtual uint32 Width();   // guess
    virtual uint32 Height();  // guess
    virtual void Flush();     // guess
    virtual void Buffer12(); virtual void Buffer13(); virtual void Buffer14();
    virtual cGZBufferColorType GetColorType();  // guess
    virtual void Buffer16();
    virtual uint32 GetPitch();  // guess
    virtual void Buffer18(); virtual void Buffer19(); virtual void Buffer20(); virtual void Buffer21();
    virtual void Buffer22(); virtual void Buffer23(); virtual void Buffer24(); virtual void Buffer25();
    virtual void Buffer26(); virtual void Buffer27(); virtual void Buffer28(); virtual void Buffer29();
    virtual void Buffer30(); virtual void Buffer31();
    virtual uint32 MapColor(uint8 r, uint8 g, uint8 b, uint8 a);  // guess
    virtual void Buffer33();
    virtual uint32 GetBits();      // guess
    virtual uint32 GetLineStep();  // guess
};

// Smart pointer whose assignment is inline.
template <class T>
class cRZDrawRef {  // guess
public:
    cRZDrawRef() : mPtr(0) {}
    ~cRZDrawRef() {
        if (mPtr) mPtr->Release();
    }
    cRZDrawRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() { return &mPtr; }

    T* mPtr;  // guess
};

class cGZDrawContextSpanFiller {  // guess
public:
    cGZDrawContextSpanFiller() {
        mData[0] = 0;
        mData[1] = 0;
        mData[2] = 0;
        mData[3] = 0;
        mData[4] = 0;
        mData[5] = 0;
    }
    virtual ~cGZDrawContextSpanFiller();

    uint32 mData[6];  // guess
};

class cGZDrawContextSpanFiller555 : public cGZDrawContextSpanFiller {  // guess
public:
    virtual void Fill555();
};

class cGZDrawContextSpanFiller565 : public cGZDrawContextSpanFiller {  // guess
public:
    virtual void Fill565();
};

class cGZDrawContextSpanFiller24 : public cGZDrawContextSpanFiller {  // guess
public:
    virtual void Fill24();
};

class cGZDrawContextSpanFiller32 : public cGZDrawContextSpanFiller {  // guess
public:
    virtual void Fill32();
};

class cGZDrawContextSpanFiller8 : public cGZDrawContextSpanFiller {  // guess
public:
    virtual void Fill8();
};

struct cGZBufferSurfaceDesc {  // guess
    uint32 mBits;        // guess
    uint32 mLineStep;    // guess
    uint32 mWidth;       // guess
    uint32 mHeight;      // guess
    uint32 mColorType;   // guess
    uint32 mPitch;       // guess
};

class cIGZDrawContextEngine : public cIGZUnknown {
public:
    enum eDrawingOp { kDrawingOp0 };  // guess

    virtual bool Init(cIGZUnknown* target) = 0;                      // guess
    virtual void Shutdown() = 0;                                     // guess
    virtual void Flush() = 0;                                        // guess
    virtual void SetClipRect(const cRZRect& clip) = 0;
    virtual void SetColorTable(long start, long count, const uint32* colors) = 0;
    virtual void SetAlphaBlend(long mode) = 0;
    virtual void SetAlphaMode(bool enabled) = 0;                     // guess
    virtual void SetBltModulate(bool enabled) = 0;                   // guess
    virtual void SetAntialiasing(bool enabled) = 0;
    virtual void Engine12() = 0;
    virtual bool SetGradientTransform(const float (*matrix)[4], float x, float y) = 0;
    virtual void Engine14() = 0;
    virtual void ClearBltTiling() = 0;
    virtual void SetBltTiling(const cRZRect& area) = 0;
    virtual void Engine17() = 0;
    virtual void Suspend() = 0;                                      // guess
    virtual void Resume() = 0;                                       // guess
    virtual bool LockTarget(cGZBufferSurfaceDesc& desc, bool write) = 0;
    virtual void UnlockTarget() = 0;
    virtual long Draw(eDrawingOp op, const float* vertices, long count) = 0;
};

class cGZDrawContextRenderToBuffer : public cIGZDrawContextEngine {
public:
    cGZDrawContextRenderToBuffer();
    ~cGZDrawContextRenderToBuffer() { delete mpFiller; }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZUnknown* target);
    virtual void Shutdown();
    virtual void Flush();
    virtual void SetClipRect(const cRZRect& clip);
    virtual void SetColorTable(long start, long count, const uint32* colors);
    virtual void SetAlphaBlend(long mode);
    virtual void SetAlphaMode(bool enabled);
    virtual void SetBltModulate(bool enabled);
    virtual void SetAntialiasing(bool enabled);
    virtual bool SetGradientTransform(const float (*matrix)[4], float x, float y);
    virtual void ClearBltTiling();
    virtual void SetBltTiling(const cRZRect& area);
    virtual void Suspend();
    virtual void Resume();
    virtual bool LockTarget(cGZBufferSurfaceDesc& desc, bool write);
    virtual void UnlockTarget();
    virtual long Draw(eDrawingOp op, const float* vertices, long count);

    void UpdateLock();                                           // guess
    void FillAntialiasedPolygon(const float* vertices, long count);

    uint32 mRefCount;                        // 0x04  guess
    cRZDrawRef<cIGZBuffer> mBuffer;     // 0x08  guess
    uint32 mWidth;                           // 0x0c  guess
    uint32 mHeight;                          // 0x10  guess
    cRZRect mClipRect;                       // 0x14  guess
    cRZDrawRef<cIGZUnknown> mSource;    // 0x24  guess
    char mUnknown28[0x19];                   // guess
    bool mbAlphaBlend;                       // 0x41  guess
    bool mbAlphaMode;                        // 0x42  guess
    bool mbBltModulate;                      // 0x43  guess
    bool mbAntialiasing;                     // 0x44  guess
    long mGradientBase[4];                   // 0x48  guess
    long mGradientDx[4];                     // 0x58  guess
    long mGradientDy[4];                     // 0x68  guess
    bool mbGradient;                         // 0x78  guess
    long mLockState;                         // 0x7c  guess
    long mSuspendState;                      // 0x80  guess
    long mLockRequest;                       // 0x84  guess
    cGZBufferSurfaceDesc mDesc;              // 0x88  guess
    uint32 mPitch;                           // 0xa0  guess
    cRZRect mTileArea;                       // 0xa4  guess
    bool mbTiling;                           // 0xb4  guess
    char mUnknownB5[0xb];                    // guess
    cGZDrawContextSpanFiller* mpFiller;      // 0xc0  guess
    uint32 mColors[4];                       // 0xc4  guess
    uint32 mNativeColors[4];                 // 0xd4  guess
};

bool cGZDrawContextRenderToBuffer::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2ae78a07:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZDrawContextRenderToBuffer::Release() {
    uint32 count = --mRefCount;
    if (!count)
        delete this;
    return count;
}

bool cGZDrawContextRenderToBuffer::Init(cIGZUnknown* target) {
    Shutdown();
    mBuffer = 0;
    if (!target->QueryInterface(0x20732180, reinterpret_cast<void**>(mBuffer.AsPPObj())))
        return false;
    if (mBuffer->Lock(0x8040)) {
        switch (mBuffer->GetColorType().mType) {
        case 4:
        case 6:
            mpFiller = new cGZDrawContextSpanFiller555;
            break;
        case 5:
            mpFiller = new cGZDrawContextSpanFiller565;
            break;
        case 7:
            mpFiller = new cGZDrawContextSpanFiller24;
            break;
        case 8:
        case 9:
            mpFiller = new cGZDrawContextSpanFiller32;
            break;
        case 2:
            mpFiller = new cGZDrawContextSpanFiller8;
            break;
        default:
            mBuffer = 0;
            return false;
        }
        mDesc.mWidth = mBuffer->Width();
        mDesc.mHeight = mBuffer->Height();
        mDesc.mColorType = mBuffer->GetColorType().mType;
        mDesc.mBits = mBuffer->GetBits();
        mDesc.mLineStep = mBuffer->GetLineStep();
        mDesc.mPitch = mBuffer->GetPitch();
        mWidth = mDesc.mWidth;
        mHeight = mDesc.mHeight;
        mPitch = mBuffer->GetPitch();
        mbTiling = false;
        mLockState = 2;
        mSuspendState = 2;
        return true;
    }
    mBuffer = 0;
    return false;
}

void cGZDrawContextRenderToBuffer::Shutdown() {
    if (mpFiller) {
        delete mpFiller;
        mpFiller = 0;
    }
    if (mBuffer) {
        mLockRequest = 0;
        mSuspendState = 0;
        UpdateLock();
        mBuffer = 0;
    }
}

void cGZDrawContextRenderToBuffer::Flush() {
    mBuffer->Flush();
}

void cGZDrawContextRenderToBuffer::SetClipRect(const cRZRect& clip) {
    mClipRect = clip;
}

void cGZDrawContextRenderToBuffer::SetColorTable(long start, long count, const uint32* colors) {
    for (; count; --count, ++start) {
        uint32 color = *colors++;
        mColors[start] = color;
        mNativeColors[start] = mBuffer->MapColor(color >> 16, color >> 8, color, color >> 24);
    }
}

void cGZDrawContextRenderToBuffer::SetAlphaBlend(long mode) {
    mbAlphaBlend = mode > 0;
}

void cGZDrawContextRenderToBuffer::SetAlphaMode(bool enabled) {
    mbAlphaMode = enabled;
}

void cGZDrawContextRenderToBuffer::SetBltModulate(bool enabled) {
    mbBltModulate = enabled;
}

void cGZDrawContextRenderToBuffer::SetAntialiasing(bool enabled) {
    mbAntialiasing = enabled;
}

// Not matching yet
bool cGZDrawContextRenderToBuffer::SetGradientTransform(const float (*matrix)[4], float x, float y) {
    if (matrix) {
        for (long i = 0; i < 4; i++) {
            mGradientDx[i] = (long)(float)(matrix[1][i] * 16711680.0);
            mGradientDy[i] = (long)(float)(matrix[2][i] * 16711680.0);
            long base = (long)(float)(matrix[0][i] * 16711680.0);
            mGradientBase[i] = (long)((float)(base + 0x8000) - ((float)mGradientDx[i] * x + (float)mGradientDy[i] * y));
        }
        mbGradient = true;
        return true;
    }
    mbGradient = false;
    return false;
}

void cGZDrawContextRenderToBuffer::ClearBltTiling() {
    mbTiling = false;
}

void cGZDrawContextRenderToBuffer::SetBltTiling(const cRZRect& area) {
    mbTiling = true;
    mTileArea = area;
}

void cGZDrawContextRenderToBuffer::Suspend() {
    mSuspendState = 0;
    UpdateLock();
}

void cGZDrawContextRenderToBuffer::Resume() {
    mSuspendState = 2;
    UpdateLock();
}

bool cGZDrawContextRenderToBuffer::LockTarget(cGZBufferSurfaceDesc& desc, bool write) {
    mLockRequest = write ? 1 : 2;
    UpdateLock();
    desc = mDesc;
    return true;
}

void cGZDrawContextRenderToBuffer::UnlockTarget() {
    mLockRequest = 0;
    UpdateLock();
}

long cGZDrawContextRenderToBuffer::Draw(eDrawingOp op, const float* vertices, long count) {
    if (mbAntialiasing) {
        if (op == 6) {
            for (; count >= 3; count -= 3) {
                FillAntialiasedPolygon(vertices, 3);
                vertices += 6;
            }
            return 0;
        }
        if (op == 7) {
            for (; count >= 4; count -= 4) {
                FillAntialiasedPolygon(vertices, 4);
                vertices += 8;
            }
            return 0;
        }
        if (op == 8) {
            FillAntialiasedPolygon(vertices, count);
            return 0;
        }
        return 1;
    }
    return 2;
}
