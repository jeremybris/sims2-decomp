#include <ctype.h>
#include <string.h>
#include <list>
#include <map>
#include <set>
#include <string>
#include <unordered_map>
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

// Owning pointer that can also be copied and built from a plain pointer.
template <class T>
class tProductPtr {
public:
    tProductPtr() : mPtr(0) {}
    tProductPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    tProductPtr(const tProductPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    tProductPtr& operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() { return &mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
};

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cIGZMutex {  // guess
public:
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
};

class cRZMutex : public cIGZMutex {};

class cRZAutoLock {  // guess
public:
    cRZAutoLock(cRZMutex& mutex) : mMutex(mutex) { mMutex.Lock(); }
    virtual ~cRZAutoLock() { mMutex.Unlock(); }

    cRZMutex& mMutex;
};

class cIGZString : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual const char* ToChar() const;  // guess
    virtual const char* Data() const;    // guess
    virtual uint32 Strlen() const;       // guess
};

class cRZString : public std::string, public cIGZString {
public:
    cRZString() : mRefCount(0) {}
    cRZString(const char* text) : std::string(text), mRefCount(0) {}
    cRZString(const cRZString& other) : std::string(other, 0, npos), cIGZString(), mRefCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual const char* ToChar() const;
    virtual const char* Data() const;
    virtual uint32 Strlen() const;
    bool BeginsWith(const char* text, uint32 length, bool matchCase) const;  // guess
    uint32 Find(const char* text, uint32 start, bool matchCase) const;       // guess
    cRZString& Erase(uint32 start, uint32 count);                            // guess
    void MakeLower();                                                        // guess

    int mRefCount;  // guess
};

void SplitPath(const cRZString& path, cRZString* drive, cRZString* directory, cRZString* name, cRZString* extension);  // guess
uint32 HashName(const char* name, bool ignoreCase);  // guess

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    bool operator<(const cGZPersistResourceKey& other) const;

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key) = 0;  // guess
};

class cGZPersistKeyFilterBase : public cIGZPersistResourceKeyFilter {  // guess
public:
    cGZPersistKeyFilterBase() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistKeyFilterBase() {}

    uint32 mRefCount;
};

class cTSPersistKeyFilter : public cGZPersistKeyFilterBase {  // guess
public:
    cTSPersistKeyFilter() : mUseType(false), mUseGroup(false) {}
    virtual ~cTSPersistKeyFilter();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);

    std::set<cGZPersistResourceKey> mKeys;
    uint32 mType;    // guess
    uint32 mGroup;   // guess
    bool mUseType;   // guess
    bool mUseGroup;  // guess
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Flush();  // guess
    virtual void Unknown05();
    virtual void Open(bool read, bool readOnly);  // guess
    virtual void Unknown07();
    virtual bool IsReadOnly();  // guess
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void GetPath(cIGZString& path);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void SetSegmentID(const uint32& id);  // guess
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual bool TestForKey(const cGZPersistResourceKey& key);  // guess
};

class cITSPackagedSegment : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual uint32 GetProductFlags();  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Close();  // guess
    virtual void Abort();  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(cIGZPersistDBRecord* record, uint32 id, cIGZPersistResource** out, uint32 flags, cIGZUnknown* owner);  // guess
};

class cITSObjectFileRef : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual uint32 GetGroupID();  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool RemoveService(cIGZUnknown* service);  // guess
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void QuitNow();  // guess
};
cIGZServiceManager* GetServiceManager();
extern cIGZServiceManager* gCachedServiceManager;  // guess

inline cIGZServiceManager* CachedServiceManager() {  // guess
    if (!gCachedServiceManager) gCachedServiceManager = GetServiceManager();
    return gCachedServiceManager;
}

