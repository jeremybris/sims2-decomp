#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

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

struct cRZPoint {  // guess
    cRZPoint(long px, long py) : x(px), y(py) {}
    long x, y;
};

struct cRZRect {  // guess
    long left, top, right, bottom;

    long Width() const { return right - left; }
    long Height() const { return bottom - top; }
    bool IsValid() const { return right > left && bottom > top; }
    void Set(long l, long t, long r, long b) {
        left = l;
        top = t;
        right = r;
        bottom = b;
    }
    void Offset(long dx, long dy) {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
    void Intersect(const cRZRect& a, const cRZRect& b);  // guess
};

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer03();  // guess
    virtual void Buffer04(); virtual void Buffer05(); virtual void Buffer06(); virtual void Buffer07();
    virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10(); virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
};

class cIGZDrawContextEngine : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZBuffer* target);                              // guess
    virtual void Shutdown();                                            // guess
    virtual void GetCanvasRect(cRZRect* rect);                          // guess
    virtual void SetClipRect(const cRZRect& rect);                      // guess
    virtual void SetColors(uint32 start, uint32 count, const uint32* colors);  // guess
    virtual void SetColor(uint32 color);                                // guess
    virtual void SetFlag46(bool value);                                 // guess
    virtual void SetFlag45(bool value);                                 // guess
    virtual void SetFlag44(bool value);                                 // guess
    virtual void SetLineThickness(float thickness);                     // guess
    virtual void SetTiling(cIGZUnknown* buffer, float x, float y);      // guess
    virtual bool SetBlt(cIGZUnknown* buffer, float x, float y, float w, float h, float* transform);  // guess
    virtual void ClearTiling();                                         // guess
    virtual void SetTilingRect(const cRZRect& rect);                    // guess
    virtual void BeginScene();                                          // guess
    virtual void SetUpScene();                                          // guess
    virtual void EndScene();                                            // guess
    virtual bool Flush();                                               // guess
    virtual void Finish();                                              // guess
};

class cIGZDrawSystem : public cIGZUnknown {
public:
    virtual void AddEngine(cIGZUnknown* factory);  // guess
    virtual bool CreateEngine(cIGZUnknown* target, cIGZDrawContextEngine** engine);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 serviceId, uint32 riid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cDrawSystemPtr {  // guess
public:
    cDrawSystemPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xeb2ea3cb, 0x4b2ea3b3, reinterpret_cast<void**>(&mPtr));
    }
    ~cDrawSystemPtr();
    cIGZDrawSystem* operator->() const { return mPtr; }
    cIGZDrawSystem* mPtr;
};

class cEngineRef : public cRZAutoRefCount<cIGZDrawContextEngine> {  // guess
public:
    using cRZAutoRefCount<cIGZDrawContextEngine>::operator=;
    cIGZDrawContextEngine** AsPPObj() {
        *this = 0;
        return &mPtr;
    }
};

struct cTransform {  // guess
    float x, y;
    cRZRect clip;
};

struct cDrawState {  // guess
    bool mFlag44;
    bool mFlag45;
    bool mFlag46;
    uint32 mColor;
    float mLineThickness;
    uint32 mUnknown0c;
};

class cIGZDrawContext : public cIGZUnknown {
public:
    enum eDrawingOp { kDrawingOp0, kDrawingOp1, kDrawingOp2, kDrawingOp3, kDrawingOp4, kDrawingOp5 };
};

