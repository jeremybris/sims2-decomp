#include "cRZAutoRefCount.h"

#include <cmath>
#include <list>

extern "C" long __cdecl AtomicAdd(long* value, long amount);  // guess

namespace std {
void __declspec(noreturn) __cdecl _Xout_of_range(const char* message);
}
__declspec(noreturn) void ThrowInvalidBitsetPosition();  // guess

struct Vector3 {
    float x, y, z;
};

inline float Length(const Vector3& v) {  // guess
    return sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}

inline float Distance(Vector3 a, const Vector3& b) {  // guess
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return Length(a);
}

inline Vector3 Scaled(const Vector3& v, float scale) {  // guess
    Vector3 result;
    result.x = v.x * scale;
    result.y = v.y * scale;
    result.z = v.z * scale;
    return result;
}

class cFlagSet {  // guess
public:
    bool Test(uint32 flag);
    void Set(uint32 flag, bool value);
    void Reset(uint32 flag);
    uint32 mBits;  // guess
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Printf(uint32 category, int level, const char* format, ...);
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class ITSProperty {
public:
    virtual void Unknown00();
    virtual ~ITSProperty() {}
};

class cPropertyUint32 : public ITSProperty {  // guess
public:
    cPropertyUint32() : mValue(0) {}
    cPropertyUint32(uint32 value) : mValue(value) {}
    ~cPropertyUint32() {}
    virtual void Unknown00();
    uint32 mValue;
};

class cPropertyFloat32 : public ITSProperty {  // guess
public:
    cPropertyFloat32() : mValue(0.0f) {}
    cPropertyFloat32(float value) : mValue(value) {}
    ~cPropertyFloat32() {}
    virtual void Unknown00();
    float mValue;
};

// Reference that keeps an object alive while it is being used.
template <class T>
class cHeldRef {  // guess
public:
    cHeldRef(T* object) : mObject(object) {
        if (mObject) mObject->AddRef();
    }
    ~cHeldRef() {
        if (mObject) mObject->Release();
    }
    T* operator->() const { return mObject; }
    operator T*() const { return mObject; }

private:
    T* mObject;
};

// Asks an object for another of its interfaces; the old reference is dropped first.
template <class T>
__forceinline void QueryInto(cIGZUnknown* object, uint32 id, cRZAutoRefCount<T>& out) {  // guess
    if (out.mPtr) {
        T* old = out.mPtr;
        out.mPtr = 0;
        old->Release();
    }
    object->QueryInterface(id, reinterpret_cast<void**>(out.AsPPObj()));
}

class cTSAudioEvent : public cIGZUnknown {
public:
    cTSAudioEvent(uint32 type);
    void* operator new(unsigned int size);
    void operator delete(void* memory, unsigned int size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05();
    virtual void Unknown06(); virtual void Unknown07(); virtual void Unknown08();
    virtual void Unknown09(); virtual void Unknown10(); virtual void Unknown11();
    virtual void SetValue(uint32 id, uint32 value);  // guess
    uint32 mUnknown04[12];
};

class ITSPropertyHolder : public cIGZUnknown {  // guess
public:
    virtual void SetProperty(const uint32& id, const ITSProperty& property);
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual bool GetProperty(const uint32& id, ITSProperty& property);
    virtual bool HasProperty(const uint32& id);
};

#define SLOTS10(p)                                                                           \
    virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();      \
    virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();      \
    virtual void p##8(); virtual void p##9();

class ITSSoundManager : public cIGZUnknown {  // guess
public:
    SLOTS10(U0)
    virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13();
    virtual void PostEvent(cTSAudioEvent* event);  // guess
    virtual void U15(); virtual void U16(); virtual void U17(); virtual void U18(); virtual void U19();
    SLOTS10(U2) SLOTS10(U3) SLOTS10(U4)
    virtual void U53(); virtual void U54(); virtual void U55(); virtual void U56(); virtual void U57(); virtual void U58(); virtual void U59();
    virtual const char* U60(uint32 a, uint32 b);
    virtual void U61();
    virtual uint32 Now();  // guess
    virtual bool U63();
    virtual void U64(); virtual void U65(); virtual void U66(); virtual void U67(); virtual void U68(); virtual void U69();
    virtual void U70(); virtual void U71(); virtual void U72(); virtual void U73(); virtual void U74();
    virtual float GetGroupVolume(uint32 group);  // guess
    virtual void U76(); virtual bool U77(); virtual uint32 U78(); virtual void U79(); virtual void U80();
    virtual float GetMasterVolume();  // guess
};

struct cSoundFormat {  // guess
    uint32 mUnknown00;
    uint32 mRate;  // guess
};

class ITSSoundData : public cIGZUnknown {  // guess
public:
    virtual void SetSource(ITSSoundData* source, int mode);  // guess
    virtual uint32 U04();  // guess
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08();
    virtual uint32 SampleCount();  // guess
    virtual void U10(); virtual void U11();
    virtual cSoundFormat* Format();  // guess
};

class ISoundDataCache {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual bool U10(uint32 a, uint32 b, ITSSoundData** out);
};
ISoundDataCache* GetSoundDataCache();  // guess

class ITSSound : public cIGZUnknown {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03();
    virtual bool IsPlaying();  // guess
    virtual void Play();       // guess
    virtual void Stop();       // guess
    virtual void U07(); virtual void U08();
    virtual unsigned long long U09();
    virtual void U13(); virtual void U14(); virtual void U15(); virtual void U16a();
    virtual void U16(uint32 value);
    virtual void U17(); virtual void U18(); virtual void U19();
    virtual void SetVolume(uint32 volume);
    virtual void FadeVolume(uint32 from, uint32 to, uint32 time, int mode);
    virtual void U23(); virtual void U24(); virtual void U25(); virtual void U26();
    virtual void RequestStop(uint32 mode);
};

class ITSSoundFilter : public cIGZUnknown {  // guess
public:
    virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07();
    virtual void U08(); virtual void U09(); virtual void U10(); virtual void U11();
    virtual void SetMinDistance(float distance);
    virtual void U13();
    virtual void SetMaxDistance(float distance);
};

class ITSSoundChannel : public cIGZUnknown {  // guess
public:
    virtual void U00();
    virtual void SetVolumes(float a, float b, float c);
};

class ITSSoundLookup {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03();
    virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07();
    virtual void U08();
    virtual float GetRoomLevel(uint32 room);  // guess
};
ITSSoundLookup* GetSoundLookup();  // guess

class ITSSoundListener : public cIGZUnknown {  // guess
public:
    virtual void U03(); virtual void U04(); virtual void U05();
    virtual Vector3 Position();  // guess
};
ITSSoundListener* GetSoundListener();  // guess


class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual uint32 RemoveRef();
    virtual uint32 RefCount();

