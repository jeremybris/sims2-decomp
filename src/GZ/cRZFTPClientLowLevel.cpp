// cRZFTPClientLowLevel: reference counting.
#include "IGZUnknown.h"

class cRZFTPClientLowLevel : public cIGZUnknown {
public:
    cRZFTPClientLowLevel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZFTPClientLowLevel();
    virtual void FinalRelease();

    bool Shutdown();

    uint32 mRefCount;       // 0x04  guess
    char mUnknown08[0xb14];  // guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZFTPClientLowLevel::cRZFTPClientLowLevel() {}

uint32 cRZFTPClientLowLevel::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

void cRZFTPClientLowLevel::FinalRelease() {
    Shutdown();
    delete this;
}
