#pragma once

// Declarations shared by the files of cTSAudioMusicManager.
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
uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess

class cTSMusicState : public cIGZUnknown {  // guess
public:
    void Stop();  // guess
    void Pause(float time);  // guess
    void Resume(float time);  // guess
    void Update(long time);  // guess
    bool IsPlaying();  // guess
    bool FindTrack(uint32 type, cIGZUnknown** out);  // guess
    void StopTrack(uint32 type);  // guess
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
    bool _Stop(uint32 type);
    void _StopAllStates();
    void _QueueMusicState(uint32 state, bool immediate);
    void _QueueMusicStart(uint32 type, const char* name);
    uint32 _QueueString(const char* text);  // guess
    bool _IsCurrentStatePlaying();  // guess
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
    uint32 mUnknown4c[2];  // guess
    std::list<cAutoPtr<cTSMusicState> > mStates;  // guess
    cRZAutoRefCount<cTSMusicState> mTrackState;  // guess
    cRZAutoRefCount<cTSMusicState> mCurrentState;
    uint32 mUnknown64[7];  // guess
    std::list<uint32> mEmptyTrackList;  // guess
    std::list<uint32> mCategoryList;  // guess
    uint32 mUnknown90[2];  // guess
    std::list<cTSMusicCategory> mCategories;  // guess
    uint32 mUnknowna0;  // guess
    uint32 mQueuedState;  // guess
    uint32 mQueuedType;  // guess
    uint32 mUnknownac;  // guess
    std::string mQueuedName;  // guess
    uint32 mUnknownc8;  // guess
    bool mQueuedImmediate;  // guess
    bool mNeedsDispatch;  // guess
    sIntList mIntList;  // guess
    uint32 mUnknownd8[2];  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknowne0;  // guess
};
