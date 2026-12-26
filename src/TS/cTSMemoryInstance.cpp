// cTSMemoryInstance: one memory that a Sim holds.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSMemoryInstance : public cIGZUnknown {
};

class cTSMemoryInstance : public cRZUnknown, public cITSMemoryInstance {
public:
    cTSMemoryInstance();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSMemoryInstance();

    char mUnknown0C[0x70];  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSMemoryInstance::cTSMemoryInstance() {}

bool cTSMemoryInstance::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8ce453ec) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSMemoryInstance*>(this);
    AddRef();
    return true;
}