class cGZDrawContext : public cIGZDrawContext {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void PushTransform();
    virtual void ClipReset();
    virtual void Clip(const cRZRect& rect);
    virtual void ClipAbsolute(const cRZRect& rect);
    virtual void Offset(const cRZPoint& point);
    virtual void OffsetAbsolute(const cRZPoint& point);
    virtual void PopTransform();
    virtual void PushState();
    virtual void PopState();
    virtual cRZRect GetCanvasArea();
    virtual cRZRect GetClipRect();
    virtual cRZPoint GetOrigin();
    virtual long GetTransformStackDepth();
    virtual bool IsTargetAttached();
    virtual void SetTarget(cIGZBuffer* target);
    virtual void Context18();  // guess
    virtual void ResetToDefaultState();
    virtual void SetColor(uint32 color);
    virtual void SetColor(uint32 index, uint32 color);
    virtual void SetState48(uint32 value);     // guess
    virtual void SetState46(bool value);       // guess
    virtual void SetState45(bool value);       // guess
    virtual void SetState44(bool value);       // guess
    virtual void SetLineThickness(float thickness);
    virtual void ResetTiling();                // guess
    virtual void SetTiling(cIGZUnknown* buffer, float x, float y);  // guess
    virtual void ClearBlt();
    virtual void SetBlt(cIGZUnknown* buffer, float x, float y, float w, float h);
    virtual void ClearBltTiling();
    virtual void SetBltTiling(const cRZRect& rect);
    virtual void Clear();
    virtual void Point(long x, long y);
    virtual void Line(long x1, long y1, long x2, long y2);
    virtual void Fill(const cRZRect& rect);
    virtual void Ellipse(long a, long b, long c, long d);
    virtual void FillEllipse(long a, long b, long c, long d);
    virtual void Blt(cIGZBuffer* buffer, const cRZRect& source, const cRZRect& dest);
    virtual void BltTiled(cIGZBuffer* buffer, const cRZRect& source, const cRZRect& dest, long x, long y);
    virtual void Context41();  // guess
    virtual bool IsSuspended();  // guess
    virtual void Suspend();      // guess
    virtual void Resume();       // guess
    virtual void Draw(eDrawingOp op, const float* points, long count);
    virtual void DrawNoTransform(eDrawingOp op, const float* points, long count);
    virtual bool Context47();  // guess
    virtual void Context48();  // guess

    void CommitRenderState();                                                        // guess
    void DrawNoTransformInternal(eDrawingOp op, const float* points, long count);    // guess

    ~cGZDrawContext();

    uint32 mColors[4];                          // 0x04
    cRZAutoRefCount<cIGZBuffer> mTarget;        // 0x14
    cEngineRef mEngine;                         // 0x18
    cTransform mTransform;                      // 0x1c
    cRZRect mAppliedClip;                       // 0x34
    cDrawState mState;                          // 0x44
    cDrawState mAppliedState;                   // 0x54
    bool mbStateDirty;                          // 0x64
    bool mbClipDirty;                           // 0x65
    cRZRect mCanvas;                            // 0x68
    float mBltTransform[4];                     // 0x78
    bool mbBlt;                                 // 0x88
    bool mbTiling;                              // 0x89
    long mSuspendCount;                         // 0x8c  guess
    std::vector<cTransform> mTransformStack;    // 0x90
    std::vector<cDrawState> mStateStack;        // 0x9c
    std::vector<float> mPoints;                 // 0xa8  guess
    uint32 mUnknownB4[9];                       // 0xb4
    uint32 mRefCount;                           // 0xd8
};

bool cGZDrawContext::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2ae63219:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZDrawContext::AddRef() {
    return ++mRefCount;
}

uint32 cGZDrawContext::Release() {
    uint32 count = --mRefCount;
    if (count == 0)
        delete this;
    return count;
}

void cGZDrawContext::PushTransform() {
    mTransformStack.push_back(mTransform);
}

void cGZDrawContext::ClipReset() {
    mAppliedClip.Set(0, 0, 0, 0);
    mTransform.clip = mCanvas;
    mbClipDirty = true;
}

void cGZDrawContext::Clip(const cRZRect& rect) {
    cRZRect offset = rect;
    offset.Offset((long)mTransform.x, (long)mTransform.y);
    mTransform.clip.Intersect(mTransform.clip, offset);
    mbClipDirty = true;
}

void cGZDrawContext::ClipAbsolute(const cRZRect& rect) {
    mTransform.clip.Intersect(mTransform.clip, rect);
    mbClipDirty = true;
}

void cGZDrawContext::Offset(const cRZPoint& point) {
    mTransform.x += (float)point.x;
    mTransform.y += (float)point.y;
}

void cGZDrawContext::OffsetAbsolute(const cRZPoint& point) {
    mTransform.x = (float)point.x;
    mTransform.y = (float)point.y;
}

void cGZDrawContext::PopTransform() {
    if (!mTransformStack.empty()) {
        mTransform = mTransformStack.back();
        mTransformStack.pop_back();
        mbClipDirty = true;
    }
}

