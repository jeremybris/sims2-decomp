#include <list>

#include "cRZAutoRefCount.h"

uint32 LookupRegisterID(uint32 id);  // guess

class cIProperty {  // guess
public:
    virtual void Property00();
};

class cPropertyUint32 : public cIProperty {
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual void Property00();
    uint32 mValue;
};

class cPropertyFloat32 : public cIProperty {
public:
    cPropertyFloat32(float value) : mValue(value) {}
    virtual void Property00();
    float mValue;
};

class cITSPropertySet : public cIGZUnknown {  // guess
public:
    virtual void SetProperty(const uint32& id, const cIProperty& value);  // guess
    virtual void RemoveProperty(const uint32& id);                        // guess
    virtual void RemoveAllProperties();                                   // guess
    virtual void Set06(); virtual void Set07(); virtual void Set08();
    virtual bool GetProperty(const uint32& id, cIProperty& value);        // guess
    virtual bool HasProperty(const uint32& id);                           // guess
};

class cIGZSnd : public cIGZUnknown {
public:
    virtual bool Snd03() = 0;
    virtual bool Unload() = 0;
    virtual bool Play(long a, long b, long c, long d) = 0;
    virtual bool PlayOne(long a, long b, long c) = 0;  // guess
    virtual bool IsPlaying() = 0;  // guess
    virtual bool Idle() = 0;  // guess
    virtual bool Stop() = 0;  // guess
    virtual void Snd10() = 0; virtual void Snd11() = 0; virtual uint32 Snd12() = 0; virtual void Snd13() = 0;
    virtual bool Snd14() = 0; virtual bool Snd15() = 0; virtual bool Snd16() = 0; virtual bool Snd17(long value) = 0;
    virtual bool Snd18() = 0; virtual bool Snd19() = 0; virtual long Snd20() = 0; virtual bool Snd21(long value) = 0;
    virtual void Snd22() = 0; virtual void Snd23() = 0; virtual long Snd24() = 0; virtual bool Snd25(long value) = 0;
    virtual long Snd26() = 0; virtual bool Snd27(long value) = 0; virtual long Snd28() = 0; virtual void Snd29() = 0;
    virtual void Snd30() = 0; virtual void Snd31() = 0; virtual void Snd32() = 0; virtual void Snd33() = 0;
    virtual void Snd34() = 0; virtual void Snd35() = 0; virtual void Snd36() = 0;
};

class cIGZSnd3D : public cIGZUnknown {
public:
    virtual void Snd3D03() = 0;
    virtual void GetPosition(float* x, float* y, float* z) = 0;
    virtual bool SetPosition(float x, float y, float z) = 0;
    virtual void GetVelocity(float* x, float* y, float* z) = 0;
    virtual bool SetVelocity(float x, float y, float z) = 0;
    virtual void GetAll(float* x, float* y, float* z, float* vx, float* vy, float* vz) = 0;
    virtual bool SetAll(float x, float y, float z, float vx, float vy, float vz) = 0;
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Tick(long time) = 0;  // guess
};

class cIGZSndRegisterSet : public cIGZUnknown {
public:
    virtual bool SetRegisterValue(uint32 id, long value, bool notify) = 0;
    virtual long GetRegisterValue(uint32 id) = 0;
    virtual void ClearRegisterValue(uint32 id, bool notify) = 0;
    virtual bool HasRegisterValue(uint32 id) = 0;
    virtual bool SetRegisterFloat(uint32 id, float value, bool notify) = 0;
    virtual float GetRegisterFloat(uint32 id) = 0;
};

class cIGZSndViewUpdateTarget : public cIGZUnknown {
public:
    virtual void UpdateView() = 0;  // guess
};

class cIGZSndDataSource : public cIGZUnknown {};

class cIGZSndDataSourceHolder : public cIGZUnknown {
public:
    virtual bool SetDataSource(cIGZSndDataSource* source, long type) = 0;
    virtual cIGZSndDataSource* GetDataSource() = 0;  // guess
};

class cIGZSndGetElapsedTime : public cIGZUnknown {
public:
    virtual bool GetElapsedTimeMsec(unsigned long& time) = 0;
};

class cIGZSndStreamed : public cIGZUnknown {
public:
    virtual void Streamed03(long value) = 0;  // guess
    virtual void SetBufferTime(float time) = 0;  // guess
};

class cIGZSndEaEffects : public cIGZUnknown {  // guess
public:
    virtual bool SetInputDryLevel(float level) = 0;
    virtual bool SetInputEffectLevel(float level) = 0;
    virtual bool SetLowPassCutoff(long cutoff) = 0;
    virtual bool SetHighPassCutoff(long cutoff) = 0;
    virtual bool SetTimeMultiplier(float multiplier) = 0;
};

