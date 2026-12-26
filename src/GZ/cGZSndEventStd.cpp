// cGZSndEventStd: the standard sound event message.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZMessage2Standard : public cIGZUnknown {};

class cRZMessage2Standard : public cIGZMessage2Standard {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x28];  // guess
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void Event03() = 0;
    virtual void Event04() = 0;
    virtual void SetValue(uint32 value) = 0;  // guess
};

class cGZSndEventStd : public cRZMessage2Standard, public cIGZSndEventStd {
public:
    cGZSndEventStd();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetValue(uint32 value);

    uint32 mValue;    // guess
    bool mbHasValue;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZSndEventStd::cGZSndEventStd() {}

bool cGZSndEventStd::QueryInterface(uint32 id, void** out) {
    if (id == 0x5b523ba4) {  // guess: cIGZSndEventStd id
        *out = static_cast<cIGZSndEventStd*>(this);
        AddRef();
        return true;
    }
    return cRZMessage2Standard::QueryInterface(id, out);
}

void cGZSndEventStd::SetValue(uint32 value) {
    mValue = value;
    mbHasValue = true;
}
