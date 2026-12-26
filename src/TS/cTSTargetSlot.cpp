// cTSTargetSlot: a slot that another slot can snap to.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSSlot : public cIGZUnknown {
public:
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
};

class cTSSlot : public cITSSlot {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSSlot() {}

    char mUnknown04[0x1c];  // guess
};

class cITSTargetSlot : public cIGZUnknown {
public:
    virtual cITSSlot* AsITSSlot() = 0;
};

class cTSTargetSlot : public cTSSlot, public cITSTargetSlot {
public:
    cTSTargetSlot();
    virtual ~cTSTargetSlot() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cITSSlot* AsITSSlot();
};

// guess: stands in for the constructor, so that the vtables and ??_G are emitted
cTSTargetSlot::cTSTargetSlot() {}

bool cTSTargetSlot::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0xfba4da57:
            *out = static_cast<cITSTargetSlot*>(this);
            AddRef();
            return true;
    }
    return false;
}
