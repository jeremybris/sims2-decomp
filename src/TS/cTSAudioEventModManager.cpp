// cTSAudioEventModManager: the event modifiers, and which of them apply to each audio event.
#include <map>
#include <vector>

#include "cSndRef.h"

// guess: member and most method names here are inferred from behaviour and from the Mac version.

// The event modifier manager maps a pair of name hashes to a modifier mask.
template class std::map<unsigned long long, uint32>;

class cITSAudioEventModifier : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};
typedef cSndRef<cITSAudioEventModifier> ModifierRef;  // guess
template void std::vector<ModifierRef>::resize(size_t);

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    ~cTSMessageRegistration();
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cITSAudioEventModManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;                                                           // guess
    virtual bool Shutdown() = 0;                                                       // guess
    virtual bool RegisterEventModifier(uint32 index, cITSAudioEventModifier& modifier) = 0;
    virtual bool UnregisterEventModifier(uint32 index) = 0;
};

class cTSAudioEventModManager : public cITSAudioEventModManager, public cIGZMessageTarget2 {
public:
    cTSAudioEventModManager();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool RegisterEventModifier(uint32 index, cITSAudioEventModifier& modifier);
    virtual bool UnregisterEventModifier(uint32 index);
    virtual ~cTSAudioEventModManager();
    virtual bool DoMessage(cIGZMessage2* message);

    void _RemoveAllEventModifiers();
    bool _HandleStartStopMessage(cIGZMessage2* message);

    long mRefCount;                                   // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;          // guess
    std::vector<ModifierRef> mModifiers;              // guess
    std::map<unsigned long long, uint32> mEventMasks;  // guess
    cTSMessageRegistration mMessages;                 // guess
};

// guess: stub, needed so that the vtables and ??_G are emitted
cTSAudioEventModManager::cTSAudioEventModManager() : mRefCount(0) {}

cTSAudioEventModManager::~cTSAudioEventModManager() {}

// Not matching yet
bool cTSAudioEventModManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xec0d3755:
        *out = static_cast<cITSAudioEventModManager*>(this);
        AddRef();
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        break;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSAudioEventModManager*>(this));
        AddRef();
        break;
    default:
        return false;
    }
    return true;
}

uint32 cTSAudioEventModManager::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSAudioEventModManager::Shutdown() {
    _RemoveAllEventModifiers();
    mModifiers.clear();
    mMessages.Unregister(this, 0);
    mUnknown0c = 0;
    return true;
}

bool cTSAudioEventModManager::RegisterEventModifier(uint32 index, cITSAudioEventModifier& modifier) {
    if (index < 32 && !mModifiers[index] && modifier.Init()) {
        mModifiers[index].cRZAutoRefCount<cITSAudioEventModifier>::operator=(&modifier);
        return true;
    }
    return false;
}

bool cTSAudioEventModManager::UnregisterEventModifier(uint32 index) {
    if (index < 32 && mModifiers[index]) {
        mModifiers[index]->Shutdown();
        mModifiers[index].cRZAutoRefCount<cITSAudioEventModifier>::operator=(0);
        return true;
    }
    return false;
}

void cTSAudioEventModManager::_RemoveAllEventModifiers() {
    for (uint32 i = 0; i < 32; i++) {
        if (mModifiers[i]) {
            mModifiers[i]->Shutdown();
            mModifiers[i].cRZAutoRefCount<cITSAudioEventModifier>::operator=(0);
        }
    }
}

bool cTSAudioEventModManager::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0xcc1533b9) return _HandleStartStopMessage(message);
    return false;
}
