#include <list>
#include <set>
#include <vector>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

static uint32 sUnknownA10FAEC4;  // guess

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 t, uint32 g, uint32 i, uint32 h) : type(t), group(g), instance(i), instanceHigh(h) {}
    uint32 type;
    uint32 group;
    uint32 instance;
    uint32 instanceHigh;
};

template <class T>
class cSndRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    cSndRef() {}
    cSndRef& operator=(const cSndRef& o) {
        if (&o != this) cRZAutoRefCount<T>::operator=(o.mPtr);
        return *this;
    }
    T** Out() {
        if (this->mPtr) {
            this->mPtr->Release();
            this->mPtr = 0;
        }
        return &this->mPtr;
    }
};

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
    virtual void Set04();
    virtual void RemoveAllProperties();                                   // guess
    virtual void Set06(); virtual void Set07(); virtual void Set08();
    virtual bool GetProperty(const uint32& id, cIProperty& value);        // guess
    virtual bool HasProperty(const uint32& id);                           // guess
};

class cRZPropertySet : public cITSPropertySet {  // guess
public:
    cRZPropertySet();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x14];
};

class cIHitResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out);
};

class cIHitName : public cIGZUnknown {  // guess
public:
    virtual void Name03(); virtual void Name04(); virtual void Name05(); virtual void Name06();
    virtual uint32 GetName();  // guess
};

class cIHitSampleSource;
class cIGZSndRegisterSet;
class cIHitPatch : public cIGZUnknown {  // guess
public:
    virtual void Patch03();
    virtual void Patch04();
    virtual void SetViewSource(cIGZSndRegisterSet* set, cIHitSampleSource* source);
};

class cIHitPatchSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual void Source15(); virtual void Source16(); virtual void Source17(); virtual void Source18();
    virtual void Source19(); virtual void Source20(); virtual void Source21(); virtual void Source22();
    virtual cIGZUnknown* GetPatch(uint32 id);  // guess
};

struct cHitSampleInfo {  // guess
    uint32 mUnknown00[2];
    uint32 mLength;  // guess
};

class cIHitSample : public cIGZUnknown {  // guess
public:
    virtual void Sample03(); virtual void Sample04(); virtual void Sample05(); virtual void Sample06();
    virtual void Sample07(); virtual void Sample08();
    virtual uint32 GetPlayPosition();  // guess
    virtual void Sample10(); virtual void Sample11();
    virtual cHitSampleInfo* GetInfo();  // guess
};

class cIHitSampleSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual cIHitSample* GetSample();  // guess
};

template <class T>
class cHitPtr : public cSndRef<T> {  // guess
public:
    T** Out() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return &this->mPtr;
    }
    cHitPtr(T* p) {
        this->mPtr = p;
        if (this->mPtr) this->mPtr->AddRef();
    }
};

class cIHitList : public cIGZUnknown {};

class cIHitSetting : public cIGZUnknown {  // guess
public:
    virtual void Setting03();
    virtual long IsEnabled();  // guess
    virtual void Setting05(); virtual void Setting06(); virtual void Setting07(); virtual void Setting08();
    virtual void Setting09(); virtual void Setting10(); virtual void Setting11(); virtual void Setting12();
    virtual void Setting13(); virtual void Setting14(); virtual void Setting15(); virtual void Setting16();
    virtual void Setting17(); virtual void Setting18(); virtual void Setting19();
    virtual long GetValue();  // guess
};

class cIHitGroup : public cIGZUnknown {  // guess
public:
    virtual void Group03();
    virtual cIHitSetting* GetSetting();  // guess
};

class cIGZSnd;

class cIHitSegment : public cIGZUnknown {  // guess
public:
    virtual unsigned char* GetData();  // guess
};

class cIHitMan : public cIGZUnknown {  // guess
public:
    virtual void Man03(); virtual void Man04(); virtual void Man05(); virtual void Man06(); virtual void Man07();
    virtual void Man08(); virtual void Man09(); virtual void Man10(); virtual void Man11(); virtual void Man12();
    virtual void Man13();
    virtual bool FindSegment(uint32 id, cIHitSegment** segment, uint32* offset);  // guess
    virtual void Man15(); virtual void Man16();
    virtual bool GetResource(uint32 instance, uint32 high, uint32 riid, void** out);  // guess
    virtual void Man18(); virtual void Man19(); virtual void Man20(); virtual void Man21(); virtual void Man22();
    virtual void Man23(); virtual void Man24(); virtual void Man25(); virtual void Man26(); virtual void Man27();
    virtual void Man28(); virtual void Man29();
    virtual void Man30(void* owner, const char* message);  // guess
    virtual void Man31(); virtual void Man32();
    virtual void Man33(); virtual void Man34(); virtual void Man35();
    virtual cIHitGroup* GetGroup(uint32 id);  // guess
    virtual void Man37(); virtual void Man38(); virtual void Man39();
    virtual void SourceStopped(cIGZSnd* sound, long unused);  // guess
};
cIHitMan* GetHitMan();  // guess