class cIGZPersistResourceManager : public cIGZUnknown {
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner) = 0;
    virtual bool GetResourceWithSegmentHint(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner, cIGZPersistDBSegment* segment) = 0;
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner) = 0;
    virtual void RM06();
    virtual void RM07();
    virtual void RM08();
    virtual void RM09();
    virtual void RM10();
    virtual void RM11();
    virtual void RM12();
    virtual void RM13();
    virtual void RM14();
    virtual bool TestForKey(const cGZPersistResourceKey& key) = 0;
    virtual void RM16();
    virtual void RM17();
    virtual uint32 GetAvailableResourceList(tKeyList& keys, cIGZPersistResourceKeyFilter* filter);         // guess
    virtual uint32 GetAvailableResourceListForType(tKeyList& keys, uint32 type) = 0;  // guess
    virtual void RM20();
    virtual void RM21();
    virtual void RM22();
    virtual void RM23();
    virtual void RM24();
    virtual void RM25();
    virtual void RM26();
    virtual void RM27();
    virtual bool RegisterDBSegment(cIGZPersistDBSegment& segment) = 0;
    virtual void RM29();
    virtual bool UnregisterDBSegment(cIGZPersistDBSegment& segment) = 0;
    virtual void RM31();
    virtual void FlushCache();  // guess
    virtual void RM33();
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** out) = 0;
    virtual void RM35();
    virtual void RM36();
    virtual void RM37();
    virtual void RM38();
    virtual bool OpenDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, bool write) = 0;
    virtual void RM40();
    virtual void RM41();
    virtual void RM42();
    virtual void RM43();
    virtual void RM44();
    virtual void RM45();
    virtual void RM46();
    virtual cITSPackagedSegment* GetCacheManager();  // guess
    virtual void RM48();
    virtual bool SaveResource(const cGZPersistResourceKey& key, uint32 a, uint32 b) = 0;  // guess
    virtual void RM50();
    virtual void RM51();
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void SS03();
    virtual void SS04();
    virtual uint32 GetServiceID();  // guess
    virtual void SS06();
    virtual void SS07();
    virtual void SS08();
    virtual bool Shutdown();
    virtual bool OnIdle(uint32 ticks);  // guess
    virtual bool OnTick(uint32 ticks);  // guess
    virtual void SS12();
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
    virtual bool OnIdle(uint32 ticks);

    uint32 mUnknown08[4];
};

class cGZPersistResourceManager : public cIGZPersistResourceManager, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);
    virtual bool GetResourceWithSegmentHint(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner, cIGZPersistDBSegment* segment);
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);
    virtual bool TestForKey(const cGZPersistResourceKey& key);
    virtual uint32 GetAvailableResourceListForType(tKeyList& keys, uint32 type);
    virtual bool RegisterDBSegment(cIGZPersistDBSegment& segment);
    virtual bool UnregisterDBSegment(cIGZPersistDBSegment& segment);
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** out);
    virtual bool OpenDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, bool write);
    virtual bool SaveResource(const cGZPersistResourceKey& key, uint32 a, uint32 b);
    virtual bool CopyRecord(const cGZPersistResourceKey& key, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);  // guess
    virtual bool ReadRecord(const cGZPersistResourceKey& key, cIGZPersistResourceFactory* factory, cIGZPersistDBSegment* segment, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);
    virtual bool Shutdown();
    virtual bool OnTick(uint32 ticks);

    uint32 mUnknown1C[19];
    cRZMutex mSegmentMutex;  // guess, offset 104
    uint32 mUnknown6C[6];
    uint32 mSegmentCount;  // guess, offset 132
    uint32 mUnknown88[8];
};

class cITSPersistSystem : public cIGZUnknown {
public:
    virtual cIGZPersistResourceManager* AsIGZPersistResourceManager() = 0;
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner) = 0;
    virtual int GetResource(uint32 type, cITSObjectFileRef* file, short instance, uint32 id, void** out) = 0;
    virtual bool RequestPreload(const cGZPersistResourceKey& key, uint32 id, uint32 priority, bool a, bool b) = 0;
    virtual bool GetPrivateResourcePreloaded(const cGZPersistResourceKey& key, uint32 id, void** out, bool* preloaded) = 0;
    virtual bool IsPreloaded(const cGZPersistResourceKey& key) = 0;
    virtual bool IsPreloading(const cGZPersistResourceKey& key) = 0;
    virtual uint32 GetGroupId(const cIGZString& name) = 0;
    virtual uint32 GetGroupId(const char* name) = 0;
    virtual uint32 GetLegacyGroupId(cIGZPersistDBSegment* segment) = 0;
    virtual uint32 GetLegacyGroupId(const char* name) = 0;
    virtual uint16 GetProductID(uint32 group) = 0;
};

