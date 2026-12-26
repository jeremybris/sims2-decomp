// cTSUIMultiObjectSelectEntryObject: one entry of the multiple object selection list.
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

class cITSUIMultiObjectSelectEntryObject : public cIGZUnknown {  // guess
public:
    virtual void Entry03();
    virtual void Entry04();
    virtual const cIGZString& GetName() = 0;  // guess
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void Entry12();
    virtual char CompareByName(cITSUIMultiObjectSelectEntryObject* other) = 0;  // guess
};

class cTSUIMultiObjectSelectEntryObject : public cRZUnknown, public cITSUIMultiObjectSelectEntryObject {
public:
    cTSUIMultiObjectSelectEntryObject();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIMultiObjectSelectEntryObject();
    virtual const cIGZString& GetName();
    virtual char CompareByName(cITSUIMultiObjectSelectEntryObject* other);

    cRZString mName;        // guess
    char mUnknown2C[0x10];  // guess
};

cTSUIMultiObjectSelectEntryObject::cTSUIMultiObjectSelectEntryObject() {}  // guess

bool cTSUIMultiObjectSelectEntryObject::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x509bf559) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUIMultiObjectSelectEntryObject*>(this);
    AddRef();
    return true;
}

char cTSUIMultiObjectSelectEntryObject::CompareByName(cITSUIMultiObjectSelectEntryObject* other) {
    return other ? (char)_stricmp(static_cast<cIGZString&>(mName).ToChar(), other->GetName().ToChar()) : (char)0;
}
