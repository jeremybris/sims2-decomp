#include <list>
#include <map>
#include <unordered_map>

#include "cRZString.h"
#include "cSndRef.h"

typedef unsigned long long uint64;

class cIGZVariant;
struct cGZPersistResourceKey;

uint32 HashName(const char* name, bool ignoreCase);       // guess
uint32 HashNameHigh(const char* name, bool ignoreCase);   // guess

class cIGZSnd : public cIGZUnknown {
public:
    virtual void Snd03();
    virtual void Snd04();
    virtual void Snd05();
    virtual bool Play(long volume, bool unknown1, bool unknown2);  // guess
    virtual bool IsPlaying();                                      // guess
};

class cIGZSoundCreator : public cIGZUnknown {
public:
    virtual bool CreateSound(uint32 a, uint32 b, uint32 c, cIGZVariant* v, uint32 riid, void** out);  // guess
};

class cIGZSndDataSource : public cIGZUnknown {};

class cIGZSndDataSourceCreator : public cIGZUnknown {
public:
    virtual bool CreateSndDataSource(uint32 a, uint32 b, uint32 c, cIGZVariant* v, uint32 riid, void** out);  // guess
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void DoUpdate(uint32 unknown);  // guess
};

class cTSSound : public cIGZUnknown {
public:
    virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07();
    virtual void U08(); virtual void U09(); virtual void U10(); virtual void U11(); virtual void U12();
    virtual void U13(); virtual void U14(); virtual void U15(); virtual void U16(); virtual void U17();
    virtual void U18(); virtual void U19(); virtual void U20(); virtual void U21(); virtual void U22();
    virtual void U23(); virtual void U24(); virtual void U25(); virtual void U26(); virtual void U27();
    virtual void U28(); virtual void U29();
    virtual bool RegisterTarget(cIGZSndUpdateTarget* target, uint32 interval);  // guess
    virtual void U31(); virtual void U32(); virtual void U33(); virtual void U34(); virtual void U35();
    virtual void U36(); virtual void U37();
    virtual uint32 NumRenderers();  // guess
};

cTSSound* GetSound();

class cIGZResourceManager : public cIGZUnknown {
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 a, uint32 b);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    operator cIGZResourceManager*() const { return mPtr; }
    cIGZResourceManager* mPtr;
};

class cRZCriticalSection {
public:
    cRZCriticalSection();
    virtual void Mutex00();
    virtual void Lock();
    virtual void Unlock();
    virtual void Mutex03();
    virtual void Mutex04();
    virtual void Mutex05();
    virtual ~cRZCriticalSection();

    void* mUnknown04;
};