class cIGZFrameWorkHooks : public cIGZUnknown {
public:
    virtual bool PreFrameWorkInit();
    virtual bool PreAppInit();
    virtual bool PostAppInit();
    virtual bool PreAppShutdown();
    virtual bool PostAppShutdown();
    virtual bool PostSystemServiceShutdown();
    virtual bool AbortiveQuit();
    virtual bool OnInstall();
};

namespace nRZSceneGraph {
class cGroupNameTranslationProvider {
public:
    virtual uint32 GetGroupId(const char* name);  // guess
    virtual uint32 Release();                     // guess
};
}

class cITSPreloadQueue : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Shutdown();  // guess
    virtual bool RequestPreload(const cGZPersistResourceKey& key, bool a, bool b, uint32 id, uint32 priority, uint32 priority2);  // guess
    virtual void Unknown06();
    virtual bool IsPreloaded(const cGZPersistResourceKey& key);   // guess
    virtual bool IsPreloading(const cGZPersistResourceKey& key);  // guess
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner, bool* preloaded);  // guess
    virtual void Update();  // guess
    virtual void Flush();   // guess
};

class cITSResourceCache : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);         // guess
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);  // guess
};

class cITSPersistSystemProfiler : public cIGZUnknown {
public:
    virtual void OnEvent(int event, const cGZPersistResourceKey& key);  // guess
};

class cTSResourceMonitor {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Enable(int state);  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual int GetState();  // guess
};

class cRZStopwatch {  // guess
public:
    void Stop();                 // guess
    void Restart();              // guess
    uint32 GetElapsed() const;  // guess

    uint32 mUnknown00[6];
};

struct cTSGroupHash {  // guess
    size_t operator()(uint32 value) const { return value; }
};

struct cTSPathHash {  // guess
    size_t operator()(const cRZString& path) const;
};

struct cTSPathEqual {  // guess
    bool operator()(const cRZString& a, const cRZString& b) const;
};

// Group names compare without case and without the file extension.
struct cTSNameHash {  // guess
    size_t operator()(const cRZString& name) const {
        size_t hash = 0;
        const char* text = name.c_str();
        // The game never advances the pointer, so only the first letter counts.
        for (uint32 i = 0; i < 7; ++i) {
            char c = *text;
            if (c == 0 || c == '.') break;
            hash = (hash << 4) | tolower(c);
        }
        return hash;
    }
};

struct cTSNameEqual {  // guess
    bool operator()(const cRZString& first, const cRZString& second) const {
        const char* a = first.c_str();
        const char* b = second.c_str();
        for (;; ++a, ++b) {
            if ((*a == 0 || *a == '.') && (*b == 0 || *b == '.')) return true;
            if (*a != *b && tolower(*b) != tolower(*a)) return false;
        }
    }
};

typedef std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > > tSegmentList;
typedef std::unordered_map<uint32, tSegmentList, cTSGroupHash> tGroupMap;
typedef std::unordered_multimap<cRZString, cIGZPersistDBSegment*, cTSPathHash, cTSPathEqual> tPathMap;
typedef std::unordered_map<cRZString, uint32, cTSNameHash, cTSNameEqual> tGroupIdMap;

void ShutdownObjectFiles();  // guess

