// cRZHTTPPing: pings a web server from a worker thread.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cRZHTTPPing : public cIGZUnknown {
public:
    cRZHTTPPing();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    ~cRZHTTPPing();

    bool mbInitialized;  // guess
    uint32 mRefCount;    // guess
    uint32 mUnknownC;    // guess
};

uint32 cRZHTTPPing::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cRZHTTPPing::Shutdown() {
    if (mbInitialized)
        mbInitialized = false;
    return true;
}