class cIGZSndUpdateTarget;
class cTSSound {
public:
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void S30(cIGZSndUpdateTarget* target, long priority);
    virtual void RemoveUpdateTarget(class cIGZSndUpdateTarget* target);  // guess
};
cTSSound* GetSound();

class cServiceRef {
public:
    void Release();
};

class cHitManRef {  // guess
public:
    cHitManRef();
    ~cHitManRef() { Release(); }
    void Release();
    cIHitMan* operator->() const { return mPtr; }
    cIHitMan* mPtr;
};

uint32 LookupRegisterID(uint32 id);  // guess

class cIGZSndRegisterSet : public cIGZUnknown {
public:
    virtual bool SetRegisterValue(uint32 id, long value, bool notify) = 0;
    virtual long GetRegisterValue(uint32 id) = 0;
    virtual void ClearRegisterValue(uint32 id, bool notify) = 0;
    virtual bool HasRegisterValue(uint32 id) = 0;
    virtual bool SetRegisterFloat(uint32 id, float value, bool notify) = 0;
    virtual float GetRegisterFloat(uint32 id) = 0;
};

class cIGZSnd3D : public cIGZUnknown {
public:
    virtual cIGZSnd* Track03() = 0;
    virtual void GetPosition(float* x, float* y, float* z) = 0;
    virtual void SetPosition(float x, float y, float z) = 0;
};

class cIGZRawObject : public cIGZUnknown {  // guess
public:
    virtual void Raw03(); virtual void Raw04(); virtual void Raw05(); virtual void Raw06();
    virtual void Raw07(); virtual void Raw08(); virtual void Raw09(); virtual void Raw10();
    virtual void Raw11(); virtual void Raw12(); virtual void Raw13(); virtual void Raw14();
    virtual void Raw15(); virtual void Raw16(); virtual void Raw17(void* arg);
};

class cIGZSnd : public cIGZUnknown {
public:
    virtual bool Snd03() = 0;
    virtual bool Unload() = 0;
    virtual bool Play(long a, long b, long c, long d) = 0;
    virtual bool PlayOne(long a, long b, long c) = 0;  // guess
    virtual bool IsPlaying() = 0;
    virtual bool Idle() = 0;  // guess
    virtual bool Stop() = 0;
    virtual bool Snd10() = 0; virtual void Snd11() = 0; virtual uint32 Snd12() = 0;
    virtual void SetName(uint32 name) = 0;  // guess
    virtual bool Snd14() = 0; virtual bool Snd15() = 0; virtual bool Snd16() = 0;
    virtual bool Pause(bool pause) = 0;
    virtual bool Unpause() = 0;
    virtual bool IsPaused() = 0;
    virtual long Snd20() = 0;
    virtual bool Snd21(long value) = 0;
    virtual bool Snd22(long a, long b, long c, long d) = 0;
    virtual bool Snd23() = 0;
    virtual long Snd24() = 0;
    virtual bool Snd25(long value) = 0;
    virtual long Snd26() = 0;
    virtual bool Snd27(long value) = 0;
    virtual long Snd28() = 0;
    virtual bool Snd29(long a, long b) = 0;
    virtual bool Snd30(long a, long b) = 0;
    virtual long Snd31() = 0;
    virtual bool Snd32(long value) = 0;
    virtual bool Snd33(long value) = 0;
    virtual bool Snd34(cIGZRawObject* obj) = 0;
    virtual bool Snd35(long a, long b, long c) = 0;
    virtual bool Snd36(long a, long b) = 0;
};

class cIGZSndViewUpdateTarget : public cIGZUnknown {
public:
    virtual void UpdateView() = 0;  // guess
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Tick(long time) = 0;  // guess
};

class cIGZSndMultipleSources : public cIGZUnknown {
public:
    virtual std::set<uint32> GetSources() = 0;  // guess
    virtual void AddSource(uint32 id) = 0;
    virtual bool RemoveSource(uint32 id) = 0;
    virtual void Source06() = 0;
    virtual bool UpdateSources() = 0;  // guess
};

class cIHitCompletion;
class cIGZSndCompletionNotification : public cIGZUnknown {
public:
    virtual bool SetCompletion(cIHitCompletion* completion) = 0;
    virtual bool ClearCompletion() = 0;
};

class cIHitCompletion : public cIGZUnknown {  // guess
public:
    virtual void Completed(cIGZSnd* sound);
};

class cIHitTrackPlayer : public cIGZUnknown {
public:
    virtual cIGZSnd* Track03() = 0;
};

