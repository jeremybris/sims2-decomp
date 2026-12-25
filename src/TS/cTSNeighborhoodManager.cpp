#include <map>
#include <vector>
#include "cRZString.h"

// Owning pointer that takes a reference when copied.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        *this = (T*)0;
        return &mPtr;
    }
    void** AsPPVoid() {
        *this = (T*)0;
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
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
class cRZAllocator {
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


struct cGZPersistResourceKey {
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mExtra;  // guess
};

struct cRZStringLessNoCase {  // guess
    bool operator()(const cRZString& a, const cRZString& b) const { return _stricmp(a.c_str(), b.c_str()) < 0; }
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual void InUnknown06();
    virtual void InUnknown07();
    virtual bool ReadSint32(long* value);  // guess
    virtual bool ReadUint32(uint32* value);  // guess
    virtual void InUnknown10();
    virtual void InUnknown11();
    virtual void InUnknown12();
    virtual void InUnknown13();
    virtual void InUnknown14();
    virtual void InUnknown15();
    virtual void InUnknown16();
    virtual void InUnknown17();
    virtual bool GetError();  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual void OutUnknown05();
    virtual void OutUnknown06();
    virtual void OutUnknown07();
    virtual void OutUnknown08();
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual void OutUnknown15();
    virtual void OutUnknown16();
    virtual void OutUnknown17();
    virtual bool GetError();  // guess
};

uint32 GetNeighborhoodCount();  // guess

class cITSNeighborhoodInfoSub {  // guess
public:
    virtual void Sub00();
};

class cITSNeighborhoodInfo : public cIGZUnknown {
public:
    virtual void Info03();
    virtual const cIGZString& Name();  // guess
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual bool IsFlag(uint32 mask);  // guess
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual long GetNeighborhoodType();  // guess
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual long GetCreatedFromProductIndex();  // guess
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Unload();  // guess
};

class cITSNeighborhoodInfoFilter {  // guess
public:
    virtual bool Accept(cITSNeighborhoodInfo* info);  // guess
};

class cITSObject;

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual void Registry16();
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual bool CreateNeighborhood(uint32 type, cIGZUnknown** out, int a, const char* name, long b, int c,
                                    int d);  // guess
};
cITSStateRegistry* GetStateRegistry();  // guess

void LoadResourceString(uint32 id, cIGZString& out, int a, int b, int c);  // guess
void GetNeighborhoodPath(const char* prefix, cIGZString& path, int a, int b);  // guess
bool DirectoryExists(const cIGZString& path);

class cITSNeighborhoodManager : public cIGZUnknown {
public:
    virtual void Manager03() = 0;  // guess
    virtual void Unload() = 0;
    virtual bool Save() = 0;
    virtual void Manager06() = 0;
    virtual cITSNeighborhoodInfo* FirstNeighborhoodInfo() = 0;
    virtual cITSNeighborhoodInfo* NextNeighborhoodInfo() = 0;
    virtual cITSNeighborhoodInfo* NeighborhoodInfo(unsigned long id) = 0;
    virtual cITSNeighborhoodInfo* NeighborhoodInfo(const char* name) = 0;
    virtual cITSNeighborhoodInfo* NeighborhoodInfoByName(const char* name) = 0;
    virtual bool DependentNeighborhoods(const char* name, std::vector<cRefHolder<cITSNeighborhoodInfo>,
                                        cRZAllocator<cRefHolder<cITSNeighborhoodInfo> > >& out) = 0;
    virtual int NumDependentNeighborhoodsOfType(const char* name, unsigned long type, unsigned long product) = 0;
    virtual bool TemplateNeighborhoods(std::vector<cRefHolder<cITSNeighborhoodInfo>,
                                       cRZAllocator<cRefHolder<cITSNeighborhoodInfo> > >& out,
                                       unsigned long type, unsigned long product) = 0;
    virtual int GetTemplateNeighborhoods(std::vector<cRefHolder<cITSNeighborhoodInfo>,
                                         cRZAllocator<cRefHolder<cITSNeighborhoodInfo> > >& out,
                                         cITSNeighborhoodInfoFilter* filter) = 0;
    virtual void AddSpecialTutorialNeighborhood(const cGZPersistResourceKey& key, long arg) = 0;  // guess
    virtual void FindNextGroupPrefix(cIGZString* out) = 0;
    virtual void Manager18() = 0;
    virtual void Manager19() = 0;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cTSNeighborhoodManager : public cITSNeighborhoodManager,
                               public cIGZPersistResource,
                               public cIGZSerializable {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unload();
    virtual cITSNeighborhoodInfo* FirstNeighborhoodInfo();
    virtual cITSNeighborhoodInfo* NextNeighborhoodInfo();
    virtual cITSNeighborhoodInfo* NeighborhoodInfo(unsigned long id);
    virtual cITSNeighborhoodInfo* NeighborhoodInfo(const char* name);
    virtual cITSNeighborhoodInfo* NeighborhoodInfoByName(const char* name);
    virtual bool DependentNeighborhoods(const char* name, std::vector<cRefHolder<cITSNeighborhoodInfo>,
                                        cRZAllocator<cRefHolder<cITSNeighborhoodInfo> > >& out);
    virtual int NumDependentNeighborhoodsOfType(const char* name, unsigned long type, unsigned long product);
    virtual bool TemplateNeighborhoods(std::vector<cRefHolder<cITSNeighborhoodInfo>,
                                       cRZAllocator<cRefHolder<cITSNeighborhoodInfo> > >& out,
                                       unsigned long type, unsigned long product);
    virtual int GetTemplateNeighborhoods(std::vector<cRefHolder<cITSNeighborhoodInfo>,
                                         cRZAllocator<cRefHolder<cITSNeighborhoodInfo> > >& out,
                                         cITSNeighborhoodInfoFilter* filter);
    virtual void AddSpecialTutorialNeighborhood(const cGZPersistResourceKey& key, long arg);
    virtual void FindNextGroupPrefix(cIGZString* out);
    virtual ~cTSNeighborhoodManager();
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();

    typedef std::vector<cRefHolder<cITSNeighborhoodInfo>, cRZAllocator<cRefHolder<cITSNeighborhoodInfo> > >
        tInfoList;  // guess
    struct tEntry {  // guess
        cRefHolder<cITSNeighborhoodInfo> mInfo;  // guess
        tInfoList mDependents;  // guess
    };
    typedef std::map<unsigned long, cRefHolder<cITSNeighborhoodInfo> > tIDMap;  // guess
    typedef std::map<cRZString, tEntry, cRZStringLessNoCase> tNameMap;  // guess

    uint32 mRefCount;
    tIDMap mIDMap;  // guess
    tNameMap mNameMap;  // guess
    int mNextID;  // guess
    tIDMap::iterator mIterator;  // guess
    tInfoList mTemplates;  // guess
    cGZPersistResourceKey mKey;  // guess
};

bool cTSNeighborhoodManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xcc8a6a62:
        *out = static_cast<cITSNeighborhoodManager*>(this);
        AddRef();
        return true;
    case 1:
    case 0xe4fda3d4:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSerializable*>(this));
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSNeighborhoodManager::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet
void cTSNeighborhoodManager::Unload() {
    for (tIDMap::iterator it = mIDMap.begin(); it != mIDMap.end(); ++it) it->second->Unload();
    mIDMap.clear();
    mNameMap.clear();
    mNextID = 1;
    mIterator = mIDMap.begin();
    for (tInfoList::iterator i = mTemplates.begin(); i != mTemplates.end(); ++i) (*i)->Unload();
    mTemplates.clear();
}

cITSNeighborhoodInfo* cTSNeighborhoodManager::FirstNeighborhoodInfo() {
    mIterator = mIDMap.begin();
    return NextNeighborhoodInfo();
}

// Not matching yet
cITSNeighborhoodInfo* cTSNeighborhoodManager::NextNeighborhoodInfo() {
    while (mIterator != mIDMap.end()) {
        cITSNeighborhoodInfo* info = mIterator->second;
        cITSNeighborhoodInfo* result = info->IsFlag(1) ? 0 : info;
        ++mIterator;
        if (result) return result;
    }
    return 0;
}

// Not matching yet
cITSNeighborhoodInfo* cTSNeighborhoodManager::NeighborhoodInfo(unsigned long id) {
    tIDMap::iterator it = mIDMap.find(id);
    if (it != mIDMap.end()) return it->second;
    return 0;
}

// Not matching yet
cITSNeighborhoodInfo* cTSNeighborhoodManager::NeighborhoodInfo(const char* name) {
    tNameMap::iterator it = mNameMap.find(name);
    if (it != mNameMap.end()) return it->second.mInfo;
    return 0;
}

// Not matching yet
cITSNeighborhoodInfo* cTSNeighborhoodManager::NeighborhoodInfoByName(const char* name) {
    for (tIDMap::iterator it = mIDMap.begin(); it != mIDMap.end(); ++it) {
        if (it->second->Name().IsEqual(name, false)) return it->second;
    }
    return 0;
}

// Not matching yet
bool cTSNeighborhoodManager::DependentNeighborhoods(const char* name, tInfoList& out) {
    tNameMap::iterator it = mNameMap.find(name);
    if (it != mNameMap.end()) {
        out = it->second.mDependents;
        return !out.empty();
    }
    return false;
}

// Not matching yet
int cTSNeighborhoodManager::NumDependentNeighborhoodsOfType(const char* name, unsigned long type,
                                                           unsigned long product) {
    int count = 0;
    tNameMap::iterator it = mNameMap.find(name);
    if (it != mNameMap.end()) {
        for (cITSNeighborhoodInfo* info : it->second.mDependents) {
            if ((type == 0 || info->GetNeighborhoodType() == type) &&
                (product == -1 || info->GetCreatedFromProductIndex() == product))
                count++;
        }
    }
    return count;
}

bool cTSNeighborhoodManager::TemplateNeighborhoods(tInfoList& out, unsigned long type, unsigned long product) {
    if (type == 0 && product == -1) {
        out = mTemplates;
    } else {
        for (tInfoList::iterator it = mTemplates.begin(); it != mTemplates.end(); ++it) {
            cITSNeighborhoodInfo* info = *it;
            if ((type == 0 || info->GetNeighborhoodType() == type) &&
                (product == -1 || info->GetCreatedFromProductIndex() == product))
                out.push_back(info);
        }
    }
    return !out.empty();
}

int cTSNeighborhoodManager::GetTemplateNeighborhoods(tInfoList& out, cITSNeighborhoodInfoFilter* filter) {
    int before = out.size();
    if (!filter) {
        out = mTemplates;
    } else {
        for (tInfoList::iterator it = mTemplates.begin(); it != mTemplates.end(); ++it) {
            cITSNeighborhoodInfo* info = *it;
            if (filter->Accept(info)) out.push_back(info);
        }
    }
    return out.size() - before;
}

void cTSNeighborhoodManager::AddSpecialTutorialNeighborhood(const cGZPersistResourceKey& key, long arg) {
    cRZString name;
    LoadResourceString(0x4c4324c5, name, 1, 0, -1);
    cITSStateRegistry* registry = GetStateRegistry();
    cRefHolder<cIGZUnknown> neighborhood;
    registry->CreateNeighborhood(0x656b8f0c, &neighborhood.mPtr, 1, name.ToChar(), arg, 1, 1);
    SetKey(key);
    Manager03();
}

// Not matching yet
void cTSNeighborhoodManager::FindNextGroupPrefix(cIGZString* out) {
    int index = 1;
    do {
        out->Sprintf("N%03d", index++);
    } while (mNameMap.find(out->ToChar()) != mNameMap.end());
    cRZString path;
    GetNeighborhoodPath(out->ToChar(), path, 1, -1);
    while (DirectoryExists(path)) {
        out->Sprintf("N%03d", index++);
        GetNeighborhoodPath(out->ToChar(), path, 1, -1);
    }
}

cTSNeighborhoodManager::~cTSNeighborhoodManager() {}

bool cTSNeighborhoodManager::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSNeighborhoodManager::Write(cIGZOStream& stream) {
    stream.WriteUint32(2);
    uint32 count = GetNeighborhoodCount();
    stream.WriteUint32(count);
    return !stream.GetError();
}

bool cTSNeighborhoodManager::Read(cIGZIStream& stream) {
    long version;
    stream.ReadSint32(&version);
    if (version >= 2) {
        uint32 count;
        stream.ReadUint32(&count);
        if (count > GetNeighborhoodCount()) return false;
    }
    return !stream.GetError();
}

uint32 cTSNeighborhoodManager::GetGZCLSID() { return 0xcc8a6a69; }
