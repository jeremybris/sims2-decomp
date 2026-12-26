// cTSLotCatalogEntry: one lot in the lot catalog.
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

class cITSBaseLotInfo : public cIGZUnknown {
public:
    virtual void Info03();  // guess
    virtual void Info04();  // guess
    virtual void Info05();  // guess
    virtual void Info06();  // guess
    virtual void Info07();  // guess
    virtual void Info08();  // guess
    virtual void Info09();  // guess
    virtual void Info10();  // guess
    virtual void Info11();  // guess
    virtual void Info12();  // guess
    virtual void Info13();  // guess
    virtual void Info14();  // guess
    virtual void Info15();  // guess
    virtual void Info16();  // guess
    virtual void Info17();  // guess
    virtual void Info18();  // guess
    virtual void* GetUnknown19();  // guess
};

class cITSLotCatalogEntry : public cIGZUnknown {
public:
    virtual void Entry03();  // guess
    virtual void Entry04();  // guess
    virtual void Entry05();  // guess
    virtual void Entry06();  // guess
    virtual void Entry07();  // guess
    virtual void Entry08();  // guess
    virtual void SetProductID(uint16 id);
    virtual void Entry10();  // guess
    virtual void Entry11();  // guess
    virtual void Entry12();  // guess
    virtual void Entry13();  // guess
    virtual void* GetUnknown14() = 0;  // guess
};

class cTSLotCatalogEntry : public cRZUnknown, public cITSLotCatalogEntry {
public:
    cTSLotCatalogEntry();
    virtual ~cTSLotCatalogEntry() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetProductID(uint16 id);
    virtual void* GetUnknown14();  // guess

    uint32 mUnknown0C;                              // guess
    uint32 mUnknown10;                              // guess
    uint32 mUnknown14;                              // guess
    uint16 mProductID;                              // guess
    cRZAutoRefCount<cITSBaseLotInfo> mBaseLotInfo;  // guess
    cRZAutoRefCount<cIGZUnknown> mFamily;           // guess
    cRZAutoRefCount<cIGZUnknown> mLotThumbnail;     // guess
    cRZAutoRefCount<cIGZUnknown> mFamilyThumbnail;  // guess
};

// guess
cTSLotCatalogEntry::cTSLotCatalogEntry() {}

bool cTSLotCatalogEntry::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xecd73aa3)
        return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSLotCatalogEntry*>(this);
    AddRef();
    return true;
}

void cTSLotCatalogEntry::SetProductID(uint16 id) {
    mProductID = id;
}

void* cTSLotCatalogEntry::GetUnknown14() {
    return mBaseLotInfo->GetUnknown19();
}
