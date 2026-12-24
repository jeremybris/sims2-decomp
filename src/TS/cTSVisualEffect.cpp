#include <algorithm>
#include <string>
#include <vector>
#include "IGZUnknown.h"

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(const cAutoPtr& other) {
        operator=(other.mPtr);
        return *this;
    }
    cAutoPtr& operator=(T* other) {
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

    T* mPtr;
};

struct cTSEffectsTransform {  // guess
    void Reset();  // guess
    float mData[14];
};

struct cTSEffectStats {  // guess
    int mEffects;  // guess
    int mComponents;  // guess
};

class cITSEffectsManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual int GetDetail();  // guess
};

class cTSVisualEffectDescription {  // guess
public:
    uint32 mbFlag0 : 4;  // guess
    uint32 mbStopSoft : 1;  // guess
    uint32 mbFlag5 : 1;  // guess
    uint32 mbIgnoreParams : 1;  // guess
    uint32 mbFlag7 : 7;  // guess
    uint32 mbNotify : 1;  // guess

    bool IsStopSoft() const { return mbStopSoft; }  // guess
    bool IgnoresParams() const { return mbIgnoreParams; }  // guess
    bool WantsNotify() const { return mbNotify; }  // guess
};

class cTSWantMessage : public cIGZUnknown {
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData(uint32 data);  // guess
    virtual void Message12();
    virtual void Message13();
    virtual void Message14();
    virtual void Message15();
    virtual void SetPersist(int value);  // guess
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void Message20();
    virtual void Message21();
    virtual void Message22();
    virtual void Message23();
    virtual void Message24();
    virtual void Message25();
    virtual void Message26();
    virtual void Message27();
    virtual void Message28();
    virtual void Message29();
    virtual void Message30();
    virtual void Message31();
    virtual void Message32();
    virtual void SetSender(void* sender);  // guess

    uint32 mData[10];
};

class cTSMessageServer {
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};

cTSMessageServer* GetMessageServer();

class cITSComponentEffect {
public:
    virtual void Init(cITSEffectsManager* manager) = 0;
    virtual void Shutdown() = 0;
    virtual void Start(int transition) = 0;
    virtual void Stop(int transition) = 0;
    virtual bool IsStarted() = 0;  // guess
    virtual void Update(float time, cTSEffectStats& stats) = 0;
    virtual void SetTransforms(const cTSEffectsTransform& source, const cTSEffectsTransform& effect) = 0;
    virtual bool SetFloatParams(int type, const float* data, int count) = 0;
    virtual bool SetUnknownParam(int type, cIGZUnknown* param) = 0;
    virtual void SetIsVisible(bool visible) = 0;  // guess
};

class cRZRefCount {
public:
    virtual ~cRZRefCount() {}

    uint32 ReleaseRef() {
        if (--mRefCount == 0) {
            delete this;
            return 0;
        }
        return mRefCount;
    }

    int mUnknown04;
    int mRefCount;
};

class cTSEffectBase : public cITSComponentEffect, public cRZRefCount {
public:
    std::string mName;  // guess
    int mUnknown2c;
    int mUnknown30;
    int mUnknown34;
};

class cITSVisualEffect : public cIGZUnknown {
public:
    virtual void Start(int transition) = 0;
    virtual void Stop(int transition) = 0;
    virtual void Unknown05() = 0;
    virtual void Unknown06() = 0;
    virtual void SetIsPaused(bool paused) = 0;  // guess
    virtual void SetIsHidden(bool hidden) = 0;  // guess
    virtual void SetSourceTransform(const cTSEffectsTransform& transform) = 0;  // guess
    virtual void SetEffectTransform(const cTSEffectsTransform& transform) = 0;  // guess
    virtual void Unknown11() = 0;
    virtual bool SetVectorParams(int type, const float* data, int count) = 0;  // guess
    virtual bool SetFloatParams(int type, const float* data, int count) = 0;
    virtual bool SetUnknownParam(int type, cIGZUnknown* param) = 0;
    virtual float* GetVectorParams(int type, float* data, int* count) = 0;
    virtual float* GetFloatParams(int type, float* data, int* count) = 0;
    virtual cIGZUnknown* GetUnknownParam(int type) = 0;
    virtual void GetSourceTransform(cTSEffectsTransform& transform) = 0;  // guess
    virtual void GetEffectTransform(cTSEffectsTransform& transform) = 0;  // guess
    virtual bool IsPaused() = 0;  // guess
    virtual bool IsHidden() = 0;
    virtual bool IsStarted() = 0;  // guess
    virtual void SetStarted(bool started) = 0;  // guess
};

