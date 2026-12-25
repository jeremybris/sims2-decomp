#include <map>
#include "cRZAutoRefCount.h"

extern "C" long AtomicAdd(long* value, long amount);

struct Vector3 {
    float x, y, z;
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual uint32 GetEventID();  // guess
    virtual void EventUnknown05();
    virtual void EventUnknown06();
};

class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual void UnknownV07();
    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual void UnknownV10();
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual void UnknownV13();
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual void UnknownV16();
    virtual bool GetVector3(uint32 key, Vector3& value);
    virtual void SetVector3(uint32 key, const Vector3& value);
};

class cTSAudioEvent : public cITSAudioEvent {
public:
    static void* operator new(size_t size);
    cTSAudioEvent();
    cTSAudioEvent(uint32 id);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[12];
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;
};

class cIExternalSoundSystem : public cIGZUnknown {
public:
    virtual bool StartSound(uint32 data, const char* name, uint32 group, uint32 instance,
                            uint32 key, bool looping, bool unknown, float volume) = 0;
    virtual bool StopSound(uint32 data, uint32 key, float fadeTime) = 0;
    virtual bool SetPosition(uint32 data, uint32 key, float x, float y, float z) = 0;
    virtual bool SetXAxisPosition(uint32 data, uint32 key, float x) = 0;
    virtual bool SetVolume(uint32 data, uint32 key, float volume) = 0;
    virtual bool SetMinMaxDistance(uint32 data, uint32 key, float minDistance, float maxDistance) = 0;
    virtual bool IsPlaying(uint32 data, uint32 key) = 0;
};

class cITSAudioAmbienceManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool LoadFreshnessScore(uint32 group, uint32 instance, uint32 score) = 0;
    virtual bool UnloadFreshnessScore(uint32 group, uint32 instance) = 0;
    virtual bool IsFreshnessScoreLoaded(uint32 group, uint32 instance) = 0;
    virtual bool PlayFreshnessScore(uint32 group, uint32 instance, bool looping) = 0;
    virtual bool StopFreshnessScore(uint32 group, uint32 instance) = 0;
    virtual void SetFreshnessVolume(uint32 group, uint32 instance, float volume) = 0;
    virtual void SetPitchMultiplier(uint32 group, uint32 instance, float pitch) = 0;  // guess
    virtual void SetFreshnessUnknown(uint32 group, uint32 instance, float value) = 0;  // guess
    virtual void SetFreshnessPositions(uint32 group, uint32 instance, const Vector3* positions,
                                       uint32 count) = 0;
    virtual void SetFreshnessMinMaxDistances(uint32 group, uint32 instance, float minDistance,
                                             float maxDistance) = 0;
    virtual void SetFreshnessLowPassFilter(uint32 group, uint32 instance, float value) = 0;
    virtual void SetFreshnessHighPassFilter(uint32 group, uint32 instance, float value) = 0;
};

class cTSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual bool PostEvent(cIGZSndEventStd* event);  // guess
    virtual void Sound09();
    virtual void Sound10();
    virtual void Sound11();
    virtual void Sound12();
    virtual void Sound13();
    virtual void Sound14();
    virtual void AddEventHandler(cIGZSndEventHandler* handler);  // guess
    virtual void RemoveEventHandler(cIGZSndEventHandler* handler);  // guess
    virtual void Sound17();
    virtual void Sound18();
    virtual void Sound19();
    virtual void Sound20();
    virtual void Sound21();
    virtual void Sound22();
    virtual void Sound23();
    virtual void Sound24();
    virtual void Sound25();
    virtual void Sound26();
    virtual void Sound27();
    virtual void Sound28();
    virtual void Sound29();
    virtual void Sound30();
    virtual void Sound31();
    virtual void Sound32();
    virtual void Sound33();
    virtual void Sound34();
    virtual void Sound35();
    virtual void Sound36();
    virtual void Sound37();
    virtual void Sound38();
    virtual void Sound39();
    virtual void Sound40();
    virtual void Sound41();
    virtual void Sound42();
    virtual void Sound43();
    virtual void Sound44();
    virtual void Sound45();
    virtual void Sound46();
    virtual void Sound47();
    virtual void Sound48();
    virtual void Sound49();
    virtual void Sound50();
    virtual uint32 GetThreadID();  // guess
};