class cHitTrackPlayer : public cIHitTrackPlayer,
                        public cIGZSndRegisterSet,
                        public cIGZSnd3D,
                        public cIGZSnd,
                        public cIGZSndViewUpdateTarget,
                        public cIGZSndUpdateTarget,
                        public cIGZSndMultipleSources,
                        public cIGZSndCompletionNotification {
public:
    cHitTrackPlayer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZSnd* Track03();
    virtual cIGZSnd3D* Track04();
    virtual cIGZSndMultipleSources* GetMultipleSources();  // guess
    virtual cIGZSndRegisterSet* GetRegisterSet();          // guess
    virtual bool SetTrackDef(cITSPropertySet* def);
    virtual bool GetTrackDef(uint32 riid, void** out);
    virtual bool SetHitList(cIHitList* list);
    virtual bool GetHitList(uint32 riid, void** out);
    virtual float CompletionTime();
    virtual bool Reset();
    virtual void Track13(long elapsed);
    virtual bool Track14(long a, long b, long c, long d);
    virtual bool Load();
    virtual void SetUnknownD4();  // guess
    virtual bool Track17();
    virtual bool Step();
    virtual bool CurrentPlayPosition(unsigned char** position);
    virtual ~cHitTrackPlayer();
    virtual bool Track21(long a, long b, long c);
    virtual bool Track22(long a, long b, long c);
    virtual uint32 Track23();
    virtual void Update(long elapsed);
    virtual bool Track25(long a, long b);  // guess
    virtual bool SetTrackDataEntryPoint(uint32 id);
    virtual bool Track27(long a, long b);
    virtual bool StopPatch();  // guess
    virtual bool SetUnknown19(long value);  // guess
    virtual bool SetUnknown1A(long value);  // guess
    virtual bool SetUnknown17(long value);  // guess
    virtual bool HandleNotifySetPropertyValue(long id);
    virtual long GetRegisterValueBridge(uint32 id);  // guess

    virtual bool SetRegisterValue(uint32 id, long value, bool notify);
    virtual long GetRegisterValue(uint32 id);
    virtual void ClearRegisterValue(uint32 id, bool notify);
    virtual bool HasRegisterValue(uint32 id);
    virtual bool SetRegisterFloat(uint32 id, float value, bool notify);
    virtual float GetRegisterFloat(uint32 id);
    virtual void GetPosition(float* x, float* y, float* z);
    virtual void SetPosition(float x, float y, float z);
    virtual bool Unload();
    virtual bool Play(long a, long b, long c, long d);
    virtual bool PlayOne(long a, long b, long c);
    virtual bool IsPlaying();
    virtual bool Idle();
    virtual bool Stop();
    virtual void UpdateView();
    virtual std::set<uint32> GetSources();
    virtual void AddSource(uint32 id);
    virtual bool RemoveSource(uint32 id);
    virtual bool UpdateSources();
    virtual bool Snd03();
    virtual bool Snd10();
    virtual uint32 Snd12();
    virtual void SetName(uint32 name);
    virtual bool Snd14();
    virtual bool Snd15();
    virtual bool Snd16();
    virtual bool Pause(bool pause);
    virtual bool Unpause();
    virtual bool IsPaused();
    virtual long Snd20();
    virtual bool Snd21(long value);
    virtual bool Snd22(long a, long b, long c, long d);
    virtual bool Snd23();
    virtual long Snd24();
    virtual bool Snd25(long value);
    virtual long Snd26();
    virtual bool Snd27(long value);
    virtual long Snd28();
    virtual bool Snd29(long a, long b);
    virtual bool Snd30(long a, long b);
    virtual long Snd31();
    virtual bool Snd32(long value);
    virtual bool Snd33(long value);
    virtual bool Snd34(cIGZRawObject* obj);
    virtual bool Snd35(long a, long b, long c);
    virtual bool Snd36(long a, long b);
    virtual void Source06();
    virtual bool SetCompletion(cIHitCompletion* completion);
    virtual bool ClearCompletion();

    void SetCompareFlags(long a, long b);    // guess
    void SetCompareFlags(float a, float b);  // guess
    bool UpdateViewSource();                 // guess
    bool PausePatch();                       // guess
    void UpdateVolume();                     // guess
    void StartSource(long id, long unused);  // guess
    bool ExecuteInstructions();              // guess
    bool FindProperty(const uint32& id, cIProperty& value);  // guess
    long GetRegisterId(long id);  // guess
    long TranslateRegister(long id);  // guess

    cRZString mUnknown20;                     // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown40;  // guess
    uint32 mUnknown44;                        // guess
    uint32 mUnknown48;                        // guess
    uint32 mUnknown4C;                        // guess
    long mDelay;                              // guess
    long mUnknown54;
    uint32 mUnknown58;
    uint32 mRefCount;                         // guess
    uint32 mUnknown60;
    bool mbLoaded;                            // guess
    long mPlayState;                          // guess
    uint32 mUnknown6C[2];
    unsigned char* mSegmentData;              // guess
    unsigned char* mCurrent;                        // guess
    unsigned char* mStart;                          // guess
    unsigned char* mLoop;                           // guess
    std::list<uint32> mStack;                 // guess
    cRZAutoRefCount<cIHitSampleSource> mChannel;  // guess
    cSndRef<cIGZSnd> mPatchSound;             // guess
    cRZAutoRefCount<cIHitName> mUnknown94;    // guess
    cRZAutoRefCount<cIGZUnknown> mPatch;      // guess
    cRZAutoRefCount<cIHitPatchSource> mPatchSource;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownA0;         // guess
    cRZAutoRefCount<cIHitResourceManager> mResourceManager;  // guess
    std::list<cSndRef<cIGZSnd> > mSourceList; // guess
    bool mbEqual;                             // guess
    bool mbGreater;                           // guess
    bool mbLess;                              // guess
    std::vector<cSndRef<cITSPropertySet> > mSets;  // guess
    cSndRef<cIHitList> mHitList;              // guess
    cSndRef<cIHitList> mActiveHitList;        // guess
    std::set<uint32> mSourceIds;              // guess
    cIHitCompletion* mCompletion;             // guess
    bool mbUnknownD4;                         // guess
    bool mbUnknownD5;                         // guess
};

