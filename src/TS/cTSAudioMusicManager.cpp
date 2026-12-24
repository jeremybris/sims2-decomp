// cTSAudioMusicManager: plays the game's music and tracks the music directories.
#include <list>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual uint32 GetEventID();  // guess
    virtual void EventUnknown05();
    virtual void EventUnknown06();
};

class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual void Event1c();
    virtual void Event20();
    virtual void Event24();
    virtual void Event28();
    virtual void Event2c();
    virtual void SetUint32(uint32 key, uint32 value);  // guess
    virtual void UnknownV13();
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual void Event40();
    virtual void Event44();
    virtual void Event48();
    virtual void Event4c();
    virtual void Event50();
    virtual void SetString(uint32 key, const cIGZString& value);  // guess
};

class cTSAudioEvent : public cITSAudioEvent {
public:
    static void* operator new(size_t size);
    cTSAudioEvent(uint32 id);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[12];
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cPropertyUint32 {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual ~cPropertyUint32() {}

    uint32 mValue;
};

class cTSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound0c();
    virtual void Sound10();
    virtual void Sound14();
    virtual void Sound18();
    virtual void Sound1c();
    virtual bool PostEvent(cIGZSndEventStd* event);  // guess
    virtual void Sound24();
    virtual void Sound28();
    virtual void Sound2c();
    virtual void QueueEvent(cIGZSndEventStd* event);  // guess
    virtual void Sound34();
    virtual void Sound38();
    virtual void Sound3c();
    virtual void RemoveEventHandler(class cIGZSndEventHandler* handler);  // guess
    virtual void Sound44();
    virtual void Sound48();
    virtual void Sound4c();
    virtual void Sound50();
    virtual void Sound54();
    virtual void Sound58();
    virtual void Sound5c();
    virtual void Sound60();
    virtual void Sound64();
    virtual void Sound68();
    virtual void Sound6c();
    virtual void Sound70();
    virtual void Sound74();
    virtual void Sound78();
    virtual void RemoveUpdateTarget(class cIGZSndUpdateTarget* target);  // guess
    virtual void Sound80();
    virtual void Sound84();
    virtual void Sound88();
    virtual void Sound8c();
    virtual void Sound90();
    virtual void Sound94();
    virtual void Sound98();
    virtual void Sound9c();
    virtual void Sounda0();
    virtual void Sounda4();
    virtual void Sounda8();
    virtual void Soundac();
    virtual void Soundb0();
    virtual void Soundb4();
    virtual void Soundb8();
    virtual void Soundbc();
    virtual void Soundc0();
    virtual void Soundc4();
    virtual void Soundc8();
    virtual uint32 GetThreadID();  // guess
};
cTSSound* GetSound();

class cITSSoundManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager04();
    virtual void Manager08();
    virtual void Manager0c();
    virtual void Manager10();
    virtual void Manager14();
    virtual void Manager18();
    virtual void Manager1c();
    virtual void Manager20();
    virtual void Manager24();
    virtual void Manager28();
    virtual void Manager2c();
    virtual void Manager30();
    virtual void Manager34();
    virtual void Manager38();
    virtual void Manager3c();
    virtual void Manager40();
    virtual void PostEvent(cIGZSndEventStd* event);  // guess
};
cITSSoundManager* GetSoundManager();

void GetCurrentThreadID(uint32& id);

class cTSMusicState : public cIGZUnknown {  // guess
public:
    void Stop();  // guess
    void Pause(float time);  // guess
    void Resume(float time);  // guess
    void Update(long time);  // guess
};

typedef unsigned __int64 uint64;

class cTSMusicDirectory : public cIGZUnknown {  // guess
public:
    const std::list<uint32>* GetTrackList();  // guess
    uint64 GetTrackId(const cIGZString& name);  // guess
    void EnableTrack(uint64 track, bool enabled);  // guess
    bool IsTrackEnabled(uint64 track);  // guess
};

class cTSMusicPlaylist : public cIGZUnknown {  // guess
public:
    bool FindSource(uint32 group, uint32 instance, uint32 key);  // guess
};

bool IsDefaultMusicSource(uint32 key, uint32 group, uint32 instance);  // guess

struct cTSMusicCategory {  // guess
    uint64 mId;
    cRZString mPath;  // guess
    cRZString mName;
};

struct sIntList {
    void clear();

    uint32 mData[2];
};

struct cTSMusicDirectoryList {  // guess
    void clear();

    uint32 mData[2];
};

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cITSAudioMusicManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void StopAll() = 0;
    virtual void SetMusicState(uint32 state, bool immediate, bool direct) = 0;
    virtual void Start(uint32 type, uint32 id, long time, const cIGZString& name, const cIGZString& path) = 0;
    virtual void Stop(uint32 type) = 0;
    virtual void StopAllStates() = 0;
    virtual void QueueMusicState(uint32 state, bool immediate) = 0;
    virtual void QueueMusicStart(uint32 type, const char* name) = 0;
    virtual std::list<uint32>* GetMusicCategories() = 0;
    virtual uint64 GetMusicCategoryId(const cIGZString& name) = 0;
    virtual const std::list<uint32>* GetMusicCategoryTrackList(uint64 category) = 0;
    virtual uint64 GetMusicCategoryTrackId(uint64 category, const cIGZString& name) = 0;
    virtual bool IsMusicSource(uint32 group, uint32 instance, uint32 key) = 0;
    virtual void EnableMusicTrack(uint64 category, uint64 track, bool enabled) = 0;
    virtual bool GetMusicTrackEnabledState(uint64 category, uint64 track) = 0;
    virtual void Pause(float time) = 0;
    virtual void Resume(float time) = 0;
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long time) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();

    uint32 mData[5];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
};

