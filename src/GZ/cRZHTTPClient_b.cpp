// cRZHTTPClient: reference counting and the deleting destructor.
#include "IGZUnknown.h"

class cRZHTTPClient : public cIGZUnknown {
public:
    cRZHTTPClient();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZHTTPClient();

    bool mbInitialized;       // 0x04  guess
    uint32 mRefCount;         // 0x08  guess
    char mUnknown0C[0x158];   // guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZHTTPClient::cRZHTTPClient() {}

uint32 cRZHTTPClient::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}