    long mRefCount;
};

class cITSAudioSoundInstance;
typedef std::list<cITSAudioSoundInstance*> tSoundInstances;  // guess

class cITSAudioSoundInstance : public cIGZUnknown {
public:
    virtual void Unknown03(ITSSoundManager* manager);
    virtual void Unknown04();
    virtual bool Shutdown();
    virtual void Unknown06();
    virtual void Unknown07(uint32 value);
    virtual void Unknown08(uint32 value);
    virtual void SetMinDistance(float distance);
    virtual void SetMaxDistance(float distance);
    virtual void Unknown11(uint32 value);
    virtual void Unknown12(uint32 value);
    virtual void SetGroupId(uint32 id);
    virtual void SetSoundId(uint32 id);  // guess
    virtual void SetVolume(float volume);
    virtual void SetPropertyUint32(uint32 id, uint32 value, bool flag);
    virtual void SetPropertyFloat32(uint32 id, float value, bool flag);
    virtual void SetPosition(const Vector3& position);
    virtual void SetDirection(const Vector3& direction);
    virtual void FadeVolume(float volume, float time);
    virtual void FadeVolumeEffect(float target, uint32 time);  // guess
    virtual void FadeVolumeEffect(float from, float to, uint32 time);  // guess
    virtual void SetLowPassFilterCutoff(float cutoff);
    virtual void SetHighPassFilterCutoff(float cutoff);
    virtual void SetRoomAndLevel(uint32 room, long level);
    virtual void SetVisible(bool visible);
    virtual void Unknown27(ITSSound* sound);
    virtual void SetDataSource(ITSSoundData* source);
    virtual void RequestStop(uint32 mode);  // guess
    virtual uint32 Unknown30();
    virtual uint32 Unknown31();
    virtual uint32 Unknown32();
    virtual uint32 Unknown33();
    virtual uint32 Unknown34();
    virtual uint32 Unknown35();
    virtual uint32 Unknown36();
    virtual float GetVolume();
    virtual uint32 SampleId();  // guess
    virtual uint32 SampleId2();  // guess
    virtual float MinDistance();
    virtual float Unknown41();
    virtual uint32 PropertyUint32(uint32 id);
    virtual float PropertyFloat32(uint32 id);
    virtual bool HasProperty(uint32 id);
    virtual void GetPosition(Vector3& position);
    virtual void GetDirection(Vector3& direction);
    virtual float Unknown47();
    virtual float GetGroupVolume();
    virtual bool Visible();
    virtual bool Outside();  // guess
    virtual Vector3 RawPosition();
    virtual Vector3 RawDirection();
    virtual float RawDryLevel();  // guess
    virtual float RawWetLevel();  // guess
    virtual float RawLowPass();  // guess
    virtual float RawHighPass();  // guess
    virtual bool TestFlag(uint32 flag);  // guess
    virtual void Unknown58(uint32 flag); virtual void Unknown59(uint32 flag); virtual void Unknown60(); virtual bool Unknown61(bool play);
    virtual bool IsPlaying();
    virtual uint32 Unknown63(uint32 type, float time); virtual uint32 Unknown64(uint32 type, float time);
    virtual bool Unknown65(uint32 type); virtual bool Unknown66();
    virtual bool Unknown67();
    virtual void Unknown68(); virtual void Unknown69();
    virtual bool Unknown70();
    virtual uint32 Unknown71();
    virtual void Unknown72(uint32 value);
    virtual bool Unknown73(cITSAudioSoundInstance* other); virtual bool Unknown74(cITSAudioSoundInstance* other);
    virtual void Unknown75(); virtual void Unknown76(bool flag); virtual void Unknown77(cITSAudioSoundInstance* other);
    virtual uint32* Unknown78();
    virtual ITSSound* Unknown79(); virtual ITSPropertyHolder* Unknown80(); virtual ITSPropertyHolder* Unknown81(); virtual void Unknown82(); virtual void Unknown83();
    virtual void Unknown84();
    virtual uint32 Unknown85();
    virtual float Unknown86(); virtual void Unknown87(uint32 param);
    virtual uint32 Unknown88();
    virtual void Unknown89(bool flag);
};

class cTSAudioSoundInstance : public cITSAudioSoundInstance, public cRZUnknown {
public:
    cTSAudioSoundInstance();  // guess
    void* operator new(unsigned int size);  // guess
    void operator delete(void*, unsigned int size);  // guess
    virtual ~cTSAudioSoundInstance();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03(ITSSoundManager* manager);
    virtual bool Shutdown();
    virtual void Unknown07(uint32 value);
    virtual void Unknown08(uint32 value);
    virtual void SetMinDistance(float distance);
    virtual void SetMaxDistance(float distance);
    virtual void Unknown11(uint32 value);
    virtual void Unknown12(uint32 value);
    virtual void SetGroupId(uint32 id);
    virtual void SetSoundId(uint32 id);  // guess
    virtual void SetVolume(float volume);
    virtual void SetPropertyUint32(uint32 id, uint32 value, bool flag);
    virtual void SetPropertyFloat32(uint32 id, float value, bool flag);
    virtual void SetPosition(const Vector3& position);
    virtual void SetDirection(const Vector3& direction);
    virtual void FadeVolume(float volume, float time);
    virtual void FadeVolumeEffect(float target, uint32 time);  // guess
    virtual void FadeVolumeEffect(float from, float to, uint32 time);  // guess
    virtual void SetLowPassFilterCutoff(float cutoff);
    virtual void SetHighPassFilterCutoff(float cutoff);
    virtual void SetRoomAndLevel(uint32 room, long level);
    virtual void SetVisible(bool visible);
    virtual void Unknown27(ITSSound* sound);
    virtual void SetDataSource(ITSSoundData* source);
    virtual void RequestStop(uint32 mode);  // guess
    virtual uint32 Unknown30();
    virtual uint32 Unknown31();
    virtual uint32 Unknown33();
    virtual uint32 Unknown35();
    virtual float GetVolume();
    virtual uint32 SampleId();  // guess
    virtual uint32 SampleId2();  // guess
    virtual float MinDistance();
    virtual float Unknown41();
    virtual uint32 PropertyUint32(uint32 id);
    virtual float PropertyFloat32(uint32 id);
    virtual bool HasProperty(uint32 id);
    virtual void GetPosition(Vector3& position);
    virtual void GetDirection(Vector3& direction);
    virtual float Unknown47();
    virtual float GetGroupVolume();
    virtual bool Visible();
    virtual bool Outside();  // guess
    virtual Vector3 RawPosition();
    virtual Vector3 RawDirection();
    virtual float RawDryLevel();  // guess
    virtual float RawWetLevel();  // guess
    virtual float RawLowPass();  // guess
    virtual float RawHighPass();  // guess
    virtual bool TestFlag(uint32 flag);  // guess
    virtual void Unknown58(uint32 flag);
    virtual bool IsPlaying();
    virtual uint32 Unknown63(uint32 type, float time);
    virtual uint32 Unknown64(uint32 type, float time);
    virtual bool Unknown67();
    virtual bool Unknown70();
    virtual uint32 Unknown71();
    virtual void Unknown72(uint32 value);
    virtual uint32* Unknown78();
    virtual void Unknown87(uint32 param);
    virtual uint32 Unknown88();
    virtual void Unknown59(uint32 flag);
    virtual bool Unknown61(bool play);
    virtual bool Unknown65(uint32 type);
    virtual bool Unknown66();
    virtual bool Unknown73(cITSAudioSoundInstance* other);
    virtual bool Unknown74(cITSAudioSoundInstance* other);
    virtual void Unknown75();
    virtual void Unknown76(bool flag);
    virtual void Unknown77(cITSAudioSoundInstance* other);
    virtual uint32 Unknown85();
    virtual float Unknown86();
    virtual void Unknown89(bool flag);