// Not matching yet
cHitTrackPlayer::cHitTrackPlayer() {}

// Not matching yet
cHitTrackPlayer::~cHitTrackPlayer() {
    if (mCompletion) mCompletion->Release();
    mHitList = 0;
    mActiveHitList = 0;
    mChannel = 0;
    mPatchSound = 0;
    --sUnknownA10FAEC4;
}

// Not matching yet
long cHitTrackPlayer::GetRegisterValueBridge(uint32 id) {
    cIGZSndRegisterSet* set =
        reinterpret_cast<cIGZSndRegisterSet*>(reinterpret_cast<char*>(this) + 4);
    return set->GetRegisterValue(id);
}

// Not matching yet
long cHitTrackPlayer::GetRegisterId(long id) {
    if (id <= 0x5a) return id;
    GetHitMan()->Man30((void*)this, "Illegal Register Id");
    return 1;
}

// Not matching yet
long cHitTrackPlayer::TranslateRegister(long id) {
    switch (id) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        return id + 0x4d;
    case 18:
        return 0x50;
    case 63:
        return 0x51;
    default:
        break;
    }
    cRZString message;
    message.Sprintf("Unknown dest register (%d) for setting 56bit instance id, please add.", id);
    return -1;
}

bool cHitTrackPlayer::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIHitTrackPlayer*>(this);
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
    if (id == 0xbb1be367) {
        *out = static_cast<cIHitTrackPlayer*>(this);
        AddRef();
        return true;
    }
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
    if (id == 0xdd583e2d) {
        *out = static_cast<cIGZSndMultipleSources*>(this);
        AddRef();
        return true;
    }
    if (id == 0xe9d00a9a) {
        *out = static_cast<cIGZSndCompletionNotification*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cHitTrackPlayer::AddRef() {
    return ++mRefCount;
}

uint32 cHitTrackPlayer::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

cIGZSndMultipleSources* cHitTrackPlayer::GetMultipleSources() {
    return this;
}

bool cHitTrackPlayer::SetTrackDef(cITSPropertySet* def) {
    if (mSets[0])
        mSets[0]->RemoveAllProperties();
    else
        mSets[0] = new cRZPropertySet;
    mSets[1] = def;
    cPropertyUint32 value(0);
    cHitPtr<cITSPropertySet> set(mSets[1]);
    for (int level = 1; set->GetProperty(0xff4c97be, value);) {
        uint32 instance = value.mValue;
        uint32 high = 0;
        if (set->HasProperty(0xffff3067)) {
            set->GetProperty(0xffff3067, value);
            high = value.mValue;
        }
        if (!instance)
            break;
        cGZPersistResourceKey key(0x0b8d821a, 0xfc45caf7, instance, high);
        mResourceManager->GetResource(key, 0xebb10cdd, (void**)set.Out());
        if (!set)
            break;
        mSets[++level] = set;
    }
    long entry = GetRegisterValue(0xff5f15e1);
    if (entry)
        SetTrackDataEntryPoint(entry);
    long patch = GetRegisterValue(0xff891eaa);
    if (patch)
        mPatch = mPatchSource->GetPatch(patch);
    cRZAutoRefCount<cIHitName> name;
    if (def->QueryInterface(0x3b93c5e7, (void**)name.AsPPObj()))
        SetName(name->GetName());
    return true;
}

bool cHitTrackPlayer::GetTrackDef(uint32 riid, void** out) {
    if (mSets[1])
        return mSets[1]->QueryInterface(riid, out);
    return false;
}

bool cHitTrackPlayer::SetHitList(cIHitList* list) {
    mHitList = list;
    return true;
}

bool cHitTrackPlayer::GetHitList(uint32 riid, void** out) {
    if (mActiveHitList)
        return mActiveHitList->QueryInterface(riid, out);
    if (!mHitList)
        return mHitList->QueryInterface(riid, out);
    return false;
}

float cHitTrackPlayer::CompletionTime() {
    if (!mChannel)
        return 0.0f;
    cRZAutoRefCount<cIHitSampleSource> source;
    float position;
    if (!mChannel->QueryInterface(0x09d002d2, (void**)source.AsPPObj())) {
        position = 0;
    } else {
        cHitPtr<cIHitSample> sample(source->GetSample());
        cHitSampleInfo* info;
        if (sample && (info = sample->GetInfo()) != 0 && info->mLength)
            position = (float)sample->GetPlayPosition() / (float)info->mLength;
        else
            position = 0.0f;
    }
    return position;
}

bool cHitTrackPlayer::Reset() {
    mSets[0]->RemoveAllProperties();
    return true;
}

bool cHitTrackPlayer::Load() {
    long group = GetRegisterValue(0xffb0333d);
    if (group) {
        cIHitGroup* hitGroup = GetHitMan()->GetGroup(group);
        if (hitGroup && hitGroup->GetSetting()->GetValue() == 0)
            return true;
    }
    if (IsPlaying() && IsPaused()) {
        mPlayState = 1;
        return Unpause();
    }
    mbUnknownD5 = false;
    if (GetRegisterValue(0xffff4e79)) {
        if (GetRegisterValue(0xff0ad592))
            SetRegisterValue(0xff53dbf3, GetRegisterValue(0xff2d16f2), true);
        SetRegisterValue(0xff47f685, 0xff53dbf3, true);
        SetRegisterValue(0xff2d16f2, GetRegisterValue(0xff53dbf3), true);
        SetRegisterValue(0xff53dbf3, 0, true);
        SetRegisterValue(0xffd1c82f, GetRegisterValue(0xff2d16f2) * 1000 / GetRegisterValue(0xffff4e79), true);
        if (GetRegisterValue(0xffd1c82f))
            SetRegisterValue(0xff0ad592, 1, false);
    }
    mPlayState = 0;
    long instruction = GetRegisterValue(0xffaec905);
    SetRegisterValue(0xffaec905, instruction, false);
    UpdateViewSource();
    if (!SetRegisterValue(0xff5f15e1, GetRegisterValue(0xff5f15e1), false))
        return false;
    mCurrent = mStart;
    mLoop = mStart;
    mActiveHitList = mHitList;
    long hitList = GetRegisterValue(0xff3c2160);
    if (hitList) {
        long high = 0;
        if (HasRegisterValue(0xff99d2d5))
            high = GetRegisterValue(0xff99d2d5);
        cHitManRef hitMan;
        if (!hitMan->GetResource(hitList, high, 0xdb1acfb2, (void**)mActiveHitList.AsPPObj()))
            return false;
    }
    mDelay = GetRegisterValue(0xff0246fe);
    UpdateVolume();
    mbLoaded = true;
    AddRef();
    SetRegisterValue(0xff245400, 1, false);
    return true;
}

void cHitTrackPlayer::SetUnknownD4() {
    mbUnknownD4 = true;
}

bool cHitTrackPlayer::Step() {
    if (!IsPlaying()) {
        Load();
    }
    Pause(false);
    return ExecuteInstructions();
}

bool cHitTrackPlayer::CurrentPlayPosition(unsigned char** position) {
    *position = IsPlaying() ? mCurrent : mStart;
    return true;
}

bool cHitTrackPlayer::Track25(long a, long b) {
    IsPlaying();
    return false;
}

bool cHitTrackPlayer::SetTrackDataEntryPoint(uint32 id) {
    cHitManRef hitMan;
    bool result = false;
    uint32 offset = 0;
    cIHitSegment* segment = 0;
    if (hitMan->FindSegment(id, &segment, &offset)) {
        mSegmentData = segment->GetData();
        mCurrent = mSegmentData + offset;
        mStart = mCurrent;
        mLoop = mCurrent;
        result = true;
    }
    return result;
}

bool cHitTrackPlayer::StopPatch() {
    if (mChannel && mPatchSound->IsPlaying())
        mPatchSound->Stop();
    return true;
}

bool cHitTrackPlayer::SetUnknown19(long value) {
    return SetRegisterValue(0x19, value, false);
}

bool cHitTrackPlayer::SetUnknown1A(long value) {
    return SetRegisterValue(0x1a, value, false);
}

bool cHitTrackPlayer::SetUnknown17(long value) {
    return SetRegisterValue(0x17, value, false);
}

bool cHitTrackPlayer::SetRegisterValue(uint32 id, long value, bool notify) {
    uint32 key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    SetCompareFlags(value, 0L);
    cHitPtr<cITSPropertySet> set(mSets[0]);
    set->SetProperty(key, cPropertyUint32(value));
    for (cSndRef<cIGZSnd>& source : mSourceList) {
        cRZAutoRefCount<cHitTrackPlayer> track;
        if (source->QueryInterface(0xbb1be367, (void**)track.AsPPObj())) {
            cRZAutoRefCount<cITSPropertySet> def;
            track->GetTrackDef(0xebb10cdd, (void**)def.AsPPObj());
            if (def && !def->HasProperty(key))
                track->GetRegisterSet()->SetRegisterValue(key, value, notify);
        }
    }
    bool result = true;
    if (!notify)
        result = HandleNotifySetPropertyValue(key);
    return result;
}

__forceinline bool cHitTrackPlayer::FindProperty(const uint32& id, cIProperty& value) {
    for (cSndRef<cITSPropertySet>& set : mSets) {
        if (set && set->GetProperty(id, value))
            return true;
    }
    return false;
}

void cHitTrackPlayer::ClearRegisterValue(uint32 id, bool notify) {
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            id = mapped;
    }
    for (cSndRef<cIGZSnd>& source : mSourceList) {
        cRZAutoRefCount<cHitTrackPlayer> track;
        if (source->QueryInterface(0xbb1be367, (void**)track.AsPPObj()))
            track->GetRegisterSet()->ClearRegisterValue(id, false);
    }
    if (!notify)
        HandleNotifySetPropertyValue(id);
}

