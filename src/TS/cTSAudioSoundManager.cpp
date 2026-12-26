// cTSAudioSoundManager: plays sounds and handles the audio events.
#include <cstddef>

#include "cRZString.h"

// guess: member and most method names here are inferred from behaviour and from the Mac version.

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual uint32 GetEventID();  // guess
    virtual void EventUnknown05();
    virtual void EventUnknown06();
};

class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual void Event1c();
    virtual void Event20();
    virtual void Event24();
    virtual void Event28();
    virtual void Event2c();
    virtual void SetUint32(uint32 key, uint32 value);  // guess
    virtual void UnknownV13();
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual void Event40();
    virtual void Event44();
    virtual void Event48();
    virtual void Event4c();
    virtual void Event50();
    virtual void SetString(uint32 key, const cIGZString& value);  // guess
};

class cTSAudioEvent : public cITSAudioEvent {
public:
    static void* operator new(size_t size);
    cTSAudioEvent(uint32 id);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[12];
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cAbstractBehaviorTypeBase : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSAudioSoundManager : public cAbstractBehaviorTypeBase {
public:
    virtual void HandleNotification(uint32 id, uint32 sender, const struct cIEventHeader& header,
                                    void* behaviorType) = 0;  // guess
};

class cAbstractBehaviorTypeT : public cITSAudioSoundManager {  // guess: stands for the template base
public:
    virtual void HandleNotification(uint32 id, uint32 sender, const struct cIEventHeader& header,
                                    void* behaviorType);
    uint32 mRefCount;  // guess
};

class cIGZSnd : public cIGZUnknown {  // guess
public:
    virtual void Snd03(); virtual void Snd04(); virtual void Snd05(); virtual void Snd06();
    virtual void Snd07(); virtual void Snd08(); virtual void Snd09(); virtual void Snd10();
    virtual void Snd11();
    virtual uint32 GetInstanceId();  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;  // guess
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long elapsed) = 0;  // guess
};

class cIGZSndCompletionFunctionObject : public cIGZUnknown {
public:
    virtual void DoCompletionFunction(cIGZSnd* sound) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(class cIGZMessage2* message) = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID() = 0;
};

class cIGZSndQueue : public cIGZUnknown {  // guess
public:
    virtual void Queue03(); virtual void Queue04(); virtual void Queue05(); virtual void Queue06();
    virtual void Queue07(); virtual void Queue08(); virtual void Queue09(); virtual void Queue10();
    virtual void Queue11();
    virtual void QueueEvent(cITSAudioEvent* event);  // guess
};

struct cIEventHeader {  // guess
    uint32 mUnknown00;
    uint32 mType;  // guess
};

struct cTSVolumeFader {  // guess
    void Update(float elapsed);  // guess
    uint32 mData[3];
};

class cSimulatorEvent {  // guess
public:
    cSimulatorEvent(const cIEventHeader& header) : mType(header.mType) {}
    ~cSimulatorEvent() {}
    virtual void Event00();
    uint32 mType;  // guess
};

class cTSAudioSoundManager : public cAbstractBehaviorTypeT,
                             public cIGZSndEventHandler,
                             public cIGZSndUpdateTarget,
                             public cIGZSndCompletionFunctionObject,
                             public cIGZMessageTarget2,
                             public cIGZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header, void* behaviorType);
    virtual void Update(long elapsed);
    virtual void DoCompletionFunction(cIGZSnd* sound);
    virtual uint32 GetServiceID();

    void DispatchDelayedEvents();       // guess
    void UpdateAllSounds(long elapsed);  // guess

    uint32 mUnknown1c[2];            // guess
    long mTime;                      // guess
    uint32 mUnknown28[28];
    cIGZSndQueue* mQueue;            // guess
    uint32 mUnknown9c[6];
    cTSVolumeFader mMasterFader;     // guess
    uint32 mUnknownc0[13];
    cTSVolumeFader mGroupFaders[9];  // guess
    uint32 mUnknown160[102];
    bool mbEnabled;                  // guess
};

bool cTSAudioSoundManager::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSndEventHandler*>(this));
        AddRef();
        return true;
    }
    if (id == 0x4ba8123a) {
        *out = static_cast<cITSAudioSoundManager*>(this);
        AddRef();
        return true;
    }
    if (id == 0xbb523bb2) {
        *out = static_cast<cIGZSndEventHandler*>(this);
        AddRef();
        return true;
    }
    if (id == 0x5b34f0af) {
        *out = static_cast<cIGZSndUpdateTarget*>(this);
        AddRef();
        return true;
    }
    if (id == 0x1b3637c6) {
        *out = static_cast<cIGZSndCompletionFunctionObject*>(this);
        AddRef();
        return true;
    }
    if (id == 0x452294aa) {
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    if (id == 0x287fb697) {
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    }
    return cAbstractBehaviorTypeBase::QueryInterface(id, out);
}

// Not matching yet
void cTSAudioSoundManager::HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header,
                                              void* behaviorType) {
    cAbstractBehaviorTypeT::HandleNotification(id, sender, header, behaviorType);
    if (id == 0x1b637474) {
        cSimulatorEvent state(header);
        switch (state.mType) {
        case 2:
        case 9:
            if (mQueue && mbEnabled) {
                cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6a95cba2));
                event->SetUint32(0x8bd63096, 0);
                mQueue->QueueEvent(event);
            }
            break;
        case 1:
            if (mQueue && mbEnabled) {
                cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6a95cba2));
                event->SetUint32(0x8bd63096, 1);
                mQueue->QueueEvent(event);
            }
            break;
        }
    }
}

void cTSAudioSoundManager::Update(long elapsed) {
    DispatchDelayedEvents();
    mTime += elapsed;
    UpdateAllSounds(elapsed);
    mMasterFader.Update(static_cast<float>(elapsed));
    for (int i = 0; i < 9; i++) mGroupFaders[i].Update(static_cast<float>(elapsed));
}

void cTSAudioSoundManager::DoCompletionFunction(cIGZSnd* sound) {
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6a451908));
    event->SetUint32(0x6bd63081, sound->GetInstanceId());
    event->SetUint32(0x8bd63096, 1);
    event->SetUint32(0x2d0d0fac, 1);
    mQueue->QueueEvent(event);
}

uint32 cTSAudioSoundManager::GetServiceID() {
    return 0xcba95d2d;
}
