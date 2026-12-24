#include <math.h>
#include <string.h>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

extern "C" long AtomicAdd(long* value, long amount);

// EA sound library.
extern "C" {
int SND_caps(uint32 mode, bool* supported);              // guess
void SND_entercritical();                                // guess
void SND_leavecritical();                                // guess
void SND_setmaxstreams(uint32 count);                    // guess
int SND_setoutputmode(uint32 mode);                      // guess
int SND_getoutputmode(uint32* mode);                     // guess
int SND_canoutputrate(int unknown, uint32 rate, uint32* actual);  // guess
int SND_setoutputrate(int unknown, uint32 rate);         // guess
int SND_getoutputrate(int unknown, uint32* rate);        // guess
int SND_cansupportvoices(uint32 voices, uint32* actual); // guess
int SND_setmaxvoices(uint32 a, uint32 b);                // guess
int SND_getmaxvoices(uint32 type, uint32* count);        // guess
int SND_setmaxbuses(uint32 count);                       // guess
int SND_unknown737d(int value);                          // guess
int SND_unknown7699(int value);                          // guess
bool SND_unknown772c();                                  // guess
int SND_unknown7739();                                   // guess
int SND_unknown7748(int a, void* b, int c);              // guess
int SND_unknown7779(int* out);                           // guess
int SND_unknown7788(int value);                          // guess
int SND_unknown779d(int a, int b, int* out);             // guess
}

class cSndEffect {  // guess
public:
    int Method7895(void* param);  // guess
    int Method78BC();  // guess
    int Method7811(float value);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cSndViewManagerRef : public cServiceRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef() { Release(); }
    cIGZUnknown* mPtr;
};

class cIGZSnd3DUpdateCallbackTarget : public cIGZUnknown {  // guess
public:
    virtual void UpdateCallbackTarget() = 0;  // guess
};

struct cVector3 {  // guess
    float x, y, z;

    float& operator[](int index) { return (&x)[index]; }
};

struct cMatrix3 {  // guess
    float m[9];
};

cMatrix3* AdjustOrientationMatrix(cMatrix3* result, const cMatrix3& matrix);  // guess

__forceinline void CopyOrientationBasis(cMatrix3& result, const cVector3& forward,
                                         const cVector3& up) {
    result.m[1] = forward.x;
    result.m[4] = forward.y;
    result.m[7] = forward.z;
    result.m[2] = up.x;
    result.m[5] = up.y;
    result.m[8] = up.z;
}
__forceinline int FloatToOrdered(float f) {  // guess
    union {
        float f;
        uint32 u;
    } c;
    c.f = f;
    uint32 sign = c.u >> 31;
    return (c.u ^ ((0u - sign) >> 1)) + sign;
}

__forceinline bool AlmostEqual(float a, float b) {  // guess
    int diff = FloatToOrdered(a) - FloatToOrdered(b);
    return ((diff ^ (diff >> 26)) & 0xffffffe0) == 0;
}

__forceinline bool operator==(const cVector3& a, const cVector3& b) {  // guess
    return AlmostEqual(a.x, b.x) && AlmostEqual(a.y, b.y) && AlmostEqual(a.z, b.z);
}

__forceinline float Length(const cVector3& v) {  // guess
    float x = v.x;
    float y = v.y;
    float z = v.z;
    return (float)sqrt((double)(x * x + y * y + z * z));
}

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID() = 0;
    virtual void SetServiceID(uint32 id) = 0;  // guess
    virtual long GetServicePriority() = 0;
    virtual bool IsServiceRunning() = 0;
    virtual void SetServiceRunning(bool running) = 0;
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool OnTick(uint32 time) = 0;
    virtual bool OnIdle(uint32 time) = 0;
    virtual long GetServiceTickPriority() = 0;
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long time) = 0;
};

class cIGZSndRenderer : public cIGZUnknown {
public:
    virtual void SetVolume(long volume) = 0;        // guess
    virtual long GetVolume() = 0;                   // guess
    virtual bool StartCapture(void* callback) = 0;  // guess
    virtual bool StopCapture() = 0;
};

