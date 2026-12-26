// The engine's reference counted base classes.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

extern "C" long _AtomicAdd(long* value, long amount);

class cRZRefCount {
public:
    cRZRefCount();
    virtual ~cRZRefCount();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cRZRefCountMT {
public:
    cRZRefCountMT();
    virtual ~cRZRefCountMT();
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cIGZUnknownList : public cIGZUnknown {
public:
    virtual void List03() = 0; virtual void List04() = 0; virtual void List05() = 0;
    virtual void List06() = 0; virtual void List07() = 0; virtual void List08() = 0;
    virtual void List09() = 0; virtual void List10() = 0; virtual void List11() = 0;
    virtual void List12() = 0; virtual void List13() = 0; virtual void List14() = 0;
    virtual void List15() = 0; virtual void List16() = 0; virtual void List17() = 0;
};

class cRZUnknownList : public cIGZUnknownList {
public:
    cRZUnknownList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownList();

    uint32 mUnknown04;  // guess
    uint32 mUnknown08;  // guess
    uint32 mRefCount;   // guess
};

// guess: stand in for the constructors, so the deleting destructors are emitted here
cRZRefCount::cRZRefCount() {}
cRZRefCountMT::cRZRefCountMT() {}
cRZUnknown::cRZUnknown() {}
cRZUnknownList::cRZUnknownList() {}

uint32 cRZRefCount::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

uint32 cRZRefCountMT::Release() {
    long count = _AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

bool cRZUnknown::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZUnknown::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cRZUnknownList::QueryInterface(uint32 id, void** out) {
    if (id == 0x12e) {  // guess: cIGZUnknownList id
        *out = this;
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

uint32 cRZUnknownList::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}
