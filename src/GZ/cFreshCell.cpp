#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cIFreshCell : public cIGZUnknown {};

class cFreshCell : public cIFreshCell {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    ~cFreshCell();

    uint32 mRefCount;  // guess
    char mData[0x70];  // guess
};

bool cFreshCell::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    if (id == 0x1dd9c9de) {
        *out = static_cast<cIFreshCell*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cFreshCell::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}