class cIGZFramework : public cIGZUnknown {
public:
    virtual void AddSystemService(cIGZSystemService* service);
    virtual void RemoveSystemService(cIGZSystemService* service);
};
cIGZFramework* RZGetFramework();  // guess

void GetCurrentThreadID(uint32& id);  // guess

class cIFreshPlayer;

class cITSSoundManager {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void PostEvent(cIGZSndEventStd* event);  // guess
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void CreateSound(uint32 group, uint32 instance, uint32 key, cIGZSndEventStd* event);  // guess
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void PlaySound(uint32 key, uint32 data, int mode, int count);  // guess
    virtual void StopSound(uint32 key, int unknown);  // guess
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void SetPosition(uint32 key, const Vector3& position);  // guess
    virtual void Unknown35();
    virtual void SetXAxisPosition(uint32 key, float x, float unknown);  // guess
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual bool IsPlaying(uint32 key);  // guess
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void SetVolume(uint32 key, float volume);  // guess
    virtual void SetMinMaxDistance(uint32 key, float minDistance, float maxDistance);  // guess
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void SetLowPassFilter(cIFreshPlayer* player, float value);   // guess
    virtual void SetHighPassFilter(cIFreshPlayer* player, float value);  // guess
};
cITSSoundManager* GetSoundManager();  // guess

class cSndViewManagerRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef();
    cTSSound* mPtr;
};

// Same interface as in cFreshPlayer.cpp. Only the methods used here have their real parameters.
class cIFreshPlayer : public cIGZUnknown {
public:
    virtual void Player03();
    virtual void Player04();
    virtual void Player05();
    virtual void Player06();
    virtual bool Shutdown();
    virtual bool Play();
    virtual bool IsPlaying();  // guess
    virtual bool Stop();
    virtual bool SetVolume(long volume);
    virtual void Player12();
    virtual bool SetZPos(long position);  // guess
    virtual bool SetXPos(long position);  // guess
    virtual void Player15();
    virtual void Player16();
    virtual void Player17();
    virtual void Player18();
    virtual void Player19();
    virtual void Player20();
    virtual void Player21();
    virtual void Player22();
    virtual void Player23();
    virtual void Player24();
    virtual void Player25();
    virtual void Player26();
    virtual void Player27();
    virtual bool SetDivisionsEnabled(bool enabled);   // guess
    virtual bool SetDivisionCenter(long x, long z);   // guess
    virtual void Player30();
    virtual void Player31();
    virtual void Player32();
    virtual void Player33();
    virtual void Player34();
    virtual void Player35();
    virtual void SetExternalSoundSystemInterface(cIExternalSoundSystem* system, long unknown);
};

struct cFreshnessScore {  // guess
    uint32 mGroup;
    uint32 mInstance;
    cRZAutoRefCount<cIFreshPlayer> mPlayer;
    float mLowPassFilter;
    float mHighPassFilter;
};