class cTSPersistSystem : public cGZPersistResourceManager,
                         public cITSPersistSystem,
                         public cIGZFrameWorkHooks,
                         public nRZSceneGraph::cGroupNameTranslationProvider {
public:
    enum tProfileEvent {  // guess
        kShutdown = 1,
        kBeginRead = 2,
        kEndRead = 3,
        kBeginSave = 6,
        kSaved = 7,
        kSaveFailed = 8,
        kBeginTick = 9,
        kEndTick = 10
    };

    cTSPersistSystem();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);
    virtual bool GetResourceWithSegmentHint(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner, cIGZPersistDBSegment* segment);
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);
    virtual bool TestForKey(const cGZPersistResourceKey& key);
    virtual uint32 GetAvailableResourceListForType(tKeyList& keys, uint32 type);
    virtual bool RegisterDBSegment(cIGZPersistDBSegment& segment);
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** out);
    virtual bool SaveResource(const cGZPersistResourceKey& key, uint32 a, uint32 b);
    virtual bool CopyRecord(const cGZPersistResourceKey& key, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);
    virtual bool ReadRecord(const cGZPersistResourceKey& key, cIGZPersistResourceFactory* factory, cIGZPersistDBSegment* segment, uint32 id, void** out, uint32 flags, cIGZUnknown* owner);
    virtual void FlushPreloadQueue();
    virtual void TS55();
    virtual bool RequestQuit();  // guess
    virtual void ClearSegmentsAtPath(const cIGZString& path);

    virtual uint32 GetServiceID();
    virtual bool Shutdown();
    virtual bool OnIdle(uint32 ticks);
    virtual bool OnTick(uint32 ticks);

    virtual cIGZPersistResourceManager* AsIGZPersistResourceManager();
    virtual int GetResource(uint32 type, cITSObjectFileRef* file, short instance, uint32 id, void** out);
    virtual bool RequestPreload(const cGZPersistResourceKey& key, uint32 id, uint32 priority, bool a, bool b);
    virtual bool GetPrivateResourcePreloaded(const cGZPersistResourceKey& key, uint32 id, void** out, bool* preloaded);
    virtual bool IsPreloaded(const cGZPersistResourceKey& key);
    virtual bool IsPreloading(const cGZPersistResourceKey& key);
    virtual uint32 GetGroupId(const cIGZString& name);
    virtual uint32 GetGroupId(const char* name);
    virtual uint32 GetLegacyGroupId(cIGZPersistDBSegment* segment);
    virtual uint32 GetLegacyGroupId(const char* name);
    virtual uint16 GetProductID(uint32 group);

    void AddGroupSegment(uint32 group, cIGZPersistDBSegment* segment);  // guess
    void DispatchProfilingEvent(int event, const cGZPersistResourceKey& key);
    tSegmentList* BuildGroupMap(uint32 group);
    void DiscardSegments();  // guess
    void RebuildGroupMapForSegment(cIGZPersistDBSegment& segment);          // guess
    void LoadSegmentKeyToNameMap(cIGZPersistDBSegment& segment);            // guess
    void FlushAttributeCaches();                                            // guess
    void ResetGroupsAndSegments();                                          // guess
    void SaveGroupMapCache();                                               // guess

    uint32 mUnknownB4[5];
    uint32 mNextSegmentID;                          // guess, offset 200
    tProductPtr<cITSResourceCache> mTextureCache;   // guess
    tProductPtr<cITSResourceCache> mMaterialCache;  // guess
    tSegmentList mSegments;                         // offset 212
    uint32 mUnknownE0[5];
    tPathMap mSegmentsByPath;  // guess, offset 244
    tGroupMap mGroupSegments;  // offset 276
    uint32 mUnknown134[35];
    tProductPtr<cITSPreloadQueue> mPreloadQueue;  // offset 448
    uint32 mUnknown1C4;
    cRZStopwatch mFlushTimer;       // guess, offset 456
    uint32 mFlushInterval;          // guess
    cTSResourceMonitor* mMonitor;   // guess
    tGroupIdMap mGroupIds;          // guess, offset 488
    uint32 mNextGroupId;            // guess, offset 520
    uint32 mUnknown20C[8];
    bool mUnknown22C;
    bool mUseSegments;  // guess, offset 557
    std::vector<tProductPtr<cITSPersistSystemProfiler> > mProfilers;
    std::map<uint32, std::list<cRZString> > mStopDirectories;  // guess, offset 572
    uint32 mUnknown244;
    std::unordered_map<uint32, tProductPtr<cIGZUnknown> > mAttributeCaches;  // guess, offset 584
};

