#include <list>
#include "cRZAutoRefCount.h"

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void Event03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        if (other) other->AddRef();
        T* old = mPtr;
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cITSAudioSoundStitcherManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long elapsed) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;
};

// QueryInterface keeps a frame pointer, unlike the rest of the class, so it is built on its own.

class cTSAudioSoundStitcherManager : public cITSAudioSoundStitcherManager,
                                     public cIGZSndEventHandler,
                                     public cIGZSndUpdateTarget,
                                     public cIGZMessageTarget2,
                                     public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSAudioSoundStitcherManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xbb523bb2:
        *out = static_cast<cIGZSndEventHandler*>(this);
        static_cast<cITSAudioSoundStitcherManager*>(this)->AddRef();
        return true;
    case 0xf737196:
        *out = static_cast<cITSAudioSoundStitcherManager*>(this);
        static_cast<cITSAudioSoundStitcherManager*>(this)->AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}
