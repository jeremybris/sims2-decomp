// cRZUnknownMT: reference counting that is safe between threads.
#include "IGZUnknown.h"

extern "C" long _AtomicAdd(long* value, long amount);

struct cRZAtomicCount {  // guess
    unsigned long Get() const { return mValue; }          // guess
    long Add(long amount) { return _AtomicAdd(&mValue, amount); }  // guess

    long mValue;  // guess
};

class cRZUnknownMT : public cIGZUnknown {
public:
    cRZUnknownMT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();
    virtual uint32 RemoveRef();
    virtual uint32 RefCount();

    cRZAtomicCount mRefCount;  // guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZUnknownMT::cRZUnknownMT() {}

uint32 cRZUnknownMT::AddRef() {
    return mRefCount.Add(1);
}

uint32 cRZUnknownMT::Release() {
    if (mRefCount.Get() > 1)
        return mRefCount.Add(-1);
    delete this;
    return 0;
}

// Not matching yet
uint32 cRZUnknownMT::RemoveRef() {
    if (mRefCount.Get() > 0)
        mRefCount.Add(-1);
    return mRefCount.Get();
}