class cTSAudioAmbienceManager : public cITSAudioAmbienceManager,
                                public cIGZSystemService,
                                public cIGZSndEventHandler,
                                public cIExternalSoundSystem {
public:
    cTSAudioAmbienceManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool LoadFreshnessScore(uint32 group, uint32 instance, uint32 score);
    virtual bool UnloadFreshnessScore(uint32 group, uint32 instance);
    virtual bool IsFreshnessScoreLoaded(uint32 group, uint32 instance);
    virtual bool PlayFreshnessScore(uint32 group, uint32 instance, bool looping);
    virtual bool StopFreshnessScore(uint32 group, uint32 instance);
    virtual void SetFreshnessVolume(uint32 group, uint32 instance, float volume);
    virtual void SetPitchMultiplier(uint32 group, uint32 instance, float pitch);
    virtual void SetFreshnessUnknown(uint32 group, uint32 instance, float value);
    virtual void SetFreshnessPositions(uint32 group, uint32 instance, const Vector3* positions,
                                       uint32 count);
    virtual void SetFreshnessMinMaxDistances(uint32 group, uint32 instance, float minDistance,
                                             float maxDistance);
    virtual void SetFreshnessLowPassFilter(uint32 group, uint32 instance, float value);
    virtual void SetFreshnessHighPassFilter(uint32 group, uint32 instance, float value);
    virtual ~cTSAudioAmbienceManager();

    virtual bool DoEvent(cIGZSndEventStd* event);

    virtual bool StartSound(uint32 data, const char* name, uint32 group, uint32 instance,
                            uint32 key, bool looping, bool unknown, float volume);
    virtual bool StopSound(uint32 data, uint32 key, float fadeTime);
    virtual bool SetPosition(uint32 data, uint32 key, float x, float y, float z);
    virtual bool SetXAxisPosition(uint32 data, uint32 key, float x);
    virtual bool SetVolume(uint32 data, uint32 key, float volume);
    virtual bool SetMinMaxDistance(uint32 data, uint32 key, float minDistance, float maxDistance);
    virtual bool IsPlaying(uint32 data, uint32 key);

    bool _LoadFreshnessScore(uint32 group, uint32 instance, uint32 score);
    bool _UnloadFreshnessScore(uint32 group, uint32 instance);
    bool _IsFreshnessScoreLoaded(uint32 group, uint32 instance);
    bool _PlayFreshnessScore(uint32 group, uint32 instance, bool looping);
    bool _StopFreshnessScore(uint32 group, uint32 instance);
    void _SetFreshnessVolume(uint32 group, uint32 instance, float volume);
    void _SetPitchMultiplier(uint32 group, uint32 instance, float pitch);  // guess
    void _SetFreshnessUnknown(uint32 group, uint32 instance, float value);  // guess
    void _SetFreshnessPositions(uint32 group, uint32 instance, const Vector3* positions,
                                uint32 count);
    void _SetFreshnessMinMaxDistances(uint32 group, uint32 instance, float minDistance,
                                      float maxDistance);
    void _SetFreshnessLowPassFilter(uint32 group, uint32 instance, float value);
    void _SetFreshnessHighPassFilter(uint32 group, uint32 instance, float value);

    bool _GetPlayer(uint32 group, uint32 instance, cRZAutoRefCount<cIFreshPlayer>& player);  // guess

    bool _HandleLoadFreshnessScore(cITSAudioEvent* event);
    bool _HandleUnloadFreshnessScore(cITSAudioEvent* event);
    bool _HandleIsFreshnessScoreLoaded(cITSAudioEvent* event);
    bool _HandlePlayFreshnessScore(cITSAudioEvent* event);
    bool _HandleStopFreshnessScore(cITSAudioEvent* event);
    void _HandleSetFreshnessVolume(cITSAudioEvent* event);
    void _HandleSetPitchMultiplier(cITSAudioEvent* event);  // guess
    void _HandleSetFreshnessUnknown(cITSAudioEvent* event);  // guess
    void _HandleStopUnloadAllFreshnessScores(cITSAudioEvent* event);  // guess
    void _HandleSetFreshnessPositions(cITSAudioEvent* event);  // guess
    void _HandleSetFreshnessMinMaxDistances(cITSAudioEvent* event);
    void _HandleSetFreshnessLowPassFilter(cITSAudioEvent* event);
    void _HandleSetFreshnessHighPassFilter(cITSAudioEvent* event);
    void StopUnloadAllScores();  // guess

    long mRefCount;                  // 0x10
    cRZAutoRefCount<cTSSound> mSound;  // 0x14
    uint32 mUnknown18[3];
    std::map<uint32, cFreshnessScore> mScores;  // 0x24, guess
};

cTSAudioAmbienceManager::cTSAudioAmbienceManager() : mRefCount(0) {}

bool cTSAudioAmbienceManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xbb523bb2:
        *out = static_cast<cIGZSndEventHandler*>(this);
        AddRef();
        return true;
    case 0x8bb90bcc:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSndEventHandler*>(this));
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSAudioAmbienceManager::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cTSAudioAmbienceManager::Release() {
    if ((uint32)mRefCount > 1) return AtomicAdd(&mRefCount, -1);
    delete this;
    return 0;
}

bool cTSAudioAmbienceManager::Init() {
    cSndViewManagerRef manager;
    bool result = false;
    mSound = manager.mPtr;
    if (mSound) {
        mSound->AddEventHandler(this);
        RZGetFramework()->AddSystemService(this);
        result = true;
    }
    return result;
}

bool cTSAudioAmbienceManager::Shutdown() {
    StopUnloadAllScores();
    if (mSound) mSound->RemoveEventHandler(this);
    RZGetFramework()->RemoveSystemService(this);
    mSound = 0;
    return true;
}

