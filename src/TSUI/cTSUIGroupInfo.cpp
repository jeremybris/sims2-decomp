// cTSUIGroupInfo: a named group of sims.
#include <set>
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

class cTSUIGroupInfo : public cRZUnknown {
public:
    cTSUIGroupInfo();
    virtual ~cTSUIGroupInfo();
    virtual const cIGZString& GetName();                       // guess
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual bool IsMember(long id);                            // guess
    virtual char CompareByName(cTSUIGroupInfo* other);         // guess
    virtual void Clear();                                      // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void AddMember(long id);                           // guess
    virtual void RemoveMember(long id);                        // guess

    cRZString mName;             // guess
    uint32 mID;                  // guess
    uint32 mStringTableID;       // guess
    std::set<long> mMembers;     // guess
};

cTSUIGroupInfo::cTSUIGroupInfo() {}  // guess

cTSUIGroupInfo::~cTSUIGroupInfo() {}

bool cTSUIGroupInfo::IsMember(long id) {
    return mMembers.find(id) != mMembers.end();
}

char cTSUIGroupInfo::CompareByName(cTSUIGroupInfo* other) {
    return other ? (char)_stricmp(static_cast<cIGZString&>(mName).ToChar(), other->GetName().ToChar()) : (char)0;
}

void cTSUIGroupInfo::Clear() {
    mMembers.clear();
}

void cTSUIGroupInfo::AddMember(long id) {
    mMembers.insert(id);
}

// Not matching yet (same bytes, but the set helpers get names that exist elsewhere)
void cTSUIGroupInfo::RemoveMember(long id) {
    std::set<long>::iterator it = mMembers.find(id);
    if (it != mMembers.end()) mMembers.erase(it);
}
