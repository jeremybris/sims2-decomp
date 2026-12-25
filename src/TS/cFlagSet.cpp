// cFlagSet: the fourteen flags of a playing sound.
#include "IGZUnknown.h"

__declspec(noreturn) void ThrowInvalidBitsetPosition();  // guess

class cFlagSet {  // guess
public:
    bool Test(uint32 flag);
    uint32 mBits[1];  // guess
};

bool cFlagSet::Test(uint32 flag) {
    if (flag >= 14) ThrowInvalidBitsetPosition();
    return (mBits[flag / 32] & (1 << (flag % 32))) != 0;
}