bool cTSAudioAmbienceManager::LoadFreshnessScore(uint32 group, uint32 instance, uint32 score) {
    if (!mSound) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) return _LoadFreshnessScore(group, instance, score);
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xabbd0bca));
    event->SetUint32(0x4c3e66eb, group);
    event->SetUint32(0x4c3e66e8, instance);
    event->SetUint32(0xedd1b848, score);
    return mSound->PostEvent(event);
}

bool cTSAudioAmbienceManager::UnloadFreshnessScore(uint32 group, uint32 instance) {
    if (!mSound) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) return _UnloadFreshnessScore(group, instance);
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x2bbd0bd1));
    event->SetUint32(0x4c3e66e8, group);
    event->SetUint32(0xedd1b848, instance);
    return mSound->PostEvent(event);
}

bool cTSAudioAmbienceManager::IsFreshnessScoreLoaded(uint32 group, uint32 instance) {
    if (!mSound) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) return _IsFreshnessScoreLoaded(group, instance);
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xebbd0bd6));
    event->SetUint32(0x4c3e66e8, group);
    event->SetUint32(0xedd1b848, instance);
    return mSound->PostEvent(event);
}

bool cTSAudioAmbienceManager::PlayFreshnessScore(uint32 group, uint32 instance, bool looping) {
    if (!mSound) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _PlayFreshnessScore(group, instance, looping);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x8bbd0bdc));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        event->SetUint32(0x6cc65bad, looping);
        GetSoundManager()->PostEvent(event);
    }
    return true;
}

bool cTSAudioAmbienceManager::StopFreshnessScore(uint32 group, uint32 instance) {
    if (!mSound) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _StopFreshnessScore(group, instance);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x8bbd0be1));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        GetSoundManager()->PostEvent(event);
    }
    return true;
}

void cTSAudioAmbienceManager::SetFreshnessVolume(uint32 group, uint32 instance, float volume) {
    if (!mSound) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _SetFreshnessVolume(group, instance, volume);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcbbd0be6));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0x4c3e66e8, instance);
        event->SetFloat32(0x4c3e65f3, volume);
        GetSoundManager()->PostEvent(event);
    }
}

void cTSAudioAmbienceManager::SetPitchMultiplier(uint32 group, uint32 instance, float pitch) {
    if (!mSound) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _SetPitchMultiplier(group, instance, pitch);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6bbd0bee));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        event->SetFloat32(0x4c3e65f3, pitch);
        GetSoundManager()->PostEvent(event);
    }
}

void cTSAudioAmbienceManager::SetFreshnessUnknown(uint32 group, uint32 instance, float value) {
    if (!mSound) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _SetFreshnessUnknown(group, instance, value);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6bbd0c0b));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        event->SetFloat32(0x4c3e66ee, value);
        GetSoundManager()->PostEvent(event);
    }
}

void cTSAudioAmbienceManager::SetFreshnessPositions(uint32 group, uint32 instance,
                                                    const Vector3* positions, uint32 count) {
    if (!mSound) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _SetFreshnessPositions(group, instance, positions, count);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xec487275));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        event->SetUint32(0xac48771a, count);
        for (uint32 i = 0; i < count; i++) event->SetVector3(0xec487263 + i, positions[i]);
        GetSoundManager()->PostEvent(event);
    }
}

void cTSAudioAmbienceManager::SetFreshnessMinMaxDistances(uint32 group, uint32 instance,
                                                          float minDistance, float maxDistance) {
    if (!mSound) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _SetFreshnessMinMaxDistances(group, instance, minDistance, maxDistance);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x4c4887ad));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        event->SetFloat32(0xcc488735, minDistance);
        event->SetFloat32(0xcc48873a, maxDistance);
        GetSoundManager()->PostEvent(event);
    }
}

void cTSAudioAmbienceManager::SetFreshnessLowPassFilter(uint32 group, uint32 instance, float value) {
    if (!mSound) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _SetFreshnessLowPassFilter(group, instance, value);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x8c5b5545));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        event->SetFloat32(0xac5b5564, value);
        GetSoundManager()->PostEvent(event);
    }
}