class cSndLock {  // guess
public:
    cSndLock(cRZCriticalSection* mutex) : mMutex(mutex), mbLocked(false) {
        mMutex->Lock();
        mbLocked = true;
    }
    ~cSndLock() {
        if (mbLocked) mMutex->Unlock();
    }
    cRZCriticalSection* mMutex;
    bool mbLocked;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cGZSndSegmentDataSourceCreator : public cIGZSndDataSourceCreator {  // guess
public:
    cGZSndSegmentDataSourceCreator();
    virtual bool CreateSndDataSource(uint32 a, uint32 b, uint32 c, cIGZVariant* v, uint32 riid, void** out);  // guess

    uint32 mUnknown04 = 0;                              // 0x4
    cRZAutoRefCount<cIGZResourceManager> mResourceManager;  // 0x8
    std::list<cRZAutoRefCount<cIGZSystemService> > mList;   // 0xc
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 RefCount();
    uint32 mUnknown04[5];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 unknownA, uint32 unknownB);
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZSndMgr : public cIGZUnknown {
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out) = 0;
    virtual void Mgr04() = 0;
    virtual void Mgr05() = 0;
    virtual uint32 SystemSndID(long key) = 0;
    virtual void SetSystemSndID(long key, uint32 instance, uint32 group) = 0;
    virtual bool SetDefaultSndDataSourcePlayer2DClassId(uint32 classId) = 0;
    virtual bool GetDefaultSndDataSourcePlayer2DClassId(uint32& classId) = 0;
    virtual bool SetDefaultSndDataSourcePlayer3DClassId(uint32 classId) = 0;
    virtual bool GetDefaultSndDataSourcePlayer3DClassId(uint32& classId) = 0;
    virtual void RegisterSnd(cIGZSnd* snd, uint32 instance, uint32 group) = 0;
    virtual void UnregisterSnd(cIGZSnd* snd) = 0;
    virtual void UnregisterSnd(uint32 instance, uint32 group) = 0;
    virtual bool RegisterSndCreator(cIGZSoundCreator* creator) = 0;
    virtual bool RemoveSndCreator(cIGZSoundCreator* creator) = 0;
    virtual bool GetSound(uint32 instance, uint32 group, uint32 c, cIGZVariant* v, uint32 riid, void** out) = 0;
    virtual bool GetSound(cIGZString& name, uint32 c, cIGZVariant* v, uint32 riid, void** out) = 0;
    virtual bool SndAutoPlay(uint32 instance, uint32 group, long volume) = 0;
    virtual bool SndAutoPlay(uint32 instance, uint32 group) = 0;
    virtual bool SystemSndAutoPlay(uint32 id, uint32 unknown, long volume) = 0;
    virtual bool SystemSndAutoPlay(uint32 id, uint32 unknown) = 0;
    virtual bool AddSndToAutoPlayList(cIGZSnd* snd) = 0;
    virtual bool GetSndDataSource(uint32 instance, uint32 group, uint32 c, cIGZVariant* v, uint32 riid, void** out) = 0;
    virtual bool RegisterSndDataSourceCreator(cIGZSndDataSourceCreator* creator, uint32 id) = 0;
    virtual bool RemoveSndDataSourceCreator(cIGZSndDataSourceCreator* creator) = 0;
    virtual bool RemoveSndDataSourceCreator(uint32 id) = 0;
    virtual bool GetSndDataSourceCreator(uint32 id, uint32 riid, void** out) = 0;
    virtual void RegisterSndDataSource(cIGZSndDataSource* source, uint32 instance, uint32 group) = 0;
    virtual void UnregisterSndDataSource(cIGZSndDataSource* source) = 0;
    virtual void UnregisterSndDataSource(uint32 instance, uint32 group) = 0;
};

struct cSndKeyHash {  // guess
    size_t operator()(uint64 key) const { return static_cast<size_t>(key); }
};

inline uint64 MakeSndKey(uint32 instance, uint32 group) {  // guess
    return instance | (static_cast<uint64>(group) << 32);
}