// guess: the real constructor does more
cTSPersistSystem::cTSPersistSystem() {}

bool cTSPersistSystem::QueryInterface(uint32 id, void** out) {
    if (id == 0x9af5e924) {
        *out = static_cast<cITSPersistSystem*>(this);
        AddRef();
        return true;
    }
    if (id == 0x03fa40bf) {
        *out = static_cast<cIGZFrameWorkHooks*>(this);
        AddRef();
        return true;
    }
    if (id == 0x2efe1873) {
        *out = static_cast<nRZSceneGraph::cGroupNameTranslationProvider*>(this);
        AddRef();
        return true;
    }
    return cGZPersistResourceManager::QueryInterface(id, out);
}

uint32 cTSPersistSystem::AddRef() {
    return cGZPersistResourceManager::AddRef();
}

uint32 cTSPersistSystem::Release() {
    return cGZPersistResourceManager::Release();
}

bool cTSPersistSystem::GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner) {
    switch (key.mType) {
        case 0x2026960b:
            return mTextureCache->GetResource(key, id, out, flags, owner);
        case 0x4d45f8e6:
            return mMaterialCache->GetResource(key, id, out, flags, owner);
    }
    return cGZPersistResourceManager::GetResource(key, id, out, flags, owner);
}

bool cTSPersistSystem::GetResourceWithSegmentHint(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner, cIGZPersistDBSegment* segment) {
    switch (key.mType) {
        case 0x2026960b:
            return mTextureCache->GetResource(key, id, out, flags, owner);
        case 0x4d45f8e6:
            return mMaterialCache->GetResource(key, id, out, flags, owner);
    }
    return cGZPersistResourceManager::GetResourceWithSegmentHint(key, id, out, flags, owner, segment);
}

bool cTSPersistSystem::GetPrivateResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* owner) {
    switch (key.mType) {
        case 0x2026960b:
            return mTextureCache->GetPrivateResource(key, id, out, flags, owner);
        case 0x4d45f8e6:
            return mMaterialCache->GetPrivateResource(key, id, out, flags, owner);
    }
    return cGZPersistResourceManager::GetPrivateResource(key, id, out, flags, owner);
}

// guess: stands in for a function not yet written
void cTSPersistSystem::AddGroupSegment(uint32 group, cIGZPersistDBSegment* segment) {
    mGroupSegments[group].push_back(segment);
}

// guess: stands in for a function not yet written
void cTSPersistSystem::DiscardSegments() {
    tSegmentList segments(mSegments);
    for (tSegmentList::iterator it = segments.begin(), end = segments.end(); it != end; ++it) (*it)->Flush();
    mAttributeCaches.clear();
}

bool cTSPersistSystem::TestForKey(const cGZPersistResourceKey& key) {
    cRZAutoLock lock(mSegmentMutex);
    uint32 group = key.mGroup == 0x1c0532fa ? key.mType : key.mGroup;
    tGroupMap::iterator found = mGroupSegments.find(group);
    if (found == mGroupSegments.end()) {
        BuildGroupMap(group);
        found = mGroupSegments.find(group);
    }
    if (found != mGroupSegments.end()) {
        tSegmentList::iterator it = found->second.begin();
        tSegmentList::iterator end = found->second.end();
        for (; it != end; ++it) {
            if ((*it)->TestForKey(key)) break;
        }
        return it != end;
    }
    return false;
}

