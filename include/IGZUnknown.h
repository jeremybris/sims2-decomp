#pragma once

typedef unsigned int uint32;
typedef unsigned short uint16;

// Root of the engine's interfaces.
class cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out) = 0;
    virtual uint32 AddRef() = 0;
    virtual uint32 Release() = 0;
};
