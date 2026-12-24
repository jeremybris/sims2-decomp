#include "IGZUnknown.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);

    int mUnknown04;
};

class ITSBadge : public cIGZUnknown {};

class cTSBadge : public cRZUnknown, public ITSBadge {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSBadge::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x507354de:
        *out = static_cast<ITSBadge*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}
