#include <stddef.h>

class cRZFastAllocator {  // guess
public:
    void* Allocate(size_t size, unsigned int flags);  // guess
};

extern cRZFastAllocator gFastAllocator;  // guess

void* FastAllocate(size_t size) {  // guess
    return gFastAllocator.Allocate(size, 0);
}
