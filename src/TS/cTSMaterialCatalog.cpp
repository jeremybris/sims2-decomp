// cTSMaterialCatalog: the catalog of model materials.
#include <map>
#include <string>
#include <vector>

#include "cRZString.h"

struct cPersistKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mUnknown0C;
};
struct cGZPersistResourceKey {
    uint32 mParts[4];
};

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cMaterialKeyFilter : public cIGZUnknown {  // guess
public:
    cMaterialKeyFilter() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Segment03();
    virtual void Segment04();
    virtual void Open(bool read, bool write);  // guess
    virtual void Segment06();
    virtual bool IsOpen();  // guess
    virtual void Segment08();
    virtual void Close();  // guess
    virtual bool Flush();  // guess
    virtual void GetPath(cRZString& path);  // guess
    virtual void Segment12();
    virtual void Segment13();
    virtual void Segment14();
    virtual void Segment15();
    virtual void Segment16();
    virtual void Segment17();
    virtual void Segment18();
    virtual void GetKeyList(tKeyList& keys, cMaterialKeyFilter* filter);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr(uint32 iid) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetSystemService(0x56b906e, iid, &mPtr);
    }
    ~cResourceManagerPtr();

    void* mPtr;
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateSegment(uint32 type, uint32 iid, void** out);  // guess
    virtual void Factory04();
    virtual void Factory05();
    virtual void Factory06();
    virtual void NewInstance(uint32& instance);  // guess
};

cITSResourceFactory* GetResourceFactory();  // guess

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();
    virtual void ServiceUnknown04();
    virtual void ServiceUnknown05();
    virtual void ServiceUnknown06();
    virtual void ServiceUnknown07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void ServiceUnknown10();
    virtual void ServiceUnknown11();
    virtual void ServiceUnknown12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mUnknown08[5];
};

class cTSNewNeighborhoodBase1 {  // guess
public:
    cTSNewNeighborhoodBase1();
    virtual void Base00();
    uint32 mUnknown04;  // guess
};

extern const char* kMaterialSuffix;  // guess

class cITSModelMaterialEntryBase : public cIGZUnknown {  // guess
public:
    virtual void GetKey(cPersistKey& key);  // guess
    virtual void SetKey(const cPersistKey& key);  // guess
    virtual void Entry05(); virtual void Entry06(); virtual void Entry07(); virtual void Entry08();
    virtual void Entry09(); virtual void Entry10(); virtual void Entry11();
    virtual int GetEntryType();  // guess
};
class cITSModelMaterialEntry : public cIGZUnknown {};  // guess

class cIGZResourceFactoryBase : public cIGZUnknown {};  // guess

class cMaterialEntryFactory : public cIGZResourceFactoryBase, public cTSNewNeighborhoodBase1 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cITSMaterialResources : public cIGZUnknown {  // guess
public:
    virtual void R03();
    virtual void R04();
    virtual void R05();
    virtual void R06();
    virtual void R07();
    virtual void Register(cITSModelMaterialEntryBase* entry);  // guess
    virtual void R09();
    virtual void Remove(cPersistKey& key);  // guess
    virtual bool Exists(cPersistKey& key);  // guess
    virtual void R12();
    virtual bool Write(cPersistKey& key, cIGZPersistDBSegment* segment);  // guess
    virtual void R14();
    virtual void R15();
    virtual void R16();
    virtual void R17();
    virtual void GetKeyList(tKeyList& keys, cMaterialKeyFilter* filter);  // guess
    virtual void R19();
    virtual bool RegisterFactory(uint32 group, uint32 type, cIGZUnknown* factory);  // guess
    virtual void R21();
    virtual void R22();
    virtual void R23();
    virtual void R24();
    virtual void R25();
    virtual void R26();
    virtual void AddSegment(cIGZPersistDBSegment* segment);  // guess
    virtual void R28();
    virtual void R29();
    virtual void R30();
    virtual void R31();
    virtual void R32();
    virtual void R33();
    virtual void FindDBSegment(const cPersistKey& key, cIGZPersistDBSegment** out);  // guess
};

class cITSStateRegistryOwner {  // guess
public:
    virtual void S00();
    virtual void S01();
    virtual void S02();
    virtual cITSMaterialResources* GetMaterialResources();  // guess
};

