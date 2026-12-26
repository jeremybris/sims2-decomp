// cTSUIGroupNeighborInfo: the names of one neighbour in a group.
#include "cRZString.h"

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

class cTSUIGroupNeighborInfo : public cRZUnknown {
public:
    cTSUIGroupNeighborInfo();
    virtual ~cTSUIGroupNeighborInfo();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual const cIGZString& GetFirstName();                 // guess
    virtual const cIGZString& GetLastName();                  // guess
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void SetLastName(const cIGZString& name);         // guess
    virtual void SetFullName(const cIGZString& name);         // guess
    virtual void SetLotName(const cIGZString& name);          // guess
    virtual char CompareByName(cTSUIGroupNeighborInfo* other);  // guess

    cRZString mFirstName;   // guess
    cRZString mLastName;    // guess
    cRZString mFullName;    // guess
    cRZString mLotName;     // guess
    char mUnknown88[0xc];   // guess
};

cTSUIGroupNeighborInfo::cTSUIGroupNeighborInfo() {}  // guess

void cTSUIGroupNeighborInfo::SetLastName(const cIGZString& name) {
    static_cast<cIGZString&>(mLastName) = name;
}

void cTSUIGroupNeighborInfo::SetFullName(const cIGZString& name) {
    static_cast<cIGZString&>(mFullName) = name;
}

void cTSUIGroupNeighborInfo::SetLotName(const cIGZString& name) {
    static_cast<cIGZString&>(mLotName) = name;
}

// Not matching yet
char cTSUIGroupNeighborInfo::CompareByName(cTSUIGroupNeighborInfo* other) {
    char result = 0;
    if (other) {
        result = (char)_stricmp(static_cast<cIGZString&>(mLastName).ToChar(), other->GetLastName().ToChar());
        if (!result) {
            result = (char)_stricmp(static_cast<cIGZString&>(mFirstName).ToChar(), other->GetFirstName().ToChar());
        }
    }
    return result;
}
