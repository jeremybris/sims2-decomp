// cTSArchiver: packs game objects into archive files.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSArchiver : public cIGZUnknown {
public:
    virtual void Archive03();  // guess
};

class cTSArchiver : public cRZUnknown, public cITSArchiver {
public:
    cTSArchiver();
    virtual ~cTSArchiver() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    cRZAutoRefCount<cIGZUnknown> mService;  // guess
};

// guess
cTSArchiver::cTSArchiver() {}

bool cTSArchiver::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x91a28c38)
        return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSArchiver*>(this);
    AddRef();
    return true;
}