class cIGZFramework : public cIGZUnknown {
public:
    virtual void AddSystemService(cIGZSystemService* service);
    virtual void RemoveSystemService(cIGZSystemService* service);
};
cIGZFramework* RZGetFramework();

class cTerrainMessageRegistration {
public:
    void RemoveAll(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
};

class cTSAudioMusicManager : public cITSAudioMusicManager,
                             public cIGZSndEventHandler,
                             public cIGZSndUpdateTarget,
                             public cIGZMessageTarget2,
                             public cRZSystemService {
public:
    cTSAudioMusicManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void StopAll();
    virtual void SetMusicState(uint32 state, bool immediate, bool direct);
    virtual void Start(uint32 type, uint32 id, long time, const cIGZString& name, const cIGZString& path);
    virtual void Stop(uint32 type);
    virtual void StopAllStates();
    virtual void QueueMusicState(uint32 state, bool immediate);
    virtual void QueueMusicStart(uint32 type, const char* name);
    virtual std::list<uint32>* GetMusicCategories();
    virtual uint64 GetMusicCategoryId(const cIGZString& name);
    virtual const std::list<uint32>* GetMusicCategoryTrackList(uint64 category);
    virtual uint64 GetMusicCategoryTrackId(uint64 category, const cIGZString& name);
    virtual bool IsMusicSource(uint32 group, uint32 instance, uint32 key);
    virtual void EnableMusicTrack(uint64 category, uint64 track, bool enabled);
    virtual bool GetMusicTrackEnabledState(uint64 category, uint64 track);
    virtual void Pause(float time);
    virtual void Resume(float time);
    virtual bool DoEvent(cIGZSndEventStd* event);
    virtual void Update(long time);
    virtual bool DoMessage(cIGZMessage2* message);

    void _SetCurrentMusicState(uint32 state, bool immediate);
    void _Start(uint32 type, uint32 id, long time, const cRZString& name, const cRZString& path);
    void _Stop(uint32 type);
    void _StopAllStates();
    void _QueueMusicState(uint32 state, bool immediate);
    void _QueueMusicStart(uint32 type, const char* name);
    uint32 _QueueString(const char* text);  // guess
    void _QueueDispatchCommands();
    void _ClearStates();  // guess
    void _ClearQueue();  // guess
    void _RemoveAllMusicStates();
    bool _FindMusicDirectoryById(uint64 id, void** out);
    bool _HandleNeighborhoodMessage(cIGZMessage2Standard* message);
    bool _HandleLotMessage(cIGZMessage2Standard* message);
    bool _HandleTransitionMessages(cIGZMessage2Standard* message);
    bool _HandleControlPanelModeChange(cIGZMessage2Standard* message);

    uint32 mRefCount;
    bool mInitialized;
    cRZAutoRefCount<cTSSound> mSound;
    cRZAutoRefCount<cIGZUnknown> mUnknown38;  // guess
    cTerrainMessageRegistration mRegistration;
    std::list<cAutoPtr<cTSMusicPlaylist> > mPlaylists;  // guess
    uint32 mUnknown4c[4];  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown5c;  // guess
    cRZAutoRefCount<cTSMusicState> mCurrentState;
    uint32 mUnknown64[7];  // guess
    std::list<uint32> mEmptyTrackList;  // guess
    std::list<uint32> mCategoryList;  // guess
    uint32 mUnknown90[2];  // guess
    std::list<cTSMusicCategory> mCategories;  // guess
    uint32 mUnknowna0[11];  // guess
    bool mUnknowncc;
    bool mNeedsDispatch;  // guess
    sIntList mIntList;  // guess
    uint32 mUnknownd8[2];  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknowne0;  // guess
};

bool cTSAudioMusicManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSndEventHandler*>(this));
        AddRef();
        return true;
    case 0xabb90bdb:
        *out = static_cast<cITSAudioMusicManager*>(this);
        AddRef();
        return true;
    case 0xbb523bb2:
        *out = static_cast<cIGZSndEventHandler*>(this);
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet.
uint32 cTSAudioMusicManager::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cTSAudioMusicManager::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        mRegistration.RemoveAll(this, 0);
        RZGetFramework()->RemoveSystemService(this);
        mSound->RemoveUpdateTarget(this);
        mSound->RemoveEventHandler(this);
        _ClearStates();
        _ClearQueue();
        mIntList.clear();
        _RemoveAllMusicStates();
        mCategories.clear();
        mUnknown5c = 0;
        mCurrentState = 0;
        mUnknown38 = 0;
        mSound = 0;
        mUnknowne0 = 0;
    }
    return true;
}

