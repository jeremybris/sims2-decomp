#include <list>

class cTSAudioPlaylist {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual int GetSoundCount();  // guess
};

class cTSAudioSoundMultiPlaylist : public cTSAudioPlaylist {
public:
    virtual int GetSoundCount();

    int mUnknown04[5];
    std::list<cTSAudioPlaylist*> mPlaylists;
};

int cTSAudioSoundMultiPlaylist::GetSoundCount() {
    int count = 0;
    std::list<cTSAudioPlaylist*>::iterator end = mPlaylists.end();
    for (std::list<cTSAudioPlaylist*>::iterator it = mPlaylists.begin(); it != end; ++it)
        count += (*it)->GetSoundCount();
    return count;
}
