// cTSWinProcGameLoad: the loading screen shown while a lot or neighborhood loads.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cITSWinProcTransitionScreen : public cIGZUnknown {};  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess
class cIGZMessageTarget2 : public cIGZUnknown {};  // guess

class cTSWinProcGameLoad : public cITSWinProcTransitionScreen, public cIGZWinProc, public cIGZMessageTarget2 {
public:
    cTSWinProcGameLoad();  // guess
    ~cTSWinProcGameLoad();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;               // guess
    char mData10[0xc8 - 0x10];      // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcGameLoad::cTSWinProcGameLoad() {}

bool cTSWinProcGameLoad::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSWinProcTransitionScreen*>(this));
        AddRef();
        return true;
    case 0x22e85d8e:
        *out = static_cast<cIGZWinProc*>(this);
        AddRef();
        return true;
    case 0x2ca3dcdb:
        *out = static_cast<cITSWinProcTransitionScreen*>(this);
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSWinProcGameLoad::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}