class cIGZSndEaRenderer : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual bool IsHardwarePresent() = 0;                            // guess
    virtual bool SetMaxStreams(uint32 count) = 0;                    // guess
    virtual bool ResetMaxStreams() = 0;                              // guess
    virtual void GetTranslationMatrix(cMatrix3& matrix) = 0;
    virtual void SetAxisRolloffFactors(float x, float y, float z) = 0;
    virtual void GetAxisRolloffFactors(float& x, float& y, float& z) = 0;
    virtual bool CanOutputMode(uint32 mode) = 0;
    virtual bool SetOutputMode(uint32 mode) = 0;
    virtual bool GetOutputMode(uint32& mode) = 0;
    virtual bool CanOutputRate(uint32 rate, uint32& actual) = 0;
    virtual bool SetOutputRate(uint32 rate) = 0;
    virtual bool GetOutputRate(uint32& rate) = 0;
    virtual bool CanSupportVoices(uint32 voices, uint32 unknown) = 0;
    virtual bool SetMaxVoices(uint32 a, uint32 b) = 0;
    virtual bool GetMaxVoices(uint32 type, uint32& count) = 0;
    virtual bool SetMaxBuses(uint32 count) = 0;
    virtual void SetAttenuationPosition(const cVector3& position) = 0;
    virtual void Renderer22() = 0;  // guess
    virtual void GetAttenuationPosition(cVector3& position) = 0;
    virtual void GetListenerPosition(cVector3& position, cVector3& forward, cVector3& up) = 0;
};

class cIGZSnd3DListenerEx;

class cIGZSnd3DListener : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual void Listener05() = 0;  // guess
    virtual void GetPosition(float* x, float* y, float* z) = 0;
    virtual bool SetPosition(float x, float y, float z) = 0;
    virtual void GetOrientation(float* fx, float* fy, float* fz, float* ux, float* uy, float* uz) = 0;
    virtual bool SetOrientation(float fx, float fy, float fz, float ux, float uy, float uz) = 0;
    virtual cIGZSnd3DListenerEx* AsIGZSnd3DListenerEx() = 0;
};

class cIGZSnd3DListenerEx : public cIGZUnknown {
public:
    virtual void GetVelocity(float* x, float* y, float* z) = 0;
    virtual bool SetVelocity(float x, float y, float z) = 0;
    virtual void GetAll(float* x, float* y, float* z, float* vx, float* vy, float* vz,
                        float* fx, float* fy, float* fz, float* ux, float* uy, float* uz) = 0;
    virtual bool SetAll(float x, float y, float z, float vx, float vy, float vz,
                        float fx, float fy, float fz, float ux, float uy, float uz) = 0;
    virtual void GetDopplerFactor(float* factor) = 0;
    virtual bool SetDopplerFactor(float factor) = 0;
    virtual void GetRolloffFactor(float* factor) = 0;
    virtual bool ListenerEx10(float value) = 0;  // guess
    virtual void ListenerEx11(float* value) = 0;  // guess
    virtual bool ListenerEx12(float value) = 0;  // guess
};

class cIGZSndEaRendererEffects : public cIGZUnknown {
public:
    virtual int Effects03() = 0;  // guess
    virtual bool Effects04(uint32 index) = 0;  // guess
    virtual bool Effects05(uint32 index, void* callback) = 0;  // guess
    virtual bool Effects06(uint32 index) = 0;  // guess
    virtual bool Effects07(uint32 index, float value) = 0;  // guess
};