cITSStateRegistryOwner* GetStateRegistry();

class cITSTextureName : public cIGZUnknown {  // guess
public:
    virtual void SetName(uint32 type, const cRZString& name);  // guess
};

class cITSSegmentSettings : public cIGZUnknown {  // guess
public:
    virtual void T03(); virtual void T04(); virtual void T05(); virtual void T06(); virtual void T07();
    virtual void T08(); virtual void T09(); virtual void T10(); virtual void T11(); virtual void T12();
    virtual void T13(); virtual void T14(); virtual void T15(); virtual void T16(); virtual void T17();
    virtual void Set18(int value);  // guess
};

class cITSDirectorySegment : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistDBSegment* AsSegment();  // guess
    virtual void Refresh();  // guess
    virtual void D05();
    virtual void Open(bool read, bool write);  // guess
    virtual void D07();
    virtual void D08();
    virtual void SetPath(const cRZString& path);  // guess
    virtual void D10();
    virtual void D11();
    virtual cITSTextureName* GetNaming();  // guess
    virtual void D13();
    virtual void D14();
    virtual void Set15(bool a, bool b);  // guess
    virtual void Set16(bool value);  // guess
    virtual void D17(); virtual void D18(); virtual void D19(); virtual void D20(); virtual void D21();
    virtual void D22(); virtual void D23(); virtual void D24(); virtual void D25(); virtual void D26();
    virtual void D27();
    virtual void Set28(bool value);  // guess
    virtual void Set29(bool value);  // guess
};

class cITSFileSystem : public cIGZUnknown {  // guess
public:
    virtual void F03(); virtual void F04(); virtual void F05(); virtual void F06(); virtual void F07();
    virtual void F08(); virtual void F09(); virtual void F10(); virtual void F11(); virtual void F12();
    virtual void F13(); virtual void F14(); virtual void F15(); virtual void F16(); virtual void F17();
    virtual void F18(); virtual void F19(); virtual void F20(); virtual void F21();
    virtual bool OpenPacked(uint32 iid, cIGZPersistDBSegment** out, int mode, const cRZString& name, const char* folder);  // guess
};

class cRZPath {
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    cRZString GetName() const;  // guess
    const char* GetFolder(bool a, bool b) const;  // guess
    char mData[0xa0];
};

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};
bool DirectoryExists(const cIGZString& path);

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    void Attach(cTSSimulator* target, int flags);
    void RemoveAll(cTSSimulator* target, int flags);
    uint32 mData[2];
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void M03();
    virtual uint32 GetType();  // guess
};
class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

typedef std::vector<cRefHolder<cITSModelMaterialEntry> > tMaterials;
typedef std::vector<cRefHolder<cITSModelMaterialEntryBase> > tEntryList;
struct cLessStringNoCase {  // guess
    bool operator()(const std::string& a, const std::string& b) const;
};
typedef std::map<std::string, tEntryList*, cLessStringNoCase> tNameMap;

class cITSMaterialCatalog : public cIGZUnknown {
public:
    virtual bool AddEntry(cITSModelMaterialEntryBase* entry, cIGZPersistDBSegment* segment) = 0;
    virtual void DeleteEntry(cITSModelMaterialEntry* entry) = 0;
    virtual uint32 ParseCatalog() = 0;
    virtual uint32 ParseSegment(cIGZPersistDBSegment* segment) = 0;
    virtual void RemoveAllEntries() = 0;
    virtual void QueryMaterials(tMaterials& out, const cRZString& name, const void* a, void* b) = 0;              // guess
    virtual void QueryMaterials(tMaterials& out, uint32 type, const cRZString* name, const void* a, void* b) = 0;  // guess
    virtual void Catalog10() = 0;
    virtual bool AddPackedMaterialsFile(const char* path, cIGZPersistDBSegment** out) = 0;
    virtual bool AddUnpackedMaterialsDirectory(const char* path, cIGZPersistDBSegment** out) = 0;
};

