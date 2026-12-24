#include "IGZUnknown.h"

class cTSSlot : public cIGZUnknown {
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
