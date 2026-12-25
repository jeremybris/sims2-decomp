#include <unordered_map>
#include <vector>
#include <list>
#include <math.h>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

typedef unsigned char uint8;

extern "C" long AtomicAdd(long* value, long amount);

struct sSndSampleInfo {  // guess
    uint8 mUnknown00[0x18];
    uint16 mSampleRate;  // guess
    uint8 mUnknown1a;  // guess
    uint8 mUnknown1b;  // guess
};

struct sSndPlayInfo {  // guess
    uint8 mUnknown00[5];
    uint8 mUnknown05;  // guess
    uint8 mUnknown06[6];  // guess
    long mUnknown0c;  // guess
    uint8 mUnknown10[0x58];  // guess
    long mUnknown68;  // guess
};

typedef int (*tSndFilterCallback)(void* state, int a, int b);  // guess

struct sPacketPool {  // guess
    uint32 mUnknown00;
    uint32 mUnknown04;
    uint32 mUnknown08;
    void* mFreeList;  // 0xc
    void Grow();      // guess
};

void* FastAllocate(uint32 size);
void FastFree(void* ptr);

class cGZSndEa;
class cGZSndEaPacket;
struct sFilterState;

struct sSndFilterDesc {  // guess
    void* mpData;
    uint32 mDataSize;  // guess
    long mId;  // guess
    tSndFilterCallback mpInit;
    tSndFilterCallback mpProcess;
    tSndFilterCallback mpShutdown;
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
int SND_unknown8375(long handle);                        // guess
int SND_unknown82d1(long handle, long value);            // guess
int SND_unknown823a(long handle, long value, long zero); // guess
int SND_unknown806b(long handle, long time, long value); // guess
int SND_unknown8172(long handle, long value);            // guess
int SND_unknown7cef(long handle, void* info);          // guess
int SND_unknown7e03(long handle);                        // guess
int SND_unknown8014(long value);                         // guess
int SND_unknown7912(void (*cb1)(long, cGZSndEa*), void (*cb2)(void*, long, cGZSndEa*),
                    cGZSndEa* state, uint8* buffer, uint32 size);  // guess
int SND_unknown79ae(long device, uint16* rate, sSndPlayInfo* play, sSndSampleInfo* sample);  // guess
int SND_unknown845e(long handle, long value);            // guess
int SND_unknown84fc(long handle, long zero, long value); // guess
int SND_unknown85af(long handle, long value);            // guess
int SND_unknown862f(long handle, long value);            // guess
int SND_unknown8684(long handle, long value);            // guess
int SND_clock();                                         // guess
}

void PacketCallback(long value, cGZSndEa* sound);  // guess

