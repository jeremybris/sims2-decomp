#include "IGZUnknown.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual uint32 RemoveRef();
    virtual uint32 RefCount();

    long mRefCount;
};

class cITSBadge : public cIGZUnknown {
public:
    virtual void Unknown03();
};

class cTSBadge : public cRZUnknown, public cITSBadge {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSBadge::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x507354de:
        *out = static_cast<cITSBadge*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}