class cIGZSndEa3d : public cIGZUnknown {  // guess
public:
    virtual void Commit3D() = 0;
    virtual void Set20C(float x, float y, float z) = 0;
    virtual void Get20C(float* x, float* y, float* z) = 0;
    virtual void Set20CAll(float value) = 0;
    virtual void GetMagnitude(float* out) = 0;
};

class cHitChannel : public cIGZSnd,
                    public cIGZSnd3D,
                    public cIGZSndUpdateTarget,
                    public cIGZSndRegisterSet,
                    public cIGZSndViewUpdateTarget,
                    public cIGZSndDataSourceHolder,
                    public cIGZSndGetElapsedTime,
                    public cIGZSndStreamed {
public:
    cHitChannel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Unload();
    virtual bool Play(long a, long b, long c, long d);
    virtual bool PlayOne(long a, long b, long c);
    virtual bool IsPlaying();
    virtual bool Idle();
    virtual bool Stop();

    virtual void GetPosition(float* x, float* y, float* z);
    virtual bool SetPosition(float x, float y, float z);
    virtual void GetVelocity(float* x, float* y, float* z);
    virtual bool SetVelocity(float x, float y, float z);
    virtual void GetAll(float* x, float* y, float* z, float* vx, float* vy, float* vz);
    virtual bool SetAll(float x, float y, float z, float vx, float vy, float vz);

    virtual bool SetRegisterValue(uint32 id, long value, bool notify);
    virtual long GetRegisterValue(uint32 id);
    virtual void ClearRegisterValue(uint32 id, bool notify);
    virtual bool HasRegisterValue(uint32 id);
    virtual bool SetRegisterFloat(uint32 id, float value, bool notify);
    virtual float GetRegisterFloat(uint32 id);

    virtual bool SetDataSource(cIGZSndDataSource* source, long type);
    virtual cIGZSndDataSource* GetDataSource();
    virtual bool GetElapsedTimeMsec(unsigned long& time);

    virtual bool Snd14();  // guess
    virtual bool Snd15();  // guess
    virtual bool Snd16();  // guess
    virtual bool Snd17(long value);  // guess
    virtual bool Snd18();  // guess
    virtual bool Snd19();  // guess
    virtual long Snd20();  // guess
    virtual bool Snd21(long value);  // guess
    virtual long Snd24();  // guess
    virtual bool Snd25(long value);  // guess
    virtual long Snd26();  // guess
    virtual bool Snd27(long value);  // guess
    virtual void Streamed03(long value);  // guess
    virtual void SetBufferTime(float time);  // guess

    virtual ~cHitChannel();
    virtual void Channel38();
    virtual void Channel39();
    virtual bool DoPlay();       // guess
    virtual bool DoIdle();       // guess
    virtual bool DoStop();       // guess
    virtual bool DoIsPlaying();  // guess
    virtual void Extra44();  // guess
    virtual void Extra45();  // guess
    virtual void Extra46();  // guess
    virtual void Extra47();  // guess
    virtual void Extra48(float* out);  // guess
    virtual void Extra49();  // guess
    virtual void Extra50();  // guess
    virtual void Extra51();  // guess
    virtual void Extra52();  // guess
    virtual bool Extra53(float value);  // guess
    virtual void Extra54();  // guess

    cIGZSndRegisterSet& RegisterSet() { return *this; }  // guess
    bool Refresh();  // guess
    void CreateSound();  // guess
    bool HandleNotifySetPropertyValue(long id);
    __forceinline bool FindProperty(const uint32& id, cIProperty& value);

    long mRefCount;                                        // guess
    uint32 mUnknown24;                                     // guess
    uint32 mUnknown28;                                     // guess
    cRZAutoRefCount<cIGZSnd> mSound;                       // guess
    cRZAutoRefCount<cIGZSndDataSourceHolder> mSoundHolder;  // guess
    cRZAutoRefCount<cIGZSndDataSource> mDataSource;        // guess
    uint32 mUnknown38;                                     // guess
    std::list<cRZAutoRefCount<cITSPropertySet> > mSets;    // guess
};

