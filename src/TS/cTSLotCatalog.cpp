// cTSLotCatalog: the lots that can be placed into a neighborhood.
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

extern cRZString gCatalogDirectory;  // guess

void LoadResourceString(uint32 group, cIGZString& out, int id, int a, int language);  // guess
void CreateCatalogDirectory(const cRZString& path);                                   // guess

class cITSLotInfo : public cIGZUnknown {};

class cITSNeighborhood {  // guess
public:
    virtual void Neighborhood00();
    virtual void Neighborhood01();
    virtual void Neighborhood02();
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual void Neighborhood15();
    virtual void Neighborhood16();
    virtual void Neighborhood17();
    virtual void Neighborhood18();
    virtual void Neighborhood19();
    virtual void Neighborhood20();
    virtual void Neighborhood21();
    virtual void Neighborhood22();
    virtual void Neighborhood23();
    virtual void Neighborhood24();
    virtual void Neighborhood25();
    virtual void Neighborhood26();
    virtual void Neighborhood27();
    virtual void Neighborhood28();
    virtual void Neighborhood29();
    virtual void Neighborhood30();
    virtual void Neighborhood31();
    virtual void Neighborhood32();
    virtual void Neighborhood33();
    virtual void Neighborhood34();
    virtual void Neighborhood35();
    virtual void Neighborhood36();
    virtual void Neighborhood37();
    virtual void Neighborhood38();
    virtual void Neighborhood39();
    virtual void Neighborhood40();
    virtual void Neighborhood41();
    virtual void Neighborhood42();
    virtual void Neighborhood43();
    virtual void Neighborhood44();
    virtual void Neighborhood45();
    virtual void Neighborhood46();
    virtual void Neighborhood47();
    virtual void Neighborhood48();
    virtual void Neighborhood49();
    virtual void Neighborhood50();
    virtual void Neighborhood51();
    virtual void Neighborhood52();
    virtual void Neighborhood53();
    virtual void Neighborhood54();
    virtual void Neighborhood55();
    virtual void Neighborhood56();
    virtual cITSLotInfo* GetLotInfo(long id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSStateRegistryOwner;  // guess
cITSStateRegistryOwner* GetStateRegistry();

class cITSLotCatalogEntry : public cIGZUnknown {
public:
    virtual void Entry03();
    virtual void Entry04();
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void Entry12();
    virtual void Entry13();
    virtual void Entry14();
    virtual void Entry15();
    virtual void Entry16();
    virtual void Entry17();
    virtual void Entry18();
    virtual long GetLotID();  // guess
};

class cRZUnknown : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSLotCatalog : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Catalog05() = 0;
    virtual bool AddLot(long lotID) = 0;
    virtual void Catalog07() = 0;
    virtual long GetLotCount(bool families) = 0;
    virtual cITSLotCatalogEntry* GetLotInfo(bool families, unsigned long index) = 0;
    virtual bool RemoveCatalogEntry(cITSLotCatalogEntry* entry) = 0;
    virtual void GetNewCatalogLotSegmentNameAndID(cIGZString& name, long& id) = 0;
    virtual void GetCharacterSegmentName(const cIGZString& lot, unsigned long id,
                                         cIGZString& out) = 0;
    virtual void Catalog13() = 0;
    virtual void Catalog14() = 0;
    virtual bool CopyLotsToCatalogDirectory(const cIGZString& directory) = 0;
};

typedef std::vector<cRZAutoRefCount<cITSLotCatalogEntry> > tCatalogEntries;

class cTSLotCatalog : public cRZUnknown, public cITSLotCatalog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSLotCatalog();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual uint32 GetGZCLSID();

    virtual bool Init();
    virtual bool Shutdown();
    virtual void Catalog05();
    virtual bool AddLot(long lotID);
    virtual void Catalog07();
    virtual long GetLotCount(bool families);
    virtual cITSLotCatalogEntry* GetLotInfo(bool families, unsigned long index);
    virtual bool RemoveCatalogEntry(cITSLotCatalogEntry* entry);
    virtual void GetNewCatalogLotSegmentNameAndID(cIGZString& name, long& id);
    virtual void GetCharacterSegmentName(const cIGZString& lot, unsigned long id, cIGZString& out);
    virtual void Catalog13();
    virtual void Catalog14();
    virtual bool CopyLotsToCatalogDirectory(const cIGZString& directory);

    static void GetNewCatalogLotSegmentNameAndIDStatic(cIGZString& name, long& id);
    static bool CopyLotsToCatalogDirectoryStatic(const cIGZString& directory);  // guess
    static void PostMessageA(unsigned long message);
    void CopyLotRecordsIntoCatalogFolder(cITSLotInfo* lot, const cRZString& name);
    bool MakeCatalogEntry(long lotID, bool flag);
    bool RemoveCatalogEntryImpl(long lotID, bool flag);

    tCatalogEntries mLots;      // guess
    tCatalogEntries mFamilyLots;  // guess
};

bool cTSLotCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xc06b726) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSLotCatalog*>(this);
    AddRef();
    return true;
}

cTSLotCatalog::~cTSLotCatalog() {}

uint32 cTSLotCatalog::GetGZCLSID() {
    return 0xc06b721;
}

bool cTSLotCatalog::Init() {
    cRZString path;
    LoadResourceString(0x8c5aedd5, path, 1, 0, -1);
    CreateCatalogDirectory(path);
    return true;
}

bool cTSLotCatalog::Shutdown() {
    mLots.clear();
    mFamilyLots.clear();
    return true;
}

bool cTSLotCatalog::AddLot(long lotID) {
    cITSLotInfo* lot = GetNeighborhoodSystem()->GetNeighborhood()->GetLotInfo(lotID);
    if (lot) {
        cRZString name;
        GetStateRegistry();
        GetNewCatalogLotSegmentNameAndID(name, lotID);
        CopyLotRecordsIntoCatalogFolder(lot, name);
        if (MakeCatalogEntry(lotID, true)) {
            PostMessageA(0xec06fdd1);
            return true;
        }
    }
    return false;
}

long cTSLotCatalog::GetLotCount(bool families) {
    if (families) return mFamilyLots.size();
    return mLots.size();
}

cITSLotCatalogEntry* cTSLotCatalog::GetLotInfo(bool families, unsigned long index) {
    if (families) {
        if (index < mFamilyLots.size()) return mFamilyLots[index];
    } else {
        if (index < mLots.size()) return mLots[index];
    }
    return 0;
}

bool cTSLotCatalog::RemoveCatalogEntry(cITSLotCatalogEntry* entry) {
    return RemoveCatalogEntryImpl(entry->GetLotID(), true);
}

void cTSLotCatalog::GetNewCatalogLotSegmentNameAndID(cIGZString& name, long& id) {
    GetNewCatalogLotSegmentNameAndIDStatic(name, id);
}

void cTSLotCatalog::GetCharacterSegmentName(const cIGZString& lot, unsigned long id,
                                            cIGZString& out) {
    out.Sprintf("%sCharacter_%s_%08x", gCatalogDirectory.ToChar(), lot.ToChar(), id);
}

bool cTSLotCatalog::CopyLotsToCatalogDirectory(const cIGZString& directory) {
    return CopyLotsToCatalogDirectoryStatic(directory);
}
