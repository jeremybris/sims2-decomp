#include "cRZAutoRefCount.h"

extern "C" long __cdecl AtomicAdd(long* value, long amount);  // guess

struct Vector3 {
    float x, y, z;
};

class cFlagSet {  // guess
public:
    bool Test(uint32 flag);
    void Set(uint32 flag, bool value);
    uint32 mData[4];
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

class ITSPropertyHolder {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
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

class ITSSoundManager {  // guess
public:
    SLOTS10(U0) SLOTS10(U1) SLOTS10(U2) SLOTS10(U3) SLOTS10(U4)
    SLOTS10(U5) SLOTS10(U6)
    virtual void U70(); virtual void U71(); virtual void U72(); virtual void U73(); virtual void U74();
    virtual float GetGroupVolume(uint32 group);  // guess
    virtual void U76(); virtual void U77(); virtual void U78(); virtual void U79(); virtual void U80();
    virtual float GetMasterVolume();  // guess
};

class ITSSoundData {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetSource(ITSSoundData* source, int mode);  // guess
};

class ITSSound {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    SLOTS10(U0) SLOTS10(U1)
    virtual void SetVolume(uint32 volume);
    virtual void FadeVolume(uint32 from, uint32 to, uint32 time, int mode);
    virtual void U23(); virtual void U24(); virtual void U25(); virtual void U26();
    virtual void RequestStop(uint32 mode);
};

class ITSSoundFilter {  // guess
public:
    SLOTS10(U0)
    virtual void U10();
    virtual void U11();
    virtual void SetMinDistance(float distance);
    virtual void U13();
    virtual void SetMaxDistance(float distance);
};

class ITSSoundChannel {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03();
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

class cITSAudioSoundInstance : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool Shutdown();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void SetMinDistance(float distance);
    virtual void SetMaxDistance(float distance);
    virtual void Unknown11();
    virtual void Unknown12();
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
    virtual void Unknown27();
    virtual void SetDataSource(ITSSoundData* source);
    virtual void RequestStop(uint32 mode);  // guess
    virtual uint32 Unknown30();
    virtual uint32 Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual float GetVolume();
    virtual uint32 SampleId();  // guess
    virtual uint32 SampleId2();  // guess
    virtual float MinDistance();
    virtual void Unknown41();
    virtual uint32 PropertyUint32(uint32 id);
    virtual float PropertyFloat32(uint32 id);
    virtual bool HasProperty(uint32 id);
    virtual void GetPosition(Vector3& position);
    virtual void GetDirection(Vector3& direction);
    virtual void Unknown47();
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
    virtual void Unknown58(); virtual void Unknown59(); virtual void Unknown60(); virtual void Unknown61();
    virtual bool IsPlaying();
};

class cTSAudioSoundInstance : public cITSAudioSoundInstance, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual void SetMinDistance(float distance);
    virtual void SetMaxDistance(float distance);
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
    virtual void SetDataSource(ITSSoundData* source);
    virtual void RequestStop(uint32 mode);  // guess
    virtual uint32 Unknown30();
    virtual uint32 Unknown31();
    virtual float GetVolume();
    virtual uint32 SampleId();  // guess
    virtual uint32 SampleId2();  // guess
    virtual float MinDistance();
    virtual uint32 PropertyUint32(uint32 id);
    virtual float PropertyFloat32(uint32 id);
    virtual bool HasProperty(uint32 id);
    virtual void GetPosition(Vector3& position);
    virtual void GetDirection(Vector3& direction);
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
    virtual bool IsPlaying();

    float GetEffectiveVolume();

    cFlagSet mFlags;                                  // 0x0c
    float mFadeStart;                                 // 0x1c
    float mFadeTarget;                                // 0x20
    float mFadeRate;                                  // 0x24
    uint32 mUnknown28[3];
    ITSSoundManager* mManager;                        // 0x34
    cRZAutoRefCount<ITSSound> mSound;                 // 0x38
    cRZAutoRefCount<ITSSoundFilter> mFilter;          // 0x3c
    cRZAutoRefCount<ITSSoundChannel> mChannel;        // 0x40
    cRZAutoRefCount<ITSSound> mUnknown44;
    cRZAutoRefCount<ITSPropertyHolder> mDefinition;   // 0x48
    cRZAutoRefCount<ITSPropertyHolder> mProperties;   // 0x4c
    cRZAutoRefCount<ITSSound> mUnknown50;
    cRZAutoRefCount<ITSSoundData> mDataSource;        // 0x54
    uint32 mUnknown58[4];
    float mVolumeFade;                                // 0x68
    uint32 mUnknown6c;
    Vector3 mPosition;                                // 0x70
    Vector3 mDirection;                               // 0x7c
    uint32 mUnknown88[2];
    float mMinDistance;                               // 0x90
    float mMaxDistance;                               // 0x94
    uint32 mUnknown98[9];
    Vector3 mAveragePosition;                         // 0xbc
    Vector3 mAverageDirection;                        // 0xc8
    uint32 mUnknownd4[4];
    float mDryLevel;                                  // 0xe4
    uint32 mUnknowne8[2];
    float mWetLevel;                                  // 0xf0
    uint32 mUnknownf4[2];
    float mVolume;                                    // 0xfc
    uint32 mUnknown100[2];
    int mAveraging;                                   // 0x108
    uint32 mUnknown10c[2];
    uint32 mGroupId;                                  // 0x114
    uint32 mSoundId;                                  // 0x118
    float mLowPass;                                   // 0x11c
    float mHighPass;                                  // 0x120
    uint32 mRoom;                                     // 0x124
    float mRoomLevel;                                 // 0x128
    long mLevel;                                      // 0x12c
    uint32 mUnknown130[18];
    float mRawLowPass;                                // 0x178
    uint32 mUnknown17c[6];
    float mRawHighPass;                               // 0x194
    uint32 mUnknown198[4];
    bool mVisible;                                    // 0x1a8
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
        if (mAveraging == 0)
            position = mPosition;
        else
            position = mAveragePosition;
    }
}

void cTSAudioSoundInstance::GetDirection(Vector3& direction) {
    if (mFlags.Test(10)) {
        if (mAveraging == 0)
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
