#include "IGZUnknown.h"
#include <list>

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
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual int GetSoundCount();  // guess
    virtual void Unknown11();
    virtual void Unknown12();
};

class cITSAudioSoundMultiPlaylist : public cITSAudioSoundPlaylist {};

class cTSAudioSoundMultiPlaylist : public cRZUnknown, public cITSAudioSoundMultiPlaylist {
public:
    virtual int GetSoundCount();

    int mUnknown0c[5];
    std::list<cITSAudioSoundPlaylist*> mPlaylists;
};

int cTSAudioSoundMultiPlaylist::GetSoundCount() {
    int count = 0;
    std::list<cITSAudioSoundPlaylist*>::iterator end = mPlaylists.end();
    for (std::list<cITSAudioSoundPlaylist*>::iterator it = mPlaylists.begin(); it != end; ++it)
        count += (*it)->GetSoundCount();
    return count;
}