class cGZSndMgr : public cRZSystemService, public cIGZSndMgr, public cIGZSndUpdateTarget {
public:
    cGZSndMgr();
    virtual ~cGZSndMgr();
    virtual bool QueryInterface(uint32 riid, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out);
    virtual uint32 SystemSndID(long key);
    virtual void SetSystemSndID(long key, uint32 instance, uint32 group);
    virtual bool SetDefaultSndDataSourcePlayer2DClassId(uint32 classId);
    virtual bool GetDefaultSndDataSourcePlayer2DClassId(uint32& classId);
    virtual bool SetDefaultSndDataSourcePlayer3DClassId(uint32 classId);
    virtual bool GetDefaultSndDataSourcePlayer3DClassId(uint32& classId);
    virtual void RegisterSnd(cIGZSnd* snd, uint32 instance, uint32 group);
    virtual void UnregisterSnd(cIGZSnd* snd);
    virtual void UnregisterSnd(uint32 instance, uint32 group);
    virtual bool RegisterSndCreator(cIGZSoundCreator* creator);
    virtual bool RemoveSndCreator(cIGZSoundCreator* creator);
    virtual bool GetSound(uint32 instance, uint32 group, uint32 c, cIGZVariant* v, uint32 riid, void** out);
    virtual bool GetSound(cIGZString& name, uint32 c, cIGZVariant* v, uint32 riid, void** out);
    virtual bool SndAutoPlay(uint32 instance, uint32 group, long volume);
    virtual bool SndAutoPlay(uint32 instance, uint32 group);
    virtual bool SystemSndAutoPlay(uint32 id, uint32 unknown, long volume);
    virtual bool SystemSndAutoPlay(uint32 id, uint32 unknown);
    virtual bool AddSndToAutoPlayList(cIGZSnd* snd);
    virtual bool GetSndDataSource(uint32 instance, uint32 group, uint32 c, cIGZVariant* v, uint32 riid, void** out);
    virtual bool RegisterSndDataSourceCreator(cIGZSndDataSourceCreator* creator, uint32 id);
    virtual bool RemoveSndDataSourceCreator(cIGZSndDataSourceCreator* creator);
    virtual bool RemoveSndDataSourceCreator(uint32 id);
    virtual bool GetSndDataSourceCreator(uint32 id, uint32 riid, void** out);
    virtual void RegisterSndDataSource(cIGZSndDataSource* source, uint32 instance, uint32 group);
    virtual void UnregisterSndDataSource(cIGZSndDataSource* source);
    virtual void UnregisterSndDataSource(uint32 instance, uint32 group);
    virtual void DoUpdate(uint32 unknown);

    typedef std::unordered_map<uint64, cSndRef<cIGZSnd>, cSndKeyHash> SndMap;
    typedef std::unordered_map<long, uint64> SystemSndMap;
    typedef std::list<cSndRef<cIGZSoundCreator> > CreatorList;
    typedef std::list<cSndRef<cIGZSnd> > SndList;
    typedef std::map<uint32, cSndRef<cIGZSndDataSourceCreator> > SourceCreatorMap;
    typedef std::map<uint64, cSndRef<cIGZSndDataSource> > SourceMap;

    bool mInitialized = false;                  // 0x24
    cRZAutoRefCount<cTSSound> mSound;           // 0x28
    cRZAutoRefCount<cIGZResourceManager> mResourceManager;  // 0x2c
    long mVolume = 0x400;                       // 0x30
    SndMap mSnds;                               // 0x34
    long mSndsBusy = 0;                         // 0x54
    SystemSndMap mSystemSnds;                   // 0x58
    cRZCriticalSection* mMutex = 0;             // 0x78
    CreatorList mCreators;                      // 0x7c
    long mCreatorsBusy = 0;                     // 0x84
    SndList mAutoPlay;                          // 0x88
    long mAutoPlayBusy = 0;                     // 0x90
    SourceCreatorMap mSourceCreators;           // 0x94
    long mSourceCreatorsBusy = 0;               // 0x9c
    SourceMap mSources;                         // 0xa0
    long mSourcesBusy = 0;                      // 0xa8
    std::map<uint32, void*> mUnknownMap;       // 0xac
    uint32 mDefault2DClassId = 0;               // 0xb4
    uint32 mDefault3DClassId = 0;               // 0xb8
};

template std::pair<const uint64, cSndRef<cIGZSnd> >::pair(std::pair<const uint64, cSndRef<cIGZSnd> >&&);

cGZSndSegmentDataSourceCreator::cGZSndSegmentDataSourceCreator() {
    cResourceManagerPtr resourceManager;
    mResourceManager = resourceManager;
}

cGZSndMgr::cGZSndMgr()
    : cRZSystemService(0x1af85bfb, 0x7a11e) {
    mMutex = new cRZCriticalSection();
}

cGZSndMgr::~cGZSndMgr() {
    Shutdown();
    delete mMutex;
    mMutex = 0;
}