bool cTSPersistSystem::FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** out) {
    cRZAutoLock lock(mSegmentMutex);
    uint32 group = key.mGroup == 0x1c0532fa ? key.mType : key.mGroup;
    tGroupMap::iterator found = mGroupSegments.find(group);
    if (found == mGroupSegments.end()) {
        BuildGroupMap(group);
        found = mGroupSegments.find(group);
    }
    if (found != mGroupSegments.end()) {
        tSegmentList::iterator it = found->second.begin();
        tSegmentList::iterator end = found->second.end();
        for (; it != end; ++it) {
            if ((*it)->TestForKey(key)) {
                *out = *it;
                (*out)->AddRef();
                return true;
            }
        }
    }
    return false;
}

uint32 cTSPersistSystem::GetAvailableResourceListForType(tKeyList& keys, uint32 type) {
    tProductPtr<cTSPersistKeyFilter> filter(new cTSPersistKeyFilter);
    filter->mType = type;
    filter->mUseType = true;
    return AsIGZPersistResourceManager()->GetAvailableResourceList(keys, filter);
}

bool cTSPersistSystem::SaveResource(const cGZPersistResourceKey& key, uint32 a, uint32 b) {
    DispatchProfilingEvent(kBeginSave, key);
    bool ok = cGZPersistResourceManager::SaveResource(key, a, b);
    DispatchProfilingEvent(ok ? kSaved : kSaveFailed, key);
    return ok;
}

bool cTSPersistSystem::CopyRecord(const cGZPersistResourceKey& key, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) {
    DispatchProfilingEvent(kBeginRead, key);
    bool ok = cGZPersistResourceManager::CopyRecord(key, a, b, c, d, e);
    DispatchProfilingEvent(kEndRead, key);
    return ok;
}

bool cTSPersistSystem::ReadRecord(const cGZPersistResourceKey& key, cIGZPersistResourceFactory* factory, cIGZPersistDBSegment* segment, uint32 id, void** out, uint32 flags, cIGZUnknown* owner) {
    bool ok = false;
    if (mUseSegments && mSegmentCount) {
        cRZAutoRefCount<cIGZPersistDBRecord> record;
        if (OpenDBRecord(key, record.AsPPObj(), false)) {
            cIGZPersistResource* resource = 0;
            DispatchProfilingEvent(kBeginRead, key);
            ok = factory->CreateInstance(record, 0x456b8f1d, &resource, flags, owner);
            DispatchProfilingEvent(kEndRead, key);
            if (ok) {
                resource->SetKey(key);
                ok = resource->QueryInterface(id, out);
                record->Close();
                resource->Release();
            } else {
                record->Abort();
            }
        }
        return ok;
    }
    return cGZPersistResourceManager::ReadRecord(key, factory, segment, id, out, flags, owner);
}

void cTSPersistSystem::FlushPreloadQueue() {
    if (mPreloadQueue) mPreloadQueue->Flush();
}

bool cTSPersistSystem::RequestQuit() {
    GetServiceManager()->QuitNow();
    return true;
}

void cTSPersistSystem::ClearSegmentsAtPath(const cIGZString& path) {
    cRZAutoLock lock(mSegmentMutex);
    mGroupSegments.clear();
    tSegmentList segments(mSegments);
    for (tSegmentList::iterator it = segments.begin(), end = segments.end(); it != end; ++it) {
        cIGZPersistDBSegment* segment = *it;
        cRZString segmentPath;
        segment->GetPath(segmentPath);
        segmentPath.MakeLower();
        if (segmentPath.BeginsWith(path.ToChar(), path.Strlen(), true)) UnregisterDBSegment(*segment);
    }
}

uint32 cTSPersistSystem::GetServiceID() {
    return 0x1ab3f1;
}

bool cTSPersistSystem::Shutdown() {
    SaveGroupMapCache();
    mFlushTimer.Stop();
    DispatchProfilingEvent(kShutdown, cGZPersistResourceKey());
    mProfilers.clear();
    mAttributeCaches.clear();
    if (mPreloadQueue) {
        mPreloadQueue->Shutdown();
        mPreloadQueue = 0;
    }
    ShutdownObjectFiles();
    ResetGroupsAndSegments();
    FlushAttributeCaches();
    mTextureCache = 0;
    mMaterialCache = 0;
    mStopDirectories.clear();
    if (mMonitor) {
        if (mMonitor->GetState()) mMonitor->Enable(0);
        delete mMonitor;
        mMonitor = 0;
    }
    CachedServiceManager()->RemoveService(reinterpret_cast<cIGZUnknown*>(static_cast<cIGZFrameWorkHooks*>(this)));
    return cGZPersistResourceManager::Shutdown();
}