void cGZDrawContext::PushState() {
    mStateStack.push_back(mState);
}

void cGZDrawContext::PopState() {
    if (!mStateStack.empty()) {
        const cDrawState& state = mStateStack.back();
        SetState44(state.mFlag44);
        SetState45(state.mFlag45);
        SetState48(state.mColor);
        SetState46(state.mFlag46);
        SetLineThickness(state.mLineThickness);
        mStateStack.pop_back();
    }
}

cRZRect cGZDrawContext::GetCanvasArea() {
    return mCanvas;
}

cRZRect cGZDrawContext::GetClipRect() {
    return mTransform.clip;
}

cRZPoint cGZDrawContext::GetOrigin() {
    return cRZPoint((long)mTransform.x, (long)mTransform.y);
}

long cGZDrawContext::GetTransformStackDepth() {
    return mTransformStack.size();
}

bool cGZDrawContext::IsTargetAttached() {
    return mTarget != 0;
}

void cGZDrawContext::SetTarget(cIGZBuffer* target) {
    if (mTarget != target) {
        if (mEngine) {
            mEngine->Shutdown();
            mEngine = 0;
        }
        mTarget = target;
        if (target) {
            const cRZRect& area = target->GetArea();
            mTransform.clip = area;
            mTransform.x = 0;
            mTransform.y = 0;
            {
                cDrawSystemPtr system;
                system->CreateEngine(target, mEngine.AsPPObj());
            }
            mEngine->Init(target);
            mEngine->SetClipRect(mTransform.clip);
            mEngine->SetColors(0, 4, mColors);
            mEngine->SetColor(mAppliedState.mColor);
            mEngine->SetFlag46(mAppliedState.mFlag46);
            mEngine->SetFlag45(mAppliedState.mFlag45);
            mEngine->SetFlag44(mAppliedState.mFlag44);
            mEngine->SetLineThickness(mAppliedState.mLineThickness);
            mbStateDirty = false;
            float transform[4];
            mEngine->SetBlt(0, 0.0f, 0.0f, 0.0f, 0.0f, transform);
            mEngine->SetTiling(0, 0.0f, 0.0f);
            mEngine->GetCanvasRect(&mCanvas);
            mAppliedClip = mTransform.clip;
            mbClipDirty = false;
            mbBlt = false;
            mbTiling = false;
            mSuspendCount = 0;
        }
    }
}

void cGZDrawContext::ResetToDefaultState() {
    SetState48(0);
    SetState46(false);
    SetState45(false);
    SetState44(false);
    SetLineThickness(1.0f);
    ClearBlt();
    ClearBltTiling();
    ResetTiling();
}

void cGZDrawContext::SetColor(uint32 index, uint32 color) {
    mColors[index] = color;
    if (mEngine) mEngine->SetColors(0, 4, mColors);
}

void cGZDrawContext::SetColor(uint32 color) {
    SetColor(0, color);
}

void cGZDrawContext::SetState48(uint32 value) {
    mState.mColor = value;
    mbStateDirty = true;
}

void cGZDrawContext::SetState46(bool value) {
    mState.mFlag46 = value;
    mbStateDirty = true;
}

void cGZDrawContext::SetState45(bool value) {
    mState.mFlag45 = value;
    mbStateDirty = true;
}

void cGZDrawContext::SetState44(bool value) {
    mState.mFlag44 = value;
    mbStateDirty = true;
}

void cGZDrawContext::SetLineThickness(float thickness) {
    mState.mLineThickness = thickness > 0.0f ? thickness : 0.0f;
    mbStateDirty = true;
}

void cGZDrawContext::ResetTiling() {
    mEngine->SetTiling(0, 0.0f, 0.0f);
}

void cGZDrawContext::SetTiling(cIGZUnknown* buffer, float x, float y) {
    mEngine->SetTiling(buffer, x, y);
}

void cGZDrawContext::ClearBlt() {
    float transform[4];
    mEngine->SetBlt(0, 0.0f, 0.0f, 1.0f, 1.0f, transform);
    if (mbBlt) {
        mbBlt = false;
        mbClipDirty = true;
    }
}