    float GetEffectiveVolume();
    uint32 GetClassId();  // guess
    static cTSAudioSoundInstance* CreateInstance();  // guess
    bool CreateDataSource();  // guess
    void SetMuted(bool muted);  // guess

    cFlagSet mFlags;                                  // 0x0c
    int mUnknown10;                                   // 0x10  // guess
    char mUnknown14[5];                               // 0x14  // guess
    float mFadeStart;                                 // 0x1c
    float mFadeTarget;                                // 0x20
    float mFadeRate;                                  // 0x24
    float mUnknown28;                                 // 0x28  // guess
    float mUnknown2c;                                 // 0x2c  // guess
    float mUnknown30;                                 // 0x30  // guess
    cRZAutoRefCount<ITSSoundManager> mManager;        // 0x34
    cRZAutoRefCount<ITSSound> mSound;                 // 0x38
    cRZAutoRefCount<ITSSoundFilter> mFilter;          // 0x3c
    cRZAutoRefCount<ITSSoundChannel> mChannel;        // 0x40
    cRZAutoRefCount<ITSSound> mUnknown44;
    cRZAutoRefCount<ITSPropertyHolder> mDefinition;   // 0x48
    cRZAutoRefCount<ITSPropertyHolder> mProperties;   // 0x4c
    cRZAutoRefCount<ITSSound> mUnknown50;
    cRZAutoRefCount<ITSSoundData> mDataSource;        // 0x54
    uint32 mUnknown58;                                // 0x58  // guess
    uint32 mUnknown5c;                                // 0x5c  // guess
    uint32 mUnknown60;                                // 0x60  // guess
    uint32 mUnknown64;                                // 0x64  // guess
    float mVolumeFade;                                // 0x68
    float mUnknown6c;                                 // 0x6c  // guess
    Vector3 mPosition;                                // 0x70
    Vector3 mDirection;                               // 0x7c
    uint32 mUnknown88;                                // 0x88  // guess
    uint32 mUnknown8c;                                // 0x8c  // guess
    float mMinDistance;                               // 0x90
    float mMaxDistance;                               // 0x94
    uint32 mUnknown98;                                // 0x98  // guess
    uint32 mUnknown9c;                                // 0x9c  // guess
    float mUnknowna0;                                 // 0xa0  // guess
    float mUnknowna4;                                 // 0xa4  // guess
    float mUnknowna8;                                 // 0xa8  // guess
    float mUnknownac;                                 // 0xac  // guess
    uint32 mUnknownb0[3];                             // 0xb0
    Vector3 mAveragePosition;                         // 0xbc
    Vector3 mAverageDirection;                        // 0xc8
    uint32 mUnknownd4[4];
    float mDryLevel;                                  // 0xe4
    uint32 mUnknowne8[2];
    float mWetLevel;                                  // 0xf0
    uint32 mUnknownf4[2];
    float mVolume;                                    // 0xfc
    uint32 mUnknown100;                               // 0x100  // guess
    tSoundInstances mFollowers;                       // 0x104  // guess
    uint32 mLeader;                                   // 0x10c  // guess
    float mUnknown110;                                // 0x110  // guess
    uint32 mGroupId;                                  // 0x114
    uint32 mSoundId;                                  // 0x118
    float mLowPass;                                   // 0x11c
    float mHighPass;                                  // 0x120
    uint32 mRoom;                                     // 0x124
    float mRoomLevel;                                 // 0x128
    long mLevel;                                      // 0x12c
    uint32 mUnknown130[11];
    float mUnknown15c;                                // 0x15c  // guess
    uint32 mUnknown160[6];
    float mRawLowPass;                                // 0x178
    uint32 mUnknown17c[6];
    float mRawHighPass;                               // 0x194
    uint32 mUnknown198[4];
    bool mVisible;                                    // 0x1a8
    float mUnknown1ac;                                // 0x1ac  // guess
};

bool cTSAudioSoundInstance::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2d8ccce0:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSAudioSoundInstance::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cTSAudioSoundInstance::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

bool cTSAudioSoundInstance::Shutdown() {
    mSound = 0;
    mFilter = 0;
    mChannel = 0;
    mUnknown44 = 0;
    mDefinition = 0;
    mProperties = 0;
    mDataSource = 0;
    mUnknown50 = 0;
    return true;
}

void cTSAudioSoundInstance::SetMinDistance(float distance) {
    mMinDistance = distance;
    if (mFilter) mFilter->SetMinDistance(distance);
}

void cTSAudioSoundInstance::SetMaxDistance(float distance) {
    mMaxDistance = distance;
    if (mFilter) mFilter->SetMaxDistance(distance);
}

void cTSAudioSoundInstance::SetGroupId(uint32 id) {
    mGroupId = id;
}

void cTSAudioSoundInstance::SetSoundId(uint32 id) {
    mSoundId = id;
}

void cTSAudioSoundInstance::SetVolume(float volume) {
    mVolume = volume;
    if (mChannel) {
        float master = mManager->GetMasterVolume();
        mChannel->SetVolumes(volume, volume, master * mVolume);
    }
}

void cTSAudioSoundInstance::SetPropertyFloat32(uint32 id, float value, bool) {
    if (mProperties) mProperties->SetProperty(id, cPropertyFloat32(value));
}

void cTSAudioSoundInstance::SetPosition(const Vector3& position) {
    if (mFlags.Test(10)) {
        mPosition = position;
        mFlags.Set(1, true);
    }
}

void cTSAudioSoundInstance::FadeVolume(float volume, float time) {
    float previous = mVolumeFade;
    mVolumeFade = volume;
    if (IsPlaying()) {
        uint32 level = (uint32)(GetEffectiveVolume() * 255.0f);
        if (time == 0.0f)
            mSound->SetVolume(level);
        else
            mSound->FadeVolume((uint32)(previous * 255.0f), level, (uint32)(time * 1000.0f), 1);
    }
}

void cTSAudioSoundInstance::FadeVolumeEffect(float target, uint32 time) {
    mFadeTarget = target;
    mFadeRate = (target - mFadeStart) / time;
}

void cTSAudioSoundInstance::SetLowPassFilterCutoff(float cutoff) {
    mLowPass = cutoff / 22050.0f;
    mFlags.Set(5, true);
}

void cTSAudioSoundInstance::SetHighPassFilterCutoff(float cutoff) {
    mHighPass = cutoff / 22050.0f;
    mFlags.Set(6, true);
}

void cTSAudioSoundInstance::SetRoomAndLevel(uint32 room, long level) {
    mRoom = room;
    mLevel = level;
    mFlags.Set(12, true);
    mRoomLevel = GetSoundLookup()->GetRoomLevel(room);
}

void cTSAudioSoundInstance::SetVisible(bool visible) {
    if (mVisible != visible)
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundInstance.cpp", 1996).Printf(gAudioLogCategory, 6, "%08x %d\n", this, visible);
    mVisible = visible;
}

void cTSAudioSoundInstance::SetDataSource(ITSSoundData* source) {
    if (!mSound) {
        mDataSource = source;
    } else {
        cRZAutoRefCount<ITSSoundData> data;
        mSound->QueryInterface(0x9d002d2, (void**)data.AsPPObj());
        mDataSource = source;
        data->SetSource(mDataSource, 2);
    }
}

void cTSAudioSoundInstance::RequestStop(uint32 mode) {
    SetPropertyUint32(0xff099db2, mode, false);
    if (mSound) mSound->RequestStop(mode);
}

float cTSAudioSoundInstance::GetVolume() {
    return mVolume;
}

uint32 cTSAudioSoundInstance::SampleId() {
    uint32 id = PropertyUint32(0xffaec905);
    if (id) return id;
    return Unknown30();
}

uint32 cTSAudioSoundInstance::SampleId2() {
    uint32 id = PropertyUint32(0xff0d6bf5);
    if (id) return id;
    return Unknown31();
}

float cTSAudioSoundInstance::MinDistance() {
    return mMinDistance;
}

uint32 cTSAudioSoundInstance::PropertyUint32(uint32 id) {
    cPropertyUint32 property;
    if ((mProperties && mProperties->GetProperty(id, property)) ||
        (mDefinition && mDefinition->GetProperty(id, property)))
        return property.mValue;
    return 0;
}

float cTSAudioSoundInstance::PropertyFloat32(uint32 id) {
    cPropertyFloat32 property;
    if ((mProperties && mProperties->GetProperty(id, property)) ||
        (mDefinition && mDefinition->GetProperty(id, property)))
        return property.mValue;
    return 0.0f;
}

bool cTSAudioSoundInstance::HasProperty(uint32 id) {
    if (mProperties && mProperties->HasProperty(id)) return true;
    if (mDefinition) return mDefinition->HasProperty(id) != 0;
    return false;
}

void cTSAudioSoundInstance::GetPosition(Vector3& position) {
    if (mFlags.Test(10)) {
        if (mFollowers.empty())
            position = mPosition;
        else
            position = mAveragePosition;
    }
}

void cTSAudioSoundInstance::GetDirection(Vector3& direction) {
    if (mFlags.Test(10)) {
        if (mFollowers.empty())
            direction = mDirection;
        else
            direction = mAverageDirection;
    }
}

float cTSAudioSoundInstance::GetGroupVolume() {
    if (!mManager) return 0.0f;
    return mManager->GetGroupVolume(mGroupId);
}

bool cTSAudioSoundInstance::Visible() {
    return mVisible;
}

bool cTSAudioSoundInstance::Outside() {
    return (uint16)mRoom == 0;
}

Vector3 cTSAudioSoundInstance::RawPosition() {
    return mPosition;
}

Vector3 cTSAudioSoundInstance::RawDirection() {
    return mDirection;
}

float cTSAudioSoundInstance::RawDryLevel() {
    return mDryLevel;
}

float cTSAudioSoundInstance::RawWetLevel() {
    return mWetLevel;
}

float cTSAudioSoundInstance::RawLowPass() {
    return mRawLowPass;
}

float cTSAudioSoundInstance::RawHighPass() {
    return mRawHighPass;
}

bool cTSAudioSoundInstance::TestFlag(uint32 flag) {
    return mFlags.Test(flag);
}

void cTSAudioSoundInstance::Unknown03(ITSSoundManager* manager) {
    mManager = manager;
}

void cTSAudioSoundInstance::Unknown07(uint32 value) {
    mUnknown5c = value;
}

void cTSAudioSoundInstance::Unknown08(uint32 value) {
    mUnknown60 = value;
}

void cTSAudioSoundInstance::Unknown11(uint32 value) {
    mUnknown88 = value;
}

void cTSAudioSoundInstance::Unknown12(uint32 value) {
    mUnknown8c = value;
}

void cTSAudioSoundInstance::Unknown27(ITSSound* sound) {
    mUnknown50 = sound;
}

uint32 cTSAudioSoundInstance::Unknown33() {
    return mSoundId;
}

uint32 cTSAudioSoundInstance::Unknown35() {
    return mUnknown8c;
}

float cTSAudioSoundInstance::Unknown41() {
    return mMaxDistance;
}

float cTSAudioSoundInstance::Unknown47() {
    return mVolumeFade;
}

bool cTSAudioSoundInstance::Unknown70() {
    return !mFollowers.empty();
}

float cTSAudioSoundInstance::GetEffectiveVolume() {
    float fade = mFadeStart;
    float level = mUnknown28;
    float volume = Unknown47() * mUnknown6c * GetGroupVolume() * fade * level * mUnknown1ac;
    if (TestFlag(10)) {
        volume *= mUnknownac;
        if (Unknown70()) volume *= mUnknowna4;
        if (mManager && mManager->U63()) volume *= mUnknown15c;
    }
    return volume;
}

uint32 cTSAudioSoundInstance::Unknown71() {
    return mLeader;
}

void cTSAudioSoundInstance::Unknown72(uint32 value) {
    mLeader = value;
}

uint32* cTSAudioSoundInstance::Unknown78() {
    return reinterpret_cast<uint32*>(&mFollowers);
}

uint32 cTSAudioSoundInstance::Unknown88() {
    return mUnknown64;
}

uint32 cTSAudioSoundInstance::GetClassId() {
    return 0x2d8ccccc;
}

cTSAudioSoundInstance* cTSAudioSoundInstance::CreateInstance() {
    return new cTSAudioSoundInstance();
}

bool cTSAudioSoundInstance::CreateDataSource() {
    cRZAutoRefCount<ITSSoundData> data;
    mSound->QueryInterface(0x9d002d2, (void**)data.AsPPObj());
    if (!data->U04()) {
        if (!mDataSource) {
            uint32 id1;
            uint32 id2;
            if (mUnknown50) {
                unsigned long long ids = mUnknown50->U09();
                id1 = (uint32)ids;
                id2 = (uint32)(ids >> 32);
            } else {
                id1 = Unknown30();
                id2 = Unknown31();
            }
            SetPropertyUint32(0xffaec905, id1, false);
            SetPropertyUint32(0xff0d6bf5, id2, false);
            ISoundDataCache* cache = GetSoundDataCache();
            if (mDataSource) {
                ITSSoundData* old = mDataSource;
                mDataSource.mPtr = 0;
                old->Release();
            }
            if (!cache->U10(id1, id2, mDataSource.AsPPObj())) {
                cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundInstance.cpp", 2126).Printf(
                    gAudioLogCategory, 2, "Failed to create data source for sound(%s) instance(%08x)\n",
                    mManager->U60(Unknown30(), Unknown31()), mUnknown60);
                return false;
            }
        }
        data->SetSource(mDataSource, 2);
    }
    return true;
}

