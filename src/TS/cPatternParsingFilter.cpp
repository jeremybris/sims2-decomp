#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

struct cGZPersistResourceKey {
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key) = 0;
};

class cPatternParsingFilter : public cIGZPersistResourceKeyFilter {
public:
    cPatternParsingFilter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
    virtual ~cPatternParsingFilter() {}

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cPatternParsingFilter::cPatternParsingFilter() {}

bool cPatternParsingFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    if (key.mType == 0x2ac90e94 || key.mType == 0x2cb230b8 || key.mType == 0x4dcadb7e || key.mType == 0x6d619378 ||
        key.mType == 0xac8ce8fa || key.mType == 0xaca8ea06)
        return true;
    return key.mType == 0xcca8e925;
}
