// cGZDrawContextRenderToHardware: draw context engine that renders through the 3D hardware.
#include <math.h>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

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

struct cRZRect {  // guess
    void Intersect(const cRZRect& a, const cRZRect& b);
    long mLeft, mTop, mRight, mBottom;
};

class cIGZCanvas : public cIGZUnknown {  // guess
public:
    virtual void Canvas3();
    virtual void Canvas4();
    virtual void Canvas5();
    virtual void Canvas6();
    virtual void Canvas7();
    virtual void Canvas8();
    virtual long GetWidth();                    // guess
    virtual long GetHeight();                   // guess
    virtual void GetCanvasArea(cRZRect& rect);  // guess
};

class cIGZDrawContextEngine : public cIGZUnknown {
public:
    virtual bool Init(cIGZUnknown* target) = 0;
    virtual void Shutdown() = 0;
    virtual void GetCanvasArea(cRZRect& rect) = 0;
    virtual void SetClipRect(const cRZRect& rect) = 0;
    virtual void SetColorTable(long first, long count, const unsigned long* colors) = 0;
    virtual void SetAlphaBlend(int mode) = 0;
    virtual void SetAlphaMode(bool value) = 0;
    virtual void SetBltModulate(bool value) = 0;
    virtual void SetAntialiasing(bool value) = 0;
    virtual void SetLineThickness(float thickness) = 0;
    virtual bool SetGradientTransform(const float (*matrix)[4], float x, float y) = 0;
    virtual void Engine14() = 0;
    virtual void ClearBltTiling() = 0;
    virtual void SetBltTiling(const cRZRect& rect) = 0;
    virtual void FlushVertexBuffer() = 0;
    virtual void Suspend() = 0;  // guess
    virtual void Resume() = 0;   // guess
    virtual void Engine20() = 0;
    virtual void Engine21() = 0;
    virtual int Draw(int op, const float* vertices, long count) = 0;
    virtual void Engine23() = 0;
};

class cGZDrawContextRenderToHardware : public cIGZDrawContextEngine {
public:
    cGZDrawContextRenderToHardware();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZUnknown* target);
    virtual void Shutdown();
    virtual void GetCanvasArea(cRZRect& rect);
    virtual void SetClipRect(const cRZRect& rect);
    virtual void SetColorTable(long first, long count, const unsigned long* colors);
    virtual void SetAlphaBlend(int mode);
    virtual void SetAlphaMode(bool value);
    virtual void SetBltModulate(bool value);
    virtual void SetAntialiasing(bool value);
    virtual void SetLineThickness(float thickness);
    virtual bool SetGradientTransform(const float (*matrix)[4], float x, float y);
    virtual void Engine14();
    virtual void ClearBltTiling();
    virtual void SetBltTiling(const cRZRect& rect);
    virtual void FlushVertexBuffer();
    virtual void Suspend();  // guess
    virtual void Resume();   // guess
    virtual void Engine20();
    virtual void Engine21();
    virtual int Draw(int op, const float* vertices, long count);
    virtual void Engine23();
    virtual ~cGZDrawContextRenderToHardware();
    virtual bool InitHardware();  // guess
    virtual void Hardware26();
    virtual void UpdateTransform();

    void Flush();                                // guess
    float GetScale(const cRZRect& area);         // guess
    void ApplyClipRect();                        // guess
    int DrawTriangles(const float* vertices, long count);  // guess
    int DrawRects(const float* vertices, long count);      // guess

    uint32 mRefCount;                        // 0x04  guess
    cRZAutoRefCount<cIGZCanvas> mCanvas;     // 0x08  guess
    long mWidth;                             // 0x0c  guess
    long mHeight;                            // 0x10  guess
    cRZRect mClipRect;                       // 0x14  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown24;  // 0x24  guess
    char mUnknown28[0x1c];                   // 0x28
    bool mbFlag44;                           // 0x44  guess
    bool mbBltModulate;                      // 0x45  guess
    bool mbAlphaBlend;                       // 0x46  guess
    bool mbAlphaOpaque;                      // 0x47  guess
    bool mbAlphaAdd;                         // 0x48  guess
    bool mbAlphaMode;                        // 0x49  guess
    bool mbAntialiasing;                     // 0x4a  guess
    bool mbStateDirty;                       // 0x4b  guess
    bool mbClipDirty;                        // 0x4c  guess
    char mUnknown4D[0x1b];                   // 0x4d
    cRZRect mTilingRect;                     // 0x68  guess
    uint32 mUnknown78;                       // 0x78  guess
    bool mbTiling;                           // 0x7c  guess
    uint32 mGradient[4];                     // 0x80  guess
    int mGradientDx[4];                      // 0x90  guess
    int mGradientDy[4];                      // 0xa0  guess
    bool mbGradient;                         // 0xb0  guess
    bool mbSuspended;                        // 0xb1  guess
    char mUnknownB4[0x30];                   // 0xb4
    unsigned long mColorTable[5];            // 0xe4  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZDrawContextRenderToHardware::cGZDrawContextRenderToHardware() {}

