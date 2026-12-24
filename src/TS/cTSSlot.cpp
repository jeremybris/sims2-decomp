#include "IGZUnknown.h"

class cITSSlot : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
};

class cTSSlot : public cITSSlot {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSSlot::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xfba4da4c) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}