class cFlagSet {  // guess
public:
    void Set(uint32 flag, bool value);
    bool IsSet(uint32 flag);  // guess
    uint32 mBits;  // guess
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

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Service03();
    virtual void Service04();
    virtual bool GetService(uint32 id, uint32 riid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cIGZSndRenderer : public cIGZUnknown {  // guess
};

class cGZSndEaFilterInputStream;
class cGZSndEaFilterOutputStream;

class cIGZSndEaCustomEffectFilter : public cIGZUnknown {
public:
    virtual void Filter0c() = 0;  // guess
    virtual long Filter10(void* data) = 0;  // guess
    virtual long Filter14(void* data, cGZSndEaFilterOutputStream* out, cGZSndEaFilterInputStream* in, long value) = 0;  // guess
};

struct sSndFormat {  // guess
    uint8 mUnknown00[2];
    uint16 mUnknown02;  // guess
    uint16 mUnknown04;  // guess
    uint8 mUnknown06[8];
    uint16 mUnknown0e;  // guess
};

class cGZSndEaPacket : public cIGZUnknown {  // guess
public:
    cGZSndEaPacket();
    virtual ~cGZSndEaPacket();
    virtual uint32 Release();
    uint8* GetBuffer() const;   // guess
    uint32 GetField0c() const;  // guess
    uint32 GetSize() const;     // guess
    void _FreeBuffer();         // guess
    void _AllocBuffer();        // guess
    bool _ResizeBuffer(uint32 size);  // guess

    long mRefCount;             // 0x4
    uint8* mBuffer;             // 0x8
    uint32 mUnknown0c;          // 0xc
    uint32 mUnknown10;          // 0x10
    uint32 mSize;               // 0x14
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 id, uint32 riid, void** out);  // guess
};

struct sFilterParams {  // guess
    uint32 mUnknown00[7];
};

class cGZSndEaFilterInputStream {  // guess
public:
    cGZSndEaFilterInputStream(const sFilterParams& params);
    virtual ~cGZSndEaFilterInputStream();
    sFilterParams mParams;
};

class cGZSndEaFilterOutputStream {  // guess
public:
    cGZSndEaFilterOutputStream(const sFilterParams& params, long a, long b);
    virtual ~cGZSndEaFilterOutputStream();
    sFilterParams mParams;
    long mUnknown20;
    long mUnknown24;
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
    virtual bool Stop() = 0;
    virtual bool StopInstance() = 0;  // guess
    virtual void Snd10() = 0;  // guess
    virtual void Snd11() = 0;  // guess
    virtual void Snd12() = 0;  // guess
    virtual void Snd13() = 0;  // guess
    virtual bool Load() = 0;
    virtual bool Unload() = 0;
    virtual bool IsLoaded() = 0;
    virtual bool Snd17(long value) = 0;  // guess
    virtual bool Snd18() = 0;  // guess
    virtual bool Snd19() = 0;  // guess
    virtual long Snd20() = 0;  // guess
    virtual bool SetVolume(long volume) = 0;
    virtual bool Snd22(long a, long b, long c, long d) = 0;  // guess
    virtual bool Snd23() = 0;
    virtual void Snd24() = 0;
    virtual bool Snd25(long value) = 0;
    virtual long Snd26() = 0;
    virtual bool Snd27(long value) = 0;
    virtual long Snd28() = 0;
    virtual void Snd29() = 0;
    virtual void Snd30() = 0; virtual void Snd31() = 0; virtual void Snd32() = 0;
    virtual bool Snd33(const cIGZString& text) = 0;  // guess
    virtual bool Snd34(cIGZString& text) = 0;  // guess
    virtual bool Snd35(const char* text, long arg2, long flags) = 0;  // guess
    virtual bool Snd36(const cRZString* path, long flags) = 0;  // guess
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
    virtual bool Stop();
    virtual bool StopInstance();
    virtual ~cGZSndEa();
    virtual void _CommitSettings();
    virtual bool Ea39(long value); virtual bool Ea40(long value);  // guess
    virtual bool Ea41(long value); virtual bool Ea42(long a, long b);  // guess
    virtual bool _CommitInputDryLevel(float level);
    virtual bool _CommitInputEffectLevel(float level);
    virtual bool _CommitLowPassCutoff(long cutoff);
    virtual bool _CommitHighPassCutoff(long cutoff);
    virtual bool _CommitSetTimeMultiplier(float multiplier);

    virtual void Update(long time);
    virtual bool Load();
    virtual bool Unload();
    virtual bool IsLoaded();
    virtual bool Snd17(long value);
    virtual bool Snd18();
    virtual bool Snd19();
    virtual long Snd20();
    virtual bool SetVolume(long volume);
    virtual bool Snd22(long a, long b, long c, long d);
    virtual bool Snd23();
    virtual bool Snd25(long value);
    virtual long Snd26();
    virtual bool Snd27(long value);
    virtual long Snd28();
    virtual bool Snd33(const cIGZString& text);
    virtual bool Snd34(cIGZString& text);
    virtual bool Snd35(const char* text, long arg2, long flags);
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
    bool _DestroyHandles();
    void _LoadAndAddPacket();
    bool _SubmitPacket();
    void _AddSamples(long samples);       // guess
    void _TransformPacket(uint8* data, uint32 size);  // guess
    bool _RemovePacket(long value);       // guess
    bool _SetFormat(sSndFormat* format);  // guess
    void _ProcessPacket(cGZSndEaPacket* packet);  // guess
    void _ConvertPacket(uint8* data, uint32 field0c, uint32 size);  // guess
    bool _ResetBuffers();                 // guess
    long _AddFilterState(sFilterState* state, long index, long flags);  // guess
    bool IsStreamed();                    // guess
    bool IsPaused();                      // guess
    bool IsReservedFilter(long index);    // guess

    static int FilterInitCallback(void* state, int a, int b);      // guess
    static int FilterProcessCallback(void* state, int a, int b);   // guess
    static int FilterProcessCallback(void* state, int a, int b, int c);  // guess
    static int FilterShutdownCallback(void* state, int a, int b);  // guess

    static uint32 m_nStaticInit;
    static cIGZSndEaRenderer* m_pRenderer;