bool cHitChannel::QueryInterface(uint32 id, void** out) {
    if (id == 0x206077d2) {
        *out = static_cast<cIGZSnd*>(this);
        AddRef();
        return true;
    }
    if (id == 0x306077d2) {
        *out = static_cast<cIGZSnd3D*>(this);
        AddRef();
        return true;
    }
    if (id == 0xfd584467) {
        *out = static_cast<cIGZSndRegisterSet*>(this);
        AddRef();
        return true;
    }
    if (id == 0x5b34f0af) {
        *out = static_cast<cIGZSndUpdateTarget*>(this);
        AddRef();
        return true;
    }
    if (id == 0xaa11a64f) {
        *out = static_cast<cIGZSndViewUpdateTarget*>(this);
        AddRef();
        return true;
    }
    if (id == 0x9d002d2) {
        *out = static_cast<cIGZSndDataSourceHolder*>(this);
        AddRef();
        return true;
    }
    if (id == 0xec3a1141) {
        *out = static_cast<cIGZSndGetElapsedTime*>(this);
        AddRef();
        return true;
    }
    if (id == 0xc60e969) {
        *out = static_cast<cIGZSndStreamed*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cHitChannel::AddRef() {
    return ++mRefCount;
}

uint32 cHitChannel::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cHitChannel::Unload() {
    mSound = 0;
    return true;
}

bool cHitChannel::Play(long a, long b, long c, long d) {
    return DoPlay();
}

bool cHitChannel::PlayOne(long a, long b, long c) {
    return DoPlay();
}

bool cHitChannel::IsPlaying() {
    return DoIsPlaying();
}

bool cHitChannel::Idle() {
    return DoIdle();
}

bool cHitChannel::Stop() {
    return DoStop();
}

__forceinline void cHitChannel::GetPosition(float* x, float* y, float* z) {
    cIGZSndRegisterSet& set = RegisterSet();
    if (x) *x = (float)set.GetRegisterValue(0xffcc4d2d);
    if (y) *y = (float)set.GetRegisterValue(0xff4a01d6);
    if (z) *z = (float)set.GetRegisterValue(0xff469820);
}

__forceinline bool cHitChannel::SetPosition(float x, float y, float z) {
    cIGZSndRegisterSet& set = RegisterSet();
    set.SetRegisterValue(0xffcc4d2d, (long)x, false);
    set.SetRegisterValue(0xff4a01d6, (long)y, false);
    set.SetRegisterValue(0xff469820, (long)z, false);
    return true;
}

__forceinline void cHitChannel::GetVelocity(float* x, float* y, float* z) {
    cIGZSndRegisterSet& set = RegisterSet();
    if (x) *x = (float)set.GetRegisterValue(0xff444c9a);
    if (y) *y = (float)set.GetRegisterValue(0xffc20061);
    if (z) *z = (float)set.GetRegisterValue(0xffce9997);
}

__forceinline bool cHitChannel::SetVelocity(float x, float y, float z) {
    cIGZSndRegisterSet& set = RegisterSet();
    set.SetRegisterValue(0xff444c9a, (long)x, false);
    set.SetRegisterValue(0xffc20061, (long)y, false);
    set.SetRegisterValue(0xffce9997, (long)z, false);
    return true;
}

void cHitChannel::GetAll(float* x, float* y, float* z, float* vx, float* vy, float* vz) {
    if (vx) *vx = (float)RegisterSet().GetRegisterValue(0xff444c9a);
    if (vy) *vy = (float)RegisterSet().GetRegisterValue(0xffc20061);
    if (vz) *vz = (float)RegisterSet().GetRegisterValue(0xffce9997);
    if (x) *x = (float)RegisterSet().GetRegisterValue(0xffcc4d2d);
    if (y) *y = (float)RegisterSet().GetRegisterValue(0xff4a01d6);
    if (z) *z = (float)RegisterSet().GetRegisterValue(0xff469820);
}

bool cHitChannel::SetAll(float x, float y, float z, float vx, float vy, float vz) {
    cHitChannel::SetVelocity(vx, vy, vz);
    cHitChannel::SetPosition(x, y, vz);
    return true;
}

// Not matching yet
bool cHitChannel::SetRegisterValue(uint32 id, long value, bool notify) {
    long key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    mSets.front()->SetProperty(static_cast<uint32>(key), cPropertyUint32(value));
    bool result = true;
    if (!notify)
        result = HandleNotifySetPropertyValue(key);
    return result;
}

__forceinline bool cHitChannel::FindProperty(const uint32& id, cIProperty& value) {
    for (cRZAutoRefCount<cITSPropertySet>& set : mSets) {
        if (set && set->GetProperty(id, value))
            return true;
    }
    return false;
}

long cHitChannel::GetRegisterValue(uint32 id) {
    uint32 key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    long result = 0;
    cPropertyUint32 value(0);
    if (FindProperty(key, value))
        result = value.mValue;
    return result;
}

// Not matching yet
void cHitChannel::ClearRegisterValue(uint32 id, bool notify) {
    long key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            id = mapped;
    }
    mSets.front()->RemoveProperty(static_cast<uint32>(key));
}

bool cHitChannel::HasRegisterValue(uint32 id) {
    uint32 key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    return mSets.front()->HasProperty(key);
}

// Not matching yet
bool cHitChannel::SetRegisterFloat(uint32 id, float value, bool notify) {
    long key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    mSets.front()->SetProperty(static_cast<uint32>(key), cPropertyFloat32(value));
    bool result = true;
    if (!notify)
        result = HandleNotifySetPropertyValue(key);
    return result;
}

float cHitChannel::GetRegisterFloat(uint32 id) {
    uint32 key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    float result;
    cPropertyFloat32 value(0.0f);
    if (FindProperty(key, value))
        result = value.mValue;
    else
        result = 0.0f;
    return result;
}

bool cHitChannel::SetDataSource(cIGZSndDataSource* source, long type) {
    mDataSource = source;
    return true;
}

cIGZSndDataSource* cHitChannel::GetDataSource() {
    return mSoundHolder->GetDataSource();
}

bool cHitChannel::GetElapsedTimeMsec(unsigned long& time) {
    if (!mSound)
        return false;
    bool result = false;
    cRZAutoRefCount<cIGZSndGetElapsedTime> elapsed;
    if (mSound->QueryInterface(0xec3a1141, (void**)elapsed.AsPPObj()))
        result = elapsed->GetElapsedTimeMsec(time);
    return result;
}

bool cHitChannel::Snd14() {  // guess
    bool result = true;
    Refresh();
    if (mSound) {
        result = mSound->Snd14();
        Refresh();
        Extra44();
    }
    return result;
}

bool cHitChannel::Snd15() {  // guess
    if (mSound)
        mSound->Snd15();
    return true;
}

bool cHitChannel::Snd16() {  // guess
    if (mSound)
        return mSound->Snd16();
    return false;
}

bool cHitChannel::Snd17(long value) {  // guess
    RegisterSet().SetRegisterValue(0x18, 1, false);
    return true;
}

// Not matching yet
bool cHitChannel::Snd18() {  // guess
    RegisterSet().SetRegisterValue(0x18, 0, false);
    return true;
}

bool cHitChannel::Snd19() {  // guess
    return RegisterSet().GetRegisterValue(0x18) != 0;
}

long cHitChannel::Snd20() {  // guess
    return RegisterSet().GetRegisterValue(0xff90aac8);
}

bool cHitChannel::Snd21(long value) {  // guess
    return RegisterSet().SetRegisterValue(0xff90aac8, value, false);
}

long cHitChannel::Snd24() {  // guess
    return RegisterSet().GetRegisterValue(0xff3ec880);
}

bool cHitChannel::Snd25(long value) {  // guess
    return RegisterSet().SetRegisterValue(0xff3ec880, value, false);
}

long cHitChannel::Snd26() {  // guess
    return RegisterSet().GetRegisterValue(0xff099db2);
}

bool cHitChannel::Snd27(long value) {  // guess
    return RegisterSet().SetRegisterValue(0xff099db2, value, false);
}

void cHitChannel::Streamed03(long value) {  // guess
    if (mSound) {
        cRZAutoRefCount<cIGZSndStreamed> streamed;
        mSound->QueryInterface(0xc60e969, (void**)streamed.AsPPObj());
        if (streamed)
            streamed->Streamed03(value);
    }
}

void cHitChannel::SetBufferTime(float time) {  // guess
    if (mSound) {
        cRZAutoRefCount<cIGZSndStreamed> streamed;
        mSound->QueryInterface(0xc60e969, (void**)streamed.AsPPObj());
        if (streamed)
            streamed->SetBufferTime(time);
    }
}

void cHitChannel::Extra48(float* out) {  // guess
    cRZAutoRefCount<cIGZSndEa3d> ea3d;
    if (mSound) {
        if (mSound->QueryInterface(0x6b0446eb, (void**)ea3d.AsPPObj()))
            ea3d->GetMagnitude(out);
    }
}

bool cHitChannel::Extra53(float value) {  // guess
    bool result = false;
    cRZAutoRefCount<cIGZSndEaEffects> effects;
    if (mSound) {
        if (mSound->QueryInterface(0x4b79c1a9, (void**)effects.AsPPObj()))
            result = effects->SetTimeMultiplier(value);
    }
    return result;
}

bool cHitChannel::Refresh() {  // guess
    if (!mSound)
        CreateSound();
    mSoundHolder->SetDataSource(mDataSource, 2);
    Extra45();
    Extra44();
    return true;
}

cHitChannel::cHitChannel() {}  // Not matching yet

class cHitSmallObject {  // guess
public:
    virtual ~cHitSmallObject();
    char mData[0x20];  // guess
};

cHitSmallObject::~cHitSmallObject() {
    LookupRegisterID(0);
    LookupRegisterID(1);
    LookupRegisterID(2);
    LookupRegisterID(3);
}
