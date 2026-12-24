#include <math.h>

#include "IGZUnknown.h"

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
}

struct cVector3 {  // guess
    float x, y, z;

    float& operator[](int index) { return (&x)[index]; }
};

struct cMatrix3 {  // guess
    float m[9];
};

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
    virtual void Renderer03() = 0;  // guess
    virtual void Renderer04() = 0;  // guess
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
    virtual void Listener03() = 0;  // guess
    virtual void Listener04() = 0;  // guess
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
};

class cIGZSndEaRendererEffects : public cIGZUnknown {
public:
    virtual void Effects03() = 0;  // guess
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

    void SetMasterVolume(float volume);   // guess
    void GetMasterVolume(float* volume);  // guess
    void _Update3dSounds();

    long mRefCount;           // 0x1c
    float mUnknown20[5];      // 0x20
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
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZSndEaRenderer::cGZSndEaRenderer() {}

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