    sSndSampleInfo mSampleInfo;                             // 0x1c
    sSndPlayInfo mPlayInfo;                                 // 0x38
    long mHandle;                                           // 0xa4
    uint32 mUnknownA8;                                      // 0xa8
    sSndFormat mFormat;                                     // 0xac // guess
    uint32 mUnknownBC;                                      // 0xbc // guess
    uint32 mUnknownC0;                                      // 0xc0 // guess
    uint32 mSamplesPlayed;                                  // 0xc4
    cRZCriticalSection mPacketLock;                         // 0xc8  // guess
    std::vector<uint8> mPacketBuffer;                       // 0xd0
    std::list<cGZSndEaPacket*> mListDC;                     // 0xdc // guess
    std::list<cGZSndEaPacket*> mListE4;                     // 0xe4 // guess
    uint32 mUnknownEC;                                      // 0xec // guess
    long mPacketsQueued;                                    // 0xf0
    uint32 mUnknownF4;                                      // 0xf4
    long mPacketsReady;                                     // 0xf8
    long mBufferTime;                                       // 0xfc
    cRZAutoRefCount<cIGZSndDataSource> mDataSource;         // 0x100
    SndStreamingTypeE mStreamingType;                       // 0x104
    SndDupE mDup;                                           // 0x108
    long mRefCount;                                         // 0x10c
    long mPauseCount;                                       // 0x110 // guess
    cRZString mName;                                        // 0x114 // guess
    cFlagSet mFlags;                                        // 0x134
    uint32 mUnknown138;                                     // 0x138 // guess
    uint32 mUnknown13c;                                     // 0x13c // guess
    long mUnknown140;                                       // 0x140 // guess
    long mUnknown144;                                       // 0x144 // guess
    long mUnknown148;                                       // 0x148 // guess
    uint32 mUnknown14c;                                     // 0x14c // guess
    uint32 mUnknown150;                                     // 0x150 // guess
    cIGZSndCompletionFunctionObject* mpCompletion;          // 0x154
    cRZStopwatch mStopwatch;                                // 0x158
    std::unordered_map<uint32, cIGZSndEaCustomEffectFilter*> mFilters;  // 0x170
    cRZCriticalSection mFilterLock;                         // 0x190
    float mInputDryLevel;                                   // 0x198
    float mInputEffectLevel;                                // 0x19c
    long mLowPassCutoff;                                    // 0x1a0
    long mHighPassCutoff;                                   // 0x1a4
    float mTimeMultiplier;                                  // 0x1a8
    uint32 mUnknown1AC;                                     // 0x1ac // guess
};

class cIGZSnd3D : public cIGZUnknown {  // guess
public:
    virtual void* Owner() = 0;  // guess
    virtual void Get1B8(float* x, float* y, float* z) = 0;  // guess
    virtual bool Set1B8(float x, float y, float z) = 0;  // guess
    virtual void Get1D0(float* x, float* y, float* z) = 0;  // guess
    virtual bool Set1D0(float x, float y, float z) = 0;  // guess
    virtual void GetAll(float* a, float* b, float* c, float* d, float* e, float* f) = 0;  // guess
    virtual bool SetAll(float a, float b, float c, float d, float e, float f) = 0;  // guess
    virtual void Noop(long value) = 0;  // guess
    virtual void Get200(float* out) = 0;  // guess
    virtual bool Set200(float value) = 0;  // guess
    virtual void Get204(float* out) = 0;  // guess
    virtual bool Set204(float value) = 0;  // guess
    virtual bool Set218(bool value) = 0;  // guess
    virtual uint8 Get218() = 0;  // guess
};

class cIGZSndEa3d : public cIGZUnknown {  // guess
public:
    virtual void Commit3D() = 0;  // guess
    virtual void Set20C(float x, float y, float z) = 0;  // guess
    virtual void Get20C(float* x, float* y, float* z) = 0;  // guess
    virtual void Set20CAll(float value) = 0;  // guess
    virtual void GetMagnitude(float* out) = 0;  // guess
};

class cGZSndEa3d : public cGZSndEa,
                   public cIGZSnd3D,
                   public cIGZSndEa3d {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Update(long time);
    virtual ~cGZSndEa3d();
    virtual void _CommitSettings();
    virtual bool Ea41(long value);
    virtual void* Owner();
    virtual void Get1B8(float* x, float* y, float* z);
    virtual bool Set1B8(float x, float y, float z);
    virtual void Get1D0(float* x, float* y, float* z);
    virtual bool Set1D0(float x, float y, float z);
    virtual void GetAll(float* a, float* b, float* c, float* d, float* e, float* f);
    virtual bool SetAll(float a, float b, float c, float d, float e, float f);
    virtual void Noop(long value);
    virtual void Get200(float* out);
    virtual bool Set200(float value);
    virtual void Get204(float* out);
    virtual bool Set204(float value);
    virtual bool Set218(bool value);
    virtual uint8 Get218();
    virtual void Commit3D();
    virtual void Set20C(float x, float y, float z);
    virtual void Get20C(float* x, float* y, float* z);
    virtual void Set20CAll(float value);
    virtual void GetMagnitude(float* out);
    void _UpdateFields(float* fields);  // guess

    float mField1B8;           // 0x1b8 // guess
    float mField1BC;           // 0x1bc // guess
    float mField1C0;           // 0x1c0 // guess
    uint32 mUnknown1C4[3];     // 0x1c4 // guess
    float mField1D0;           // 0x1d0 // guess
    float mField1D4;           // 0x1d4 // guess
    float mField1D8;           // 0x1d8 // guess
    uint32 mUnknown1DC[9];     // 0x1dc // guess
    float mField200;           // 0x200 // guess
    float mField204;           // 0x204 // guess
    float mField208;           // 0x208 // guess
    float mField20C;           // 0x20c // guess
    float mField210;           // 0x210 // guess
    float mField214;           // 0x214 // guess
    uint8 mUnknown218;         // 0x218 // guess
    uint8 mUnknown219;         // 0x219 // guess
    uint8 mUnknown21A[6];      // 0x21a // guess
};

struct sSndFilterData {  // guess
    long mIndex;  // guess
    cGZSndEa* mpSound;
};

extern sSndFilterData gFilterData;  // guess

cRZCriticalSection gSndPacketLock;  // guess
sPacketPool gSndPacketPool8000;     // guess
sPacketPool gSndPacketPool2000;     // guess
cRZAutoRefCount<cIGZSndRenderer> gRenderer;  // guess
uint32 cGZSndEa::m_nStaticInit;
cIGZSndEaRenderer* cGZSndEa::m_pRenderer;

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

void cGZSndEa::_AddSamples(long samples) {
    mSamplesPlayed += samples;
    mStopwatch.Restart();
}

void SampleResetCallback(void* state, long samples, cGZSndEa* sound) {  // guess
    sound->_AddSamples(samples);
}

void PacketCallback(long value, cGZSndEa* sound) {  // guess
    sound->_RemovePacket(value);
}

cGZSndEaPacket::cGZSndEaPacket() {
    mRefCount = 0;
    mBuffer = 0;
    mUnknown0c = 0;
    mUnknown10 = 0;
    mSize = 0;
}

uint32 cGZSndEaPacket::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

bool cGZSndEaPacket::_ResizeBuffer(uint32 size) {
    if (mBuffer && size > mSize) _FreeBuffer();
    mSize = size;
    if (!mBuffer) _AllocBuffer();
    return mBuffer != 0;
}

void cGZSndEaPacket::_FreeBuffer() {
    if (!mBuffer) return;
    cAutoLock lock(gSndPacketLock);
    if (mUnknown10 == 0x8000) {
        uint8* buffer = mBuffer;
        *(void**)buffer = gSndPacketPool8000.mFreeList;
        gSndPacketPool8000.mFreeList = buffer;
    } else if (mUnknown10 == 0x2000) {
        uint8* buffer = mBuffer;
        *(void**)buffer = gSndPacketPool2000.mFreeList;
        gSndPacketPool2000.mFreeList = buffer;
    } else {
        if (mBuffer) FastFree(mBuffer);
    }
    mBuffer = 0;
    mUnknown0c = 0;
    mUnknown10 = 0;
}

void cGZSndEaPacket::_AllocBuffer() {
    if (mBuffer) return;
    cAutoLock lock(gSndPacketLock);
    uint32 allocSize;
    uint8* p;
    if (mSize == 0x8000) {
        if (!gSndPacketPool8000.mFreeList) gSndPacketPool8000.Grow();
        p = (uint8*)gSndPacketPool8000.mFreeList;
        gSndPacketPool8000.mFreeList = *(void**)p;
        allocSize = 0x8000;
    } else if (mSize == 0x2000) {
        if (!gSndPacketPool2000.mFreeList) gSndPacketPool2000.Grow();
        p = (uint8*)gSndPacketPool2000.mFreeList;
        gSndPacketPool2000.mFreeList = *(void**)p;
        allocSize = 0x2000;
    } else {
        p = (uint8*)FastAllocate(mSize);
        allocSize = mSize;
    }
    mBuffer = p;
    mUnknown10 = allocSize;
    mUnknown0c = p ? (uint32)(p + (mSize >> 1)) : 0;
}

bool cGZSndEa::_CreateHandles() {
    mSamplesPlayed = 0;
    SND_entercritical();
    if (mPlayInfo.mUnknown68 >= 0) {
        SND_leavecritical();
        return false;
    }
    mPlayInfo.mUnknown68 = SND_unknown7912(
        PacketCallback, SampleResetCallback, this,
        &mPacketBuffer[0], mPacketBuffer.size());
    if (mPlayInfo.mUnknown68 < 0) {
        mPlayInfo.mUnknown68 = -1;
        SND_leavecritical();
        return false;
    }
    if (mSampleInfo.mUnknown1a == 2) {
        mPlayInfo.mUnknown0c = 0x4000c000;
    }
    mPlayInfo.mUnknown05 = 0x7f;
    mHandle = SND_unknown79ae(
        mPlayInfo.mUnknown68, &mSampleInfo.mSampleRate, &mPlayInfo, &mSampleInfo);
    if (mHandle < 0) {
        SND_unknown7e03(mPlayInfo.mUnknown68);
        mPlayInfo.mUnknown68 = -1;
        SND_leavecritical();
        return false;
    }
    SND_leavecritical();
    return true;
}

void cGZSndEa::_TransformPacket(uint8* data, uint32 size) {
    for (uint32 i = 0; i < size; i++) {
        data[i] -= 0x80;
    }
}

bool cGZSndEa::_DestroyHandles() {
    SND_entercritical();
    if (mPlayInfo.mUnknown68 != -1) {
        if (mHandle != -1) SND_unknown8014(mPlayInfo.mUnknown68);
        SND_unknown7e03(mPlayInfo.mUnknown68);
        mHandle = -1;
        mPlayInfo.mUnknown68 = -1;
    }
    SND_leavecritical();
    return true;
}

void cGZSndEa::_CommitSettings() {
    Ea41(mUnknown144);
    Ea40(mUnknown148);
    Ea39(mUnknown140);
    _CommitInputDryLevel(mInputDryLevel);
    _CommitInputEffectLevel(mInputEffectLevel);
    _CommitLowPassCutoff(mLowPassCutoff);
    _CommitHighPassCutoff(mHighPassCutoff);
    _CommitSetTimeMultiplier(mTimeMultiplier);
}

bool cGZSndEa::_StaticInit() {
    cSndViewManagerRef manager;
    if (manager.mPtr) {
        reinterpret_cast<cRZAutoRefCount<cIGZSndEaRenderer>*>(&m_pRenderer)->operator=(
            static_cast<cIGZSndEaRenderer*>(manager.mPtr));
        cIGZServiceManager* manager2 = GetServiceManager();
        cIGZUnknown* old = gRenderer.mPtr;
        if (old) {
            gRenderer.mPtr = 0;
            old->Release();
        }
        if (manager2->GetService(0xe99b3207, 0xc9d25f29, reinterpret_cast<void**>(&gRenderer.mPtr)))
            return true;
    }
    return false;
}

// Not matching yet
void cGZSndEa::_StaticShutdown() {
    reinterpret_cast<cRZAutoRefCount<cIGZSndEaRenderer>*>(&m_pRenderer)->operator=(0);
    gRenderer = 0;
}

bool cGZSndEa::_CommitInputDryLevel(float level) {
    SND_entercritical();
    long value = (long)((double)level * 127.0);
    int result = SND_unknown845e(mHandle, value);
    SND_leavecritical();
    return result >= 0;
}

bool cGZSndEa::_CommitInputEffectLevel(float level) {
    SND_entercritical();
    long value = (long)((double)level * 127.0);
    int result = SND_unknown84fc(mHandle, 0, value);
    SND_leavecritical();
    return result >= 0;
}

bool cGZSndEa::_CommitLowPassCutoff(long cutoff) {
    SND_entercritical();
    int result = SND_unknown862f(mHandle, (uint16)cutoff);
    SND_leavecritical();
    return result >= 0;
}

bool cGZSndEa::_CommitHighPassCutoff(long cutoff) {
    SND_entercritical();
    int result = SND_unknown8684(mHandle, (uint16)cutoff);
    SND_leavecritical();
    return result >= 0;
}

bool cGZSndEa::_CommitSetTimeMultiplier(float multiplier) {
    SND_entercritical();
    long value = (long)(4096.0f / multiplier);
    int result = SND_unknown85af(mHandle, value);
    SND_leavecritical();
    return result >= 0;
}

bool cGZSndEa::Stop() {
    return StopInstance();
}

bool cGZSndEa::Unload() {
    if (!mFlags.IsSet(4)) return false;
    if (IsLoaded()) {
        if (IsPlaying()) Stop();
        if (mDataSource) mDataSource->Close();
        _ResetBuffers();
        mFlags.Set(2, false);
        return true;
    }
    return false;
}

bool cGZSndEa::IsLoaded() {
    return mFlags.IsSet(2);
}

bool cGZSndEa::Snd17(long) {
    if (!mFlags.IsSet(4)) return false;
    if (!Snd19()) {
        SND_entercritical();
        SND_unknown82d1(mHandle, 0);
        SND_leavecritical();
        ++mPauseCount;
    }
    return true;
}

bool cGZSndEa::Snd18() {
    if (!mFlags.IsSet(4)) return false;
    if (Snd19()) {
        Ea39(mUnknown140);
        --mPauseCount;
    }
    return true;
}

bool cGZSndEa::Snd19() {
    return mPauseCount > 0;
}

long cGZSndEa::Snd20() {
    if (!IsPlaying()) return mUnknown144;
    SND_entercritical();
    int volume = SND_unknown8375(mHandle);
    SND_leavecritical();
    if (volume < 0) return 0;
    return (volume << 10) / 127;
}

bool cGZSndEa::SetVolume(long volume) {
    mUnknown144 = volume;
    if (!IsPlaying()) return true;
    return Ea41(mUnknown144);
}

bool cGZSndEa::Snd22(long volume, long loop, long timeout, long) {
    if (!mFlags.IsSet(4)) return false;
    if (!IsPlaying()) return true;
    SetVolume(volume);
    mUnknown150 = SND_clock() + timeout;
    if (loop == -1) {
        mFlags.Set(3, true);
        loop = 0;
    }
    return Ea42(loop, timeout);
}

bool cGZSndEa::Snd23() {
    if (mFlags.IsSet(4) && IsPlaying()) {
        return mUnknown150 >= (uint32)SND_clock();
    }
    return false;
}

bool cGZSndEa::Snd25(long value) {
    mUnknown148 = value;
    if (!IsPlaying()) return true;
    return Ea40(mUnknown148);
}

long cGZSndEa::Snd26() {
    return mUnknown140;
}

bool cGZSndEa::Snd27(long value) {
    mUnknown140 = value;
    if (!IsPlaying()) return true;
    return Ea39(mUnknown140);
}

long cGZSndEa::Snd28() {
    return mSampleInfo.mSampleRate;
}

bool cGZSndEa::Snd33(const cIGZString& text) {
    mName.Copy(text);
    return true;
}

bool cGZSndEa::Snd34(cIGZString& text) {
    text.Copy(mName);
    return true;
}

bool cGZSndEa::Snd35(const char* text, long, long flags) {
    cRZString path(text);
    return Snd36(&path, flags);
}

// Not matching yet
bool cGZSndEa::Ea39(long value) {
    if (mPlayInfo.mUnknown68 == -1) return false;
    value = value < 1000 ? 1000 : value;
    uint16 rate = mSampleInfo.mSampleRate;
    if (!rate) return false;
    if (value > 100000) value = 100000;
    long scaled = (value << 12) / rate;
    long limited = scaled > 0xffff ? 0xffff : scaled;
    long clamped = limited > 0 ? limited : 0;
    SND_entercritical();
    int result = SND_unknown82d1(mHandle, clamped);
    SND_leavecritical();
    return result >= 0;
}

// Not matching yet
bool cGZSndEa::Ea40(long value) {
    if (value < 0) value = 0;
    SND_entercritical();
    if (value > 0x400) value = 0x400;
    value -= 0x200;
    value <<= 5;
    int result = SND_unknown823a(mHandle, (long)(uint16)value, 0);
    SND_leavecritical();
    return result >= 0;
}

bool cGZSndEa::Ea41(long value) {
    if (mFlags.IsSet(3)) return true;
    value = value < 0 ? 0 : value;
    SND_entercritical();
    if (value > 0x400) value = 0x400;
    value = value * 127 / 1024;
    int result = SND_unknown8172(mHandle, value);
    SND_leavecritical();
    return result >= 0;
}

bool cGZSndEa::Ea42(long value, long time) {
    value = value < 0 ? 0 : value;
    if (value > 0x400) value = 0x400;
    value = value * 127 / 1024;
    long interval = time / 10;
    if (mFlags.IsSet(3)) value = -1;
    SND_entercritical();
    int result = SND_unknown806b(mHandle, interval, value);
    SND_leavecritical();
    return result >= 0;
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

// Not matching yet: defining this here makes callers inline it.
// bool cGZSndEa::IsReservedFilter(long index) {
//     switch (index) {
//     case 0x28:
//     case 0x50:
//     case 0x78:
//     case 0xa0:
//     case 0xc8:
//     case 0xf0:
//         return true;
//     default:
//         return false;
//     }
// }

void cGZSndEa::_ProcessPacket(cGZSndEaPacket* packet) {
    switch (mFormat.mUnknown0e) {
    case 8:
        _TransformPacket(packet->GetBuffer(), packet->GetSize());
        break;
    case 0x10:
        if (mFormat.mUnknown02 == 2)
            _ConvertPacket(packet->GetBuffer(), packet->GetField0c(), packet->GetSize());
        break;
    }
}

bool cGZSndEa::_SetFormat(sSndFormat* format) {
    uint8 channels = (uint8)format->mUnknown02;
    mSampleInfo.mUnknown1a = channels;
    mSampleInfo.mSampleRate = format->mUnknown04;
    switch (format->mUnknown0e) {
    case 8:
        mSampleInfo.mUnknown1b = 9;
        break;
    case 0x10:
        mSampleInfo.mUnknown1b = 8;
        break;
    }
    mUnknownC0 = (format->mUnknown0e >> 3) * channels;
    return true;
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

bool cGZSndEa::IsPaused() {
    return mFlags.IsSet(0);
}

// Not matching yet: defining this here makes Update inline it.
// bool cGZSndEa::IsStreamed() {
//     return mStreamingType == kStreamingType1;
// }
cGZSndEaPacket::~cGZSndEaPacket() {
    _FreeBuffer();
}

bool cGZSndEa3d::QueryInterface(uint32 id, void** out) {
    if (id == 0x306077d2) {
        *out = static_cast<cIGZSnd3D*>(this);
        AddRef();
        return true;
    }
    if (id == 0x6b0446eb) {
        *out = static_cast<cIGZSndEa3d*>(this);
        AddRef();
        return true;
    }
    return cGZSndEa::QueryInterface(id, out);
}

uint32 cGZSndEa3d::AddRef() {
    return cGZSndEa::AddRef();
}

uint32 cGZSndEa3d::Release() {
    return cGZSndEa::Release();
}

// Not matching yet: _RemovePacket and _SubmitPacket are still unmatched.
bool cGZSndEa::_ResetBuffers() {
    cAutoLock lock(mPacketLock);
    while (!mListDC.empty()) {
        cGZSndEaPacket* packet = mListDC.front();
        mListDC.pop_front();
        packet->Release();
    }
    while (!mListE4.empty()) {
        cGZSndEaPacket* packet = mListE4.front();
        mListE4.pop_front();
        packet->Release();
    }
    mPacketsQueued = 0;
    mPacketsReady = 0;
    return true;
}

struct sFilterState {  // guess
    uint32 mUnknown00[7];                    // 0x00
    cIGZSndEaCustomEffectFilter* mpFilter;   // 0x1c
    uint32 mUnknown20;                       // 0x20
    long mIndex;                             // 0x24
    long mFlags;                             // 0x28
    cRZAutoRefCount<cGZSndEa> mSound;        // 0x2c
};

int cGZSndEa::FilterShutdownCallback(void* state, int, int) {
    sFilterState* filterState = (sFilterState*)state;
    filterState->mpFilter->Filter10(&filterState->mUnknown20);
    return (int)(long)&reinterpret_cast<cRZAutoRefCount<cGZSndEa>*>(&filterState->mSound)->operator=(0);
}

int cGZSndEa::FilterInitCallback(void* state, int data, int flags) {
    sSndFilterData* filterData = (sSndFilterData*)(long)data;
    cGZSndEa* sound = filterData->mpSound;
    if (sound) sound->AddRef();
    long result = sound->_AddFilterState((sFilterState*)state, filterData->mIndex, flags);
    if (sound) return (int)sound->Release();
    return (int)result;
}

// Not matching yet: the local stream wrappers inline their constructors here.
int cGZSndEa::FilterProcessCallback(void* state, int a, int b, int c) {
    sFilterState* filterState = (sFilterState*)state;
    cGZSndEaFilterInputStream in(*(sFilterParams*)filterState);
    cGZSndEaFilterOutputStream out(*(sFilterParams*)filterState, c, a);
    return filterState->mpFilter->Filter14(&filterState->mUnknown20, &out, &in, a);
}

cGZSndEaFilterInputStream::cGZSndEaFilterInputStream(const sFilterParams& params) : mParams(params) {}

cGZSndEaFilterInputStream::~cGZSndEaFilterInputStream() {}

cGZSndEaFilterOutputStream::cGZSndEaFilterOutputStream(const sFilterParams& params, long a, long b)
    : mParams(params), mUnknown20(a), mUnknown24(b) {}

cGZSndEaFilterOutputStream::~cGZSndEaFilterOutputStream() {}

cGZSndEa3d::~cGZSndEa3d() {}

void cGZSndEa3d::Update(long time) {
    cGZSndEa::Update(time);
    if (mUnknown219) {
        mUnknown219 = 0;
        static_cast<cIGZSndEa3d&>(*this).Commit3D();
    }
}

void cGZSndEa3d::_CommitSettings() {
    _UpdateFields(&mField1B8);
    cGZSndEa::_CommitSettings();
}

bool cGZSndEa3d::Ea41(long value) {
    return cGZSndEa::Ea41((long)((float)value * mField208));
}

void* cGZSndEa3d::Owner() {
    return this;
}

void cGZSndEa3d::Get1B8(float* x, float* y, float* z) {
    if (x) *x = mField1B8;
    if (y) *y = mField1BC;
    if (z) *z = mField1C0;
}

bool cGZSndEa3d::Set1B8(float x, float y, float z) {
    mField1B8 = x;
    mField1BC = y;
    mField1C0 = z;
    mUnknown219 = 1;
    return true;
}

void cGZSndEa3d::Get1D0(float* x, float* y, float* z) {
    if (x) *x = mField1D0;
    if (y) *y = mField1D4;
    if (z) *z = mField1D8;
}

bool cGZSndEa3d::Set1D0(float x, float y, float z) {
    mField1D0 = x;
    mField1D4 = y;
    mField1D8 = z;
    mUnknown219 = 1;
    return true;
}

void cGZSndEa3d::GetAll(float* a, float* b, float* c, float* d, float* e, float* f) {
    if (a) *a = mField1B8;
    if (b) *b = mField1BC;
    if (c) *c = mField1C0;
    if (d) *d = mField1D0;
    if (e) *e = mField1D4;
    if (f) *f = mField1D8;
}

bool cGZSndEa3d::SetAll(float a, float b, float c, float d, float e, float f) {
    mField1B8 = a;
    mField1BC = b;
    mField1C0 = c;
    mField1D0 = d;
    mField1D4 = e;
    mField1D8 = f;
    mUnknown219 = 1;
    return true;
}

// Not matching yet
void cGZSndEa3d::Noop(long) {}

void cGZSndEa3d::Get200(float* out) {
    if (out) *out = mField200;
}

bool cGZSndEa3d::Set200(float value) {
    mField200 = value;
    mUnknown219 = 1;
    return true;
}

void cGZSndEa3d::Get204(float* out) {
    if (out) *out = mField204;
}

bool cGZSndEa3d::Set204(float value) {
    mField204 = value;
    mUnknown219 = 1;
    return true;
}

bool cGZSndEa3d::Set218(bool value) {
    mUnknown218 = value;
    return true;
}

uint8 cGZSndEa3d::Get218() {
    return mUnknown218;
}

void cGZSndEa3d::Set20C(float x, float y, float z) {
    mField20C = x;
    mField210 = y;
    mField214 = z;
    mUnknown219 = 1;
}

void cGZSndEa3d::Get20C(float* x, float* y, float* z) {
    *x = mField20C;
    *y = mField210;
    *z = mField214;
}

void cGZSndEa3d::Set20CAll(float value) {
    mField20C = value;
    mField210 = value;
    mField214 = value;
    mUnknown219 = 1;
}

void cGZSndEa3d::GetMagnitude(float* out) {
    float x = mField20C;
    float y = mField210;
    float z = mField214;
    *out = (float)sqrt((double)(x * x + y * y + z * z));
}

// Not matching yet
void cGZSndEa3d::Commit3D() {
    if (!IsPlaying()) return;
    _UpdateFields(&mField1B8);
    if (mFlags.IsSet(3)) return;
    Ea41(mUnknown144);
    mUnknown219 = 0;
}
