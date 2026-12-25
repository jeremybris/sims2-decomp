// cTSGameTipService: the game tips, stored as resources in their own database.
#include <string>
#include <vector>

#include "cRZString.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)  // guess
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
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
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZPersistResource : public cIGZUnknown {};  // guess

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual void Tip03();
    virtual void Tip04();
    virtual uint32 GetTitleIndex();    // guess
    virtual uint32 GetTextIndex();     // guess
    virtual uint32 GetSummaryIndex();  // guess
};

class cITSGameTipFilter {  // guess
public:
    virtual bool IsIncluded(cITSGameTip* tip);  // guess
};

typedef std::vector<cRefHolder<cITSGameTip> > cTSGameTipList;

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual uint32 GetStringCount(long language);  // guess
    virtual void Set06();
    virtual bool GetString(cIGZString& out, long index, long language);  // guess
    virtual void Set08();
    virtual void Set09();
    virtual void SetString(const cIGZString& text, long index, long language);  // guess
    virtual void Set11();
    virtual void Set12();
    virtual void Set13();
    virtual void Set14();
    virtual void Set15();
    virtual void Set16();
    virtual void Set17();
    virtual void Set18();
    virtual void Set19();
    virtual void Set20();
    virtual void Write();  // guess
};

class cIGZPersistDBSegment : public cIGZUnknown {};  // guess

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void R03();
    virtual void R04();
    virtual void R05();
    virtual void R06();
    virtual void R07();
    virtual void R08();
    virtual void R09();
    virtual void R10();
    virtual void R11();
    virtual void R12();
    virtual void R13();
    virtual void R14();
    virtual void R15();
    virtual void R16();
    virtual void R17();
    virtual void R18();
    virtual uint32 GetKeyList(tKeyList& keys, uint32 type);                             // guess
    virtual bool RegisterFactory(uint32 group, uint32 type, cIGZUnknown* factory);  // guess
};

class cITSStateRegistryOwner : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistResourceManager* GetResourceManager();  // guess
    virtual void O04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
    virtual void O06();
    virtual void O07();
    virtual void O08();
    virtual void O09();
    virtual void O10();
    virtual void O11();
    virtual void O12();
    virtual void O13();
    virtual void O14();
    virtual void O15();
    virtual bool SaveResource(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);  // guess
    virtual bool DeleteResource(const cGZPersistResourceKey& key);                            // guess
};

cITSStateRegistryOwner* GetStateRegistry();  // guess

cRefHolder<cIGZPersistResource> QueryResource(cIGZUnknown* object, uint32 iid, void* extra = 0);  // guess

class cGameTipFactoryBase : public cIGZUnknown {  // guess
public:
    cGameTipFactoryBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04[3];  // guess
};

class cTSGameTipFactory : public cGameTipFactoryBase {  // guess
public:
    virtual void Factory03();  // guess
};

class cGameTipBase {  // guess
public:
    virtual void Base00();
    virtual void Base01();
    virtual void Base02();
    virtual void Base03();
    virtual void Base04();
    virtual void Base05();
    virtual void Base06();
    virtual void Base07();
    virtual void Base08();
    virtual void SetGroupID(uint32 group);  // guess

    uint32 mUnknown04[7];  // guess
};

class cTSGameTip : public cGameTipBase, public cITSGameTip {  // guess
public:
    cTSGameTip(uint32 id, uint32 flags);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown24[3];  // guess
};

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

class cITSGameTipService : public cIGZUnknown {  // guess
public:
    virtual uint32 GetGameTipStringCount() = 0;
    virtual bool GetGameTip(uint32 id, cITSGameTip** out) = 0;
    virtual int GetGameTips(cTSGameTipList& tips, cITSGameTipFilter* filter, bool append) = 0;
    virtual bool GetGameTipString(long index, cIGZString& out) = 0;
    virtual cITSGameTip* CreateGameTip() = 0;
    virtual bool DeleteGameTip(uint32 id) = 0;
    virtual bool SaveGameTip(cITSGameTip* tip) = 0;
    virtual bool SaveGameTip(cITSGameTip* tip, const cIGZString& title, const cIGZString& text,
                             const cIGZString& summary) = 0;
    virtual void SetGroupID(uint32 group) = 0;
};

class cTSGameTipService : public cRZSystemService, public cITSGameTipService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetGameTipStringCount();
    virtual bool GetGameTip(uint32 id, cITSGameTip** out);
    virtual int GetGameTips(cTSGameTipList& tips, cITSGameTipFilter* filter, bool append);
    virtual bool GetGameTipString(long index, cIGZString& out);
    virtual cITSGameTip* CreateGameTip();
    virtual bool DeleteGameTip(uint32 id);
    virtual bool SaveGameTip(cITSGameTip* tip);
    virtual bool SaveGameTip(cITSGameTip* tip, const cIGZString& title, const cIGZString& text,
                             const cIGZString& summary);
    virtual void SetGroupID(uint32 group);

    bool GameTipExists(uint32 id);
    void ScanForTips();  // guess

    cRefHolder<cITSStringSet> mStrings;        // guess
    cRefHolder<cIGZPersistDBSegment> mSegment;  // guess
    uint32 mGroupID;                           // guess
    uint32 mNextID;                            // guess
};