bool cGZDrawContextRenderToHardware::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2ae78a07:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZDrawContextRenderToHardware::AddRef() {
    return ++mRefCount;
}

uint32 cGZDrawContextRenderToHardware::Release() {
    uint32 count = --mRefCount;
    if (count == 0) delete this;
    return count;
}

bool cGZDrawContextRenderToHardware::Init(cIGZUnknown* target) {
    mCanvas = 0;
    if (target->QueryInterface(0x20732180, reinterpret_cast<void**>(mCanvas.AsPPObj()))) {
        mWidth = mCanvas->GetWidth();
        mHeight = mCanvas->GetHeight();
        if (InitHardware()) {
            mbStateDirty = true;
            mbSuspended = true;
            return true;
        }
    }
    mCanvas = 0;
    return false;
}

void cGZDrawContextRenderToHardware::GetCanvasArea(cRZRect& rect) {
    mCanvas->GetCanvasArea(rect);
}

void cGZDrawContextRenderToHardware::SetClipRect(const cRZRect& rect) {
    mClipRect = rect;
    cRZRect area;
    GetCanvasArea(area);
    float scale = GetScale(area);
    area.mLeft = (long)(area.mLeft / scale);
    area.mTop = (long)(area.mTop / scale);
    area.mRight = (long)(area.mRight / scale);
    area.mBottom = (long)(area.mBottom / scale);
    mClipRect.Intersect(rect, area);
    mbClipDirty = true;
}

void cGZDrawContextRenderToHardware::SetColorTable(long first, long count, const unsigned long* colors) {
    while (count--) {
        mColorTable[first] = *colors++;
        ++first;
    }
}

void cGZDrawContextRenderToHardware::SetAlphaBlend(int mode) {
    mbAlphaOpaque = mode == 2;
    mbAlphaBlend = mode > 0 && mode != 2;
    mbAlphaAdd = mode >= 3;
    mbStateDirty = true;
}

void cGZDrawContextRenderToHardware::SetAlphaMode(bool value) {
    mbAlphaMode = value;
    mbStateDirty = true;
}

void cGZDrawContextRenderToHardware::SetBltModulate(bool value) {
    mbBltModulate = value;
    mbStateDirty = true;
}

void cGZDrawContextRenderToHardware::SetAntialiasing(bool value) {
    mbAntialiasing = value;
}

// Not matching yet
bool cGZDrawContextRenderToHardware::SetGradientTransform(const float (*matrix)[4], float x, float y) {
    if (!matrix) {
        mbGradient = false;
        return false;
    }
    for (int i = 0; i < 4; ++i) {
        mGradientDx[i] = lrintf((float)(matrix[1][i] * 1044480.0));
        mGradientDy[i] = lrintf((float)(matrix[2][i] * 1044480.0));
        mGradient[i] = (lrintf((float)(matrix[0][i] * 1044480.0 -
                                       (mGradientDx[i] * x + mGradientDy[i] * y))) +
                        0x800)
                       << 8;
    }
    mbGradient = true;
    return true;
}

void cGZDrawContextRenderToHardware::SetBltTiling(const cRZRect& rect) {
    mbTiling = true;
    mTilingRect = rect;
}

void cGZDrawContextRenderToHardware::Suspend() {
    Flush();
    mbStateDirty = true;
    mbClipDirty = true;
    mUnknown78 = 0xffffffff;
    mbSuspended = false;
}

void cGZDrawContextRenderToHardware::Resume() {
    mbSuspended = true;
}

int cGZDrawContextRenderToHardware::Draw(int op, const float* vertices, long count) {
    if (op == 6) {
        if (mbStateDirty) {
            Flush();
            UpdateTransform();
            mbStateDirty = false;
        }
        if (mbClipDirty) {
            Flush();
            ApplyClipRect();
        }
        return DrawRects(vertices, count);
    }
    if (op == 3) {
        if (mbStateDirty) {
            Flush();
            UpdateTransform();
            mbStateDirty = false;
        }
        if (mbClipDirty) {
            Flush();
            ApplyClipRect();
        }
        return DrawTriangles(vertices, count);
    }
    return 1;
}