void cTSAudioSoundInstance::SetMuted(bool muted) {
    if (muted) {
        if (!mFlags.Test(8) && !mFlags.Test(8)) {
            mUnknown110 = GetVolume();
            SetVolume(0.0f);
            mFlags.Set(8, true);
        }
    } else {
        if (mFlags.Test(8) && mFlags.Test(8)) {
            SetVolume(mUnknown110);
            mFlags.Set(8, false);
            mUnknowna4 = 1.0f;
        }
    }
}

void cTSAudioSoundInstance::Unknown58(uint32 flag) {
    if (flag >= 14)
        ThrowInvalidBitsetPosition();
    mFlags.Set(flag, true);
}

// Not matching yet
uint32 cTSAudioSoundInstance::Unknown63(uint32 type, float time) {
    if (type <= 4) {
        mUnknown10++;
        mUnknown14[type]++;
        mUnknown98 = (uint32)(time * 1000.0f);
        if (mUnknown10 == 1 && mLeader == 0 && mUnknown98 == 0 && mSound)
            mSound->U16(1);
        if (mUnknown98 != 0) {
            mUnknown2c = 0.0f;
            mUnknown30 = (0.0f - mUnknown28) / (float)mUnknown98;
        }
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundInstance.cpp", 1092).Printf(
            gAudioLogCategory, 6, "%s Pause(%d) %d pausevol(%.2f)\n",
            mManager->U60(Unknown30(), Unknown31()), type, mUnknown10, mUnknowna0);
        return mUnknown10;
    }
    return mUnknown10;
}

