// cInputEditFilter: a window message filter that forwards edit keys to the parent window.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour.

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cRZRefCount {
public:
    virtual void RefCount00();  // guess
};

class cInputEditFilter : public cIGZWinMessageFilter, public cRZRefCount {
public:
    cInputEditFilter();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
};

// guess: stands in for the constructor, so the vtables are emitted here
cInputEditFilter::cInputEditFilter() {}

bool cInputEditFilter::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZWinMessageFilter*>(this));
        AddRef();
        return true;
    case 0xc6ae7085:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cInputEditFilter::DoMessage(cIGZWin* window, cGZMessage& message) {
    uint32 type = message.mType;
    if (type == 6) {
        window->GetParentWindow()->DoMessage(message);
        return false;
    }
    if (type == 4) {
        uint32 key = message.mData1;
        if (key == 0x1b || key == 0x60) {
            window->GetParentWindow()->DoMessage(message);
            return true;
        }
    }
    return false;
}
