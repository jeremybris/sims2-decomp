// cTSUICommand: a user interface command that can be queued and run.
#include "IGZUnknown.h"

// guess: member names are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSUICommand : public cIGZUnknown {};  // guess

class cTSUICommand : public cRZUnknown, public cITSUICommand {
public:
    cTSUICommand();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUICommand();

    char mUnknown0C[0xa4 - 0xc];  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSUICommand::cTSUICommand() {}

bool cTSUICommand::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xc33b775) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUICommand*>(this);
    AddRef();
    return true;
}
