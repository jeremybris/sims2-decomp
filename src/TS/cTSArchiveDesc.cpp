// cTSArchiveDesc: the numbered description strings of an archive.
#include <map>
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

class cITSArchiveDesc : public cIGZUnknown {
public:
    virtual bool GetString(unsigned long id, cIGZString& value) = 0;
    virtual void SetString(unsigned long id, const cIGZString& value) = 0;
    virtual void Clear() = 0;
};

class cTSArchiveDesc : public cRZUnknown, public cITSArchiveDesc {
public:
    cTSArchiveDesc();  // guess
    virtual ~cTSArchiveDesc() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetString(unsigned long id, cIGZString& value);
    virtual void SetString(unsigned long id, const cIGZString& value);
    virtual void Clear();

    std::map<unsigned long, cRZString> mStrings;  // guess
};

// guess: stands in for the constructor, so the vtables and the deleting destructor are emitted here
cTSArchiveDesc::cTSArchiveDesc() {}

bool cTSArchiveDesc::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x71a37d33) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSArchiveDesc*>(this);
    AddRef();
    return true;
}

bool cTSArchiveDesc::GetString(unsigned long id, cIGZString& value) {
    std::map<unsigned long, cRZString>::iterator it = mStrings.find(id);
    if (it != mStrings.end()) {
        value = it->second;
        return true;
    }
    return false;
}

void cTSArchiveDesc::SetString(unsigned long id, const cIGZString& value) { mStrings[id] = value; }

void cTSArchiveDesc::Clear() { mStrings.clear(); }
