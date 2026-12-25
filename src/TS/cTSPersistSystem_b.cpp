#include <ctype.h>
#include <string.h>
#include <algorithm>
#include <list>
#include <map>
#include <set>
#include <unordered_map>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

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
    tProductPtr& operator=(const tProductPtr& other) {
        if (&other != this) {
            T* otherPtr = other.mPtr;
            T* old = mPtr;
            if (otherPtr != old) {
                if (otherPtr) otherPtr->AddRef();
                mPtr = otherPtr;
                if (old) old->Release();
            }
        }
        return *this;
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

void SplitPath(const cRZString& path, cRZString* drive, cRZString* directory, cRZString* name, cRZString* extension);  // guess
uint32 HashName(const char* name, bool ignoreCase);  // guess

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

// Inline definition of the declared assignment operator (guess).
template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    T* old = mPtr;
    if (other != old) {
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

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

class cIGZPersistDBSegment;

class cIGZPersistResourceManager;

class cGZPersistResourceManager;

class cIGZPersistDBRecord;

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
    virtual void Unknown19(tKeyList& keys, cIGZPersistResourceKeyFilter* filter);  // guess
    virtual bool TestForKey(const cGZPersistResourceKey& key);  // guess
    virtual void Unknown21();  // guess
    virtual bool Unknown22(cIGZPersistResourceManager* manager, cIGZPersistDBRecord** record, bool write);  // guess
    virtual void Unknown23();  // guess
    virtual void Unknown24(cIGZPersistDBRecord* record);  // guess
    virtual void Unknown25(cIGZPersistDBRecord* record);  // guess
    virtual void Unknown26(const cGZPersistResourceKey& key);  // guess
};

template <class T>
inline cRZAutoRefCount<T> QuerySegment(cIGZPersistDBSegment* segment, uint32 id) {  // guess
    cRZAutoRefCount<T> result;
    segment->QueryInterface(id, reinterpret_cast<void**>(result.AsPPObj()));
    return result;
}

class cITSDataSegment : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual int GetType();  // guess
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
    virtual void RM10(const cGZPersistResourceKey& key);  // guess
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
    virtual uint32 RM35();  // guess
    virtual cIGZPersistDBSegment* RM36(uint32 index);  // guess
    virtual void EnumDBSegments(bool (*callback)(cIGZPersistDBSegment* segment, void* data), void* data);  // guess
    virtual void RM38();
    virtual bool OpenDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, bool write) = 0;
    virtual void RM40();
    virtual void RM41();
    virtual void RM42(cIGZPersistDBSegment* segment);  // guess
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
    uint32 mUnknown88[4];  // guess
    cRZMutex mUnknown98;   // guess, offset 152
    uint32 mUnknown9C[3];  // guess
};

class cIGZDBSegmentPackedFile : public cIGZUnknown {  // guess
public:
    virtual void PackedUnknown03();
    virtual void PackedUnknown04();
    virtual void PackedUnknown05();
    virtual void PackedUnknown06();
    virtual void PackedUnknown07();
    virtual void GetPath(cIGZString& path);
};

class cIGZPersistDBSegmentDirectoryFiles : public cIGZUnknown {  // guess
public:
    virtual void FilesUnknown03();
    virtual void FilesUnknown04();
    virtual void FilesUnknown05();
    virtual void FilesUnknown06();
    virtual void FilesUnknown07();
    virtual void GetDirectory(cIGZString& path);
};

class cITSPersistSystemProfiler;  // guess

class cITSPersistKeyTranslation : public cIGZUnknown {  // guess
public:
    virtual bool Translate(const cGZPersistResourceKey& key, cGZPersistResourceKey* out);  // guess
};

class cTSKeyXlate : public cITSPersistKeyTranslation {  // guess
public:
    virtual bool Translate(const cGZPersistResourceKey& key, cGZPersistResourceKey* out);

    uint32 mUnknown04;  // guess
    uint32 mUnknown08;  // guess
    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
};