bool cHitTrackPlayer::HasRegisterValue(uint32 id) {
    uint32 key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    cSndRef<cITSPropertySet>* sets = mSets.data();
    if (sets[0]->HasProperty(key))
        return true;
    return sets[1]->HasProperty(key);
}

bool cHitTrackPlayer::SetRegisterFloat(uint32 id, float value, bool notify) {
    SetCompareFlags(value, 0.0f);
    cHitPtr<cITSPropertySet> set(mSets[0]);
    set->SetProperty(id, cPropertyFloat32(value));
    for (cSndRef<cIGZSnd>& source : mSourceList) {
        cRZAutoRefCount<cHitTrackPlayer> track;
        if (source->QueryInterface(0xbb1be367, (void**)track.AsPPObj())) {
            cRZAutoRefCount<cITSPropertySet> def;
            track->GetTrackDef(0xebb10cdd, (void**)def.AsPPObj());
            if (def && !def->HasProperty(id))
                track->GetRegisterSet()->SetRegisterValue(id, (long)value, notify);
        }
    }
    bool result = true;
    if (!notify)
        result = HandleNotifySetPropertyValue(id);
    return result;
}

float cHitTrackPlayer::GetRegisterFloat(uint32 id) {
    cPropertyFloat32 value(0.0f);
    return FindProperty(id, value) ? value.mValue : 0.0f;
}

