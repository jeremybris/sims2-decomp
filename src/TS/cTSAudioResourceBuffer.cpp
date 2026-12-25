#include <string.h>
#include <vector>
#include "IGZUnknown.h"

class cTSAudioResourceBuffer {  // guess
public:
    bool Read(void* dest, uint32 start, uint32 count);  // guess

    char mUnknown00[8];
    std::vector<unsigned char> mData;
    uint32 mLength;
};

bool cTSAudioResourceBuffer::Read(void* dest, uint32 start, uint32 count) {
    uint32 available = mLength - start;
    uint32 n = count < available ? count : available;
    if (n != count) return false;
    memmove(dest, &mData.at(start), n);
    return true;
}
