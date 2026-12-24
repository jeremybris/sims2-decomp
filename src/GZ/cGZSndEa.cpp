#include <unordered_map>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

extern "C" long AtomicAdd(long* value, long amount);

struct sSndSampleInfo {  // guess
    uint8 mUnknown00[0x18];
    uint16 mSampleRate;  // guess
    uint16 mUnknown1a;  // guess
};

struct sSndPlayInfo {  // guess
    uint8 mUnknown00[0x6c];
};

typedef int (*tSndFilterCallback)(void* state, int a, int b);  // guess

struct sSndFilterDesc {  // guess
    void* mpData;
    uint32 mDataSize;  // guess
    long mId;  // guess
    void* mpInit;
    void* mpProcess;
    void* mpShutdown;
};

// EA sound library.
extern "C" {
void SND_entercritical();                                // guess
void SND_leavecritical();                                // guess
void SND_initsampleinfo(sSndSampleInfo* info);           // guess
void SND_initplayinfo(sSndPlayInfo* info);               // guess
uint32 SND_getpacketbuffersize(uint32 count);            // guess
int SND_getlatency();                                    // guess
int SND_isover(long handle);                             // guess
int SND_addfilter(long handle, sSndFilterDesc* desc);    // guess
int SND_removefilter(long handle, long id);              // guess
}

class cFlagSet {  // guess
public:
    void Set(uint32 flag, bool value);
    bool IsSet(uint32 flag);  // guess
    uint32 mData[5];  // guess
};

class cRZStopwatch {  // guess
public:
    void Restart();
    uint32 GetElapsed() const;
    uint32 mData[6];  // guess
};

class cRZCriticalSectionBase {  // guess
public:
    virtual void Section00();  // guess
    virtual void Lock();       // guess
    virtual void Unlock();     // guess
};

class cRZCriticalSection : public cRZCriticalSectionBase {  // guess
public:
    uint32 mUnknown04;  // guess
};