long cHitTrackPlayer::GetRegisterValue(uint32 id) {
    uint32 key = id;
    if (id <= 0xff) {
        uint32 mapped = LookupRegisterID(id);
        if (mapped)
            key = mapped;
    }
    cPropertyUint32 value(0);
    long result = 0;
    std::vector<cSndRef<cITSPropertySet> >::iterator it = mSets.begin();
    std::vector<cSndRef<cITSPropertySet> >::iterator end = mSets.end();
    for (; it != end; ++it) {
        if (*it && (*it)->GetProperty(key, value)) {
            result = value.mValue;
            break;
        }
    }
    return result;
}

bool cHitTrackPlayer::UpdateViewSource() {
    if (mChannel && mPatch) {
        static_cast<cIHitPatch*>(mPatch.mPtr)->SetViewSource(this, mChannel);
        return true;
    }
    return false;
}

bool cHitTrackPlayer::UpdateSources() {
    UpdateViewSource();
    return true;
}

cIGZSnd* cHitTrackPlayer::Track03() {
    return this;
}

cIGZSnd3D* cHitTrackPlayer::Track04() {
    return this;
}

cIGZSndRegisterSet* cHitTrackPlayer::GetRegisterSet() {
    return this;
}

void cHitTrackPlayer::Track13(long elapsed) {
    Update(elapsed);
}

bool cHitTrackPlayer::Track14(long a, long b, long c, long d) {
    return false;
}

bool cHitTrackPlayer::Track17() {
    return mbUnknownD4;
}

bool cHitTrackPlayer::Track21(long a, long b, long c) {
    return false;
}

bool cHitTrackPlayer::Track22(long a, long b, long c) {
    return false;
}

uint32 cHitTrackPlayer::Track23() {
    return mRefCount;
}

bool cHitTrackPlayer::Track27(long a, long b) {
    return false;
}

bool cHitTrackPlayer::Snd03() {
    return true;
}

bool cHitTrackPlayer::Snd10() {
    return false;
}

uint32 cHitTrackPlayer::Snd12() {
    return mUnknown48;
}

void cHitTrackPlayer::SetName(uint32 name) {
    mUnknown48 = name;
}

bool cHitTrackPlayer::Snd14() {
    if (++mUnknown4C == 1 && mChannel)
        mPatchSound->Snd14();
    return true;
}