class cTSMaterialCatalog : public cRZSystemService, public cITSMaterialCatalog, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool AddEntry(cITSModelMaterialEntryBase* entry, cIGZPersistDBSegment* segment);
    virtual void DeleteEntry(cITSModelMaterialEntry* entry);
    virtual uint32 ParseCatalog();
    virtual uint32 ParseSegment(cIGZPersistDBSegment* segment);
    virtual void RemoveAllEntries();
    virtual void QueryMaterials(tMaterials& out, const cRZString& name, const void* a, void* b);
    virtual void QueryMaterials(tMaterials& out, uint32 type, const cRZString* name, const void* a, void* b);
    virtual void Catalog10();
    virtual bool AddPackedMaterialsFile(const char* path, cIGZPersistDBSegment** out);
    virtual bool AddUnpackedMaterialsDirectory(const char* path, cIGZPersistDBSegment** out);

    void setup_segments();
    void CollectList(tMaterials& out, tEntryList* list, const void* a, void* b);  // guess
    void CollectNames(tMaterials& out, tNameMap* names, const void* a, void* b);  // guess

    uint32 mCount;                             // guess
    std::map<uint32, tNameMap*> mByType;       // guess
    std::map<std::string, tEntryList*> mByName;  // guess
    cTerrainMessageRegistration mRegistration;
    cIGZPersistDBSegment* mDefaultSegment;  // guess
};

void LoadMaterialEntry(const cGZPersistResourceKey& key, cTSMaterialCatalog* catalog);  // guess

bool cTSMaterialCatalog::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x6c69658c:
        *out = static_cast<cITSMaterialCatalog*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSMaterialCatalog::Init() {
    if (!cRZSystemService::Init()) return false;
    cITSMaterialResources* resources = GetStateRegistry()->GetMaterialResources();
    if (!resources) return false;
    cRefHolder<cMaterialEntryFactory> factory(new cMaterialEntryFactory);
    resources->RegisterFactory(0xac9124d3, 0x4c697e5a, factory);
    setup_segments();
    mRegistration.Attach(reinterpret_cast<cTSSimulator*>(static_cast<cIGZMessageTarget2*>(this)), 0);
    return true;
}

bool cTSMaterialCatalog::Shutdown() {
    RemoveAllEntries();
    mRegistration.RemoveAll(reinterpret_cast<cTSSimulator*>(static_cast<cIGZMessageTarget2*>(this)), 0);
    return cRZSystemService::Shutdown();
}

bool cTSMaterialCatalog::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRefHolder<cIGZUnknown> standard;
    message->QueryInterface(0x65297976, reinterpret_cast<void**>(&standard.mPtr));
    switch (message->GetType()) {
    case 0xcde2cc2d:
        ParseCatalog();
        return true;
    }
    return false;
}

// Not matching yet
bool cTSMaterialCatalog::AddEntry(cITSModelMaterialEntryBase* entry, cIGZPersistDBSegment* segment) {
    cITSMaterialResources* resources = GetStateRegistry()->GetMaterialResources();
    cPersistKey key;
    entry->GetKey(key);
    uint32 instance = key.mInstance;
    if (!instance) {
        GetResourceFactory()->NewInstance(instance);
        key.mInstance = instance;
    }
    if (!key.mGroup) key.mGroup = 0x8c6965ac;
    switch (entry->GetEntryType()) {
    case 1:
        key.mType = 0x4c697e5a;
        break;
    }
    if (!key.mType) return false;
    cIGZPersistDBSegment* target = 0;
    if (segment)
        target = segment;
    else
        resources->FindDBSegment(key, &target);
    if (!target) target = mDefaultSegment;
    if (!target) return false;
    if (resources->Exists(key)) resources->Remove(key);
    entry->SetKey(key);
    resources->Register(entry);
    if (resources->Write(key, target)) return true;
    return false;
}

uint32 cTSMaterialCatalog::ParseCatalog() {
    cITSMaterialResources* resources = GetStateRegistry()->GetMaterialResources();
    mCount = 0;
    cRefHolder<cMaterialKeyFilter> filter(new cMaterialKeyFilter);
    tKeyList keys;
    resources->GetKeyList(keys, filter);
    for (tKeyList::iterator it = keys.begin(), end = keys.end(); it != end; ++it) LoadMaterialEntry(*it, this);
    return mCount;
}

