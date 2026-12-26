// cRZNullIStream: an input stream with nothing in it; reading only sets the error flag.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cRZIStream {  // only what this file needs
public:
    cRZIStream();
    virtual ~cRZIStream();
    virtual bool Skip(unsigned long bytes);
    virtual bool GetVoid(void* data, unsigned long size);

    uint32 mRefCount;    // guess
    bool mbNativeOrder;  // guess
    uint32 mUnknownC;    // guess
};

class cRZNullIStream : public cRZIStream {
public:
    cRZNullIStream();
    virtual ~cRZNullIStream();
    virtual bool Skip(unsigned long bytes);
    virtual bool GetVoid(void* data, unsigned long size);

    bool mbError;  // guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZNullIStream::cRZNullIStream() {}

bool cRZNullIStream::Skip(unsigned long) {
    mbError = true;
    return false;
}

bool cRZNullIStream::GetVoid(void*, unsigned long) {
    mbError = true;
    return false;
}
