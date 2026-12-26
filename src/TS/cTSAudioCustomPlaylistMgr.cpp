// cTSAudioCustomPlaylistManager: the named playlists made from the player's choices.
#include <utility>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

// guess: member and method names here are inferred from behaviour; the playlist interface is the one of
// cTSAudioSoundPlaylist.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual uint32 RemoveRef();  // guess
    virtual uint32 RefCount();  // guess

    long mRefCount;  // guess
};

class cITSAudioSoundPlaylist : public cIGZUnknown {
public:
    virtual bool Init() = 0;                                  // guess
    virtual bool Shutdown() = 0;                              // guess
    virtual void SetFlags(uint32 flags) = 0;                  // guess
    virtual void ClearFlags(uint32 flags) = 0;                // guess
    virtual bool Add(uint32 instance, uint32 group) = 0;      // guess
    virtual bool Remove(uint32 instance, uint32 group) = 0;   // guess
    virtual bool RemoveAll() = 0;                             // guess
};

class cTSAudioSoundPlaylist : public cRZUnknown, public cITSAudioSoundPlaylist {
public:
    cTSAudioSoundPlaylist();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void SetFlags(uint32 flags);  // guess
    virtual void ClearFlags(uint32 flags);  // guess
    virtual bool Add(uint32 instance, uint32 group);  // guess
    virtual bool Remove(uint32 instance, uint32 group);  // guess
    virtual bool RemoveAll();  // guess

    uint32 mData[15];  // guess
};

class cITSAudioCustomPlaylistManager : public cIGZUnknown {
public:
    virtual cITSAudioSoundPlaylist* GetPlaylist(const cIGZString& name) = 0;  // guess
    virtual void Manager10() = 0;
    virtual void Manager14() = 0;
    virtual bool SetPlaylist(cIGZString& name, const std::vector<std::pair<uint32, uint32> >& sounds,
                             bool removeExisting) = 0;                                            // guess
    virtual cITSAudioSoundPlaylist* CreatePlaylist(cIGZString& name, bool removeExisting) = 0;    // guess
    virtual bool RemovePlaylist(const cIGZString& name) = 0;                                      // guess
    virtual void Manager24() = 0;
};

// Keeps a playlist alive while it is being filled.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    cAutoRef& operator=(T* other);  // guess
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

struct cTSCustomPlaylist {  // guess
    cAutoRef<cITSAudioSoundPlaylist> mPlaylist;  // guess
    cAutoRef<cIGZString> mName;  // guess
};

class cTSAudioCustomPlaylistManager : public cITSAudioCustomPlaylistManager {
public:
    cTSAudioCustomPlaylistManager();  // guess
    ~cTSAudioCustomPlaylistManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cITSAudioSoundPlaylist* GetPlaylist(const cIGZString& name);  // guess
    virtual void Manager10();
    virtual void Manager14();
    virtual bool SetPlaylist(cIGZString& name, const std::vector<std::pair<uint32, uint32> >& sounds,
                             bool removeExisting);
    virtual cITSAudioSoundPlaylist* CreatePlaylist(cIGZString& name, bool removeExisting);  // guess
    virtual bool RemovePlaylist(const cIGZString& name);  // guess
    virtual void Manager24();

    std::vector<cTSCustomPlaylist*> mPlaylists;  // guess
    uint32 mRefCount;                            // guess
    uint32 mUnknown14;                           // guess
};

// Not matching yet
// guess: stub, needed so that the vtable is emitted
cTSAudioCustomPlaylistManager::cTSAudioCustomPlaylistManager() : mRefCount(0) {}

// Not matching yet
bool cTSAudioCustomPlaylistManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        break;
    case 0xb4050bc9:
        *out = static_cast<cITSAudioCustomPlaylistManager*>(this);
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}

uint32 cTSAudioCustomPlaylistManager::Release() {
    mRefCount = mRefCount - 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

cITSAudioSoundPlaylist* cTSAudioCustomPlaylistManager::GetPlaylist(const cIGZString& name) {
    for (std::vector<cTSCustomPlaylist*>::iterator it = mPlaylists.begin(); it != mPlaylists.end(); ++it) {
        cTSCustomPlaylist* entry = *it;
        if (name.IsEqual(entry->mName->ToChar(), -1, true)) return entry->mPlaylist;
    }
    return 0;
}

bool cTSAudioCustomPlaylistManager::SetPlaylist(cIGZString& name,
                                                const std::vector<std::pair<uint32, uint32> >& sounds,
                                                bool removeExisting) {
    cAutoRef<cITSAudioSoundPlaylist> playlist(CreatePlaylist(name, removeExisting));
    bool result = false;
    if (!playlist) return result;
    for (std::vector<std::pair<uint32, uint32> >::const_iterator it = sounds.begin(); it != sounds.end(); ++it)
        playlist->Add(it->first, it->second);
    result = true;
    return result;
}

cITSAudioSoundPlaylist* cTSAudioCustomPlaylistManager::CreatePlaylist(cIGZString& name, bool removeExisting) {
    cITSAudioSoundPlaylist* playlist = GetPlaylist(name);
    if (!playlist) {
        playlist = new cTSAudioSoundPlaylist;
        playlist->SetFlags(1);
        playlist->ClearFlags(4);
        playlist->Init();
        playlist->RemoveAll();
        cTSCustomPlaylist* entry = new cTSCustomPlaylist;
        entry->mPlaylist = playlist;
        entry->mName = &name;
        mPlaylists.push_back(entry);
    } else if (removeExisting) {
        playlist->RemoveAll();
    }
    return playlist;
}

bool cTSAudioCustomPlaylistManager::RemovePlaylist(const cIGZString& name) {
    for (std::vector<cTSCustomPlaylist*>::iterator it = mPlaylists.begin(); it != mPlaylists.end(); ++it) {
        if (name.IsEqual((*it)->mName->ToChar(), -1, true)) {
            mPlaylists.erase(it);
            return true;
        }
    }
    return false;
}
