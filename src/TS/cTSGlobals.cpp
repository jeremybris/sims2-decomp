// cTSGlobals: the services the game's modules share.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cVariantRef {
public:
    cVariantRef& operator=(cIGZUnknown* other);

    cIGZUnknown* mPtr;
};

class cITSGlobals : public cIGZUnknown {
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
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void SetService20(cIGZUnknown* service) = 0;  // guess
    virtual void Unknown35();
    virtual void SetService28(cIGZUnknown* service) = 0;  // guess
    virtual void SetService30(cIGZUnknown* service) = 0;  // guess
    virtual void Unknown38();
    virtual void SetService38(cIGZUnknown* service) = 0;  // guess
    virtual void SetService68(cIGZUnknown* service) = 0;  // guess
    virtual void SetService6c(cIGZUnknown* service) = 0;  // guess
};

class cRZSystemService : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x18];  // guess
};

class cTSGlobals : public cITSGlobals, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetService20(cIGZUnknown* service);  // guess
    virtual void SetService28(cIGZUnknown* service);  // guess
    virtual void SetService30(cIGZUnknown* service);  // guess
    virtual void SetService38(cIGZUnknown* service);  // guess
    virtual void SetService68(cIGZUnknown* service);  // guess
    virtual void SetService6c(cIGZUnknown* service);  // guess

    cVariantRef mService20;   // guess
    uint32 mUnknown24;        // guess
    cVariantRef mService28;   // guess
    uint32 mUnknown2c;        // guess
    cVariantRef mService30;   // guess
    uint32 mUnknown34;        // guess
    cVariantRef mService38;   // guess
    uint32 mUnknown3c[11];    // guess
    cVariantRef mService68;   // guess
    cVariantRef mService6c;   // guess
};

bool cTSGlobals::QueryInterface(uint32 id, void** out) {
    if (id == 0x7a3e566d) {
        *out = static_cast<cITSGlobals*>(this);
        static_cast<cITSGlobals*>(this)->AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

void cTSGlobals::SetService20(cIGZUnknown* service) {
    mService20 = service;
}

void cTSGlobals::SetService28(cIGZUnknown* service) {
    mService28 = service;
}

void cTSGlobals::SetService30(cIGZUnknown* service) {
    mService30 = service;
}

void cTSGlobals::SetService38(cIGZUnknown* service) {
    mService38 = service;
}

void cTSGlobals::SetService68(cIGZUnknown* service) {
    mService68 = service;
}

void cTSGlobals::SetService6c(cIGZUnknown* service) {
    mService6c = service;
}
