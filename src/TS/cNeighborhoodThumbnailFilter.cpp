#include <set>
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

struct cGZPersistResourceKey {
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
    bool operator<(const cGZPersistResourceKey& other) const;
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key) = 0;
};

class cNeighborhoodThumbnailFilter : public cIGZPersistResourceKeyFilter {
public:
    cNeighborhoodThumbnailFilter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
    virtual ~cNeighborhoodThumbnailFilter() {}

    uint32 mRefCount;                        // guess
    std::set<cGZPersistResourceKey> mKeys;   // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cNeighborhoodThumbnailFilter::cNeighborhoodThumbnailFilter() {}

bool cNeighborhoodThumbnailFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    std::set<cGZPersistResourceKey>& keys = mKeys;
    std::set<cGZPersistResourceKey>::iterator it = keys.find(key);
    return it != keys.end();
}