class cIGZSndEaRendererView : public cIGZUnknown {  // guess
public:
    virtual void View03() = 0; virtual void View04() = 0; virtual void View05() = 0;
    virtual void View06() = 0; virtual void View07() = 0; virtual void View08() = 0;
    virtual void View09() = 0; virtual void View10() = 0; virtual void View11() = 0;
    virtual void View12() = 0; virtual void View13() = 0; virtual void View14() = 0;
    virtual void View15() = 0; virtual void View16() = 0; virtual void View17() = 0;
    virtual void View18() = 0; virtual void View19() = 0; virtual void View20() = 0;
    virtual void View21() = 0; virtual void View22() = 0; virtual void View23() = 0;
    virtual void View24() = 0; virtual void View25() = 0; virtual void View26() = 0;
    virtual void View27() = 0; virtual void View28() = 0; virtual void View29() = 0;
    virtual bool View30(cIGZSndUpdateTarget* target, uint32 value) = 0;  // guess
    virtual void View31(cIGZSndUpdateTarget* target) = 0;  // guess
    virtual void View32(bool (*callback)(cIGZUnknown*), long a, long b) = 0;  // guess
    virtual void View33() = 0;  // guess
    virtual void View34() = 0;  // guess
    virtual bool View35(cIGZSndRenderer* renderer) = 0;  // guess
    virtual void View36(cIGZSndRenderer* renderer) = 0;  // guess
};