// Not matching yet
uint32 cTSMaterialCatalog::ParseSegment(cIGZPersistDBSegment* segment) {
    cRefHolder<cIGZPersistDBSegment> holder(segment);
    GetStateRegistry()->GetMaterialResources();
    mCount = 0;
    if (segment) {
        cRefHolder<cMaterialKeyFilter> filter(new cMaterialKeyFilter);
        tKeyList keys;
        segment->GetKeyList(keys, filter);
        for (tKeyList::iterator it = keys.begin(), end = keys.end(); it != end; ++it) LoadMaterialEntry(*it, this);
    }
    return mCount;
}

// Not matching yet
void cTSMaterialCatalog::RemoveAllEntries() {
    for (std::map<uint32, tNameMap*>::iterator it = mByType.begin(); it != mByType.end(); ++it) {
        tNameMap* names = it->second;
        if (names) {
            for (tNameMap::iterator name = names->begin(); name != names->end(); ++name) delete name->second;
            delete names;
        }
    }
    mByType.clear();
    mByName.clear();
}

// Not matching yet
void cTSMaterialCatalog::QueryMaterials(tMaterials& out, const cRZString& name, const void* a, void* b) {
    out.clear();
    if (!mByName.empty()) {
        cRZString lower(static_cast<const std::string&>(name));
        lower.MakeLower();
        if (!lower.EndsWith(kMaterialSuffix, 5, true)) lower.append(kMaterialSuffix);
        CollectList(out, mByName[lower.ToChar()], a, b);
    }
}

// Not matching yet
void cTSMaterialCatalog::QueryMaterials(tMaterials& out, uint32 type, const cRZString* name, const void* a, void* b) {
    out.clear();
    if (!mByType.empty()) {
        if (type) {
            tNameMap* names = mByType[type];
            if (names) {
                if (name) {
                    cRZString lower(static_cast<const std::string&>(*name));
                    lower.MakeLower();
                    if (!lower.EndsWith(kMaterialSuffix, 5, true)) lower.append(kMaterialSuffix);
                    CollectList(out, (*names)[lower.ToChar()], a, b);
                } else {
                    CollectNames(out, names, a, b);
                }
            }
        } else {
            for (std::map<uint32, tNameMap*>::iterator it = mByType.begin(); it != mByType.end(); ++it)
                CollectNames(out, it->second, a, b);
        }
    }
}

// Not matching yet
bool cTSMaterialCatalog::AddPackedMaterialsFile(const char* path, cIGZPersistDBSegment** out) {
    cRZString name(path);
    if (cRZFile::FileExists(name)) {
        cResourceManagerPtr fileSystemPtr(0x9af5e924);
        cRZPath fullPath(name);
        cITSFileSystem* fileSystem = static_cast<cITSFileSystem*>(fileSystemPtr.mPtr);
        const cRZString& fileName = fullPath.GetName();
        return fileSystem->OpenPacked(0x656b8f0c, out, 2, fileName, fullPath.GetFolder(true, true));
    }
    return false;
}

bool cTSMaterialCatalog::AddUnpackedMaterialsDirectory(const char* path, cIGZPersistDBSegment** out) {
    cRZString directory(path);
    if (DirectoryExists(directory)) {
        cRefHolder<cITSDirectorySegment> segment;
        cITSResourceFactory* factory = GetResourceFactory();
        if (segment.mPtr) {
            cITSDirectorySegment* old = segment.mPtr;
            segment.mPtr = 0;
            old->Release();
        }
        if (!factory->CreateSegment(0xa079ce1b, 0x856c8cf7, reinterpret_cast<void**>(&segment.mPtr))) return false;
        segment->Set15(true, true);
        segment->Set16(true);
        segment->GetNaming()->SetName(0x4c697e5a, cRZString("matle"));
        segment->Refresh();
        segment->SetPath(directory);
        segment->Open(true, true);
        static_cast<cITSSegmentSettings*>(static_cast<cIGZUnknown*>(segment->AsSegment()))->Set18(0);
        segment->Set29(true);
        segment->Set28(true);
        cITSMaterialResources* resources = GetStateRegistry()->GetMaterialResources();
        resources->AddSegment(segment->AsSegment());
        ParseSegment(segment->AsSegment());
        return segment->QueryInterface(0x656b8f0c, reinterpret_cast<void**>(out));
    }
    return false;
}
