// cTSAudioSoundMultiPlaylist: several sound playlists handled as one.
#include <list>

#include "IGZUnknown.h"

// guess: member and most method names here are inferred from behaviour and from the Mac version.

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

class cITSAudioSoundPlaylist : public cIGZUnknown {
public:
    virtual bool Init() = 0;                                 // guess
    virtual bool Shutdown() = 0;                             // guess
    virtual void SetFlags(uint32 flags) = 0;                 // guess
    virtual void ClearFlags(uint32 flags) = 0;               // guess
    virtual bool Add(uint32 instance, uint32 group) = 0;     // guess
    virtual bool Remove(uint32 instance, uint32 group) = 0;  // guess
    virtual bool RemoveAll() = 0;                            // guess
    virtual int GetSoundCount() = 0;                         // guess
    virtual void Randomize() = 0;                            // guess
    virtual unsigned long long GetNext() = 0;                // guess
    virtual void Playlist13() = 0;
    virtual void Reset() = 0;                                // guess
};

class cITSAudioSoundMultiPlaylist : public cITSAudioSoundPlaylist {};

class cTSAudioSoundMultiPlaylist : public cRZUnknown, public cITSAudioSoundMultiPlaylist {
public:
    cTSAudioSoundMultiPlaylist();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioSoundMultiPlaylist();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetFlags(uint32 flags);
    virtual void ClearFlags(uint32 flags);
    virtual bool Add(uint32 instance, uint32 group);
    virtual bool Remove(uint32 instance, uint32 group);
    virtual bool RemoveAll();
    virtual int GetSoundCount();
    virtual void Randomize();
    virtual unsigned long long GetNext();
    virtual void Playlist13();
    virtual void Reset();

    uint32 mFlags;                                       // guess
    bool mInitialized;                                   // guess
    unsigned long long mCurrent;                         // guess
    std::list<cITSAudioSoundPlaylist*> mPlaylists;
    std::list<cITSAudioSoundPlaylist*>::iterator mNext;  // guess
    uint32 mUnknown2c;                                   // guess
};

// guess: stub, needed so that the vtables and ??_G are emitted
cTSAudioSoundMultiPlaylist::cTSAudioSoundMultiPlaylist() : mFlags(0), mInitialized(false), mCurrent(0) {}

cTSAudioSoundMultiPlaylist::~cTSAudioSoundMultiPlaylist() {}

bool cTSAudioSoundMultiPlaylist::QueryInterface(uint32 id, void** out) {
    if (id == 0xea5d78f || id == 0xcea5d76e) {
        *out = static_cast<cITSAudioSoundMultiPlaylist*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

void cTSAudioSoundMultiPlaylist::ClearFlags(uint32 flags) {
    mFlags &= ~flags;
    std::list<cITSAudioSoundPlaylist*>::iterator end = mPlaylists.end();
    for (std::list<cITSAudioSoundPlaylist*>::iterator it = mPlaylists.begin(); it != end; ++it)
        (*it)->ClearFlags(flags);
}

bool cTSAudioSoundMultiPlaylist::Add(uint32 instance, uint32 group) {
    if (mInitialized) {
        cITSAudioSoundPlaylist* playlist = *mNext;
        if (playlist) return playlist->Add(instance, group);
    }
    return false;
}

bool cTSAudioSoundMultiPlaylist::Remove(uint32 instance, uint32 group) {
    std::list<cITSAudioSoundPlaylist*>::iterator end = mPlaylists.end();
    for (std::list<cITSAudioSoundPlaylist*>::iterator it = mPlaylists.begin(); it != end; ++it)
        if ((*it)->Remove(instance, group)) return true;
    return false;
}

bool cTSAudioSoundMultiPlaylist::RemoveAll() {
    mPlaylists.clear();
    return true;
}

int cTSAudioSoundMultiPlaylist::GetSoundCount() {
    int count = 0;
    std::list<cITSAudioSoundPlaylist*>::iterator end = mPlaylists.end();
    for (std::list<cITSAudioSoundPlaylist*>::iterator it = mPlaylists.begin(); it != end; ++it)
        count += (*it)->GetSoundCount();
    return count;
}

void cTSAudioSoundMultiPlaylist::Randomize() {
    std::list<cITSAudioSoundPlaylist*>::iterator end = mPlaylists.end();
    for (std::list<cITSAudioSoundPlaylist*>::iterator it = mPlaylists.begin(); it != end; ++it)
        (*it)->Randomize();
    Reset();
}

// Not matching yet
unsigned long long cTSAudioSoundMultiPlaylist::GetNext() {
    if (mInitialized && GetSoundCount() && *mNext) {
        for (;;) {
            unsigned long long id = (*mNext)->GetNext();
            if (id) return mCurrent = id;
            if (++mNext == mPlaylists.end()) Reset();
        }
    }
    return 0;
}
