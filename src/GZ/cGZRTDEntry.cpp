// cGZRTDEntry: one entry of the realtime debug display.
#include "IGZUnknown.h"

typedef unsigned char uint8;

class cGZRTDEntry {
public:
    cGZRTDEntry();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZRTDEntry();

    uint8 mUnknown4;  // guess
    uint8 mRefCount;  // guess
    char mData[0x26];  // guess
};

class cGZRTDValueEntry : public cGZRTDEntry {
public:
    cGZRTDValueEntry();
    virtual ~cGZRTDValueEntry();

    char mValue[0x28];  // guess
};

cGZRTDValueEntry::cGZRTDValueEntry() {}  // guess

cGZRTDEntry::cGZRTDEntry() : mRefCount(0) {}  // guess

uint32 cGZRTDEntry::AddRef() {
    return ++mRefCount;
}

uint32 cGZRTDEntry::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}
