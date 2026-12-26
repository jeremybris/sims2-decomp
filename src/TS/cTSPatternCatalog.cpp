// cTSPatternCatalog: the catalog of patterns, fences, roof patterns and terrain paints.
#include <map>
#include <string>
#include <vector>

#include "cRZString.h"

struct cPersistKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mUnknown0C;

    uint32 GetGroup() const { return mGroup; }  // guess
    void SetGroup(uint32 group) { mGroup = group; }  // guess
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

class cPatternKeyFilter : public cIGZUnknown {  // guess
public:
    cPatternKeyFilter() : mRefCount(0) {}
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
    virtual void GetKeyList(tKeyList& keys, cPatternKeyFilter* filter);  // guess
    virtual bool Exists(cPersistKey& key);  // guess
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

class cRZUnknown {  // guess
public:
    cRZUnknown();
    virtual void Base00();
    uint32 mUnknown04;  // guess
};

class cITSPatternEntryBase : public cIGZUnknown {  // guess
public:
    virtual void GetKey(cPersistKey& key);  // guess
    virtual void SetKey(const cPersistKey& key);  // guess
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void Entry12();
    virtual int GetEntryType();  // guess
};

class cITSProductPatternEntry : public cIGZUnknown {};  // guess
class cITSFenceEntry : public cIGZUnknown {};  // guess
class cITSCANHEntry : public cIGZUnknown {};  // guess
class cITSRoofPatternEntry : public cIGZUnknown {};  // guess
class cITSTerrainPaintEntry : public cIGZUnknown {};  // guess

class cIGZResourceFactoryBase : public cIGZUnknown {};  // guess

class cPatternEntryFactory : public cIGZResourceFactoryBase, public cRZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void R03();
    virtual void R04();
    virtual void R05();
    virtual void R06();
    virtual void R07();
    virtual void Register(cITSPatternEntryBase* entry);  // guess
    virtual void R09();
    virtual void Remove(cPersistKey& key);  // guess
    virtual void R11();
    virtual void R12();
    virtual bool Write(cPersistKey& key, cIGZPersistDBSegment* segment);  // guess
    virtual void R14();
    virtual void R15();
    virtual void R16();
    virtual void R17();
    virtual void GetKeyList(tKeyList& keys, cPatternKeyFilter* filter);  // guess
    virtual void R19();
    virtual bool RegisterFactory(uint32 group, uint32 type, cIGZUnknown* factory);  // guess
    virtual void R21();
    virtual void R22();
    virtual void R23();
    virtual void R24();
    virtual void R25();
    virtual void R26();
    virtual void R27();
    virtual void R28();
    virtual void R29();
    virtual void R30();
    virtual void R31();
    virtual void R32();
    virtual void R33();
    virtual void FindDBSegment(const cPersistKey& key, cIGZPersistDBSegment** out);  // guess
};

class cITSCacheEntry : public cIGZUnknown {  // guess
public:
    virtual void C03(); virtual void C04(); virtual void C05(); virtual void C06(); virtual void C07();
    virtual void C08(); virtual void C09(); virtual void C10(); virtual void C11(); virtual void C12();
    virtual void C13(); virtual void C14(); virtual void C15(); virtual void C16(); virtual void C17();
    virtual void C18(); virtual void C19(); virtual void C20(); virtual void C21(); virtual void C22();
    virtual void C23(); virtual void C24(); virtual void C25(); virtual void C26(); virtual void C27();
    virtual void C28(); virtual void C29();
    virtual void Release30(cIGZPersistDBSegment* segment);  // guess
};

class cITSFileSystem : public cIGZUnknown {  // guess
public:
    virtual cITSCacheEntry* GetCache();  // guess
    virtual void F04(); virtual void F05(); virtual void F06(); virtual void F07();
    virtual void F08(); virtual void F09(); virtual void F10(); virtual void F11(); virtual void F12();
    virtual void F13(); virtual void F14(); virtual void F15(); virtual void F16();
    virtual void RemoveKey(cPersistKey& key);  // guess
    virtual void F18(); virtual void F19(); virtual void F20(); virtual void F21(); virtual void F22();
    virtual void F23(); virtual void F24(); virtual void F25(); virtual void F26(); virtual void F27();
    virtual void F28(); virtual void F29(); virtual void F30(); virtual void F31(); virtual void F32();
    virtual void F33(); virtual void F34(); virtual void F35(); virtual void F36(); virtual void F37();
    virtual void F38(); virtual void F39(); virtual void F40(); virtual void F41(); virtual void F42();
    virtual void F43(); virtual void F44();
    virtual void RemoveSegment(cIGZPersistDBSegment* segment);  // guess
};

class cRZStopwatch {
public:
    cRZStopwatch(uint32 units);  // guess
    ~cRZStopwatch();
    void Start();  // guess
    void Stop();
    void GetElapsedSeconds(float& seconds);  // guess
    char mData[0x18];
};

