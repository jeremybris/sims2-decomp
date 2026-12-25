// The game's sound service accessors: each one looks its service up once and keeps the pointer.
#include "IGZUnknown.h"

class ITSSoundLookup;
class ISoundDataCache;
class cITSSoundManager;

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

class cSoundLookupRef : public cServiceRef {  // guess
public:
    cSoundLookupRef();
    ~cSoundLookupRef() { Release(); }
};

class cSoundDataCacheRef : public cServiceRef {  // guess
public:
    cSoundDataCacheRef();
    ~cSoundDataCacheRef() { Release(); }
};

class cMusicPlayerRef : public cServiceRef {  // guess
public:
    cMusicPlayerRef();
    ~cMusicPlayerRef() { Release(); }
};

extern ITSSoundLookup* gSoundLookup;  // guess
extern ISoundDataCache* gSoundDataCache;  // guess
extern cITSSoundManager* gSoundManager;  // guess

ITSSoundLookup* GetSoundLookup() {
    if (!gSoundLookup) {
        cSoundLookupRef ref;
        gSoundLookup = static_cast<ITSSoundLookup*>(ref.mPtr);
    }
    return gSoundLookup;
}

ISoundDataCache* GetSoundDataCache() {
    if (!gSoundDataCache) {
        cSoundDataCacheRef ref;
        gSoundDataCache = static_cast<ISoundDataCache*>(ref.mPtr);
    }
    return gSoundDataCache;
}

cITSSoundManager* GetSoundManager() {
    if (!gSoundManager) {
        cMusicPlayerRef ref;
        gSoundManager = static_cast<cITSSoundManager*>(ref.mPtr);
    }
    return gSoundManager;
}
