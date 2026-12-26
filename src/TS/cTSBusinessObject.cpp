// cTSBusinessObject: the link from a lot object to the business that owns it.
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSBusinessInfo;

class cITSBusinessObject : public cIGZUnknown {
public:
    virtual void Business03();  // guess
    virtual uint32 GetID() = 0;  // guess
    virtual cITSBusinessInfo* GetBusinessInfo() = 0;
};

cITSBusinessInfo* FindBusinessInfo(uint32 id);  // guess

class cTSBusinessObject : public cRZUnknown, public cITSBusinessObject {
public:
    cTSBusinessObject();
    virtual ~cTSBusinessObject() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cITSBusinessInfo* GetBusinessInfo();

    uint32 mID;                                                                        // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;                                               // guess
    std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > mKeys;  // guess
};

// guess
cTSBusinessObject::cTSBusinessObject() {}

bool cTSBusinessObject::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xf0985fbf)
        return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSBusinessObject*>(this);
    AddRef();
    return true;
}

cITSBusinessInfo* cTSBusinessObject::GetBusinessInfo() {
    return FindBusinessInfo(GetID());
}
