#include "cRZAutoRefCount.h"

class cIGZSndEventStd;
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZInitShutdown : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
};

// QueryInterface keeps a frame pointer, unlike the rest of the class, so it is built on its own.
class cTSAudioEventHandler : public cIGZSndEventHandler,
                             public cIGZMessageTarget2,
                             public cIGZInitShutdown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSAudioEventHandler::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xbb523bb2:
        *out = static_cast<cIGZSndEventHandler*>(this);
        static_cast<cIGZSndEventHandler*>(this)->AddRef();
        return true;
    case 0x89e51472:
        *out = static_cast<cIGZInitShutdown*>(this);
        static_cast<cIGZSndEventHandler*>(this)->AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZSndEventHandler*>(this);
        static_cast<cIGZSndEventHandler*>(this)->AddRef();
        return true;
    }
    return false;
}