void cTSAudioAmbienceManager::SetFreshnessHighPassFilter(uint32 group, uint32 instance, float value) {
    if (!mSound) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSound->GetThreadID() == thread) {
        _SetFreshnessHighPassFilter(group, instance, value);
    } else {
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xac5b5550));
        event->SetUint32(0x4c3e66e8, group);
        event->SetUint32(0xedd1b848, instance);
        event->SetFloat32(0xac5b5564, value);
        GetSoundManager()->PostEvent(event);
    }
}

// Not matching yet (merge direction of the bool cases and the final EH state differ).
bool cTSAudioAmbienceManager::DoEvent(cIGZSndEventStd* event) {
    cRZAutoRefCount<cITSAudioEvent> audioEvent;
    bool result = false;
    if (event && event->QueryInterface(0xbc7957d, (void**)audioEvent.AsPPObj())) {
        switch (event->GetEventID()) {
        case 0x8bbd0be1:
            result = _HandleStopFreshnessScore(audioEvent);
            break;
        case 0x8bbd0bdc:
            result = _HandlePlayFreshnessScore(audioEvent);
            break;
        case 0x6bbd0c0b:
            _HandleSetFreshnessUnknown(audioEvent);
            result = true;
            break;
        case 0x6bbd0bee:
            _HandleSetPitchMultiplier(audioEvent);
            result = true;
            break;
        case 0x4c4887ad:
            _HandleSetFreshnessMinMaxDistances(audioEvent);
            result = true;
            break;
        case 0x2bbd0bd1:
            result = _HandleUnloadFreshnessScore(audioEvent);
            break;
        case 0x8bc2894d:
            _HandleStopUnloadAllFreshnessScores(audioEvent);
            result = true;
            break;
        case 0xec487275:
            _HandleSetFreshnessPositions(audioEvent);
            result = true;
            break;
        case 0xebbd0bd6:
            result = _HandleIsFreshnessScoreLoaded(audioEvent);
            break;
        case 0xcbbd0be6:
            _HandleSetFreshnessVolume(audioEvent);
            result = true;
            break;
        case 0xac5b5550:
            _HandleSetFreshnessHighPassFilter(audioEvent);
            result = true;
            break;
        case 0xabbd0bca:
            result = _HandleLoadFreshnessScore(audioEvent);
            break;
        case 0x8c5b5545:
            _HandleSetFreshnessLowPassFilter(audioEvent);
            result = true;
            break;
        }
    }
    return result;
}

bool cTSAudioAmbienceManager::StartSound(uint32 data, const char* name, uint32 group,
                                         uint32 instance, uint32 key, bool looping, bool unknown,
                                         float volume) {
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent());
    event->SetUint32(0xffaec905, group);
    event->SetUint32(0xff0d6bf5, instance);
    event->SetUint32(0xff595ffd, 2000);
    event->SetUint32(0xffff4e79, (uint32)volume);
    event->SetUint32(0xff050a94, 0x20);
    if (!looping) {
        event->SetUint32(0xffcc156f, 1);
        event->SetUint32(0xffaab623, 4);
        event->SetUint32(0xffa6a614, 0x40);
    }
    GetSoundManager()->CreateSound(group, instance, key, event);
    GetSoundManager()->PlaySound(key, data, 2, 1);
    return true;
}

bool cTSAudioAmbienceManager::StopSound(uint32 data, uint32 key, float fadeTime) {
    GetSoundManager()->StopSound(key, 0);
    return true;
}

bool cTSAudioAmbienceManager::SetPosition(uint32 data, uint32 key, float x, float y, float z) {
    cITSSoundManager* manager = GetSoundManager();
    Vector3 position;
    position.x = x;
    position.y = y;
    position.z = z;
    manager->SetPosition(key, position);
    return true;
}

bool cTSAudioAmbienceManager::SetXAxisPosition(uint32 data, uint32 key, float x) {
    GetSoundManager()->SetXAxisPosition(key, x, 0.0f);
    return true;
}

bool cTSAudioAmbienceManager::SetVolume(uint32 data, uint32 key, float volume) {
    GetSoundManager()->SetVolume(key, volume);
    return true;
}

bool cTSAudioAmbienceManager::SetMinMaxDistance(uint32 data, uint32 key, float minDistance,
                                                float maxDistance) {
    GetSoundManager()->SetMinMaxDistance(key, minDistance, maxDistance);
    return true;
}