bool cGZSndMgr::QueryInterface(uint32 riid, void** out) {
    if (riid == 0x3af85bb7) {
        if (!out) return false;
        *out = static_cast<cIGZSndMgr*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(riid, out);
}

uint32 cGZSndMgr::Release() {
    if (cRZUnknownMT::RefCount() == 1) Shutdown();
    return cRZSystemService::Release();
}

bool cGZSndMgr::Init() {
    cSndLock lock(mMutex);
    if (mInitialized) return true;
    mInitialized = true;
    mSound = ::GetSound();
    if (!mSound) return false;
    mSound->RegisterTarget(this, 250);
    cResourceManagerPtr resourceManager;
    mResourceManager = resourceManager;
    return true;
}

bool cGZSndMgr::Shutdown() {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mAutoPlayBusy;
    mAutoPlay.clear();
    --mAutoPlayBusy;
    mSystemSnds.clear();
    ++mSndsBusy;
    mSnds.clear();
    --mSndsBusy;
    ++mCreatorsBusy;
    mCreators.clear();
    --mCreatorsBusy;
    ++mSourceCreatorsBusy;
    mSourceCreators.clear();
    --mSourceCreatorsBusy;
    if (!mUnknownMap.empty()) {
        for (std::map<uint32, void*>::iterator it = mUnknownMap.begin(), end = mUnknownMap.end(); it != end; ++it) {
        }
        mUnknownMap.clear();
    }
    mInitialized = false;
    mutex->Unlock();
    return true;
}

bool cGZSndMgr::GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out) {
    if (mResourceManager) return mResourceManager->GetResource(key, riid, out, 0, 0);
    return false;
}

uint32 cGZSndMgr::SystemSndID(long key) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    SystemSndMap::iterator it = mSystemSnds.find(key);
    uint32 result;
    if (it != mSystemSnds.end())
        result = static_cast<uint32>(it->second);
    else
        result = 0;
    mutex->Unlock();
    return result;
}

void cGZSndMgr::SetSystemSndID(long key, uint32 instance, uint32 group) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    SystemSndMap::iterator it = mSystemSnds.find(key);
    if (it != mSystemSnds.end()) mSystemSnds.erase(it);
    mSystemSnds[key] = MakeSndKey(instance, group);
    mutex->Unlock();
}

bool cGZSndMgr::SetDefaultSndDataSourcePlayer2DClassId(uint32 classId) {
    mDefault2DClassId = classId;
    return true;
}

bool cGZSndMgr::GetDefaultSndDataSourcePlayer2DClassId(uint32& classId) {
    classId = mDefault2DClassId;
    return true;
}

bool cGZSndMgr::SetDefaultSndDataSourcePlayer3DClassId(uint32 classId) {
    mDefault3DClassId = classId;
    return true;
}

bool cGZSndMgr::GetDefaultSndDataSourcePlayer3DClassId(uint32& classId) {
    classId = mDefault3DClassId;
    return true;
}

void cGZSndMgr::RegisterSnd(cIGZSnd* snd, uint32 instance, uint32 group) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    if (mSnds.find(MakeSndKey(instance, group)) == mSnds.end())
        mSnds.insert(SndMap::value_type(MakeSndKey(instance, group), snd));
    mutex->Unlock();
}

void cGZSndMgr::UnregisterSnd(uint32 instance, uint32 group) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    SndMap::iterator it = mSnds.find(MakeSndKey(instance, group));
    if (it != mSnds.end()) mSnds.erase(it);
    mutex->Unlock();
}

void cGZSndMgr::UnregisterSnd(cIGZSnd* snd) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mSndsBusy;
    for (SndMap::iterator it = mSnds.begin(), end = mSnds.end(); it != end; ++it) {
        if (it->second == snd) {
            mSnds.erase(it);
            break;
        }
    }
    --mSndsBusy;
    mutex->Unlock();
}

bool cGZSndMgr::RegisterSndCreator(cIGZSoundCreator* creator) {
    if (!creator) return false;
    bool result = false;
    cSndRef<cIGZSoundCreator> ref;
    if (creator->QueryInterface(0x3af9866f, (void**)&ref.mPtr)) {
        RemoveSndCreator(creator);
        cRZCriticalSection* mutex = mMutex;
        mutex->Lock();
        ++mCreatorsBusy;
        mCreators.push_front(creator);
        --mCreatorsBusy;
        mutex->Unlock();
        result = true;
    }
    return result;
}

