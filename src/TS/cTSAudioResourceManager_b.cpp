// cTSAudioResourceManager: the service that loads and preloads audio resources.
#include <list>

#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioResourceManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
    virtual bool Start() = 0;     // guess
    virtual bool Stop() = 0;      // guess
    virtual void Resource07() = 0;
    virtual void Resource08() = 0;
    virtual void Resource09() = 0;
    virtual void Resource10() = 0;
    virtual void Resource11() = 0;
    virtual uint32 ConfigPropertySet() = 0;  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long time) = 0;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {};

class cIGZSystemService : public cIGZUnknown {};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();

    uint32 mData[5];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cTSMessageRegistration {
public:
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cIGZFramework : public cIGZUnknown {  // guess
public:
    virtual void Framework03();
    virtual bool RemoveSystemService(cIGZSystemService* service);  // guess
};
cIGZFramework* RZGetFramework();

class cTSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound03(); virtual void Sound04(); virtual void Sound05(); virtual void Sound06();
    virtual void SendEvent(uint32 id, int a, int b, int c, int d);  // guess
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void PostEvent(uint32 id, int a, int b, int c, int d);  // guess
    virtual void Sound12(); virtual void Sound13(); virtual void Sound14(); virtual void Sound15();
    virtual void RemoveEventHandler(cIGZSndEventHandler* handler);  // guess
    virtual void Sound17(); virtual void Sound18(); virtual void Sound19(); virtual void Sound20();
    virtual void Sound21(); virtual void Sound22(); virtual void Sound23(); virtual void Sound24();
    virtual void Sound25(); virtual void Sound26(); virtual void Sound27(); virtual void Sound28();
    virtual void Sound29(); virtual void Sound30();
    virtual void RemoveUpdateTarget(cIGZSndUpdateTarget* target);  // guess
};
cTSSound* GetSound();

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

struct sIntList {
    void clear();

    uint32 mData[2];
};

class cTSAudioResourceManager : public cITSAudioResourceManager,
                                public cIGZSndEventHandler,
                                public cIGZSndUpdateTarget,
                                public cIGZMessageTarget2,
                                public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool Start();
    virtual bool Stop();
    virtual uint32 ConfigPropertySet();
    virtual void Update(long time);

    int GetPreloadState();                      // guess
    void SetPreloadState(int state);            // guess
    void BeginPreloadSoundDefinitions();        // guess
    void ContinuePreloadingSoundDefinitions();  // guess
    void BeginPreloadHitLists();                // guess
    void ContinuePreloadingHitLists();          // guess
    void BeginPreloadDBRecords();               // guess
    void ContinuePreloadingDBRecords();         // guess

    cRZAutoRefCount<cIGZUnknown> mPersist;  // guess
    bool mbInitialized;                     // guess
    bool mbStarted;                         // guess
    cTSMessageRegistration mMessages;       // guess
    uint32 mUnknown3c[68];
    sIntList mIdleList;                     // guess
    uint32 mUnknown154[21];
    uint32 mConfigPropertySet;              // guess
};

bool cTSAudioResourceManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xcce5d62f:
        *out = static_cast<cITSAudioResourceManager*>(this);
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

uint32 cTSAudioResourceManager::AddRef() {
    return cRZSystemService::AddRef();
}

uint32 cTSAudioResourceManager::Release() {
    return cRZSystemService::Release();
}

bool cTSAudioResourceManager::Shutdown() {
    if (!mbInitialized) return true;
    mbInitialized = false;
    mMessages.Unregister(this, 0);
    cIGZFramework* framework = RZGetFramework();
    if (framework) framework->RemoveSystemService(this);
    cTSSound* sound = GetSound();
    if (!sound) return false;
    sound->RemoveUpdateTarget(this);
    sound->SendEvent(0xace5f9f1, 0, 0, 0, 0);
    sound->RemoveEventHandler(this);
    mIdleList.clear();
    mPersist = 0;
    return true;
}

bool cTSAudioResourceManager::Start() {
    if (mbInitialized) {
        if (mbStarted) return true;
        cTSSound* sound = GetSound();
        if (sound) {
            sound->PostEvent(0xdfd2843, 0, 0, 0, 0);
            mbStarted = true;
            return true;
        }
    }
    return false;
}

bool cTSAudioResourceManager::Stop() {
    if (!mbInitialized) return false;
    mbInitialized = false;
    return true;
}

uint32 cTSAudioResourceManager::ConfigPropertySet() {
    return mConfigPropertySet;
}

void cTSAudioResourceManager::Update(long time) {
    switch (GetPreloadState()) {
    case 1:
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioResourceManager.cpp", 0x274)
            .Printf(gAudioLogCategory, 5, "Begin idle preloading.\n");
        SetPreloadState(3);
        break;
    case 2:
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioResourceManager.cpp", 0x279)
            .Printf(gAudioLogCategory, 5, "End idle preloading.\n");
        SetPreloadState(0);
        break;
    case 3:
        BeginPreloadSoundDefinitions();
        break;
    case 4:
        ContinuePreloadingSoundDefinitions();
        break;
    case 5:
        BeginPreloadHitLists();
        break;
    case 6:
        ContinuePreloadingHitLists();
        break;
    case 7:
        BeginPreloadDBRecords();
        break;
    case 8:
        ContinuePreloadingDBRecords();
        break;
    }
}
