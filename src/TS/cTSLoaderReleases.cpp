// Release of the XML loaders that delete themselves on the last reference.
#include "cRZAutoRefCount.h"

// guess: member names here are inferred from behaviour.

class cIGZExpatContentHandler : public cIGZUnknown {};

class cTSTradeableRewardsLoader : public cIGZExpatContentHandler {
public:
    virtual uint32 Release();

    uint32 mUnknown04;  // guess
    int mRefCount;      // guess
    uint32 mData[2];    // guess
};

class cTSWantTreeLoader : public cIGZExpatContentHandler {
public:
    virtual uint32 Release();

    uint32 mUnknown04;                       // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;     // guess
    uint32 mData0C[8];                       // guess
    int mRefCount;                           // guess
    uint32 mData30[3];                       // guess
    cRZAutoRefCount<cIGZUnknown> mObject3C;  // guess
    cRZAutoRefCount<cIGZUnknown> mObject40;  // guess
    cRZAutoRefCount<cIGZUnknown> mObject44;  // guess
};

uint32 cTSTradeableRewardsLoader::Release() {
    if (mRefCount > 1) {
        return --mRefCount;
    }
    delete this;
    return 0;
}

uint32 cTSWantTreeLoader::Release() {
    if (mRefCount > 1) {
        return --mRefCount;
    }
    delete this;
    return 0;
}