uint32 cTSAudioSoundInstance::Unknown64(uint32 type, float time) {
    if (type <= 4) {
        if (mUnknown14[type] > 0) {
            mUnknown10--;
            mUnknown14[type]--;
            if (mUnknown10 == 0 && mLeader == 0 && mUnknown98 == 0 && mSound)
                mSound->U17();
            mUnknown98 = 0;
            if (time != 0.0f) {
                mUnknown2c = 1.0f;
                mUnknown30 = (1.0f - mUnknown28) / (time * 1000.0f);
            }
        }
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundInstance.cpp", 1135).Printf(
            gAudioLogCategory, 6, "%s Resume(%d) %d pausevol(%.2f)\n",
            mManager->U60(Unknown30(), Unknown31()), type, mUnknown10, mUnknowna0);
        return mUnknown10;
    }
    return mUnknown10;
}

void cTSAudioSoundInstance::Unknown87(uint32) {
    uint32 value = mUnknown100;
    if (Unknown71() == 0 && TestFlag(10)) {
        float scale = 1.0f;
        uint32 rate = Unknown85();
        if (rate < 250)
            scale = (float)rate / 250.0f;
        value = (uint32)((float)value * scale * mUnknowna8);
    }
    mUnknown64 = value;
}

void cTSAudioSoundInstance::FadeVolumeEffect(float from, float to, uint32 time) {
    mFadeTarget = to;
    float duration = (float)time;
    if (duration != 0.0f) {
        mFadeRate = (to - from) / duration;
        to = from;
    }
    mFadeStart = to;
}

