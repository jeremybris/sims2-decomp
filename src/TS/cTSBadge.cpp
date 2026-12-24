#include "IGZUnknown.h"

class cTSBadgeBase : public IGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);

    int mUnknown04;
};

class ITSBadge : public IGZUnknown {};

class cTSBadge : public cTSBadgeBase, public ITSBadge {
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
    return cTSBadgeBase::QueryInterface(id, out);
}