bool IsFileWritable(const cRZString& path);
bool DeleteTreeFile(cIGZString& name);

class cITSPatternCatalog : public cIGZUnknown {
public:
    virtual bool AddEntry(cITSPatternEntryBase* entry, cIGZPersistDBSegment* segment) = 0;
    virtual bool DeleteEntry(cITSPatternEntryBase* entry) = 0;
    virtual uint32 ParseCatalog() = 0;
    virtual void RemoveAllEntries() = 0;
    virtual void QueryProductPatternsByType(std::vector<const cITSProductPatternEntry*>& out, uint32 type) = 0;
    virtual void QueryFences(std::vector<const cITSFenceEntry*>& out) = 0;                      // guess (slot)
    virtual void QueryCANHProducts(std::vector<const cITSCANHEntry*>& out) = 0;                 // guess (slot)
    virtual void QueryRoofPatterns(std::vector<const cITSRoofPatternEntry*>& out) = 0;          // guess (slot)
    virtual void QueryTerrainPaints(std::vector<const cITSTerrainPaintEntry*>& out) = 0;        // guess (slot)
};

class cTSPatternCatalog : public cRZSystemService, public cITSPatternCatalog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool AddEntry(cITSPatternEntryBase* entry, cIGZPersistDBSegment* segment);
    virtual bool DeleteEntry(cITSPatternEntryBase* entry);
    virtual uint32 ParseCatalog();
    virtual void RemoveAllEntries();
    virtual void QueryProductPatternsByType(std::vector<const cITSProductPatternEntry*>& out, uint32 type);
    virtual void QueryFences(std::vector<const cITSFenceEntry*>& out);
    virtual void QueryCANHProducts(std::vector<const cITSCANHEntry*>& out);
    virtual void QueryRoofPatterns(std::vector<const cITSRoofPatternEntry*>& out);
    virtual void QueryTerrainPaints(std::vector<const cITSTerrainPaintEntry*>& out);

    void ParseIfNeeded();  // guess

    typedef std::map<uint32, cRefHolder<cITSProductPatternEntry> > tProductMap;
    typedef std::map<uint32, cRefHolder<cITSFenceEntry> > tFenceMap;
    typedef std::map<uint32, cRefHolder<cITSCANHEntry> > tCANHMap;
    typedef std::map<uint32, cRefHolder<cITSRoofPatternEntry> > tRoofMap;
    typedef std::map<uint32, cRefHolder<cITSTerrainPaintEntry> > tPaintMap;

    uint32 mCount;                         // guess
    bool mParsed;                          // guess
    cIGZPersistDBSegment* mDefaultSegment;  // guess
    tProductMap mWallPatterns;             // guess
    tProductMap mFloorPatterns;            // guess
    tFenceMap mFences;                     // guess
    tCANHMap mCANHProducts;                // guess
    tRoofMap mRoofPatterns;                // guess
    tPaintMap mTerrainPaints;              // guess
};

void LoadPatternEntry(const cGZPersistResourceKey& key, cTSPatternCatalog* catalog);  // guess

bool cTSPatternCatalog::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x4c8cc5ab:
        *out = static_cast<cITSPatternCatalog*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSPatternCatalog::Init() {
    if (!cRZSystemService::Init()) return false;
    cResourceManagerPtr managerPtr(0x656b8efc);
    if (!managerPtr.mPtr) return false;
    cRefHolder<cPatternEntryFactory> factory(new cPatternEntryFactory);
    if (!static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->RegisterFactory(0xaca74f79, 0xcca8e925, factory)) return false;
    if (!static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->RegisterFactory(0xaca74f79, 0xaca8ea06, factory)) return false;
    if (!static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->RegisterFactory(0xaca74f79, 0x2cb230b8, factory)) return false;
    if (!static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->RegisterFactory(0xaca74f79, 0x6d619378, factory)) return false;
    if (!static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->RegisterFactory(0xaca74f79, 0x4dcadb7e, factory)) return false;
    return true;
}

bool cTSPatternCatalog::Shutdown() {
    RemoveAllEntries();
    return cRZSystemService::Shutdown();
}