bool cTSAudioAmbienceManager::IsPlaying(uint32 data, uint32 key) {
    return GetSoundManager()->IsPlaying(key);
}

// The recorded names of this function and _IsFreshnessScoreLoaded look swapped: this one only
// reports whether the score is loaded, the other one unloads it.
bool cTSAudioAmbienceManager::_UnloadFreshnessScore(uint32 group, uint32 instance) {
    cRZAutoRefCount<cIFreshPlayer> player;
    return _GetPlayer(group, instance, player);
}

bool cTSAudioAmbienceManager::_PlayFreshnessScore(uint32 group, uint32 instance, bool looping) {
    cRZAutoRefCount<cIFreshPlayer> player;
    if (!_GetPlayer(group, instance, player)) return false;
    player->SetExternalSoundSystemInterface(this, (long)player.mPtr);
    player->SetDivisionsEnabled(looping);
    return player->Play();
}

void cTSAudioAmbienceManager::_SetFreshnessHighPassFilter(uint32 group, uint32 instance, float value) {
    uint32 key = (uint32)((unsigned __int64)instance << 32 | group);
    std::map<uint32, cFreshnessScore>::iterator it = mScores.find(key);
    if (it != mScores.end()) {
        it->second.mHighPassFilter = value;
        GetSoundManager()->SetHighPassFilter(it->second.mPlayer, value);
    }
}

void cTSAudioAmbienceManager::_SetFreshnessLowPassFilter(uint32 group, uint32 instance, float value) {
    uint32 key = (uint32)((unsigned __int64)instance << 32 | group);
    std::map<uint32, cFreshnessScore>::iterator it = mScores.find(key);
    if (it != mScores.end()) {
        it->second.mLowPassFilter = value;
        GetSoundManager()->SetLowPassFilter(it->second.mPlayer, value);
    }
}

void cTSAudioAmbienceManager::_SetFreshnessMinMaxDistances(uint32 group, uint32 instance,
                                                           float minDistance, float maxDistance) {
    cRZAutoRefCount<cIFreshPlayer> player;
    if (!_GetPlayer(group, instance, player)) return;
    player->SetDivisionCenter((uint32)minDistance, (uint32)maxDistance);
}

void cTSAudioAmbienceManager::_SetFreshnessUnknown(uint32 group, uint32 instance, float value) {
    cRZAutoRefCount<cIFreshPlayer> player;
    if (!_GetPlayer(group, instance, player)) return;
    long volume = (long)(value * 255.0f);
    player->SetVolume(volume);
}

void cTSAudioAmbienceManager::_SetFreshnessVolume(uint32 group, uint32 instance, float volume) {
    cRZAutoRefCount<cIFreshPlayer> player;
    if (!_GetPlayer(group, instance, player)) return;
    player->SetXPos((long)(volume * 10.0f));
}

void cTSAudioAmbienceManager::_SetPitchMultiplier(uint32 group, uint32 instance, float pitch) {
    cRZAutoRefCount<cIFreshPlayer> player;
    if (!_GetPlayer(group, instance, player)) return;
    player->SetZPos((long)(pitch * 10.0f));
}

bool cTSAudioAmbienceManager::_StopFreshnessScore(uint32 group, uint32 instance) {
    cRZAutoRefCount<cIFreshPlayer> player;
    if (!_GetPlayer(group, instance, player)) return false;
    player->Stop();
    player->SetExternalSoundSystemInterface(0, 0);
    return true;
}

bool cTSAudioAmbienceManager::_IsFreshnessScoreLoaded(uint32 group, uint32 instance) {
    uint32 key = (uint32)((unsigned __int64)instance << 32 | group);
    std::map<uint32, cFreshnessScore>::iterator it = mScores.find(key);
    if (it == mScores.end()) return false;
    it->second.mPlayer->Shutdown();
    mScores.erase(it);
    return true;
}

bool cTSAudioAmbienceManager::_GetPlayer(uint32 group, uint32 instance, cRZAutoRefCount<cIFreshPlayer>& player) {
    uint32 key = group;
    std::map<uint32, cFreshnessScore>::iterator it = mScores.find(key);
    if (it == mScores.end()) return false;
    return it->second.mPlayer->QueryInterface(0xdc1cf595, reinterpret_cast<void**>(&player));
}