class cAutoLock {  // guess
public:
    cAutoLock(cRZCriticalSection& section) : mSection(section), mbLocked(true) { mSection.Lock(); }
    ~cAutoLock() {
        if (mbLocked) mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cIGZSndEaCustomEffectFilter : public cIGZUnknown {
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 id, uint32 riid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cFilterRef : public cRZAutoRefCount<cIGZSndEaCustomEffectFilter> {  // guess
public:
    cFilterRef() {}
    cFilterRef(cIGZSndEaCustomEffectFilter* filter) {
        mPtr = filter;
        if (mPtr) mPtr->AddRef();
    }
    void** AsPPVoid() {
        if (mPtr) mPtr->Release();
        return reinterpret_cast<void**>(&mPtr);
    }
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long time) = 0;
};

class cIGZSndEaRenderer : public cIGZUnknown {
public:
    virtual void Renderer03();  // guess
    virtual void Renderer04(); virtual void Renderer05(); virtual void Renderer06(); virtual void Renderer07();
    virtual void Renderer08(); virtual void Renderer09(); virtual void Renderer10(); virtual void Renderer11();
    virtual void Renderer12(); virtual void Renderer13(); virtual void Renderer14(); virtual void Renderer15();
    virtual void Renderer16(); virtual void Renderer17(); virtual void Renderer18(); virtual void Renderer19();
    virtual void Renderer20(); virtual void Renderer21(); virtual void Renderer22(); virtual void Renderer23();
    virtual void Renderer24(); virtual void Renderer25(); virtual void Renderer26(); virtual void Renderer27();
    virtual void Renderer28(); virtual void Renderer29();
    virtual void AddUpdateTarget(cIGZSndUpdateTarget* target, uint32 interval);  // guess
    virtual void RemoveUpdateTarget(cIGZSndUpdateTarget* target);                // guess
};

class cIGZSndDataSource : public cIGZUnknown {
public:
    virtual void Source03();  // guess
    virtual void Source04();  // guess
    virtual void Source05();  // guess
    virtual void Source06();  // guess
    virtual void Close();     // guess
    virtual void Source08();  // guess
    virtual uint32 GetSize();  // guess
};

class cIGZSnd : public cIGZUnknown {
public:
    enum SndDupE { kDup0, kDup1, kDup2 };  // guess: enumerator names
    enum SndStreamingTypeE { kStreamingType0, kStreamingType1 };  // guess: enumerator names

    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Snd05() = 0;  // guess
    virtual bool Play(long volume, bool loop, SndDupE dup) = 0;
    virtual bool IsPlaying() = 0;
    virtual void Stop() = 0;
    virtual bool StopInstance() = 0;  // guess
    virtual void Snd10() = 0;  // guess
    virtual void Snd11() = 0;  // guess
    virtual void Snd12() = 0;  // guess
    virtual void Snd13() = 0;  // guess
    virtual bool Load() = 0;
    virtual void Unload() = 0;
    virtual bool IsLoaded() = 0;
    virtual void Snd17() = 0;  // guess
    virtual void Snd18() = 0;  // guess
    virtual void Snd19() = 0;  // guess
    virtual void Snd20() = 0;  // guess
    virtual void SetVolume(long volume) = 0;
    virtual void Snd22() = 0; virtual void Snd23() = 0; virtual void Snd24() = 0; virtual void Snd25() = 0;
    virtual void Snd26() = 0; virtual void Snd27() = 0; virtual void Snd28() = 0; virtual void Snd29() = 0;
    virtual void Snd30() = 0; virtual void Snd31() = 0; virtual void Snd32() = 0; virtual void Snd33() = 0;
    virtual void Snd34() = 0; virtual void Snd35() = 0; virtual void Snd36() = 0;  // guess
};

class cIGZSndDataSourceHolder : public cIGZUnknown {
public:
    virtual bool SetDataSource(cIGZSndDataSource* source, cIGZSnd::SndStreamingTypeE type) = 0;
};

class cIGZSndEaEffects : public cIGZUnknown {
public:
    virtual bool SetInputDryLevel(float level) = 0;
    virtual bool SetInputEffectLevel(float level) = 0;
    virtual bool SetLowPassCutoff(long cutoff) = 0;
    virtual bool SetHighPassCutoff(long cutoff) = 0;
    virtual bool SetTimeMultiplier(float multiplier) = 0;
    virtual bool AddCustomFilter(cIGZSndEaCustomEffectFilter* filter, long index) = 0;
    virtual bool AddCustomFilter(uint32 id, long index) = 0;
    virtual bool RemoveCustomFilter(long index) = 0;
    virtual bool GetCustomFilter(long index, uint32 riid, void** out) = 0;
};

class cIGZSndGetElapsedTime : public cIGZUnknown {
public:
    virtual bool GetElapsedTimeMsec(uint32& time) = 0;
};

class cIGZSndStreamed : public cIGZUnknown {
public:
    virtual void Streamed03() = 0;  // guess
    virtual void SetBufferTime(float time) = 0;  // guess
};

class cIGZSndCompletionFunctionObject : public cIGZUnknown {
public:
    virtual void Completed(cIGZSnd* sound);  // guess
};

class cIGZSndCompletionNotification : public cIGZUnknown {
public:
    virtual bool SetCompletionNotification(cIGZSndCompletionFunctionObject* object) = 0;
    virtual bool StopCompletionNotification() = 0;
};

class cGZSndEa : public cIGZSnd,
                 public cIGZSndUpdateTarget,
                 public cIGZSndDataSourceHolder,
                 public cIGZSndEaEffects,
                 public cIGZSndGetElapsedTime,
                 public cIGZSndStreamed,
                 public cIGZSndCompletionNotification {
public:
    cGZSndEa();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Play(long volume, bool loop, SndDupE dup);
    virtual bool IsPlaying();
    virtual bool StopInstance();
    virtual ~cGZSndEa();
    virtual void _CommitSettings();
    virtual void Ea39(); virtual void Ea40(); virtual void Ea41(); virtual void Ea42();  // guess
    virtual bool _CommitInputDryLevel(float level);
    virtual bool _CommitInputEffectLevel(float level);
    virtual bool _CommitLowPassCutoff(long cutoff);
    virtual bool _CommitHighPassCutoff(long cutoff);
    virtual bool _CommitSetTimeMultiplier(float multiplier);

    virtual void Update(long time);
    virtual bool SetDataSource(cIGZSndDataSource* source, SndStreamingTypeE type);
    virtual bool SetInputDryLevel(float level);
    virtual bool SetInputEffectLevel(float level);
    virtual bool SetLowPassCutoff(long cutoff);
    virtual bool SetHighPassCutoff(long cutoff);
    virtual bool SetTimeMultiplier(float multiplier);
    virtual bool AddCustomFilter(uint32 id, long index);
    virtual bool AddCustomFilter(cIGZSndEaCustomEffectFilter* filter, long index);
    virtual bool RemoveCustomFilter(long index);
    virtual bool GetCustomFilter(long index, uint32 riid, void** out);
    virtual bool GetElapsedTimeMsec(uint32& time);
    virtual void SetBufferTime(float time);
    virtual bool SetCompletionNotification(cIGZSndCompletionFunctionObject* object);
    virtual bool StopCompletionNotification();

    bool _StaticInit();
    void _StaticShutdown();
    bool _CreateHandles();
    void _DestroyHandles();
    void _LoadAndAddPacket();
    bool _SubmitPacket();
    bool IsStreamed();                    // guess
    bool IsPaused();                      // guess
    bool IsReservedFilter(long index);    // guess

    static int FilterInitCallback(void* state, int a, int b);      // guess
    static int FilterProcessCallback(void* state, int a, int b);   // guess
    static int FilterShutdownCallback(void* state, int a, int b);  // guess

    static uint32 m_nStaticInit;
    static cIGZSndEaRenderer* m_pRenderer;

    sSndSampleInfo mSampleInfo;                             // 0x1c
    sSndPlayInfo mPlayInfo;                                 // 0x38
    long mHandle;                                           // 0xa4
    uint32 mUnknownA8[7];                                   // 0xa8
    uint32 mSamplesPlayed;                                  // 0xc4
    uint32 mUnknownC8[2];                                   // 0xc8
    std::vector<uint8> mPacketBuffer;                       // 0xd0
    uint32 mUnknownDC[5];                                   // 0xdc
    long mPacketsQueued;                                    // 0xf0
    uint32 mUnknownF4;                                      // 0xf4
    long mPacketsReady;                                     // 0xf8
    long mBufferTime;                                       // 0xfc
    cRZAutoRefCount<cIGZSndDataSource> mDataSource;         // 0x100
    SndStreamingTypeE mStreamingType;                       // 0x104
    SndDupE mDup;                                           // 0x108
    long mRefCount;                                         // 0x10c
    uint32 mUnknown110[9];                                  // 0x110
    cFlagSet mFlags;                                        // 0x134
    uint32 mUnknown148;                                     // 0x148
    uint32 mUnknown14c[2];                                  // 0x14c
    cIGZSndCompletionFunctionObject* mpCompletion;          // 0x154
    cRZStopwatch mStopwatch;                                // 0x158
    std::unordered_map<uint32, cIGZSndEaCustomEffectFilter*> mFilters;  // 0x170
    cRZCriticalSection mFilterLock;                         // 0x190
    float mInputDryLevel;                                   // 0x198
    float mInputEffectLevel;                                // 0x19c
    long mLowPassCutoff;                                    // 0x1a0
    long mHighPassCutoff;                                   // 0x1a4
    float mTimeMultiplier;                                  // 0x1a8
};

struct sSndFilterData {  // guess
    long mIndex;  // guess
    cGZSndEa* mpSound;
};

extern sSndFilterData gFilterData;  // guess

// guess: stands in for the constructor, so the vtables are emitted here
cGZSndEa::cGZSndEa() {}

bool cGZSndEa::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSnd*>(this));
        AddRef();
        return true;
    } else if (id == 0x206077d2) {
        *out = static_cast<cIGZSnd*>(this);
        AddRef();
        return true;
    } else if (id == 0x5b34f0af) {
        *out = static_cast<cIGZSndUpdateTarget*>(this);
        AddRef();
        return true;
    } else if (id == 0x9d002d2) {
        *out = static_cast<cIGZSndDataSourceHolder*>(this);
        AddRef();
        return true;
    } else if (id == 0x4b79c1a9) {
        *out = static_cast<cIGZSndEaEffects*>(this);
        AddRef();
        return true;
    } else if (id == 0xec3a1141) {
        *out = static_cast<cIGZSndGetElapsedTime*>(this);
        AddRef();
        return true;
    } else if (id == 0xc60e969) {
        *out = static_cast<cIGZSndStreamed*>(this);
        AddRef();
        return true;
    } else if (id == 0xe9d00a9a) {
        *out = static_cast<cIGZSndCompletionNotification*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSndEa::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cGZSndEa::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

bool cGZSndEa::Init() {
    if (!mFlags.IsSet(4)) {
        if (m_nStaticInit++ == 0 && !_StaticInit()) return false;
        SND_initsampleinfo(&mSampleInfo);
        SND_initplayinfo(&mPlayInfo);
        mPacketBuffer.resize(SND_getpacketbuffersize(8));
        mFlags.Set(4, true);
    }
    return true;
}

bool cGZSndEa::Shutdown() {
    if (mFlags.IsSet(4)) {
        if (IsPlaying()) StopInstance();
        if (IsLoaded()) Unload();
        if (mDataSource) mDataSource->Close();
        mDataSource = 0;
        if (--m_nStaticInit == 0) _StaticShutdown();
        mFlags.Set(4, false);
    }
    return true;
}

bool cGZSndEa::Play(long volume, bool loop, SndDupE dup) {
    if (!mFlags.IsSet(4) && !Init()) return false;
    SetVolume(volume);
    mFlags.Set(0, loop);
    mDup = dup;
    switch (dup) {
    case kDup0:
    case kDup2:
        if (IsPlaying()) return true;
        break;
    case kDup1:
        if (IsPlaying()) Stop();
        break;
    }
    if (!IsLoaded() && !Load()) return false;
    if (!_CreateHandles()) {
        Stop();
        return false;
    }
    _CommitSettings();
    if (!_SubmitPacket()) {
        Stop();
        return false;
    }
    mFlags.Set(1, true);
    mStopwatch.Restart();
    m_pRenderer->AddUpdateTarget(this, 0x14);
    AddRef();
    return true;
}

bool cGZSndEa::IsPlaying() {
    if (!mFlags.IsSet(1)) return false;
    SND_entercritical();
    int over = SND_isover(mHandle);
    SND_leavecritical();
    return over == 0;
}

// Not matching yet.
bool cGZSndEa::StopInstance() {
    if (!mFlags.IsSet(4)) return false;
    if (mFlags.IsSet(1)) {
        if (m_pRenderer) m_pRenderer->RemoveUpdateTarget(this);
        _DestroyHandles();
        mFlags.Set(1, false);
        mFlags.Set(3, false);
        if (IsStreamed()) Unload();
        if (mpCompletion) mpCompletion->Completed(this);
        Release();
    }
    return true;
}

void cGZSndEa::Update(long) {
    if (IsPlaying() && IsStreamed() && !mFlags.IsSet(5) && mPacketsReady < mBufferTime) _LoadAndAddPacket();
    if (IsPaused() || IsStreamed()) {
        if (mPacketsReady != 0) {
            if (mPacketsQueued < (IsStreamed() ? 8 : 1)) _SubmitPacket();
        }
    }
    if ((mFlags.IsSet(5) && mPacketsQueued == 0) || (mFlags.IsSet(3) && !IsPlaying())) Stop();
}

bool cGZSndEa::SetDataSource(cIGZSndDataSource* source, SndStreamingTypeE type) {
    if (source != mDataSource) {
        mStreamingType = type;
        mFlags.Set(0, false);
        mFlags.Set(5, false);
        mDataSource = source;
        if (mStreamingType != kStreamingType1 && mDataSource->GetSize() > 70000) mStreamingType = kStreamingType1;
    }
    return true;
}

bool cGZSndEa::SetInputDryLevel(float level) {
    mInputDryLevel = level;
    if (!IsPlaying()) return true;
    return _CommitInputDryLevel(mInputDryLevel);
}

bool cGZSndEa::SetInputEffectLevel(float level) {
    mInputEffectLevel = level;
    if (!IsPlaying()) return true;
    return _CommitInputEffectLevel(mInputEffectLevel);
}

bool cGZSndEa::SetLowPassCutoff(long cutoff) {
    mLowPassCutoff = cutoff;
    if (!IsPlaying()) return true;
    return _CommitLowPassCutoff(mLowPassCutoff);
}

bool cGZSndEa::SetHighPassCutoff(long cutoff) {
    mHighPassCutoff = cutoff;
    if (!IsPlaying()) return true;
    return _CommitHighPassCutoff(mHighPassCutoff);
}

bool cGZSndEa::SetTimeMultiplier(float multiplier) {
    mTimeMultiplier = multiplier;
    if (!IsPlaying()) return true;
    return _CommitSetTimeMultiplier(mTimeMultiplier);
}

bool cGZSndEa::AddCustomFilter(uint32 id, long index) {
    if (IsReservedFilter(index)) return false;
    bool result = false;
    cFilterRef filter;
    if (GetResourceFactory()->CreateInstance(id, 0xb79c113, filter.AsPPVoid()))
        result = AddCustomFilter(filter, index);
    return result;
}

bool cGZSndEa::AddCustomFilter(cIGZSndEaCustomEffectFilter* filter, long index) {
    if (!filter) return false;
    bool result = false;
    cFilterRef ref;
    if (filter->QueryInterface(0xb79c113, ref.AsPPVoid())) {
        if (IsReservedFilter(index)) return false;
        cAutoLock lock(mFilterLock);
        if (mFilters.find(index) == mFilters.end()) {
            gFilterData.mIndex = index;
            gFilterData.mpSound = this;
            sSndFilterDesc desc;
            desc.mpData = &gFilterData;
            desc.mDataSize = 0x30;
            desc.mId = index;
            desc.mpInit = FilterInitCallback;
            desc.mpProcess = FilterProcessCallback;
            desc.mpShutdown = FilterShutdownCallback;
            mFilters[index] = ref;
            SND_entercritical();
            SND_addfilter(mHandle, &desc);
            SND_leavecritical();
            result = true;
        }
    }
    return result;
}

bool cGZSndEa::RemoveCustomFilter(long index) {
    if (IsReservedFilter(index)) return false;
    cAutoLock lock(mFilterLock);
    std::unordered_map<uint32, cIGZSndEaCustomEffectFilter*>::iterator it;
    it = mFilters.find(index);
    if (it == mFilters.end()) return false;
    SND_entercritical();
    SND_removefilter(mHandle, index);
    SND_leavecritical();
    it->second->Release();
    mFilters.erase(it);
    return true;
}

bool cGZSndEa::GetCustomFilter(long index, uint32 riid, void** out) {
    if (!out) return false;
    *out = 0;
    if (IsReservedFilter(index)) return false;
    cAutoLock lock(mFilterLock);
    std::unordered_map<uint32, cIGZSndEaCustomEffectFilter*>::iterator it;
    it = mFilters.find(index);
    if (it == mFilters.end()) return false;
    cFilterRef filter(it->second);
    return filter->QueryInterface(riid, out);
}

bool cGZSndEa::GetElapsedTimeMsec(uint32& time) {
    if (mFlags.IsSet(4)) {
        uint32 rate = mSampleInfo.mSampleRate;
        if ((uint16)rate) {
            time = (uint32)((unsigned __int64)mSamplesPlayed * 1000 / (int)rate);
            uint32 elapsed = mStopwatch.GetElapsed() / 1000;
            if (elapsed > 100) elapsed = 100;
            time += elapsed;
            time -= SND_getlatency();
            if ((long)time < 0) time = 0;
            return true;
        }
    }
    time = 0;
    return false;
}

void cGZSndEa::SetBufferTime(float time) {
    mBufferTime = (long)time;
}

bool cGZSndEa::SetCompletionNotification(cIGZSndCompletionFunctionObject* object) {
    if (mpCompletion) mpCompletion->Release();
    mpCompletion = object;
    if (object) object->AddRef();
    return true;
}

bool cGZSndEa::StopCompletionNotification() {
    if (mpCompletion) mpCompletion->Release();
    mpCompletion = 0;
    return false;
}
