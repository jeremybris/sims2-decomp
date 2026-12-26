// cTSAudioAmbienceLayer: one layer of the ambient sound.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioAmbienceLayer : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
    virtual void Layer05() = 0;
    virtual void Layer06() = 0;
    virtual void Layer07() = 0;
    virtual void Layer08() = 0;
    virtual void Layer09() = 0;
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long time) = 0;  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {};

class cTSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound03(); virtual void Sound04(); virtual void Sound05(); virtual void Sound06();
    virtual void Sound07(); virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void Sound11(); virtual void Sound12(); virtual void Sound13(); virtual void Sound14();
    virtual void AddEventHandler(cIGZSndEventHandler* handler);  // guess
    virtual void Sound16(); virtual void Sound17(); virtual void Sound18(); virtual void Sound19();
    virtual void Sound20(); virtual void Sound21(); virtual void Sound22(); virtual void Sound23();
    virtual void Sound24(); virtual void Sound25(); virtual void Sound26(); virtual void Sound27();
    virtual void Sound28(); virtual void Sound29();
    virtual void AddUpdateTarget(cIGZSndUpdateTarget* target, int priority);  // guess
};
cTSSound* GetSound();

extern const uint32 kAmbienceDescriptionInstance;      // guess
extern const uint32 kAmbienceDescriptionInstanceHigh;  // guess

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cTSAudioAmbienceLayer : public cITSAudioAmbienceLayer,
                              public cIGZSndUpdateTarget,
                              public cIGZSndEventHandler {
public:
    cTSAudioAmbienceLayer();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual ~cTSAudioAmbienceLayer();

    bool ReadLayerDescription(const cGZPersistResourceKey& key);  // guess

    uint32 mRefCount;                  // guess
    uint32 mUnknown10[9];
    cGZPersistResourceKey mSecondKey;  // guess
};

bool cTSAudioAmbienceLayer::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x6c1e7679:
        *out = static_cast<cITSAudioAmbienceLayer*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZSndUpdateTarget*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSAudioAmbienceLayer::Release() {
    mRefCount = mRefCount - 1;
    if (!mRefCount) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cTSAudioAmbienceLayer::Init() {
    cGZPersistResourceKey key;
    key.mInstance = kAmbienceDescriptionInstance;
    key.mInstanceHigh = kAmbienceDescriptionInstanceHigh;
    key.mType = 0xebfee33f;
    key.mGroup = 0x4c1940c5;
    if (ReadLayerDescription(key) && ReadLayerDescription(mSecondKey)) {
        GetSound()->AddUpdateTarget(this, 0x14);
        GetSound()->AddEventHandler(this);
        return true;
    }
    return false;
}
