// cGZLua5CommandGenerator: turns registered commands into Lua functions.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cIGZCommandGenerator : public cIGZUnknown {};
class cIGZLua5CommandGenerator : public cIGZUnknown {};

class cGZLua5CommandGenerator : public cRZUnknown,
                                public cIGZCommandGenerator,
                                public cIGZLua5CommandGenerator {
public:
    cGZLua5CommandGenerator();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZLua5CommandGenerator::cGZLua5CommandGenerator() {}

bool cGZLua5CommandGenerator::QueryInterface(uint32 id, void** out) {
    *out = 0;
    if (id == 0xb90251f)  // guess: cIGZCommandGenerator id
        *out = static_cast<cIGZCommandGenerator*>(this);
    else if (id == 0x2bd144df)  // guess: cIGZLua5CommandGenerator id
        *out = static_cast<cIGZLua5CommandGenerator*>(this);
    if (*out) {
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}