class cTSPersistDBSegmentInfo {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual uint16 GetField54();  // guess, slot 7
    virtual void Unknown08();
    virtual bool TestMask58(uint32 mask);  // guess, slot 9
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
    virtual void SetField54(uint16 value);  // guess, slot 20
    virtual void Unknown21();

    uint32 mUnknown04[20];  // guess, offsets 4..0x53
    uint16 mField54;        // guess
    uint16 mPad56;          // guess
    uint32 mMask58;         // guess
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
    virtual void PS15();
    virtual void PS16();
    virtual bool PS17(const cGZPersistResourceKey& key);  // guess
    virtual void PS18();
    virtual void PS19();
    virtual void PS20();
    virtual bool PS21(uint32 a1, uint32 a2, uint32 a3, const char* a4, const char* a5, uint32 a6, uint32 a7);  // guess
    virtual bool PS22(uint32 a1, uint32 a2, uint32 a3, const cIGZString* a4, const cIGZString* a5, uint32 a6, uint32 a7);  // guess
    virtual bool DeleteGroupSegments(uint32 group, bool onlyOwn) = 0;
    virtual bool DeleteGroupSegments(const cIGZString& name, bool onlyOwn);
    virtual void PS25();
    virtual void PS26(cIGZPersistDBSegment* segment);  // guess
    virtual void PS27(const cIGZString& path);  // guess
    virtual void PS28();
    virtual void PS29();
    virtual bool DoesDataSegmentContainGroup(cIGZPersistDBSegment& segment, uint32 group);
    virtual bool PS31(cIGZPersistDBSegment* segment, cIGZString& path);  // guess
    virtual uint32 PS32(cIGZPersistDBSegment* segment, const cGZPersistResourceKey& key);  // guess
    virtual bool PS33(const cGZPersistResourceKey& key, uint32 id, void** out);  // guess
    virtual bool PS34(const cGZPersistResourceKey& key, uint32 id, void** out);  // guess
    virtual uint32 PS35(tKeyList& keys, uint32 group);  // guess
    virtual uint32 PS36(tKeyList& keys, uint32 group, uint32 type);  // guess
    virtual void PS37();
    virtual void PS38();
    virtual void PS39();
    virtual void PS40();
    virtual void PS41();
    virtual void ClearSegmentList() = 0;
    virtual void PS43();
    virtual void PS44();
    virtual void PS45(cIGZPersistDBSegment& segment);  // guess
    virtual void PS46();
    virtual void PS47();
    virtual void PS48(uint32 group, std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > >& out);  // guess
    virtual void PS49();
    virtual void PS50();
    virtual void PS51();
    virtual void PS52();
    virtual void PS53();
    virtual void PS54();
    virtual void PS55();
    virtual void PS56(const cGZPersistResourceKey& key);  // guess
    virtual void PS57(cIGZPersistDBSegment& segment, const cGZPersistResourceKey& key, bool flag);  // guess
    virtual void PS58();
    virtual void PS59();
    virtual void PS60();
    virtual void PS61();
    virtual void PS62(cITSPersistSystemProfiler* profiler);  // guess
    virtual void SetPersistContext(uint32 id, cIGZUnknown* context) = 0;
    virtual cIGZUnknown* GetPersistContext(uint32 id) = 0;
    virtual void PS65();  // guess
    virtual uint32 PS66();  // guess
    virtual void PS67();  // guess
    virtual void PS68();  // guess
    virtual void PS69();  // guess
    virtual void PS70();  // guess
    virtual void PS71();  // guess
    virtual void PS72();  // guess
    virtual void PS73();  // guess
    virtual void PS74();  // guess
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

class cITSSegmentLoader : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Init(uint32 a, const char* b, const char* c, uint32 d, uint32 e);  // guess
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

uint32 HashPath(const char* path);  // guess

struct cTSPathHash {  // guess
    size_t operator()(const cRZString& path) const { return HashPath(path.c_str()); }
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
struct cTSStoredSegment {  // guess
    tProductPtr<cIGZPersistDBSegment> mSegment;
    uint32 mUnknown04[4];
};

typedef std::unordered_map<cRZString, cTSStoredSegment, cTSPathHash, cTSPathEqual> tStoredSegmentMap;
typedef std::unordered_map<cRZString, tProductPtr<cIGZPersistDBSegment>, cTSPathHash, cTSPathEqual> tSecondarySegmentMap;
typedef std::unordered_map<cRZString, uint32, cTSNameHash, cTSNameEqual> tGroupIdMap;

void ShutdownObjectFiles();  // guess
void FlushObjectFileManager();  // guess
bool FileExists(const cIGZString& path, int flags);  // guess
bool DeleteFolder(const cIGZString& path, bool recurse);
void DeleteTreeFile(cIGZString& path);

// Packaged segments come after all others in a group.
struct cTSSegmentOrder {  // guess
    static uint32 IsPackaged(cIGZPersistDBSegment* segment) {
        cRZAutoRefCount<cIGZUnknown> packaged;
        return segment->QueryInterface(0x286d4a6a, reinterpret_cast<void**>(packaged.AsPPObj())) ? 1 : 0;
    }
    bool operator()(cIGZPersistDBSegment* a, cIGZPersistDBSegment* b) const { return IsPackaged(a) < IsPackaged(b); }
};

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
    virtual bool DeleteGroupSegments(uint32 group, bool onlyOwn);
    virtual void ClearSegmentList();
    virtual void SetPersistContext(uint32 id, cIGZUnknown* context);
    virtual cIGZUnknown* GetPersistContext(uint32 id);
    virtual bool PS17(const cGZPersistResourceKey& key);
    virtual bool PS22(uint32 a1, uint32 a2, uint32 a3, const cIGZString* a4, const cIGZString* a5, uint32 a6, uint32 a7);
    virtual bool PS31(cIGZPersistDBSegment* segment, cIGZString& path);
    virtual uint32 PS32(cIGZPersistDBSegment* segment, const cGZPersistResourceKey& key);
    virtual bool PS33(const cGZPersistResourceKey& key, uint32 id, void** out);
    virtual void PS26(cIGZPersistDBSegment* segment);
    virtual void PS27(const cIGZString& path);
    virtual bool PS34(const cGZPersistResourceKey& key, uint32 id, void** out);
    virtual uint32 PS35(tKeyList& keys, uint32 group);
    virtual uint32 PS36(tKeyList& keys, uint32 group, uint32 type);
    virtual void PS41();
    virtual void PS48(uint32 group, std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > >& out);
    virtual void PS57(cIGZPersistDBSegment& segment, const cGZPersistResourceKey& key, bool flag);
    virtual void PS39();
    virtual void PS56(const cGZPersistResourceKey& key);
    virtual void PS62(cITSPersistSystemProfiler* profiler);
    virtual uint32 PS66();
    virtual bool PreAppShutdown();

