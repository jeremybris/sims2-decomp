// cTSUIStudentInfo: one college student as the UI lists them.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

class cITSUIStudentInfo : public cIGZUnknown {};  // guess

class cTSUIStudentInfo : public cRZUnknown, public cITSUIStudentInfo {
public:
    cTSUIStudentInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIStudentInfo();

    char mUnknown0C[0x70];  // guess
};

cTSUIStudentInfo::cTSUIStudentInfo() {}  // guess

bool cTSUIStudentInfo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xaeb96203) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUIStudentInfo*>(this);
    AddRef();
    return true;
}
