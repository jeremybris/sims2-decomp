// cTSAudioMusicPlayingInstance: one playing piece of music.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mRefCount;
};

class cIGZSoundInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03(); virtual void Info04(); virtual void Info05();
    virtual void Info06(); virtual void Info07(); virtual void Info08();
    virtual uint32 GetInstanceId();  // guess
};

class cIGZSndEventStd : public cIGZUnknown {  // guess
public:
    virtual void Event03();
    virtual uint32 GetType();  // guess
    virtual void Event05();
    virtual cIGZSoundInfo* GetData();  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;  // guess
};

class cTSAudioMusicPlayingInstance : public cRZUnknown, public cIGZSndEventHandler {
public:
    cTSAudioMusicPlayingInstance();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioMusicPlayingInstance();
    virtual bool DoEvent(cIGZSndEventStd* event);

    uint32 mUnknown0c;       // guess
    bool mbPlaying;          // guess
    uint32 mData[11];        // guess
    uint32 mInstanceId;      // guess
    uint32 mMore[26];        // guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSAudioMusicPlayingInstance::cTSAudioMusicPlayingInstance() {}

bool cTSAudioMusicPlayingInstance::QueryInterface(uint32 id, void** out) {
    if (id != 0xbb523bb2) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cIGZSndEventHandler*>(this);
    AddRef();
    return true;
}

bool cTSAudioMusicPlayingInstance::DoEvent(cIGZSndEventStd* event) {
    if (event->GetType() == 0xbb6649b) {
        if (event->GetData()->GetInstanceId() == mInstanceId) mbPlaying = false;
    }
    return false;
}
