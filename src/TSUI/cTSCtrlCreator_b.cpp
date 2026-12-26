// cTSCtrlCreator::QueryInterface, which keeps a frame pointer in the game.
#include "IGZUnknown.h"

class cITSCtrlCreator : public cIGZUnknown {};  // guess

class cIGZCtrlCreator : public cIGZUnknown {};  // guess

class cTSCtrlCreator : public cITSCtrlCreator, public cIGZCtrlCreator {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSCtrlCreator::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa2ed067f:
        if (!out) return false;
        *out = static_cast<cIGZCtrlCreator*>(this);
        AddRef();
        return true;
    case 0x2786ddc5:
        if (!out) return false;
        *out = static_cast<cITSCtrlCreator*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSCtrlCreator*>(this));
        AddRef();
        return true;
    }
    return false;
}
