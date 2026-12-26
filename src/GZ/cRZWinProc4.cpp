// cRZWinProc4: the reference counted base of the window procedures.
#include "IGZUnknown.h"

class cIGZWin;
struct cGZMessage;

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cRZWinProc4 : public cIGZWinProc {
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();  // guess
    virtual ~cRZWinProc4();

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cRZWinProc4::cRZWinProc4() {}

bool cRZWinProc4::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0x22e85d8e:
        if (!out) return false;
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZWinProc4::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}
