// cGZPersistResource (base of the game's resources) and the simple resource key filters.
#include <set>
#include "IGZUnknown.h"

extern "C" long __cdecl AtomicAdd(long* value, long amount);  // guess

struct cGZPersistResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResource : public cIGZUnknown {};

class cGZPersistResource : public cIGZPersistResource {
public:
    cGZPersistResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Resource03();  // guess
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual void Resource05();  // guess
    virtual void Resource06();  // guess
    virtual void Resource07();  // guess
    virtual bool SetType(uint32 type);
    virtual void Resource09();  // guess
    virtual void Resource10();  // guess
    virtual void Resource11();  // guess
    virtual ~cGZPersistResource() {}

    long mRefCount;  // guess
    uint32 mUnknown8;  // guess
    cGZPersistResourceKey mKey;  // guess
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter {
public:
    cGZPersistResourceKeyFilter() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
    virtual ~cGZPersistResourceKeyFilter() {}

    int mRefCount;  // guess
};

class cGZPersistResourceKeyFilterByType : public cGZPersistResourceKeyFilter {
public:
    cGZPersistResourceKeyFilterByType();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);

    uint32 mType;  // guess
};

class cGZPersistResourceKeyFilterByGroup : public cGZPersistResourceKeyFilter {
public:
    cGZPersistResourceKeyFilterByGroup();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);

    uint32 mGroup;  // guess
};

class cGZPersistResourceKeyFilterByTypeAndGroup : public cGZPersistResourceKeyFilter {
public:
    cGZPersistResourceKeyFilterByTypeAndGroup();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);

    uint32 mType;  // guess
    uint32 mGroup;  // guess
};

class cGZPersistResourceKeyFilterByTypes : public cGZPersistResourceKeyFilter {
public:
    cGZPersistResourceKeyFilterByTypes();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);

    std::set<uint32> mTypes;  // guess
};

cGZPersistResource::cGZPersistResource() : mRefCount(0) {}  // guess

uint32 cGZPersistResource::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cGZPersistResource::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        if (this)
            delete this;
        return 0;
    }
    return count;
}

bool cGZPersistResource::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cGZPersistResource::SetType(uint32 type) {
    mKey.mType = type;
    return true;
}

bool cGZPersistResourceKeyFilter::QueryInterface(uint32 id, void** out) {
    if (id == 0x8865cd89) {  // guess: cIGZPersistResourceKeyFilter
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

cGZPersistResourceKeyFilterByType::cGZPersistResourceKeyFilterByType() {}  // guess

bool cGZPersistResourceKeyFilterByType::IsKeyIncluded(const cGZPersistResourceKey& key) {
    return key.mType == mType;
}

cGZPersistResourceKeyFilterByGroup::cGZPersistResourceKeyFilterByGroup() {}  // guess

bool cGZPersistResourceKeyFilterByGroup::IsKeyIncluded(const cGZPersistResourceKey& key) {
    return key.mGroup == mGroup;
}

cGZPersistResourceKeyFilterByTypeAndGroup::cGZPersistResourceKeyFilterByTypeAndGroup() {}  // guess

bool cGZPersistResourceKeyFilterByTypeAndGroup::IsKeyIncluded(const cGZPersistResourceKey& key) {
    return key.mType == mType && key.mGroup == mGroup;
}

cGZPersistResourceKeyFilterByTypes::cGZPersistResourceKeyFilterByTypes() {}  // guess

// Not matching yet
bool cGZPersistResourceKeyFilterByTypes::IsKeyIncluded(const cGZPersistResourceKey& key) {
    return mTypes.find(key.mType) != mTypes.end();
}
