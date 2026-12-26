// cGZAllocatorService: exposes the fast allocator as a system service.
#include "IGZUnknown.h"

void* FastAllocate(uint32 size);
void FastFree(void* data);
void* FastReallocate(void* data, uint32 size);  // guess

class cIGZAllocatorService : public cIGZUnknown {
public:
    virtual void* Allocate(uint32 size);
    virtual void Deallocate(void* data);
    virtual void* Reallocate(void* data, uint32 size);
};

class cIGZSystemService : public cIGZUnknown {};

class cRZUnknownMT : public cIGZUnknown {};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cGZAllocatorService : public cIGZAllocatorService, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void* Allocate(uint32 size);
    virtual void Deallocate(void* data);
    virtual void* Reallocate(void* data, uint32 size);
};

bool cGZAllocatorService::QueryInterface(uint32 id, void** out) {
    if (id != 0x3ae4beab)  // guess: cIGZAllocatorService
        return cRZSystemService::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

void* cGZAllocatorService::Allocate(uint32 size) {
    return FastAllocate(size);
}

void cGZAllocatorService::Deallocate(void* data) {
    FastFree(data);
}

void* cGZAllocatorService::Reallocate(void* data, uint32 size) {
    return FastReallocate(data, size);
}
