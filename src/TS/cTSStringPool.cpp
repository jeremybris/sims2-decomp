// cTSStringPool: keeps one reference-counted copy of each string.
#include <string.h>
#include <unordered_map>
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

void* FastAllocate(uint32 size);
void FastFree(void* data);
uint32 HashString(const char* text);  // guess

struct cStringHash {  // guess
    size_t operator()(const char* text) const { return HashString(text); }
};

struct cStringEqual {  // guess
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) == 0; }
};

struct cStringEntry {  // guess
    char* mString;  // guess
    int mRefCount;  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cTSStringPool;

struct cStringHandle {  // guess
    cStringHandle(const char* text, cTSStringPool* pool, int* count) : mString(text), mPool(pool), mCount(count) {}
    const char* mString;   // guess
    cTSStringPool* mPool;  // guess
    int* mCount;           // guess
};

class cITSStringPool : public cIGZUnknown {
public:
    enum tConfigFlags { kKeepStrings = 1 };  // guess

    virtual bool IsConfigFlagSet(tConfigFlags flag) = 0;
    virtual void SetConfigFlag(tConfigFlags flag) = 0;
    virtual void GarbageCollect() = 0;
    virtual const char* GetSharedString(const char* text) = 0;  // guess
    virtual void ReleaseSharedString(const char* text) = 0;     // guess
    virtual cStringHandle GetHandle(const char* text) = 0;      // guess
};

class cTSStringPool : public cITSStringPool, public cRZUnknown {
public:
    cTSStringPool();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsConfigFlagSet(tConfigFlags flag);
    virtual void SetConfigFlag(tConfigFlags flag);
    virtual void GarbageCollect();
    virtual const char* GetSharedString(const char* text);
    virtual void ReleaseSharedString(const char* text);
    virtual cStringHandle GetHandle(const char* text);

    cStringEntry* AddString(const char* text);  // guess

    typedef std::unordered_map<const char*, cStringEntry, cStringHash, cStringEqual> tStringMap;  // guess

    tStringMap mStrings;  // guess
    uint32 mConfigFlags;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSStringPool::cTSStringPool() {}

bool cTSStringPool::QueryInterface(uint32 id, void** out) {
    if (id == 0xf074e02a) {
        *out = this;
        cRZUnknown::AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cTSStringPool::IsConfigFlagSet(tConfigFlags flag) { return (mConfigFlags & flag) != 0; }

void cTSStringPool::SetConfigFlag(tConfigFlags flag) { mConfigFlags |= flag; }

// Not matching yet
void cTSStringPool::GarbageCollect() {
    int count = 0;
    tStringMap::iterator it, end;
    it = mStrings.begin();
    end = mStrings.end();
    while (it != end) {
        if (it->second.mRefCount == 0) {
            char* text = it->second.mString;
            mStrings.erase(it++);
            FastFree(text);
            count++;
        } else {
            ++it;
        }
    }
}

// Not matching yet
cStringEntry* cTSStringPool::AddString(const char* text) {
    tStringMap::iterator it = mStrings.find(text);
    if (it != mStrings.end()) {
        cStringEntry* entry = &it->second;
        entry->mRefCount++;
        return entry;
    }
    size_t size = strlen(text) + 1;
    char* copy = static_cast<char*>(FastAllocate(size));
    memcpy(copy, text, size);
    cStringEntry* entry = &mStrings[copy];
    entry->mString = copy;
    entry->mRefCount++;
    return entry;
}

const char* cTSStringPool::GetSharedString(const char* text) { return AddString(text)->mString; }

void cTSStringPool::ReleaseSharedString(const char* text) {
    tStringMap::iterator it = mStrings.find(text);
    int count = --it->second.mRefCount;
    if (!(mConfigFlags & kKeepStrings) && count == 0) {
        char* string = it->second.mString;
        mStrings.erase(it);
        FastFree(string);
    }
}

// Not matching yet
cStringHandle cTSStringPool::GetHandle(const char* text) {
    cStringEntry* entry = AddString(text);
    return cStringHandle(entry->mString, this, &entry->mRefCount);
}
