// cRZSlabAllocator: where the small and large slab allocators get their blocks.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// guess: class members and the parent allocator's names are inferred from behaviour.

class cRZSlabParent {  // guess
public:
    void* AllocSlab(int sizeShift);            // guess
    void FreeSlab(void* block, int sizeShift);  // guess
};

template <int kMin, int kMax>
class cRZSlabAllocator {
public:
    struct Block;
    virtual void* AllocBlock(Block& block) = 0;
    virtual void FreeBlock(Block& block, void* memory) = 0;
};

class cRZSlabAllocatorLarge : public cRZSlabAllocator<14, 16> {
public:
    cRZSlabAllocatorLarge();
    virtual void* AllocBlock(Block& block);
    virtual void FreeBlock(Block& block, void* memory);
};

class cRZSlabAllocatorSmall : public cRZSlabAllocator<9, 14> {
public:
    cRZSlabAllocatorSmall();
    virtual void* AllocBlock(Block& block);
    virtual void FreeBlock(Block& block, void* memory);

    char mUnknown04[0x18];    // guess
    cRZSlabParent* mpParent;  // guess
};

// guess: stand in for the constructors, so the vtables are emitted here
cRZSlabAllocatorLarge::cRZSlabAllocatorLarge() {}
cRZSlabAllocatorSmall::cRZSlabAllocatorSmall() {}

void* cRZSlabAllocatorLarge::AllocBlock(Block&) {
    return VirtualAlloc(0, 0x80000, MEM_COMMIT, PAGE_READWRITE);
}

void cRZSlabAllocatorLarge::FreeBlock(Block&, void* memory) {
    VirtualFree(memory, 0, MEM_RELEASE);
}

void* cRZSlabAllocatorSmall::AllocBlock(Block&) {
    return mpParent->AllocSlab(14);
}

void cRZSlabAllocatorSmall::FreeBlock(Block&, void* memory) {
    mpParent->FreeSlab(memory, 14);
}