    cITSPersistSystem& AsITSPersistSystem() { return *this; }  // guess
    void ProcessSegmentMap(const cGZPersistResourceKey& key);  // guess
    void NormalizePath(cRZString& path);  // guess

    static bool RescanGroupEnum(cIGZPersistDBSegment* segment, void* data);
    void DispatchProfilingEvent(int event, const cGZPersistResourceKey& key);
    tSegmentList* BuildGroupMap(uint32 group);
    void ResetSegmentStorage();
    void StoreSegmentSecondary(cRZString& path, cIGZPersistDBSegment* segment);
    void GetComponentName(const cRZString& path, cRZString& name);  // guess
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
    tProductPtr<cIGZPersistDBSegment> mUnknownE0;  // guess
    tProductPtr<cIGZPersistDBSegment> mUnknownE4;  // guess
    tProductPtr<cIGZPersistDBSegment> mUnknownE8;  // guess
    tProductPtr<cIGZPersistDBSegment> mUnknownEC;  // guess
    uint32 mUnknownF0;  // guess
    tPathMap mSegmentsByPath;  // guess, offset 244
    tGroupMap mGroupSegments;  // offset 276
    std::unordered_map<uint32, uint32> mSegmentGroups;  // guess, offset 308
    tStoredSegmentMap mStoredSegments;                  // guess, offset 340
    uint32 mUnknown174;
    tSecondarySegmentMap mSecondarySegments;  // guess, offset 376
    uint32 mUnknown198[10];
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

struct cTSRescanGroup {  // guess
    cTSPersistSystem* mSystem;
    uint32 mGroup;
    tSegmentList* mSegments;
};

bool cTSPersistSystem::RescanGroupEnum(cIGZPersistDBSegment* segment, void* data) {
    cTSRescanGroup* rescan = static_cast<cTSRescanGroup*>(data);
    if (rescan->mSystem->DoesDataSegmentContainGroup(*segment, rescan->mGroup)) rescan->mSegments->push_back(segment);
    return true;
}

tSegmentList* cTSPersistSystem::BuildGroupMap(uint32 group) {
    cTSRescanGroup rescan;
    rescan.mSystem = this;
    rescan.mSegments = &mGroupSegments[group];
    rescan.mGroup = group;
    EnumDBSegments(RescanGroupEnum, &rescan);
    std::stable_sort(rescan.mSegments->begin(), rescan.mSegments->end(), cTSSegmentOrder());
    return rescan.mSegments;
}

void cTSPersistSystem::ClearSegmentList() {
    cRZAutoLock lock(mSegmentMutex);
    cIGZPersistResourceManager* manager = this;
    mGroupSegments.clear();
    mSegmentGroups.clear();
    tSegmentList::iterator it = mSegments.begin();
    tSegmentList::iterator end = mSegments.end();
    while (it != end) {
        tProductPtr<cIGZPersistDBSegment> segment(*it);
        manager->UnregisterDBSegment(*segment);
        segment->Flush();
        it = mSegments.begin();
    }
    mSegments.clear();
    mSegmentsByPath.clear();
}

void cTSPersistSystem::StoreSegmentSecondary(cRZString& path, cIGZPersistDBSegment* segment) {
    cRZString name;
    GetComponentName(path, name);
    mSecondarySegments[name] = segment;
}

void cTSPersistSystem::ResetSegmentStorage() {
    for (tSegmentList::iterator it = mSegments.begin(), end = mSegments.end(); it != end; ++it) {
        cRZString path;
        (*it)->GetPath(path);
        StoreSegmentSecondary(path, *it);
    }
    mSegments.clear();
    mSegmentsByPath.clear();
    mGroupSegments.clear();
    mSegmentGroups.clear();
}

void cTSPersistSystem::SetPersistContext(uint32 id, cIGZUnknown* context) {
    mAttributeCaches[id] = context;
}

cIGZUnknown* cTSPersistSystem::GetPersistContext(uint32 id) {
    std::unordered_map<uint32, tProductPtr<cIGZUnknown> >::iterator found = mAttributeCaches.find(id);
    if (found != mAttributeCaches.end()) return found->second;
    return 0;
}

// Not matching yet: the game calls the search of mStoredSegments.
bool cTSPersistSystem::DeleteGroupSegments(uint32 group, bool onlyOwn) {
    cRZAutoLock lock(mSegmentMutex);
    tGroupMap::iterator found = mGroupSegments.find(group);
    tSegmentList* list = found != mGroupSegments.end() ? &found->second : BuildGroupMap(group);
    if (!list || list->empty()) return false;
    tSegmentList segments(*list);
    for (tSegmentList::iterator it = segments.begin(), end = segments.end(); it != end; ++it) {
        cIGZPersistDBSegment* segment = *it;
        cRZString path;
        segment->GetPath(path);
        bool remove = true;
        if (onlyOwn) {
            cRZAutoRefCount<cITSDataSegment> data;
            if (segment->QueryInterface(0x3b2271bb, reinterpret_cast<void**>(data.AsPPObj()))) remove = data->GetType() == 1;
        }
        if (remove) {
            UnregisterDBSegment(*segment);
            cRZString name;
            GetComponentName(path, name);
            tStoredSegmentMap::iterator stored = mStoredSegments.find(name);
            if (stored != mStoredSegments.end()) mStoredSegments.erase(stored);
            if (FileExists(path, 8)) DeleteFolder(path, true);
            else DeleteTreeFile(path);
        }
    }
    return true;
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

bool cTSPersistSystem::PS17(const cGZPersistResourceKey& key) {
    cRZAutoRefCount<cIGZPersistDBSegment> segment;
    cIGZPersistResourceManager* manager = static_cast<cIGZPersistResourceManager*>(this);
    if (manager->FindDBSegment(key, segment.AsPPObj())) segment->Unknown26(key);
    manager->RM10(key);
    return true;
}

void cTSPersistSystem::PS41() {
    mUseSegments = false;
}

void cTSPersistSystem::PS57(cIGZPersistDBSegment& segment, const cGZPersistResourceKey& key, bool flag) {
    if (flag) {
        bool result = DoesDataSegmentContainGroup(segment, key.mGroup);
        if (flag == result) return;
    }
    PS45(segment);
}

uint32 cTSPersistSystem::PS66() {
    return mFlushInterval;
}

bool cTSPersistSystem::PreAppShutdown() {
    AsITSPersistSystem().PS68();
    static_cast<cIGZPersistResourceManager*>(this)->FlushCache();
    if (mPreloadQueue) {
        mPreloadQueue->Shutdown();
        mPreloadQueue = 0;
    }
    static_cast<cIGZPersistResourceManager*>(this)->RM45();
    ResetGroupsAndSegments();
    return true;
}

void cTSPersistSystem::ResetGroupsAndSegments() {
    if (mUnknownE0) {
        static_cast<cIGZPersistResourceManager*>(this)->RM42(mUnknownE0);
        mUnknownE0->Flush();
        mUnknownE0 = 0;
    }
    if (mUnknownE4) {
        static_cast<cIGZPersistResourceManager*>(this)->RM42(mUnknownE4);
        mUnknownE4->Flush();
        mUnknownE4 = 0;
    }
    if (mUnknownE8) {
        static_cast<cIGZPersistResourceManager*>(this)->RM42(mUnknownE8);
        mUnknownE8->Flush();
        mUnknownE8 = 0;
    }
    if (mUnknownEC) {
        static_cast<cIGZPersistResourceManager*>(this)->RM42(mUnknownEC);
        mUnknownEC->Flush();
        mUnknownEC = 0;
    }
}

void cTSPersistSystem::PS39() {
    DispatchProfilingEvent(kBeginTick, cGZPersistResourceKey());
    if (mUnknownE4) mUnknownE4->Unknown17();
    if (mUnknownE0) mUnknownE0->Unknown17();
    if (mUnknownE8) mUnknownE8->Unknown17();
    FlushObjectFileManager();
    DispatchProfilingEvent(kEndTick, cGZPersistResourceKey());
}

bool cTSPersistSystem::PS31(cIGZPersistDBSegment* segment, cIGZString& path) {
    cRZAutoRefCount<cIGZDBSegmentPackedFile> packed;
    cRZAutoRefCount<cIGZPersistDBSegmentDirectoryFiles> files;
    if (segment->QueryInterface(0x286d4a6a, reinterpret_cast<void**>(packed.AsPPObj()))) {
        packed->GetPath(path);
        return true;
    }
    files = 0;
    if (segment->QueryInterface(0x856c8cf7, reinterpret_cast<void**>(files.AsPPObj()))) {
        files->GetDirectory(path);
        return true;
    }
    return false;
}

uint32 cTSPersistSystem::PS35(tKeyList& keys, uint32 group) {
    cRZAutoLock lock(mSegmentMutex);
    tGroupMap::iterator found = mGroupSegments.find(group);
    tSegmentList* list = found != mGroupSegments.end() ? &found->second : BuildGroupMap(group);
    if (!list || list->empty()) return 0;
    tProductPtr<cTSPersistKeyFilter> filter(new cTSPersistKeyFilter);
    filter->mGroup = group;
    filter->mUseGroup = true;
    for (tSegmentList::iterator it = list->begin(), end = list->end(); it != end; ++it) {
        (*it)->Unknown19(keys, filter);
    }
    return keys.size();
}

bool cTSPersistSystem::PS33(const cGZPersistResourceKey& key, uint32 id, void** out) {
    cRZAutoLock lock(mSegmentMutex);
    cIGZPersistResourceManager* manager = static_cast<cIGZPersistResourceManager*>(this);
    uint32 count = manager->RM35();
    uint32 best = 0;
    cIGZPersistDBSegment* bestSegment = 0;
    cRZAutoRefCount<cIGZUnknown> packaged;
    bool bestPackaged = false;
    for (uint32 i = 0; i < count; ++i) {
        cIGZPersistDBSegment* segment = manager->RM36(i);
        uint32 score = PS32(segment, key);
        packaged = 0;
        bool isPackaged = segment->QueryInterface(0x286d4a6a, reinterpret_cast<void**>(packaged.AsPPObj()));
        if (score > best) {
            best = score;
            bestSegment = segment;
            bestPackaged = isPackaged;
        } else if (!bestPackaged && score == best && isPackaged) {
            best = score;
            bestSegment = segment;
            bestPackaged = isPackaged;
        }
    }
    if (bestSegment) return bestSegment->QueryInterface(id, out);
    return false;
}

void cTSPersistSystem::PS48(uint32 group, std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > >& out) {
    cRZAutoLock lock(mSegmentMutex);
    tGroupMap::iterator found = mGroupSegments.find(group);
    if (found != mGroupSegments.end()) {
        out.insert(out.end(), found->second.begin(), found->second.end());
    } else {
        tSegmentList* list = BuildGroupMap(group);
        out.insert(out.end(), list->begin(), list->end());
    }
}

bool cTSPersistSystem::PS34(const cGZPersistResourceKey& key, uint32 id, void** out) {
    cRZAutoLock lock(mSegmentMutex);
    uint32 group = key.mGroup;
    tGroupMap::iterator found = mGroupSegments.find(group);
    tSegmentList* list = found != mGroupSegments.end() ? &found->second : BuildGroupMap(group);
    uint32 best = 0;
    cIGZPersistDBSegment* bestSegment = 0;
    cRZAutoRefCount<cIGZUnknown> packaged;
    bool bestPackaged = false;
    for (tSegmentList::iterator it = list->begin(); it != list->end(); ++it) {
        cIGZPersistDBSegment* segment = *it;
        uint32 score = PS32(segment, key);
        packaged = 0;
        bool isPackaged = segment->QueryInterface(0x286d4a6a, reinterpret_cast<void**>(packaged.AsPPObj()));
        if (score > best) {
            best = score;
            bestSegment = segment;
            bestPackaged = isPackaged;
        } else if (!bestPackaged && score == best && isPackaged) {
            best = score;
            bestSegment = segment;
            bestPackaged = isPackaged;
        }
    }
    if (bestSegment) return bestSegment->QueryInterface(id, out);
    return false;
}

void cTSPersistSystem::PS27(const cIGZString& path) {
    cRZAutoLock lock(mSegmentMutex);
    cRZString name;
    SplitPath(cRZString(path), 0, 0, &name, 0);
    uint32 group = GetGroupId(name);
    tGroupMap::iterator found = mGroupSegments.find(group);
    tSegmentList* list = found != mGroupSegments.end() ? &found->second : BuildGroupMap(group);
    if (!list) return;
    for (tSegmentList::iterator it = list->begin(), end = list->end(); it != end; ++it) PS26(*it);
}

// Not matching yet: register allocation differs.
void cTSPersistSystem::PS62(cITSPersistSystemProfiler* profiler) {
    cRZAutoLock lock(mUnknown98);
    for (std::vector<tProductPtr<cITSPersistSystemProfiler> >::iterator it = mProfilers.begin(); it != mProfilers.end(); ++it) {
        if (*it == profiler) {
            std::vector<tProductPtr<cITSPersistSystemProfiler> >::iterator end = mProfilers.end();
            for (; it + 1 != end; ++it) *it = *(it + 1);
            mProfilers.pop_back();
            break;
        }
    }
    profiler->OnEvent(kShutdown, cGZPersistResourceKey());
}

bool cTSPersistSystem::PS22(uint32 a1, uint32 a2, uint32 a3, const cIGZString* a4, const cIGZString* a5, uint32 a6, uint32 a7) {
    return AsITSPersistSystem().PS21(a1, a2, a3, a4->ToChar(), a5->ToChar(), a6, a7);
}

void cTSPersistSystem::PS56(const cGZPersistResourceKey& key) {
    ProcessSegmentMap(key);
}

void cTSPersistSystem::NormalizePath(cRZString& path) {
    uint32 length = path.size();
    for (uint32 i = 0; i < length; ++i) {
        char& ch = path[i];
        ch = (char)tolower(ch);
        if (ch == '\\') ch = '/';
    }
    if (!path.empty() && path[path.size() - 1] == '/') path.erase(path.size() - 1);
}

bool cTSKeyXlate::Translate(const cGZPersistResourceKey& key, cGZPersistResourceKey* out) {
    *out = key;
    if (key.mGroup == mUnknown0C) {
        out->mGroup = mUnknown10;
        return true;
    }
    return false;
}

uint16 cTSPersistDBSegmentInfo::GetField54() {
    return mField54;
}

bool cTSPersistDBSegmentInfo::TestMask58(uint32 mask) {
    return (mMask58 & mask) == mask;
}

void cTSPersistDBSegmentInfo::SetField54(uint16 value) {
    mField54 = value;
}

// Not matching yet: two instruction-order differences from the game.
bool cTSPersistKeyFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    bool included = false;
    if (mKeys.find(key) == mKeys.end()) {
        if (mUseType && mUseGroup) {
            if (key.mType != mType) return false;
            if (key.mGroup != mGroup) return false;
            included = true;
        } else if (mUseType) {
            included = key.mType == mType;
        } else if (mUseGroup) {
            included = key.mGroup == mGroup;
        }
        if (included) mKeys.insert(key);
    }
    return included;
}

uint32 cTSPersistSystem::PS36(tKeyList& keys, uint32 group, uint32 type) {
    cRZAutoLock lock(mSegmentMutex);
    uint32 lookup = group == 0x1c0532fa ? type : group;
    tGroupMap::iterator found = mGroupSegments.find(lookup);
    tSegmentList* list = found != mGroupSegments.end() ? &found->second : BuildGroupMap(lookup);
    if (!list || list->empty()) return 0;
    tProductPtr<cTSPersistKeyFilter> filter(new cTSPersistKeyFilter);
    filter->mType = type;
    filter->mUseType = true;
    filter->mUseGroup = true;
    filter->mGroup = group;
    for (tSegmentList::iterator it = list->begin(), end = list->end(); it != end; ++it) {
        (*it)->Unknown19(keys, filter);
    }
    return keys.size();
}

template cRZAutoRefCount<cITSPackagedSegment> QuerySegment<cITSPackagedSegment>(cIGZPersistDBSegment*, uint32);
template void** tProductPtr<cITSSegmentLoader>::AsPPVoid();
