// cGZWinIMEKeyMessage: a key event passed through the input method.
#include "IGZUnknown.h"

class cIGZKeyMessage : public cIGZUnknown {};

class cGZWinIMEKeyMessage : public cIGZKeyMessage {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cGZWinIMEKeyMessage::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa52294b4:
        *out = this;
        AddRef();
        return true;
    case 0x1a104742:
        *out = static_cast<cIGZKeyMessage*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZKeyMessage*>(this));
        AddRef();
        return true;
    }
    return false;
}