bool cTSPersistSystem::OnIdle(uint32 ticks) {
    if (mPreloadQueue) mPreloadQueue->Update();
    if (!mUseSegments) {
        cITSPreloadQueue* cache = reinterpret_cast<cITSPreloadQueue*>(GetCacheManager());
        if (cache) {
            FlushAttributeCaches();
            cache->Update();
        }
    }
    if (mFlushInterval && mFlushTimer.GetElapsed() > mFlushInterval) {
        FlushCache();
        mFlushTimer.Restart();
    }
    return cGZPersistResourceManager::OnIdle(ticks);
}

bool cTSPersistSystem::OnTick(uint32 ticks) {
    DispatchProfilingEvent(kBeginTick, cGZPersistResourceKey());
    bool ok = cGZPersistResourceManager::OnTick(ticks);
    DispatchProfilingEvent(kEndTick, cGZPersistResourceKey());
    return ok;
}

cIGZPersistResourceManager* cTSPersistSystem::AsIGZPersistResourceManager() {
    return this;
}

int cTSPersistSystem::GetResource(uint32 type, cITSObjectFileRef* file, short instance, uint32 id, void** out) {
    cGZPersistResourceKey key(type, file->GetGroupID(), static_cast<uint16>(instance));
    if (cGZPersistResourceManager::GetResource(key, id, out, 0, 0)) return 0;
    return TestForKey(key) ? -1 : -98;
}

bool cTSPersistSystem::RequestPreload(const cGZPersistResourceKey& key, uint32 id, uint32 priority, bool a, bool b) {
    if (mPreloadQueue) return mPreloadQueue->RequestPreload(key, a, b, id, priority, priority);
    return true;
}

bool cTSPersistSystem::GetPrivateResourcePreloaded(const cGZPersistResourceKey& key, uint32 id, void** out, bool* preloaded) {
    if (mPreloadQueue) return mPreloadQueue->GetResource(key, id, out, 0, 0, preloaded);
    if (preloaded) *preloaded = false;
    return GetPrivateResource(key, id, out, 0, 0);
}

bool cTSPersistSystem::IsPreloaded(const cGZPersistResourceKey& key) {
    if (mPreloadQueue) return mPreloadQueue->IsPreloaded(key);
    return false;
}

bool cTSPersistSystem::IsPreloading(const cGZPersistResourceKey& key) {
    if (mPreloadQueue) return mPreloadQueue->IsPreloading(key);
    return false;
}

uint32 cTSPersistSystem::GetGroupId(const char* name) {
    tGroupIdMap::iterator found = mGroupIds.find(cRZString(name));
    if (found != mGroupIds.end()) return found->second;
    uint32 id = mNextGroupId++ | 0x6f000000;
    mGroupIds[cRZString(name)] = id;
    return id;
}

uint32 cTSPersistSystem::GetGroupId(const cIGZString& name) {
    return GetGroupId(name.ToChar());
}

uint32 cTSPersistSystem::GetLegacyGroupId(const char* name) {
    cRZString text(name);
    uint32 dot = text.Find(".", 0, true);
    if (dot != cRZString::npos) text.Erase(dot, cRZString::npos);
    return HashName(text.ToChar(), true) | 0x7f000000;
}

uint32 cTSPersistSystem::GetLegacyGroupId(cIGZPersistDBSegment* segment) {
    if (segment) {
        cRZString path;
        segment->GetPath(path);
        cRZString name;
        SplitPath(path, 0, 0, &name, 0);
        return GetLegacyGroupId(name.c_str());
    }
    return 0;
}
