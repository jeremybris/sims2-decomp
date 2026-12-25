// The game's sound service accessors: each one looks its service up once and keeps the pointer.
#include "IGZUnknown.h"

class ITSSoundLookup;
class ISoundDataCache;
class cITSSoundManager;

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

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

class cSongListsRef : public cServiceRef {  // guess
public:
    cSongListsRef();
    ~cSongListsRef() { Release(); }
};

extern ITSSoundLookup* gSoundLookup;  // guess
extern ISoundDataCache* gSoundDataCache;  // guess
extern cITSSoundManager* gSoundManager;  // guess

cSoundDataCacheRef::cSoundDataCacheRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x6d92870d, 0xcce5d62f, &mPtr);
}

cSoundLookupRef::cSoundLookupRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xc1e612a, 0x6c1a7e3d, &mPtr);
}

cSongListsRef::cSongListsRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x4bb90be0, 0xabb90bdb, &mPtr);
}

cMusicPlayerRef::cMusicPlayerRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xcba95d2d, 0x4ba8123a, &mPtr);
}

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
