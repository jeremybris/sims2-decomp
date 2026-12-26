// cRZNameLookup: looks host names up on worker threads.
#include <set>

#include "IGZUnknown.h"

int RemoveLookupEntrySet(std::set<unsigned long>& ids);  // guess

class cRZNameLookup {
public:
    cRZNameLookup();
    virtual ~cRZNameLookup();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 AddRef();
    virtual uint32 Release();

    bool mbInitialized;                // 0x04  guess
    uint32 mRefCount;                  // 0x08  guess
    uint32 mUnknown0C[3];              // guess
    std::set<unsigned long> mLookups;  // 0x18  guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZNameLookup::cRZNameLookup() {}

bool cRZNameLookup::Shutdown() {
    if (mbInitialized) {
        RemoveLookupEntrySet(mLookups);
        mLookups.clear();
        mbInitialized = false;
    }
    return true;
}

uint32 cRZNameLookup::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}
