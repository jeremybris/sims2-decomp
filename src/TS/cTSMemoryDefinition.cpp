// cTSMemoryDefinition: names and descriptions of one kind of Sim memory.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cITSMemoryDefinition : public cIGZUnknown {
public:
    virtual void Unknown03();  // guess
    virtual void Unknown04();  // guess
    virtual void Unknown05();  // guess
    virtual void Unknown06();  // guess
    virtual void Unknown07();  // guess
    virtual const cIGZString& GetName(bool alternate) = 0;         // guess
    virtual const cIGZString& GetDescription(bool alternate) = 0;  // guess
};

class cTSMemoryDefinition : public cRZUnknown, public cITSMemoryDefinition {
public:
    cTSMemoryDefinition();  // guess
    virtual ~cTSMemoryDefinition();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual const cIGZString& GetName(bool alternate);
    virtual const cIGZString& GetDescription(bool alternate);

    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
    cRZString mName;                  // guess
    cRZString mAlternateName;         // guess
    cRZString mDescription;           // guess
    cRZString mAlternateDescription;  // guess
    char mUnknown94[0xe4 - 0x94];     // guess
};

// guess: stands in for the constructor, so the vtables and the deleting destructor are emitted here
cTSMemoryDefinition::cTSMemoryDefinition() {}

bool cTSMemoryDefinition::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xce45384) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSMemoryDefinition*>(this);
    AddRef();
    return true;
}

const cIGZString& cTSMemoryDefinition::GetName(bool alternate) {
    if (alternate) return mAlternateName;
    return mName;
}

const cIGZString& cTSMemoryDefinition::GetDescription(bool alternate) {
    if (alternate) return mAlternateDescription;
    return mDescription;
}