struct cTSEffectComponent {  // guess
    char mUnknown00[0x38];
    cITSComponentEffect* mEffect;
    int mUnknown3c;
    float mTimeScale;
    uint32 mbUnknownBits : 5;  // guess
    uint32 mbIgnoreParams : 1;  // guess
    bool IgnoresParams() const { return mbIgnoreParams; }  // guess
    char mUnknown48[0xc];
};

struct cTSParamInfo {  // guess
    cTSParamInfo() : mStart(0), mCount(0) {}
    uint16 mStart;
    uint16 mCount;
};

class cTSVisualEffect : public cITSVisualEffect, public cTSEffectBase {
public:
    cTSVisualEffect();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Start(int transition);
    virtual void Stop(int transition);
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void SetIsPaused(bool paused);  // guess
    virtual void SetIsHidden(bool hidden);  // guess
    virtual void SetSourceTransform(const cTSEffectsTransform& transform);  // guess
    virtual void SetEffectTransform(const cTSEffectsTransform& transform);  // guess
    virtual void Unknown11();
    virtual bool SetVectorParams(int type, const float* data, int count);  // guess
    virtual bool SetFloatParams(int type, const float* data, int count);
    virtual bool SetUnknownParam(int type, cIGZUnknown* param);
    virtual float* GetVectorParams(int type, float* data, int* count);
    virtual float* GetFloatParams(int type, float* data, int* count);
    virtual cIGZUnknown* GetUnknownParam(int type);
    virtual void GetSourceTransform(cTSEffectsTransform& transform);  // guess
    virtual void GetEffectTransform(cTSEffectsTransform& transform);  // guess
    virtual bool IsPaused();  // guess
    virtual bool IsHidden();
    virtual bool IsStarted();  // guess
    virtual void SetStarted(bool started);

    virtual void Init(cITSEffectsManager* manager);
    virtual void Shutdown();
    virtual void Update(float time, cTSEffectStats& stats);
    virtual void SetTransforms(const cTSEffectsTransform& source, const cTSEffectsTransform& effect);
    virtual void SetIsVisible(bool visible);  // guess

    void Restart();
    bool IsRestartPending() const { return mbRestartPending; }  // guess
    void SetRandomSeed(int seed);  // guess
    void SetUserParams(const float* data, int count);  // guess

    bool mbUnknown38;  // guess
    bool mbUnknown39;  // guess
    bool mbUnknown3a;  // guess
    bool mbStarted;  // guess
    bool mbStopping;  // guess
    cTSVisualEffectDescription* mDescription;  // guess
    union {
        uint32 mFlags;  // guess
        struct {
            uint32 mbPaused : 1;  // guess
            uint32 mbHidden : 1;  // guess
            uint32 mbRestartPending : 1;  // guess
        };
    };
    uint32 mNotifyMessage;  // guess
    uint32 mNotifyData;  // guess
    cTSEffectsTransform mSourceTransform;
    cTSEffectsTransform mEffectTransform;
    cTSEffectsTransform mUnknownC0;  // guess
    cTSEffectsTransform mUnknownF8;  // guess
    std::vector<cTSEffectComponent> mComponents;  // guess
    std::vector<cTSParamInfo> mParamInfo;  // guess
    std::vector<float> mFloatParams;  // guess
    std::vector<cAutoPtr<cIGZUnknown> > mUnknownParams;  // guess
    cAutoPtr<cIGZUnknown> mFamily;  // guess
    cAutoPtr<cIGZUnknown> mUnknown164;  // guess
    float mBounds[6];  // guess
    float mUnknown180;  // guess
    float mUnknown184;  // guess
    int mUnknown188;  // guess
    cAutoPtr<cITSEffectsManager> mManager;  // guess
};

