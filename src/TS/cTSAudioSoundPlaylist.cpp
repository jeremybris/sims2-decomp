// cTSAudioSoundPlaylist: an ordered or shuffled list of 64-bit sound ids.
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

class cHitRandom {  // guess
public:
    int Next(int range);
    uint32 mState[6];
};

class cITSAudioSoundPlaylist : public cIGZUnknown {
public:
    virtual bool Init() = 0;                                   // guess
    virtual bool Shutdown() = 0;                               // guess
    virtual void SetFlags(uint32 flags) = 0;                   // guess
    virtual void ClearFlags(uint32 flags) = 0;                 // guess
    virtual bool Add(uint32 instance, uint32 group) = 0;       // guess
    virtual bool Remove(uint32 instance, uint32 group) = 0;    // guess
    virtual bool RemoveAll() = 0;                              // guess
    virtual uint32 Count() = 0;                                // guess
    virtual void Randomize() = 0;                              // guess
    virtual unsigned long long GetNext() = 0;                  // guess
    virtual void Playlist13() = 0;
    virtual void Reset() = 0;                                  // guess
};

class cTSAudioSoundPlaylist : public cRZUnknown, public cITSAudioSoundPlaylist {
public:
    cTSAudioSoundPlaylist();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioSoundPlaylist();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetFlags(uint32 flags);
    virtual void ClearFlags(uint32 flags);
    virtual bool Add(uint32 instance, uint32 group);
    virtual bool Remove(uint32 instance, uint32 group);
    virtual bool RemoveAll();
    virtual uint32 Count();
    virtual void Randomize();
    virtual unsigned long long GetNext();
    virtual void Playlist13();
    virtual void Reset();

    uint32 mFlags;                                    // guess
    bool mInitialized;                                // guess
    unsigned long long mCurrent;                      // guess
    std::list<unsigned long long> mList;              // guess
    std::list<unsigned long long>::iterator mNext;    // guess
    uint32 mUnknown2c;                                // guess
    cHitRandom mRandom;                               // guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSAudioSoundPlaylist::cTSAudioSoundPlaylist() : mFlags(0), mInitialized(false), mCurrent(0) {}

bool cTSAudioSoundPlaylist::QueryInterface(uint32 id, void** out) {
    if (id != 0xcea5d76e) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSAudioSoundPlaylist*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSAudioSoundPlaylist::Init() {
    if (!mInitialized) {
        Reset();
        if ((mFlags & 6) == 2) Randomize();
        mInitialized = true;
    }
    return true;
}

bool cTSAudioSoundPlaylist::Shutdown() {
    mInitialized = false;
    return true;
}

void cTSAudioSoundPlaylist::SetFlags(uint32 flags) {
    mFlags |= flags;
}

void cTSAudioSoundPlaylist::ClearFlags(uint32 flags) {
    mFlags &= ~flags;
}

bool cTSAudioSoundPlaylist::Add(uint32 instance, uint32 group) {
    mList.push_back(instance | (static_cast<unsigned long long>(group) << 32));
    return true;
}

bool cTSAudioSoundPlaylist::Remove(uint32 instance, uint32 group) {
    unsigned long long id = instance | (static_cast<unsigned long long>(group) << 32);
    for (std::list<unsigned long long>::iterator it = mList.begin(), end = mList.end(); it != end; ++it) {
        if (*it == id) {
            mList.erase(it);
            return true;
        }
    }
    mNext = mList.begin();
    return false;
}

bool cTSAudioSoundPlaylist::RemoveAll() {
    mList.clear();
    mNext = mList.begin();
    return true;
}

// Not matching yet
void cTSAudioSoundPlaylist::Randomize() {
    uint32 i;
    for (i = Count(); i != 0; i--) {
        uint32 index = mRandom.Next(i - 1);
        std::list<unsigned long long>::iterator it = mList.begin();
        for (uint32 j = 0; j < index && it != mList.end(); j++) ++it;
        unsigned long long id = *it;
        mList.erase(it);
        mList.push_back(id);
    }
    for (i = Count(); i != 0; i--) {
        if (mList.front() != mCurrent) break;
        mList.pop_front();
        mList.push_back(mCurrent);
    }
    mNext = mList.begin();
}

unsigned long long cTSAudioSoundPlaylist::GetNext() {
    if (mInitialized && Count()) {
        if (mNext == mList.end()) {
            if (!(mFlags & 1)) return 0;
            Reset();
        }
        mCurrent = *mNext;
        ++mNext;
        return mCurrent;
    }
    return 0;
}

void cTSAudioSoundPlaylist::Reset() {
    if (mFlags & 4) Randomize();
    mNext = mList.begin();
}