class cGZSndEaRenderer : public cIGZSystemService,
                         public cIGZSndUpdateTarget,
                         public cIGZSndRenderer,
                         public cIGZSndEaRenderer,
                         public cIGZSnd3DListener,
                         public cIGZSnd3DListenerEx,
                         public cIGZSndEaRendererEffects {
public:
    cGZSndEaRenderer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetServiceID();
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual ~cGZSndEaRenderer();

    virtual void Update(long time);

    virtual void SetVolume(long volume);
    virtual long GetVolume();
    virtual bool StartCapture(void* callback);
    virtual bool StopCapture();

    virtual bool IsHardwarePresent();
    virtual bool SetMaxStreams(uint32 count);
    virtual bool ResetMaxStreams();
    virtual void GetTranslationMatrix(cMatrix3& matrix);
    virtual void SetAxisRolloffFactors(float x, float y, float z);
    virtual void GetAxisRolloffFactors(float& x, float& y, float& z);
    virtual bool CanOutputMode(uint32 mode);
    virtual bool SetOutputMode(uint32 mode);
    virtual bool GetOutputMode(uint32& mode);
    virtual bool CanOutputRate(uint32 rate, uint32& actual);
    virtual bool SetOutputRate(uint32 rate);
    virtual bool GetOutputRate(uint32& rate);
    virtual bool CanSupportVoices(uint32 voices, uint32 unknown);
    virtual bool SetMaxVoices(uint32 a, uint32 b);
    virtual bool GetMaxVoices(uint32 type, uint32& count);
    virtual bool SetMaxBuses(uint32 count);
    virtual void SetAttenuationPosition(const cVector3& position);
    virtual void GetAttenuationPosition(cVector3& position);
    virtual void GetListenerPosition(cVector3& position, cVector3& forward, cVector3& up);

    virtual void GetPosition(float* x, float* y, float* z);
    virtual bool SetPosition(float x, float y, float z);
    virtual void GetOrientation(float* fx, float* fy, float* fz, float* ux, float* uy, float* uz);
    virtual bool SetOrientation(float fx, float fy, float fz, float ux, float uy, float uz);
    virtual cIGZSnd3DListenerEx* AsIGZSnd3DListenerEx();

    virtual void GetVelocity(float* x, float* y, float* z);
    virtual bool SetVelocity(float x, float y, float z);
    virtual void GetAll(float* x, float* y, float* z, float* vx, float* vy, float* vz,
                        float* fx, float* fy, float* fz, float* ux, float* uy, float* uz);
    virtual bool SetAll(float x, float y, float z, float vx, float vy, float vz,
                        float fx, float fy, float fz, float ux, float uy, float uz);
    virtual void GetDopplerFactor(float* factor);
    virtual bool SetDopplerFactor(float factor);
    virtual void GetRolloffFactor(float* factor);
    virtual bool ListenerEx10(float value);  // guess
    virtual void ListenerEx11(float* value);  // guess
    virtual bool ListenerEx12(float value);  // guess
    virtual int Effects03();  // guess
    virtual bool Effects04(uint32 index);  // guess
    virtual bool Effects05(uint32 index, void* callback);  // guess
    virtual bool Effects06(uint32 index);  // guess
    virtual bool Effects07(uint32 index, float value);  // guess

    void SetMasterVolume(float volume);   // guess
    void GetMasterVolume(float* volume);  // guess
    bool GetMasterVolumeValue(float* volume);  // guess
    bool SetMasterVolumeValue(float volume);  // guess
    void _Update3dSounds();

    long mRefCount;           // 0x1c
    bool mbInitialized;       // guess (+0x20)
    char mPad21[3];
    std::vector<unsigned char> m24;  // guess (+0x24)
    float mUnknown30;         // guess (+0x30)
    cVector3 mForward;        // 0x34
    cVector3 mUp;             // 0x40
    float mUnknown4c[3];      // 0x4c
    cVector3 mPosition;       // 0x58
    cVector3 mAttenuation;    // 0x64
    cVector3 mVelocity;       // 0x70
    cMatrix3 mTranslation;    // 0x7c
    cVector3 mAxisRolloff;    // 0xa0
    float mDopplerFactor;     // 0xac
    float mUnknownB0;         // 0xb0
    bool mbCapturing;         // 0xb4
    bool mb3dDirty;           // 0xb5
    char mPadB6[2];
    cRZAutoRefCount<cIGZUnknown> mB8;  // guess (+0xb8)
    std::vector<cIGZSystemService*> mBC;  // guess (+0xbc)
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZSndEaRenderer::cGZSndEaRenderer() {}
cGZSndEaRenderer::~cGZSndEaRenderer() {}

bool Update3dSoundCallback(cIGZUnknown* object) {  // guess
    cIGZSnd3DUpdateCallbackTarget* target = 0;
    if (object->QueryInterface(0x6b0446eb, reinterpret_cast<void**>(&target)))
        target->UpdateCallbackTarget();
    if (target) target->Release();
    return true;
}

bool cGZSndEaRenderer::QueryInterface(uint32 id, void** out) {
    *out = 0;
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSndRenderer*>(this));
        AddRef();
        return true;
    } else if (id == 0x406077d2) {
        *out = static_cast<cIGZSnd3DListener*>(this);
        AddRef();
        return true;
    } else if (id == 0x5b30e7b3) {
        *out = static_cast<cIGZSnd3DListenerEx*>(this);
        AddRef();
        return true;
    } else if (id == 0xc9d25f29) {
        *out = static_cast<cIGZSndRenderer*>(this);
        AddRef();
        return true;
    } else if (id == 0x899b182d) {
        *out = static_cast<cIGZSndEaRenderer*>(this);
        AddRef();
        return true;
    } else if (id == 0x287fb697) {
        *out = this;
        AddRef();
        return true;
    } else if (id == 0x5b34f0af) {
        *out = static_cast<cIGZSndUpdateTarget*>(this);
        AddRef();
        return true;
    } else if (id == 0xab79e31c) {
        *out = static_cast<cIGZSndEaRendererEffects*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSndEaRenderer::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cGZSndEaRenderer::Release() {
    if ((uint32)mRefCount > 1)
        return AtomicAdd(&mRefCount, -1);
    delete this;
    return 0;
}

uint32 cGZSndEaRenderer::GetServiceID() {
    return 0xe99b3207;
}

bool cGZSndEaRenderer::Init() {
    cSndViewManagerRef manager;
    if (!manager.mPtr) return false;
    mB8 = manager.mPtr;
    if (!IsHardwarePresent()) return true;
    m24.resize(0x30d40);
    if (SND_unknown7748(0, m24.data(), m24.size()) != 0) {
        Shutdown();
        return false;
    }
    SetMaxBuses(30);
    SetMaxVoices(0, 60);
    Effects04(1);
    if (!SND_unknown772c()) {
        if (SND_unknown7699(0x90400) < 0) {
            Shutdown();
            return false;
        }
    }
    if (SND_setoutputmode(1) != 0) {
        Shutdown();
        return false;
    }
    if (!static_cast<cIGZSndEaRendererView*>(mB8.mPtr)->View35(
            static_cast<cIGZSndRenderer*>(this))) {
        Shutdown();
        return false;
    }
    if (!static_cast<cIGZSndEaRendererView*>(mB8.mPtr)->View30(
            static_cast<cIGZSndUpdateTarget*>(this), 20)) {
        Shutdown();
        return false;
    }
    mbInitialized = true;
    return true;
}

bool cGZSndEaRenderer::Shutdown() {
    if (!mbInitialized) return true;
    if (mB8) {
        static_cast<cIGZSndEaRendererView*>(mB8.mPtr)->View31(
            static_cast<cIGZSndUpdateTarget*>(this));
        static_cast<cIGZSndEaRendererView*>(mB8.mPtr)->View36(
            static_cast<cIGZSndRenderer*>(this));
    }
    mB8 = 0;
    for (uint32 i = 0; i < mBC.size(); i++)
        Effects06(i);
    mBC.clear();
    SND_unknown7739();
    m24.clear();
    mbInitialized = false;
    return true;
}

void cGZSndEaRenderer::Update(long) {
    if (mb3dDirty) {
        mb3dDirty = false;
        _Update3dSounds();
    }
}

void cGZSndEaRenderer::SetVolume(long volume) {
    SetMasterVolume((float)volume);
}

long cGZSndEaRenderer::GetVolume() {
    float volume;
    GetMasterVolume(&volume);
    return (long)volume;
}

bool cGZSndEaRenderer::StartCapture(void*) {
    mbCapturing = true;
    return true;
}

bool cGZSndEaRenderer::StopCapture() {
    mbCapturing = false;
    return true;
}

bool cGZSndEaRenderer::IsHardwarePresent() {
    bool supported = true;
    int result = SND_caps(1, &supported);
    return result < 0 ? false : supported;
}

bool cGZSndEaRenderer::SetMaxStreams(uint32 count) {
    SND_entercritical();
    SND_setmaxstreams(count);
    SND_leavecritical();
    return true;
}

bool cGZSndEaRenderer::ResetMaxStreams() {
    SND_entercritical();
    SND_setmaxstreams(0);
    SND_leavecritical();
    return true;
}

void cGZSndEaRenderer::GetTranslationMatrix(cMatrix3& matrix) {
    matrix = mTranslation;
}

void cGZSndEaRenderer::SetAxisRolloffFactors(float x, float y, float z) {
    mAxisRolloff.x = x;
    mAxisRolloff.y = y;
    mAxisRolloff.z = z;
    mb3dDirty = true;
}

void cGZSndEaRenderer::GetAxisRolloffFactors(float& x, float& y, float& z) {
    x = mAxisRolloff.x;
    y = mAxisRolloff.y;
    z = mAxisRolloff.z;
}

bool cGZSndEaRenderer::CanOutputMode(uint32 mode) {
    bool supported = false;
    int result = SND_caps(mode, &supported);
    return result < 0 ? false : supported;
}

bool cGZSndEaRenderer::SetOutputMode(uint32 mode) {
    bool result = CanOutputMode(mode);
    if (result) result = SND_setoutputmode(mode) >= 0;
    return result;
}

bool cGZSndEaRenderer::GetOutputMode(uint32& mode) {
    uint32 value;
    int result = SND_getoutputmode(&value);
    mode = value;
    return result >= 0;
}

bool cGZSndEaRenderer::CanOutputRate(uint32 rate, uint32& actual) {
    uint32 value;
    int result = SND_canoutputrate(0, rate, &value);
    actual = value;
    return result >= 0;
}

bool cGZSndEaRenderer::SetOutputRate(uint32 rate) {
    uint32 actual;
    bool result = CanOutputRate(rate, actual);
    if (result) result = SND_setoutputrate(0, rate) >= 0;
    return result;
}

bool cGZSndEaRenderer::GetOutputRate(uint32& rate) {
    uint32 value;
    int result = SND_getoutputrate(0, &value);
    rate = value;
    return result >= 0;
}

bool cGZSndEaRenderer::CanSupportVoices(uint32 voices, uint32) {
    uint32 actual;
    return SND_cansupportvoices(voices, &actual) >= 0;
}

bool cGZSndEaRenderer::SetMaxVoices(uint32 a, uint32 b) {
    return SND_setmaxvoices(a, b) >= 0;
}

bool cGZSndEaRenderer::GetMaxVoices(uint32 type, uint32& count) {
    uint32 value;
    int result = SND_getmaxvoices(type, &value);
    count = value;
    return result >= 0;
}

bool cGZSndEaRenderer::SetMaxBuses(uint32 count) {
    return SND_setmaxbuses(count) >= 0;
}

void cGZSndEaRenderer::SetAttenuationPosition(const cVector3& position) {
    if (!(mAttenuation == position)) {
        mAttenuation = position;
        mb3dDirty = true;
    }
}

void cGZSndEaRenderer::GetAttenuationPosition(cVector3& position) {
    position = mAttenuation;
}

void cGZSndEaRenderer::GetListenerPosition(cVector3& position, cVector3& forward, cVector3& up) {
    position = mPosition;
    forward = mForward;
    up = mUp;
}

void cGZSndEaRenderer::GetPosition(float* x, float* y, float* z) {
    if (x) *x = mPosition.x;
    if (y) *y = mPosition.y;
    if (z) *z = mPosition.z;
}

void cGZSndEaRenderer::GetOrientation(float* fx, float* fy, float* fz, float* ux, float* uy, float* uz) {
    if (fx) *fx = mForward.x;
    if (fy) *fy = mForward.y;
    if (fz) *fz = mForward.z;
    if (ux) *ux = mUp.x;
    if (uy) *uy = mUp.y;
    if (uz) *uz = mUp.z;
}

bool cGZSndEaRenderer::SetPosition(float x, float y, float z) {
    mPosition[0] = x;
    mPosition[1] = y;
    mPosition[2] = z;
    mAttenuation = mPosition;
    mb3dDirty = true;
    return true;
}

bool cGZSndEaRenderer::SetAll(float x, float y, float z, float vx, float vy, float vz,
                              float fx, float fy, float fz, float ux, float uy, float uz) {
    cGZSndEaRenderer::SetPosition(x, y, z);
    cGZSndEaRenderer::SetVelocity(vx, vy, vz);
    cGZSndEaRenderer::SetOrientation(fx, fy, fz, ux, uy, uz);
    return true;
}

bool cGZSndEaRenderer::SetOrientation(float fx, float fy, float fz, float ux, float uy, float uz) {
    mForward.x = fx;
    mForward.y = fy;
    mForward.z = fz;
    mUp.x = ux;
    mUp.y = uy;
    mUp.z = uz;
    mb3dDirty = true;
    return true;
}

cIGZSnd3DListenerEx* cGZSndEaRenderer::AsIGZSnd3DListenerEx() {
    return this;
}

void cGZSndEaRenderer::GetVelocity(float* x, float* y, float* z) {
    if (x) *x = mVelocity.x;
    if (y) *y = mVelocity.y;
    if (z) *z = mVelocity.z;
}

bool cGZSndEaRenderer::SetVelocity(float x, float y, float z) {
    mVelocity.x = x;
    mVelocity.y = y;
    mVelocity.z = z;
    mb3dDirty = true;
    return true;
}

void cGZSndEaRenderer::GetAll(float* x, float* y, float* z, float* vx, float* vy, float* vz,
                              float* fx, float* fy, float* fz, float* ux, float* uy, float* uz) {
    if (x) *x = mPosition.x;
    if (y) *y = mPosition.y;
    if (z) *z = mPosition.z;
    if (vx) *vx = mVelocity.x;
    if (vy) *vy = mVelocity.y;
    if (vz) *vz = mVelocity.z;
    if (fx) *fx = mForward.x;
    if (fy) *fy = mForward.y;
    if (fz) *fz = mForward.z;
    if (ux) *ux = mUp.x;
    if (uy) *uy = mUp.y;
    if (uz) *uz = mUp.z;
}

void cGZSndEaRenderer::GetDopplerFactor(float* factor) {
    if (factor) *factor = mDopplerFactor;
}

bool cGZSndEaRenderer::SetDopplerFactor(float factor) {
    mDopplerFactor = factor;
    return true;
}

void cGZSndEaRenderer::GetRolloffFactor(float* factor) {
    if (factor) *factor = Length(mAxisRolloff);
}

bool cGZSndEaRenderer::ListenerEx10(float value) {
    mAxisRolloff.x = value;
    mAxisRolloff.y = value;
    mAxisRolloff.z = value;
    mb3dDirty = true;
    return true;
}

void cGZSndEaRenderer::ListenerEx11(float* value) {
    if (value) *value = mUnknownB0;
}

bool cGZSndEaRenderer::ListenerEx12(float value) {
    mUnknownB0 = value;
    return true;
}

int cGZSndEaRenderer::Effects03() {
    int value;
    int result = SND_unknown7779(&value);
    return result >= 0 ? value : 0;
}

bool cGZSndEaRenderer::Effects04(uint32 index) {
    int count;
    count = 0;
    if (SND_unknown7779(&count) < 0) return false;
    if (index > mBC.size()) mBC.resize(count);
    if (index <= (uint32)count) return true;
    if (mbInitialized) return false;
    return SND_unknown7788(index) >= 0;
}

bool cGZSndEaRenderer::Effects05(uint32 index, void* callback) {
    if (index >= mBC.size()) return false;
    uint32 handle = 0;
    if (SND_unknown779d(0, index, (int*)&handle) < 0) return false;
    mBC[index] = reinterpret_cast<cIGZSystemService*>(handle);
    if (callback) reinterpret_cast<cSndEffect*>(handle)->Method7895(callback);
    return true;
}

bool cGZSndEaRenderer::Effects06(uint32 index) {
    if (index >= mBC.size()) return false;
    cSndEffect* effect = reinterpret_cast<cSndEffect*>(mBC[index]);
    if (effect) effect->Method78BC();
    mBC[index] = 0;
    return true;
}

bool cGZSndEaRenderer::Effects07(uint32 index, float value) {
    if (index >= mBC.size()) return false;
    cSndEffect* effect = reinterpret_cast<cSndEffect*>(mBC[index]);
    if (!effect) return false;
    return effect->Method7811(value) >= 0;
}

bool cGZSndEaRenderer::GetMasterVolumeValue(float* volume) {
    *volume = mUnknown30;
    return true;
}

bool cGZSndEaRenderer::SetMasterVolumeValue(float volume) {
    mUnknown30 = volume;
    SND_unknown737d((int)(volume * 127.0f));
    return true;
}

void cGZSndEaRenderer::_Update3dSounds() {
    cMatrix3 matrix;
    memcpy(&mTranslation.m[1], &mForward.x, 4);
    memcpy(&mTranslation.m[4], &mForward.y, 4);
    memcpy(&mTranslation.m[7], &mForward.z, 4);
    memcpy(&mTranslation.m[2], &mUp.x, 4);
    memcpy(&mTranslation.m[5], &mUp.y, 4);
    memcpy(&mTranslation.m[8], &mUp.z, 4);
    float fx = mForward.x;
    float fy = mForward.y;
    float fz = mForward.z;
    float uy = mUp.y;
    float uz = mUp.z;
    float ux = mUp.x;
    mTranslation.m[0] = uz * fy - uy * fz;
    mTranslation.m[3] = ux * fz - uz * fx;
    mTranslation.m[6] = uy * fx - ux * fy;

    mTranslation = *AdjustOrientationMatrix(&matrix, mTranslation);

    static_cast<cIGZSndEaRendererView*>(mB8.mPtr)->View32(
        Update3dSoundCallback, 0, 0);
}