bool cGZSndMgr::RemoveSndCreator(cIGZSoundCreator* creator) {
    bool result = false;
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mCreatorsBusy;
    for (CreatorList::iterator it = mCreators.begin(), end = mCreators.end(); it != end; ++it) {
        if (it->mPtr == creator) {
            mCreators.erase(it);
            result = true;
            break;
        }
    }
    --mCreatorsBusy;
    mutex->Unlock();
    return result;
}

bool cGZSndMgr::GetSound(uint32 instance, uint32 group, uint32 c, cIGZVariant* v, uint32 riid, void** out) {
    bool result = false;
    if (mSound->NumRenderers() == 0) return false;
    {
        cSndLock lock(mMutex);
        SndMap::iterator it = mSnds.find(MakeSndKey(instance, group));
        if (it != mSnds.end()) {
            cIGZSnd* snd = it->second;
            return snd ? snd->QueryInterface(riid, out) : false;
        }
    }
    cSndLock lock(mMutex);
    ++mCreatorsBusy;
    for (CreatorList::iterator it = mCreators.begin(); it != mCreators.end(); ++it) {
        result = (*it)->CreateSound(instance, group, c, v, riid, out);
        if (result) break;
    }
    --mCreatorsBusy;
    return result;
}

bool cGZSndMgr::GetSound(cIGZString& name, uint32 c, cIGZVariant* v, uint32 riid, void** out) {
    uint32 instance = HashName(name.ToChar(), false) | 0xff000000;
    uint32 group = HashNameHigh(name.ToChar(), true);
    return GetSound(instance, group, c, v, riid, out);
}

bool cGZSndMgr::SndAutoPlay(uint32 instance, uint32 group) {
    return SndAutoPlay(instance, group, mVolume);
}

bool cGZSndMgr::SndAutoPlay(uint32 instance, uint32 group, long volume) {
    cIGZSnd* snd = 0;
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mSndsBusy;
    SndMap::iterator it = mSnds.find(MakeSndKey(instance, group));
    --mSndsBusy;
    if (it != mSnds.end()) {
        snd = it->second;
        snd->AddRef();
    } else if (!GetSound(instance, group, 0, 0, 0x206077d2, (void**)&snd)) {
        mutex->Unlock();
        return false;
    }
    AddSndToAutoPlayList(snd);
    mutex->Unlock();
    snd->Release();
    return snd->Play(volume, false, true);
}

bool cGZSndMgr::SystemSndAutoPlay(uint32 id, uint32 unknown) {
    return SystemSndAutoPlay(id, unknown, mVolume);
}

bool cGZSndMgr::SystemSndAutoPlay(uint32 id, uint32 unknown, long volume) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    SystemSndMap::iterator it = mSystemSnds.find(id);
    uint64 value;
    bool found = it != mSystemSnds.end();
    if (found) value = it->second;
    mutex->Unlock();
    return found ? SndAutoPlay(static_cast<uint32>(value), static_cast<uint32>(value >> 32), volume) : SndAutoPlay(0, 0, volume);
}

bool cGZSndMgr::AddSndToAutoPlayList(cIGZSnd* snd) {
    mAutoPlay.push_back(snd);
    return true;
}

bool cGZSndMgr::GetSndDataSource(uint32 instance, uint32 group, uint32 c, cIGZVariant* v, uint32 riid, void** out) {
    bool result = false;
    {
        cSndLock lock(mMutex);
        SourceMap::iterator it = mSources.find(MakeSndKey(instance, group));
        if (it != mSources.end()) {
            cIGZSndDataSource* source = it->second;
            return source ? source->QueryInterface(riid, out) : false;
        }
    }
    cSndLock lock(mMutex);
    ++mSourceCreatorsBusy;
    for (SourceCreatorMap::iterator it = mSourceCreators.begin(); it != mSourceCreators.end(); ++it) {
        result = it->second->CreateSndDataSource(instance, group, c, v, riid, out);
        if (result) break;
    }
    --mSourceCreatorsBusy;
    return result;
}