void cTSAudioMusicManager::StopAll() {
    if (mSound && mCurrentState) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            mCurrentState->Stop();
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6bbf8a5a));
            mSound->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::SetMusicState(uint32 state, bool immediate, bool direct) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _SetCurrentMusicState(state, immediate);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcc313a42));
            event->SetUint32(0xcc313a33, state);
            event->SetUint32(0x8d696ffd, immediate);
            if (direct)
                GetSoundManager()->PostEvent(event);
            else
                GetSound()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::Start(uint32 type, uint32 id, long time, const cIGZString& name, const cIGZString& path) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            cRZString pathString(path);
            cRZString nameString(name);
            _Start(type, id, time, nameString, pathString);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x4c322bef));
            event->SetUint32(0x8c322c22, type);
            event->SetUint32(0x8d80f069, id);
            event->SetSint32(0xad80f06f, time);
            event->SetString(0x8c322c25, name);
            event->SetString(0x8c322c27, path);
            GetSoundManager()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::Stop(uint32 type) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _Stop(type);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6c322bf4));
            {
                cPropertyUint32 property(type);
                event->SetUint32(0x8c322c22, property.mValue);
            }
            GetSoundManager()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::StopAllStates() {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _StopAllStates();
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xac33830d));
            GetSoundManager()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::QueueMusicState(uint32 state, bool immediate) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _QueueMusicState(state, immediate);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6ea4b702));
            event->SetUint32(0xcc313a33, state);
            event->SetUint32(0x8d696ffd, immediate);
            GetSound()->QueueEvent(event);
        }
    }
}

void cTSAudioMusicManager::QueueMusicStart(uint32 type, const char* name) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _QueueMusicStart(type, name);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6ea4b706));
            event->SetUint32(0x8c322c22, type);
            event->SetUint32(0x8c322c25, _QueueString(name));
            GetSound()->QueueEvent(event);
        }
    }
}

std::list<uint32>* cTSAudioMusicManager::GetMusicCategories() {
    return &mCategoryList;
}

uint64 cTSAudioMusicManager::GetMusicCategoryId(const cIGZString& name) {
    for (std::list<cTSMusicCategory>::iterator it = mCategories.begin(), end = mCategories.end(); it != end; ++it) {
        cTSMusicCategory category(*it);
        if (name.CompareTo(category.mName, true) == 0) return category.mId;
    }
    return 0;
}

// Not matching yet.
const std::list<uint32>* cTSAudioMusicManager::GetMusicCategoryTrackList(uint64 category) {
    cAutoPtr<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(&directory.mPtr)))
        return directory->GetTrackList();
    return &mEmptyTrackList;
}

// Not matching yet.
uint64 cTSAudioMusicManager::GetMusicCategoryTrackId(uint64 category, const cIGZString& name) {
    cAutoPtr<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(&directory.mPtr)))
        return directory->GetTrackId(name);
    return 0;
}

bool cTSAudioMusicManager::IsMusicSource(uint32 group, uint32 instance, uint32 key) {
    if (IsDefaultMusicSource(group, instance, key)) return true;
    for (std::list<cAutoPtr<cTSMusicPlaylist> >::iterator it = mPlaylists.begin(); it != mPlaylists.end();) {
        cAutoPtr<cTSMusicPlaylist> playlist(*it);
        if (playlist->FindSource(instance, key, group)) return true;
        ++it;
    }
    return false;
}

// Not matching yet.
void cTSAudioMusicManager::EnableMusicTrack(uint64 category, uint64 track, bool enabled) {
    cAutoPtr<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(&directory.mPtr)))
        directory->EnableTrack(track, enabled);
}

// Not matching yet.
bool cTSAudioMusicManager::GetMusicTrackEnabledState(uint64 category, uint64 track) {
    cAutoPtr<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(&directory.mPtr)))
        return directory->IsTrackEnabled(track);
    return true;
}

void cTSAudioMusicManager::Pause(float time) {
    if (mCurrentState) mCurrentState->Pause(time);
}

void cTSAudioMusicManager::Resume(float time) {
    if (mCurrentState) mCurrentState->Resume(time);
}

void cTSAudioMusicManager::Update(long time) {
    if (mNeedsDispatch) {
        mNeedsDispatch = false;
        _QueueDispatchCommands();
    }
    if (mCurrentState) mCurrentState->Update(time);
}

// Not matching yet.
bool cTSAudioMusicManager::DoMessage(cIGZMessage2* message) {
    bool handled = false;
    cAutoPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, reinterpret_cast<void**>(&standard.mPtr))) {
        switch (static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetType()) {
        case 0xb3:
        case 0x4c8e7905:
            handled = _HandleNeighborhoodMessage(standard);
            break;
        case 0x4c3220e7:
            handled = _HandleLotMessage(standard);
            break;
        case 0xb6:
            handled = _HandleTransitionMessages(standard);
            break;
        case 0xb4:
        case 0x2bea2063:
            handled = _HandleControlPanelModeChange(standard);
            break;
        }
    }
    return handled;
}

cTSAudioMusicManager::cTSAudioMusicManager() {}