bool cHitTrackPlayer::Snd15() {
    if (--mUnknown4C == 0 && mChannel)
        mPatchSound->Snd15();
    return true;
}

bool cHitTrackPlayer::Snd16() {
    return mUnknown4C != 0;
}

bool cHitTrackPlayer::Pause(bool pause) {
    mPlayState = 1;
    std::list<cSndRef<cIGZSnd> >::iterator it = mSourceList.begin();
    std::list<cSndRef<cIGZSnd> >::iterator end = mSourceList.end();
    for (; it != end; ++it)
        (*it)->Pause(pause);
    if (IsPlaying()) {
        if (pause && mChannel)
            mPatchSound->Pause(pause);
        GetSound()->RemoveUpdateTarget(this);
    }
    return true;
}

bool cHitTrackPlayer::IsPaused() {
    return mPlayState != 0;
}

long cHitTrackPlayer::Snd20() {
    return GetRegisterValue(0x15);
}

bool cHitTrackPlayer::Snd21(long value) {
    return SetRegisterValue(0x15, value, false);
}

bool cHitTrackPlayer::Snd22(long a, long b, long c, long d) {
    return false;
}

bool cHitTrackPlayer::Snd23() {
    return GetRegisterValue(0x2a) != 0;
}

long cHitTrackPlayer::Snd24() {
    return GetRegisterValue(0x16);
}

bool cHitTrackPlayer::Snd25(long value) {
    return SetRegisterValue(0x16, value, false);
}

long cHitTrackPlayer::Snd26() {
    return GetRegisterValue(0x17);
}

bool cHitTrackPlayer::Snd27(long value) {
    SetRegisterValue(0xff099db2, value, false);
    if (mChannel)
        return static_cast<cIGZSndRegisterSet*>(reinterpret_cast<void*>(mChannel.mPtr))->SetRegisterValue(0xff099db2, value, false);
    return true;
}

long cHitTrackPlayer::Snd28() {
    return GetRegisterValue(0x49);
}

bool cHitTrackPlayer::Snd29(long a, long b) {
    return false;
}

bool cHitTrackPlayer::Snd30(long a, long b) {
    return false;
}

long cHitTrackPlayer::Snd31() {
    return GetRegisterValue(0x13);
}

bool cHitTrackPlayer::Snd32(long value) {
    return SetRegisterValue(0x13, value, false);
}

bool cHitTrackPlayer::Snd33(long value) {
    reinterpret_cast<cIGZRawObject*>(&mUnknown20)->Raw17((void*)value);
    return true;
}

bool cHitTrackPlayer::Snd34(cIGZRawObject* obj) {
    obj->Raw17(&mUnknown20);
    return true;
}

bool cHitTrackPlayer::Snd35(long a, long b, long c) {
    return false;
}

bool cHitTrackPlayer::Snd36(long a, long b) {
    return false;
}

void cHitTrackPlayer::Source06() {
    mSourceIds.clear();
    UpdateSources();
}

bool cHitTrackPlayer::SetCompletion(cIHitCompletion* completion) {
    if (mCompletion)
        mCompletion->Release();
    mCompletion = completion;
    if (completion)
        completion->AddRef();
    return true;
}

bool cHitTrackPlayer::ClearCompletion() {
    if (mCompletion) {
        mCompletion->Release();
        mCompletion = 0;
    }
    return true;
}

bool cHitTrackPlayer::Unpause() {
    cHitPtr<cHitTrackPlayer> self(this);
    mPlayState = 0;
    std::list<cSndRef<cIGZSnd> >::iterator it = mSourceList.begin();
    std::list<cSndRef<cIGZSnd> >::iterator end = mSourceList.end();
    for (; it != end; ++it)
        (*it)->Unpause();
    if (mChannel && mPatchSound->IsPaused())
        mPatchSound->Unpause();
    Update(0);
    if (IsPlaying())
        GetSound()->S30(this, 0x14);
    return !Track17();
}

bool cHitTrackPlayer::PausePatch() {
    if (mChannel)
        return mPatchSound->Idle();
    return false;
}

void cHitTrackPlayer::SetCompareFlags(long a, long b) {
    mbEqual = a == b;
    mbGreater = a > b;
    mbLess = a < b;
}

void cHitTrackPlayer::SetCompareFlags(float a, float b) {
    mbEqual = a == b;
    mbGreater = a > b;
    mbLess = a < b;
}

void cHitTrackPlayer::GetPosition(float* x, float* y, float* z) {
    *x = (float)GetRegisterValue(0xffcc4d2d);
    *y = (float)GetRegisterValue(0xff4a01d6);
    *z = (float)GetRegisterValue(0xff469820);
}

void cHitTrackPlayer::SetPosition(float x, float y, float z) {
    SetRegisterValue(0xffcc4d2d, (long)x, false);
    SetRegisterValue(0xff4a01d6, (long)y, false);
    SetRegisterValue(0xff469820, (long)z, false);
    SetRegisterValue(0xffcc156f, 0, false);
}

