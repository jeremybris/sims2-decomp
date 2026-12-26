// cTSHoverProxyFilter: passes a window's hover messages on as neighborhood messages.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZWin;
struct cGZMessage;

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cTSHoverProxyFilter : public cIGZWinMessageFilter {
public:
    cTSHoverProxyFilter();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    cIGZWin* mTarget;   // guess
    bool mbHovering;    // guess
    uint32 mData;       // guess
    uint32 mRefCount;   // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSHoverProxyFilter::cTSHoverProxyFilter() {}

bool cTSHoverProxyFilter::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xc6ae7085:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSHoverProxyFilter::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}