void cGZDrawContext::SetBlt(cIGZUnknown* buffer, float x, float y, float w, float h) {
    bool blt = mEngine->SetBlt(buffer, x + mTransform.x, y + mTransform.y, w, h, mBltTransform);
    if (blt || mbBlt) mbClipDirty = true;
    mbBlt = blt;
}

void cGZDrawContext::ClearBltTiling() {
    mEngine->ClearTiling();
    if (mbTiling) {
        mbTiling = false;
        if (mbBlt) mbClipDirty = true;
    }
}

void cGZDrawContext::SetBltTiling(const cRZRect& rect) {
    if (rect.IsValid()) {
        mEngine->SetTilingRect(rect);
        if (!mbTiling) {
            mbTiling = true;
            if (mbBlt) mbClipDirty = true;
        }
    } else {
        ClearBltTiling();
    }
}

void cGZDrawContext::Clear() {
    float points[4] = {(float)mTransform.clip.left, (float)mTransform.clip.top,
                       (float)mTransform.clip.right, (float)mTransform.clip.bottom};
    DrawNoTransform(kDrawingOp3, points, 2);
}

void cGZDrawContext::Point(long x, long y) {
    float points[2] = {x + 0.5f, y + 0.5f};
    Draw(kDrawingOp0, points, 1);
}

void cGZDrawContext::Line(long x1, long y1, long x2, long y2) {
    float points[4] = {x1 + 0.5f, y1 + 0.5f, x2 + 0.5f, y2 + 0.5f};
    Draw(kDrawingOp1, points, 2);
}

void cGZDrawContext::Fill(const cRZRect& rect) {
    float points[4] = {(float)rect.left, (float)rect.top, (float)rect.right, (float)rect.bottom};
    Draw(kDrawingOp3, points, 2);
}

void cGZDrawContext::Ellipse(long a, long b, long c, long d) {
    float points[4] = {(float)a, (float)b, (float)c, (float)d};
    Draw(kDrawingOp5, points, 2);
}

void cGZDrawContext::FillEllipse(long a, long b, long c, long d) {
    float points[4] = {(float)a, (float)b, (float)c, (float)d};
    Draw(kDrawingOp5, points, 2);
}

void cGZDrawContext::Blt(cIGZBuffer* buffer, const cRZRect& source, const cRZRect& dest) {
    if (source.IsValid() && dest.IsValid()) {
        SetBlt(buffer, (float)(dest.left - source.left), (float)(dest.top - source.top),
               (float)dest.Width() / (float)source.Width(), (float)dest.Height() / (float)source.Height());
        ClearBltTiling();
        Fill(dest);
        ClearBlt();
    }
}

void cGZDrawContext::BltTiled(cIGZBuffer* buffer, const cRZRect& source, const cRZRect& dest, long x, long y) {
    if (source.IsValid() && dest.IsValid()) {
        SetBlt(buffer, (float)(dest.left + x), (float)(dest.top + y), 1.0f, 1.0f);
        SetBltTiling(source);
        Fill(dest);
        ClearBltTiling();
        ClearBlt();
    }
}

void cGZDrawContext::Context41() {
    mEngine->BeginScene();
}

bool cGZDrawContext::IsSuspended() {
    return mSuspendCount > 0;
}

void cGZDrawContext::Suspend() {
    ++mSuspendCount;
    mEngine->BeginScene();
    mEngine->SetUpScene();
}

void cGZDrawContext::Resume() {
    if (mSuspendCount != 0) {
        if (--mSuspendCount == 0)
            mEngine->EndScene();
    }
}

// Not matching yet
void cGZDrawContext::Draw(eDrawingOp op, const float* points, long count) {
    mPoints.resize(count * 2);
    for (long i = 0; i < count; i++) {
        mPoints[i * 2] = points[i * 2] + mTransform.x;
        mPoints[i * 2 + 1] = points[i * 2 + 1] + mTransform.y;
    }
    CommitRenderState();
    DrawNoTransformInternal(op, &mPoints[0], count);
}

void cGZDrawContext::DrawNoTransform(eDrawingOp op, const float* points, long count) {
    CommitRenderState();
    DrawNoTransformInternal(op, points, count);
}

bool cGZDrawContext::Context47() {
    return mEngine->Flush();
}

void cGZDrawContext::Context48() {
    mEngine->Finish();
}