// Not matching yet
void cTSAudioSoundInstance::SetDirection(const Vector3& direction) {
    if (mFlags.Test(10)) {
        mDirection = Scaled(direction, 1.0f / Length(direction));
    }
}

void cTSAudioSoundInstance::Unknown59(uint32 flag) {
    mFlags.Reset(flag);
}

bool cTSAudioSoundInstance::Unknown61(bool play) {
    if (mSound) {
        if (play)
            mSound->Stop();
        else if (mSound->IsPlaying()) {
            bool fade = HasProperty(0xff595ffd);
            ITSSound* sound = mSound;
            if (fade) {
                float volume = GetEffectiveVolume();
                sound->FadeVolume((uint32)(volume * 255.0f), 0xffffffff, PropertyUint32(0xff595ffd), 1);
            } else {
                sound->Play();
            }
        }
    }
    return true;
}

bool cTSAudioSoundInstance::IsPlaying() {
    if (mSound) return mSound->IsPlaying();
    return false;
}

bool cTSAudioSoundInstance::Unknown65(uint32 type) {
    if (type <= 4) return mUnknown14[type] > 0;
    return mUnknown10 != 0;
}

// Not matching yet
bool cTSAudioSoundInstance::Unknown66() {
    if (mLeader == 0 && TestFlag(10) && TestFlag(1) && Unknown36() != 6 && Unknown36() != 7) {
        Vector3 position;
        GetPosition(position);
        Vector3 listener = GetSoundListener()->Position();
        float distance = Distance(listener, position);
        if (distance >= mMaxDistance) {
            if (!TestFlag(9) && !HasProperty(0xfffbd55d) && Unknown36() != 3 && Unknown36() != 8 &&
                PropertyUint32(0xeef50068) == 0)
                Unknown89(true);
            return distance >= mMaxDistance;
        }
    }
    return false;
}

