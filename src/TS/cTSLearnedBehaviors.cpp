// cTSLearnedBehaviors: the commands a pet has learned.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSNeighbor : public cIGZUnknown {
};

class cTSLearnedBehaviors : public cRZUnknown {
public:
    cTSLearnedBehaviors();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSLearnedBehaviors() {}

    cRZAutoRefCount<cITSNeighbor> mNeighbor;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSLearnedBehaviors::cTSLearnedBehaviors() {}

bool cTSLearnedBehaviors::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    return cRZUnknown::QueryInterface(id, out);
}
