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
    virtual void Snd10() = 0; virtual void Snd11() = 0; virtual void Snd12() = 0; virtual void Snd13() = 0;
    virtual void Snd14() = 0; virtual void Snd15() = 0; virtual void Snd16() = 0; virtual void Snd17() = 0;
    virtual void Snd18() = 0; virtual void Snd19() = 0; virtual void Snd20() = 0; virtual void Snd21() = 0;
    virtual void Snd22() = 0; virtual void Snd23() = 0; virtual void Snd24() = 0; virtual void Snd25() = 0;
    virtual void Snd26() = 0; virtual void Snd27() = 0; virtual void Snd28() = 0; virtual void Snd29() = 0;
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
    virtual void Streamed03() = 0;  // guess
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

    virtual ~cHitChannel();
    virtual void Channel38();
    virtual void Channel39();
    virtual bool DoPlay();       // guess
    virtual bool DoIdle();       // guess
    virtual bool DoStop();       // guess
    virtual bool DoIsPlaying();  // guess

    cIGZSndRegisterSet& RegisterSet() { return *this; }  // guess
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

// Not matching yet
void cHitChannel::GetAll(float* x, float* y, float* z, float* vx, float* vy, float* vz) {
    cHitChannel::GetVelocity(vx, vy, vz);
    cHitChannel::GetPosition(x, y, z);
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
    mSets.front()->SetProperty(key, cPropertyUint32(value));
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
    mSets.front()->RemoveProperty(key);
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
    mSets.front()->SetProperty(key, cPropertyFloat32(value));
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

cHitChannel::cHitChannel() {}  // Not matching yet
