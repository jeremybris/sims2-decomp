// cRZCallbackSystemService: the system service that runs callbacks.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cIGZCallbackSystemService : public cIGZUnknown {};
class cIGZSystemService : public cIGZUnknown {};

class cRZSystemService : public cIGZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cRZCallbackSystemService : public cIGZCallbackSystemService, public cRZSystemService {
public:
    cRZCallbackSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

// guess: stands in for the constructor, so the vtables are emitted here
cRZCallbackSystemService::cRZCallbackSystemService() {}

bool cRZCallbackSystemService::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x287fb697:  // guess: cIGZSystemService id
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    case 1:
    case 0x276c784b:  // guess: cIGZCallbackSystemService id
        *out = static_cast<cIGZCallbackSystemService*>(this);
        AddRef();
        return true;
    }
    return false;
}