bool cGZSndMgr::RegisterSndDataSourceCreator(cIGZSndDataSourceCreator* creator, uint32 id) {
    if (creator) {
        cIGZSndDataSourceCreator* check = 0;
        if (creator->QueryInterface(0x9b75709e, (void**)&check)) {
        check->Release();
        RemoveSndDataSourceCreator(id);
        cRZCriticalSection* mutex = mMutex;
        mutex->Lock();
        ++mSourceCreatorsBusy;
        mSourceCreators[id] = cSndRef<cIGZSndDataSourceCreator>(creator);
        --mSourceCreatorsBusy;
        mutex->Unlock();
        return true;
        }
    }
    return false;
}

bool cGZSndMgr::RemoveSndDataSourceCreator(uint32 id) {
    bool result = false;
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mSourceCreatorsBusy;
    SourceCreatorMap::iterator it = mSourceCreators.find(id);
    if (it != mSourceCreators.end()) {
        result = true;
        mSourceCreators.erase(it);
    }
    --mSourceCreatorsBusy;
    mutex->Unlock();
    return result;
}

bool cGZSndMgr::RemoveSndDataSourceCreator(cIGZSndDataSourceCreator* creator) {
    bool result = false;
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mSourceCreatorsBusy;
    for (SourceCreatorMap::iterator it = mSourceCreators.begin(), end = mSourceCreators.end(); it != end; ++it) {
        if (it->second == creator) {
            mSourceCreators.erase(it);
            result = true;
            break;
        }
    }
    --mSourceCreatorsBusy;
    mutex->Unlock();
    return result;
}

bool cGZSndMgr::GetSndDataSourceCreator(uint32 id, uint32 riid, void** out) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mSourceCreatorsBusy;
    SourceCreatorMap::iterator it = mSourceCreators.find(id);
    --mSourceCreatorsBusy;
    bool result;
    if (it == mSourceCreators.end())
        result = false;
    else
        result = it->second->QueryInterface(riid, out);
    mutex->Unlock();
    return result;
}

void cGZSndMgr::RegisterSndDataSource(cIGZSndDataSource* source, uint32 instance, uint32 group) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    uint64 key = MakeSndKey(instance, group);
    if (mSources.find(key) == mSources.end())
        mSources.insert(SourceMap::value_type(key, source));
    mutex->Unlock();
}

void cGZSndMgr::UnregisterSndDataSource(uint32 instance, uint32 group) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    SourceMap::iterator it = mSources.find(MakeSndKey(instance, group));
    if (it != mSources.end()) mSources.erase(it);
    mutex->Unlock();
}

void cGZSndMgr::UnregisterSndDataSource(cIGZSndDataSource* source) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    ++mSourcesBusy;
    for (SourceMap::iterator it = mSources.begin(), end = mSources.end(); it != end; ++it) {
        if (it->second == source) {
            mSources.erase(it);
            break;
        }
    }
    --mSourcesBusy;
    mutex->Unlock();
}

void cGZSndMgr::DoUpdate(uint32 unknown) {
    cRZCriticalSection* mutex = mMutex;
    mutex->Lock();
    if (!mAutoPlay.empty() && !mAutoPlay.front()->IsPlaying())
        mAutoPlay.pop_front();
    mutex->Unlock();
}

class cIGZSndCompletionFunctionObject : public cIGZUnknown {
public:
    virtual void Completed(cIGZSnd* sound);  // guess
};

class cCompletionObj : public cIGZSndCompletionFunctionObject {
public:
    ~cCompletionObj() {}  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Completed(cIGZSnd* sound);  // guess

    uint32 mRefCount;
};

bool cCompletionObj::QueryInterface(uint32 id, void** out) {
    if (id == 0x1b3637c6) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cCompletionObj::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}