cTSVisualEffect::cTSVisualEffect() {}  // guess

bool cTSVisualEffect::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x4c7af090:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSVisualEffect::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

void cTSVisualEffect::Start(int transition) {
    if (mDescription) {
        for (std::vector<cTSEffectComponent>::iterator it = mComponents.begin(), end = mComponents.end(); it != end; ++it)
            it->mEffect->Start(transition);
        if (mNotifyMessage && (mDescription->WantsNotify())) {
            cTSMessageServer* server = GetMessageServer();
            if (server) {
                cAutoPtr<cTSWantMessage> message(new cTSWantMessage);
                message->SetType(mNotifyMessage);
                message->SetData(mNotifyData);
                message->SetPersist(1);
                message->SetSender(this);
                server->Post(message, 0);
            }
        }
        if (!mbStarted && IsRestartPending()) {
            SetRandomSeed(0);
            mbRestartPending = 0;
        }
        mbUnknown39 = false;
        mbUnknown3a = true;
        mbStarted = true;
        mbStopping = false;
    }
}

void cTSVisualEffect::Stop(int transition) {
    if (mDescription) {
        if (transition == 0) {
            if (mDescription->IsStopSoft()) transition = 1;
        }
        for (std::vector<cTSEffectComponent>::iterator it = mComponents.begin(), end = mComponents.end(); it != end; ++it)
            it->mEffect->Stop(transition);
        if (transition) {
            mbStarted = false;
            mbStopping = false;
        } else {
            mbStopping = true;
        }
    }
}

void cTSVisualEffect::SetIsPaused(bool paused) {
    if (paused)
        mbPaused = 1;
    else
        mbPaused = 0;
}

bool cTSVisualEffect::IsPaused() {
    return mbPaused;
}

bool cTSVisualEffect::IsHidden() {
    return mbHidden;
}

void cTSVisualEffect::SetIsHidden(bool hidden) {
    if (hidden != cTSVisualEffect::IsHidden()) SetIsVisible(!hidden);
}

void cTSVisualEffect::SetSourceTransform(const cTSEffectsTransform& transform) {
    SetTransforms(mEffectTransform, transform);
}

void cTSVisualEffect::SetEffectTransform(const cTSEffectsTransform& transform) {
    SetTransforms(transform, mSourceTransform);
}

bool cTSVisualEffect::SetVectorParams(int type, const float* data, int count) {
    return SetFloatParams(type, data, count * 3);
}

cIGZUnknown* cTSVisualEffect::GetUnknownParam(int type) {
    if (type <= 4u && !mUnknownParams.empty()) return mUnknownParams[type];
    return 0;
}

void cTSVisualEffect::GetSourceTransform(cTSEffectsTransform& transform) {
    transform = mSourceTransform;
}

void cTSVisualEffect::GetEffectTransform(cTSEffectsTransform& transform) {
    transform = mEffectTransform;
}

bool cTSVisualEffect::IsStarted() {
    float value = 0.0f;
    int count;
    GetFloatParams(0x10, &value, &count);
    return value != 0.0f;
}

void cTSVisualEffect::SetStarted(bool started) {
    float value = 0.0f;
    if (started) value = 1.0f;
    SetFloatParams(0x10, &value, 1);
}

void cTSVisualEffect::SetIsVisible(bool visible) {
    if (!visible)
        mbHidden = 1;
    else
        mbHidden = 0;
    for (std::vector<cTSEffectComponent>::iterator it = mComponents.begin(), end = mComponents.end(); it != end; ++it)
        it->mEffect->SetIsVisible(visible);
}