bool cTSPatternCatalog::AddEntry(cITSPatternEntryBase* entry, cIGZPersistDBSegment* segment) {
    cResourceManagerPtr managerPtr(0x656b8efc);
    cPersistKey key;
    entry->GetKey(key);
    uint32 instance = key.mInstance;
    if (!instance) {
        GetResourceFactory()->NewInstance(instance);
        key.mInstance = instance;
    }
    if (!key.GetGroup()) key.SetGroup(0x4c8cc5c0);
    switch (entry->GetEntryType()) {
    case 0:
    case 1:
    case 2:
        key.mType = 0xcca8e925;
        break;
    case 3:
        key.mType = 0xaca8ea06;
        break;
    case 4:
        key.mType = 0x2cb230b8;
        break;
    case 5:
        key.mType = 0x6d619378;
        break;
    case 6:
        key.mType = 0x4dcadb7e;
        break;
    }
    if (!key.mType) return false;
    cIGZPersistDBSegment* target = 0;
    if (segment)
        target = segment;
    else
        static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->FindDBSegment(key, &target);
    if (!target) target = mDefaultSegment;
    if (target->Exists(key)) static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->Remove(key);
    entry->SetKey(key);
    static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->Register(entry);
    if (static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->Write(key, target)) {
        target->Flush();
        return true;
    }
    return false;
}

bool cTSPatternCatalog::DeleteEntry(cITSPatternEntryBase* entry) {
    cResourceManagerPtr fileSystemPtr(0x9af5e924);
    cPersistKey key;
    entry->GetKey(key);
    if (key.mInstance && key.mGroup) {
        cResourceManagerPtr managerPtr(0x656b8efc);
        cIGZPersistDBSegment* segment = 0;
        static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->FindDBSegment(key, &segment);
        if (!segment) return false;
        cRZString path;
        segment->GetPath(path);
        if (segment->IsOpen()) {
            segment->Close();
            if (!IsFileWritable(path)) return false;
            segment->Open(true, false);
        }
        static_cast<cITSFileSystem*>(fileSystemPtr.mPtr)->RemoveKey(key);
        static_cast<cITSFileSystem*>(fileSystemPtr.mPtr)->RemoveSegment(segment);
        static_cast<cITSFileSystem*>(fileSystemPtr.mPtr)->GetCache()->Release30(segment);
        segment->Close();
        return DeleteTreeFile(path);
    }
    return false;
}

uint32 cTSPatternCatalog::ParseCatalog() {
    cRZStopwatch timer(5);
    timer.Start();
    cResourceManagerPtr managerPtr(0x656b8efc);
    mCount = 0;
    cRefHolder<cPatternKeyFilter> filter(new cPatternKeyFilter);
    tKeyList keys;
    static_cast<cIGZPersistResourceManager*>(managerPtr.mPtr)->GetKeyList(keys, filter);
    for (tKeyList::iterator it = keys.begin(), end = keys.end(); it != end; ++it) LoadPatternEntry(*it, this);
    timer.Stop();
    cRZString message;
    float seconds;
    timer.GetElapsedSeconds(seconds);
    message.Sprintf("Done Parsing Pattern Catalog:  %f\n", seconds);
    mParsed = true;
    return mCount;
}

void cTSPatternCatalog::RemoveAllEntries() {
    mFloorPatterns.clear();
    mWallPatterns.clear();
    mFences.clear();
    mCANHProducts.clear();
    mRoofPatterns.clear();
    mTerrainPaints.clear();
    mParsed = false;
}

void cTSPatternCatalog::QueryProductPatternsByType(std::vector<const cITSProductPatternEntry*>& out, uint32 type) {
    out.clear();
    ParseIfNeeded();
    switch (type) {
    case 0:
        if (!mWallPatterns.empty())
            for (tProductMap::iterator it = mWallPatterns.begin(); it != mWallPatterns.end(); ++it) out.push_back(it->second);
        break;
    case 1:
        if (!mFloorPatterns.empty())
            for (tProductMap::iterator it = mFloorPatterns.begin(); it != mFloorPatterns.end(); ++it) out.push_back(it->second);
        break;
    }
}

void cTSPatternCatalog::QueryFences(std::vector<const cITSFenceEntry*>& out) {
    out.clear();
    ParseIfNeeded();
    if (!mFences.empty())
        for (tFenceMap::iterator it = mFences.begin(); it != mFences.end(); ++it) out.push_back(it->second);
}

void cTSPatternCatalog::QueryCANHProducts(std::vector<const cITSCANHEntry*>& out) {
    out.clear();
    ParseIfNeeded();
    if (!mCANHProducts.empty())
        for (tCANHMap::iterator it = mCANHProducts.begin(); it != mCANHProducts.end(); ++it) out.push_back(it->second);
}

void cTSPatternCatalog::QueryRoofPatterns(std::vector<const cITSRoofPatternEntry*>& out) {
    out.clear();
    ParseIfNeeded();
    if (!mRoofPatterns.empty())
        for (tRoofMap::iterator it = mRoofPatterns.begin(); it != mRoofPatterns.end(); ++it) out.push_back(it->second);
}

void cTSPatternCatalog::QueryTerrainPaints(std::vector<const cITSTerrainPaintEntry*>& out) {
    out.clear();
    ParseIfNeeded();
    if (!mTerrainPaints.empty())
        for (tPaintMap::iterator it = mTerrainPaints.begin(); it != mTerrainPaints.end(); ++it) out.push_back(it->second);
}