bool cTSAudioSoundInstance::Unknown73(cITSAudioSoundInstance* other) {
    if (other && !other->Unknown71()) {
        other->Unknown72(reinterpret_cast<uint32>(this));
        mFollowers.push_back(other);
        return true;
    }
    return false;
}

bool cTSAudioSoundInstance::Unknown74(cITSAudioSoundInstance* other) {
    for (tSoundInstances::iterator it = mFollowers.begin(); it != mFollowers.end(); ++it) {
        if (*it == other) {
            other->Unknown72(0);
            mFollowers.erase(it);
            return true;
        }
    }
    return false;
}

// Hands the group over to the first follower.
void cTSAudioSoundInstance::Unknown75() {
    cITSAudioSoundInstance* leader = mFollowers.front();
    mFollowers.pop_front();
    for (cITSAudioSoundInstance* follower : mFollowers) follower->Unknown72(reinterpret_cast<uint32>(leader));
    leader->Unknown77(this);
    if (!mFollowers.empty()) {
        tSoundInstances& followers = *reinterpret_cast<tSoundInstances*>(leader->Unknown78());
        followers.splice(followers.end(), mFollowers, mFollowers.begin(), mFollowers.end());
    }
    mSound = 0;
    mFilter = 0;
    mUnknown44 = 0;
}