bool cTSGameTipService::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x5181420f:
        *out = static_cast<cITSGameTipService*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSGameTipService::Init() {
    if (!cRZSystemService::Init()) return false;
    cITSStateRegistryOwner* registry = GetStateRegistry();
    if (!registry) return false;
    cIGZPersistResourceManager* manager = registry->GetResourceManager();
    if (!manager) return false;
    cRefHolder<cTSGameTipFactory> factory(new cTSGameTipFactory);
    manager->RegisterFactory(0x318277de, 0xb1827a47, factory);
    ScanForTips();
    return true;
}

bool cTSGameTipService::Shutdown() {
    mStrings = 0;
    mSegment = 0;
    return cRZSystemService::Shutdown();
}

uint32 cTSGameTipService::GetGameTipStringCount() {
    if (mStrings) return mStrings->GetStringCount(0);
    return 0;
}

bool cTSGameTipService::GetGameTip(uint32 id, cITSGameTip** out) {
    *out = 0;
    if (mGroupID) {
        cGZPersistResourceKey key(0xb1827a47, mGroupID, id);
        cITSStateRegistryOwner* registry = GetStateRegistry();
        if (registry) {
            if (!registry->GetResource(key, 0xf1813fc3, reinterpret_cast<void**>(out), 0, 0)) return false;
            return true;
        }
    }
    return false;
}

int cTSGameTipService::GetGameTips(cTSGameTipList& tips, cITSGameTipFilter* filter, bool append) {
    if (!append) tips.clear();
    cITSStateRegistryOwner* registry = GetStateRegistry();
    if (!registry) return 0;
    cIGZPersistResourceManager* manager = registry->GetResourceManager();
    if (!manager) return 0;
    tKeyList keys;
    uint32 count = manager->GetKeyList(keys, 0xb1827a47);
    for (uint32 i = 0; i < count; i++) {
        const cGZPersistResourceKey& key = keys[i];
        cRefHolder<cITSGameTip> tip;
        if (registry->GetResource(key, 0xf1813fc3, reinterpret_cast<void**>(&tip.mPtr), 0, 0)) {
            if (!filter || filter->IsIncluded(tip)) tips.push_back(tip);
        }
    }
    return count;
}

bool cTSGameTipService::GetGameTipString(long index, cIGZString& out) {
    if (mStrings) {
        if (!mStrings->GetString(out, index, -1)) return false;
        return true;
    }
    return false;
}

cITSGameTip* cTSGameTipService::CreateGameTip() {
    cTSGameTip* tip = new cTSGameTip(mNextID++, 0x1000);
    tip->SetGroupID(mGroupID);
    return tip;
}

// Not matching yet
bool cTSGameTipService::DeleteGameTip(uint32 id) {
    if (!GameTipExists(id)) return true;
    cITSStateRegistryOwner* registry = GetStateRegistry();
    cGZPersistResourceKey key(0xb1827a47, mGroupID, id);
    if (registry) {
        if (!registry->DeleteResource(key)) return false;
        return true;
    }
    return false;
}

bool cTSGameTipService::SaveGameTip(cITSGameTip* tip, const cIGZString& title, const cIGZString& text,
                                    const cIGZString& summary) {
    if (!tip || !mStrings) return false;

    uint32 index = tip->GetTitleIndex();
    cRZString oldTitle;
    bool titleChanged;
    if (mStrings->GetString(oldTitle, index, -1) && oldTitle.IsEqual(title, true)) {
        titleChanged = false;
    } else {
        titleChanged = true;
        mStrings->SetString(title, index, -1);
    }

    index = tip->GetTextIndex();
    cRZString oldText;
    bool textChanged;
    if (mStrings->GetString(oldText, index, -1) && oldText.IsEqual(text, true)) {
        textChanged = false;
    } else {
        textChanged = true;
        mStrings->SetString(text, index, -1);
    }

    index = tip->GetSummaryIndex();
    cRZString oldSummary;
    bool summaryChanged;
    if (mStrings->GetString(oldSummary, index, -1) && oldSummary.IsEqual(summary, true)) {
        summaryChanged = false;
    } else {
        summaryChanged = true;
        mStrings->SetString(summary, index, -1);
    }

    if (titleChanged || textChanged || summaryChanged) mStrings->Write();
    return SaveGameTip(tip);
}

bool cTSGameTipService::SaveGameTip(cITSGameTip* tip) {
    if (!tip) return false;
    cRefHolder<cIGZPersistResource> resource = QueryResource(tip, 0x456b8f1d);
    if (!resource) return false;
    cITSStateRegistryOwner* registry = GetStateRegistry();
    if (!registry) return false;
    return registry->SaveResource(resource, mSegment);
}

void cTSGameTipService::SetGroupID(uint32 group) {
    if (!mGroupID) {
        mGroupID = group;
        ScanForTips();
    }
}
