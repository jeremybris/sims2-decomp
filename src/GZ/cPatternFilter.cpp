#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

struct cGZPersistResourceKey {
    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key) = 0;
};

class cPatternFilter : public cIGZPersistResourceKeyFilter {
public:
    cPatternFilter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
    virtual ~cPatternFilter() {}

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cPatternFilter::cPatternFilter() {}

bool cPatternFilter::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x8865cd89:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cPatternFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    switch (key.type) {
    case 0x2cb230b8:
    case 0x4dcadb7e:
    case 0x6d619378:
    case 0xaca8ea06:
    case 0xcca8e925:
        return true;
    }
    return false;
}