void cTSAudioSoundInstance::Unknown76(bool flag) {
    for (cITSAudioSoundInstance* it : mFollowers) {
        cHeldRef<cITSAudioSoundInstance> follower(it);
        follower->Unknown72(0);
        follower->Unknown89(flag);
    }
    mFollowers.clear();
}

// Not matching yet
void cTSAudioSoundInstance::Unknown77(cITSAudioSoundInstance* other) {
    mSound = other->Unknown79();
    QueryInto(mSound, 0x306077d2, mFilter);
    QueryInto(mSound, 0x6b0446eb, mChannel);
    QueryInto(mSound, 0x4b79c1a9, mUnknown44);
    mDefinition = other->Unknown80();
    mProperties = other->Unknown81();
    mFollowers = *reinterpret_cast<tSoundInstances*>(other->Unknown78());
    mLeader = 0;
}

// Not matching yet
uint32 cTSAudioSoundInstance::Unknown85() {
    if (TestFlag(9)) return 0xffffffff;
    if (!mManager) return 0;
    uint32 now = mManager->Now();
    uint32 remaining = mUnknown8c - now;
    return now > mUnknown8c ? 0 : remaining;
}

float cTSAudioSoundInstance::Unknown86() {
    if (Unknown71()) return reinterpret_cast<cITSAudioSoundInstance*>(Unknown71())->Unknown86();
    if (IsPlaying() && mDataSource) {
        cSoundFormat* format = mDataSource->Format();
        if (format) return (float)mDataSource->SampleCount() / (float)format->mRate;
    }
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundInstance.cpp", 1542).Printf(
        gAudioLogCategory, 6,
        "cTSAudioSoundInstance::CompletionTime failed to determine a valid time, returning 0 milliseconds\n");
    return 0.0f;
}

void cTSAudioSoundInstance::Unknown89(bool flag) {
    cHeldRef<cTSAudioEvent> event(new cTSAudioEvent(0x6a451908));
    event->SetValue(0x6bd63081, Unknown32());
    event->SetValue(0x8bd63096, flag);
    mManager->PostEvent(event);
}

void cTSAudioSoundInstance::SetPropertyUint32(uint32 id, uint32 value, bool flag) {
    if (mProperties) {
        mProperties->SetProperty(id, cPropertyUint32(value));
        if (!flag) {
            switch (id) {
            case 0xff53dbf3:
                mUnknown6c = (float)value * (1.0f / 1024.0f);
                break;
            case 0xffa42951:
                SetHighPassFilterCutoff((float)value);
                break;
            case 0xffbdb196:
                SetLowPassFilterCutoff((float)value);
                break;
            }
        }
    }
}

bool cTSAudioSoundInstance::Unknown67() {
    if (!mManager->U77()) return false;
    switch (Unknown36()) {
    case 4:
    case 5:
    case 6:
        return false;
    }
    return mManager->U78() < 2;
}

// Not matching yet
cTSAudioSoundInstance::~cTSAudioSoundInstance() {}

void ThrowInvalidBitsetPosition() {
    std::_Xout_of_range("invalid bitset position");
}
