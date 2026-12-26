// Resource key filters that accept the keys of one family of resources.
#include <set>

#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter {
public:
    uint32 mRefCount;  // guess
};

class cTSPersistSimKeyFilter : public cGZPersistResourceKeyFilter {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
};

class cTSPersistSmallObjectKeyFilter : public cGZPersistResourceKeyFilter {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
};

class cTSPersistLongTermObjectKeyFilter : public cGZPersistResourceKeyFilter {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
};

class cTSMaterialFilter : public cIGZPersistResourceKeyFilter {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
    cTSMaterialFilter();
    virtual ~cTSMaterialFilter() {}

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSMaterialFilter::cTSMaterialFilter() : mRefCount(0) {}

bool cTSPersistSimKeyFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    switch (key.mType) {
    case 0x42434f4e:
    case 0x42484156:
    case 0x54544142:
        return true;
    }
    return false;
}

bool cTSPersistSmallObjectKeyFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    return key.mType == 0x53545223;
}

bool cTSPersistLongTermObjectKeyFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    switch (key.mType) {
    case 0x4c697e5a:
    case 0x4f424a44:
    case 0x5b12bf90:
    case 0xebcf3e27:
    case 0xfba4da51:
        return true;
    }
    return false;
}

bool cTSMaterialFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    return key.mType == 0x4c697e5a;
}
