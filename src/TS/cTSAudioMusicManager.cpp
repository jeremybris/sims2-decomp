// cTSAudioMusicManager: plays the game's music and tracks the music directories.
#include "cTSAudioMusicManager.h"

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
        mTrackState = 0;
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
    cRZAutoRefCount<cTSMusicDirectory> directory;
    return _FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj())) ? directory->GetTrackList()
                                                                                              : &mEmptyTrackList;
}

// Not matching yet.
uint64 cTSAudioMusicManager::GetMusicCategoryTrackId(uint64 category, const cIGZString& name) {
    cRZAutoRefCount<cTSMusicDirectory> directory;
    return _FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj())) ? directory->GetTrackId(name)
                                                                                              : 0;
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
    cRZAutoRefCount<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj())))
        directory->EnableTrack(track, enabled);
}

// Not matching yet.
bool cTSAudioMusicManager::GetMusicTrackEnabledState(uint64 category, uint64 track) {
    cRZAutoRefCount<cTSMusicDirectory> directory;
    return _FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj())) ? directory->IsTrackEnabled(track)
                                                                                              : true;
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

bool cTSAudioMusicManager::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()))) return false;
    switch (static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetType()) {
    case 0xb3:
    case 0x4c8e7905:
        return _HandleNeighborhoodMessage(standard);
    case 0x4c3220e7:
        return _HandleLotMessage(standard);
    case 0xb6:
        return _HandleTransitionMessages(standard);
    case 0xb4:
    case 0x2bea2063:
        return _HandleControlPanelModeChange(standard);
    default:
        return false;
    }
}

cTSAudioMusicManager::cTSAudioMusicManager() {}