bool cHitTrackPlayer::Unload() {
    if (mPatchSound)
        mPatchSound->Unload();
    mChannel = 0;
    mPatchSound = 0;
    return true;
}

bool cHitTrackPlayer::Play(long a, long b, long c, long d) {
    if (IsPlaying()) {
        if (GetRegisterValue(0xff303b1b))
            Stop();
        else
            return true;
    }
    SetRegisterValue(0xff141c48, a, true);
    SetRegisterValue(0xff9250b3, b, true);
    SetRegisterValue(0xff9ec945, c, true);
    SetRegisterValue(0xff1885be, d, true);
    switch (GetRegisterValue(0xff4dcd0d)) {
    case 5:
        SetRegisterValue(0xffb4335c, a, true);
        SetRegisterValue(0xffcc4d2d, b, true);
        SetRegisterValue(0xff4a01d6, c, true);
        SetRegisterValue(0xff469820, d, true);
        break;
    case 4:
        SetRegisterValue(0xffcc4d2d, a, true);
        SetRegisterValue(0xff4a01d6, b, true);
        SetRegisterValue(0xff469820, c, true);
        break;
    case 3:
        SetRegisterValue(0xffb4335c, a, true);
        SetRegisterValue(0xff90aac8, b, true);
        SetRegisterValue(0xff3ec880, c, true);
        break;
    case 2:
        SetRegisterValue(0xffb4335c, a, true);
        break;
    case 1:
        SetRegisterValue(0xff90aac8, a, true);
        SetRegisterValue(0xff3ec880, b, true);
        break;
    }
    bool result = Load();
    long source = GetRegisterValue(0xff59fdd8);
    if (source) {
        if (HasRegisterValue(0xff0d6bf5))
            source = GetRegisterValue(0xff0d6bf5);
        StartSource(source, 0);
    }
    if (result)
        result = Unpause();
    return result;
}

bool cHitTrackPlayer::PlayOne(long a, long b, long c) {
    return Play(a, 0, 0, 0);
}

bool cHitTrackPlayer::IsPlaying() {
    if (mbLoaded)
        return true;
    for (cSndRef<cIGZSnd>& source : mSourceList) {
        if (source->IsPlaying())
            return true;
    }
    return false;
}

bool cHitTrackPlayer::Idle() {
    for (std::list<cSndRef<cIGZSnd> >::iterator it = mSourceList.begin(); it != mSourceList.end(); ++it)
        (*it)->Idle();
    if (!IsPlaying())
        return true;
    if (mChannel && mPatchSound->IsPlaying() && !mPatchSound->IsPaused() && GetRegisterValue(0xff595ffd)
        && !GetRegisterValue(0xff0ad592)) {
        SetRegisterValue(0xff47f685, 0xff53dbf3, true);
        SetRegisterValue(0xff2d16f2, 0, true);
        uint32 rate = GetRegisterValue(0xff595ffd);
        uint32 length = GetRegisterValue(0xff53dbf3) * 1000 / rate;
        SetRegisterValue(0xffd1c82f, length, true);
        if (GetRegisterValue(0xffd1c82f))
            SetRegisterValue(0xff0ad592, 1, false);
        mbUnknownD5 = true;
        return true;
    }
    Stop();
    return true;
}

bool cHitTrackPlayer::Stop() {
    while (!mSourceList.empty()) {
        mSourceList.front()->Stop();
        mSourceList.pop_front();
    }
    PausePatch();
    if (mChannel)
        mPatchSound->Stop();
    SetRegisterValue(0xff0ad592, 0, false);
    mbUnknownD5 = false;
    mUnknown94 = 0;
    mDelay = 0;
    mCurrent = mStart;
    AddRef();
    GetSound()->RemoveUpdateTarget(this);
    mStack.erase(mStack.begin(), mStack.end());
    cIGZSnd* self = this;
    GetHitMan()->SourceStopped(self, 0);
    if (mCompletion)
        mCompletion->Completed(self);
    SetRegisterValue(0xff245400, 0, false);
    if (mbLoaded) {
        mbLoaded = false;
        Release();
    }
    Release();
    return true;
}

void cHitTrackPlayer::UpdateView() {
    UpdateViewSource();
}

std::set<uint32> cHitTrackPlayer::GetSources() {
    return mSourceIds;
}

void cHitTrackPlayer::AddSource(uint32 id) {
    if (mSourceIds.find(id) != mSourceIds.end())
        mSourceIds.insert(id);
    UpdateSources();
}

bool cHitTrackPlayer::RemoveSource(uint32 id) {
    std::set<uint32>::iterator it = mSourceIds.find(id);
    if (it != mSourceIds.end()) {
        mSourceIds.erase(it);
        return UpdateSources();
    }
    return false;
}
