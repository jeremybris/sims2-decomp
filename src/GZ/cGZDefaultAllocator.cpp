// cGZDefaultAllocator: the engine allocator as an interface.
#include "IGZUnknown.h"

void* FastAllocate(unsigned int size);
void FastFree(void* ptr);
void* FastReallocate(void* ptr, unsigned int size);  // guess

class cIGZAllocator : public cIGZUnknown {
public:
    virtual void* Allocate(unsigned int size) = 0;
    virtual void Deallocate(void* ptr) = 0;
    virtual void* Reallocate(void* ptr, unsigned int size) = 0;
};

class cGZDefaultAllocator : public cIGZAllocator {
public:
    cGZDefaultAllocator();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void* Allocate(unsigned int size);
    virtual void Deallocate(void* ptr);
    virtual void* Reallocate(void* ptr, unsigned int size);
    virtual ~cGZDefaultAllocator() {}

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cGZDefaultAllocator::cGZDefaultAllocator() {}

bool cGZDefaultAllocator::QueryInterface(uint32 id, void** out) {
    if (id == 0x3ae4beaa) {  // guess: cIGZAllocator id
        *out = static_cast<cIGZAllocator*>(this);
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

uint32 cGZDefaultAllocator::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

void* cGZDefaultAllocator::Allocate(unsigned int size) {
    return FastAllocate(size);
}

void cGZDefaultAllocator::Deallocate(void* ptr) {
    if (ptr)
        FastFree(ptr);
}

void* cGZDefaultAllocator::Reallocate(void* ptr, unsigned int size) {
    return FastReallocate(ptr, size);
}
