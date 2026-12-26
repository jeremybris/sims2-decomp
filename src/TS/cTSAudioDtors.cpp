// Small audio classes: their deleting destructors.
#include "IGZUnknown.h"

// guess: member names and sizes here are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown() {}
    uint32 mRefCount;  // guess
};

class cTSAudioSoundStitcher : public cRZUnknown {
public:
    cTSAudioSoundStitcher();
    virtual ~cTSAudioSoundStitcher();
    uint32 mUnknown08[6];  // guess
};

class cTSAudioResourceMemoryBuffer : public cRZUnknown {
public:
    cTSAudioResourceMemoryBuffer();
    virtual ~cTSAudioResourceMemoryBuffer();
    uint32 mUnknown08[4];  // guess
};

class cTSAudioMusicManagerState : public cIGZUnknown {
public:
    cTSAudioMusicManagerState();
    virtual ~cTSAudioMusicManagerState();
    uint32 mUnknown04[6];  // guess
};

class cTSAudioMusicDirectory : public cIGZUnknown {
public:
    cTSAudioMusicDirectory();
    virtual ~cTSAudioMusicDirectory();
    uint32 mUnknown04[31];  // guess
};

class cIGZFileNameToResKeyConverter : public cIGZUnknown {};

class cTSAudioResourceFileNameToResKeyConverter : public cIGZFileNameToResKeyConverter {
public:
    cTSAudioResourceFileNameToResKeyConverter();
    virtual ~cTSAudioResourceFileNameToResKeyConverter();
    uint32 mRefCount;  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSAudioSoundStitcher::cTSAudioSoundStitcher() {}

cTSAudioResourceMemoryBuffer::cTSAudioResourceMemoryBuffer() {}

cTSAudioMusicManagerState::cTSAudioMusicManagerState() {}

cTSAudioMusicDirectory::cTSAudioMusicDirectory() {}

cTSAudioResourceFileNameToResKeyConverter::cTSAudioResourceFileNameToResKeyConverter() {}
