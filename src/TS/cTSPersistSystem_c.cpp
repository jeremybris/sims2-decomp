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
    virtual int Lock();    // guess
    virtual int Unlock();  // guess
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
    virtual void Unknown09();  // guess
    virtual void Unknown10();  // guess
    virtual void GetPath(cIGZString& path);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual uint32 GetSegmentID();  // guess
    virtual void SetSegmentID(const uint32& id);  // guess
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19(tKeyList& keys, cIGZPersistResourceKeyFilter* filter);  // guess
    virtual bool TestForKey(const cGZPersistResourceKey& key);  // guess
    virtual void Unknown21();  // guess
    virtual bool Unknown22(cIGZPersistResourceManager* manager, cIGZPersistDBRecord** record, bool write);  // guess
    virtual void Unknown23(bool flag, uint32 a, int b);  // guess
    virtual void Unknown24(cIGZPersistDBRecord* record);  // guess
    virtual void Unknown25(cIGZPersistDBRecord* record);  // guess
    virtual void Unknown26(const cGZPersistResourceKey& key);  // guess
};

class cITSDataSegment : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual int GetType();  // guess
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual int GetTypeAffinity(uint32 type);  // guess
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
    virtual uint32 GetProductInfo();   // guess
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
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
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

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

class cIGZPersistDBSegmentCommit : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistDBSegment* GetSegment();  // guess
    virtual bool Commit();                       // guess
    virtual bool IsDirty();                      // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool Save(uint32 flags);  // guess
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
    virtual bool RM27(cIGZPersistDBSegment& segment);  // guess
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
    bool WriteToSegment(cIGZPersistResource* resource, const cGZPersistResourceKey& key, cIGZPersistDBSegment* segment);  // guess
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
    virtual cIGZPersistDBSegment* GetSegment();  // guess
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
    virtual bool PS16(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);  // guess
    virtual bool PS17(const cGZPersistResourceKey& key);  // guess
    virtual void PS18();
    virtual void PS19();
    virtual bool PS20(uint32 a1, uint32 a2, cIGZUnknown* segment);  // guess
    virtual bool PS21(uint32 a1, uint32 a2, uint32 a3, const char* a4, const char* a5, uint32 a6, uint32 a7);  // guess
    virtual bool PS22(uint32 a1, uint32 a2, uint32 a3, const cIGZString* a4, const cIGZString* a5, uint32 a6, uint32 a7);  // guess
    virtual bool DeleteGroupSegments(uint32 group, bool onlyOwn) = 0;
    virtual bool DeleteGroupSegments(const cIGZString& name, bool onlyOwn);
    virtual bool PS25(const cIGZString& path, bool onlyOwn);  // guess
    virtual void PS26(cIGZPersistDBSegment* segment);  // guess
    virtual void PS27(const cIGZString& path);  // guess
    virtual bool PS28(cIGZPersistDBSegment* segment);  // guess
    virtual void PS29(std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > >& out);  // guess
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
    virtual void PS40();  // guess
    virtual void PS41();
    virtual void ClearSegmentList() = 0;
    virtual void PS43();
    virtual void PS44();
    virtual bool PS45(cIGZPersistDBSegment& segment);  // guess
    virtual void PS46();
    virtual void PS47();
    virtual void PS48(uint32 group, std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > >& out);  // guess
    virtual bool PS49(std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > >& segments);  // guess
    virtual void PS50();
    virtual bool PS51(std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > >& segments);  // guess
    virtual bool PS52();  // guess
    virtual bool PS53();  // guess
    virtual bool PS54(cIGZPersistDBSegment& segment, const cGZPersistResourceKey& key, const cIGZString& name);  // guess
    virtual void PS55();
    virtual void PS56(const cGZPersistResourceKey& key);  // guess
    virtual void PS57(cIGZPersistDBSegment& segment, const cGZPersistResourceKey& key, bool flag);  // guess
    virtual void PS58();
    virtual void PS59(uint32 attribute, const cGZPersistResourceKey& key, cIGZUnknown* value);  // guess
    virtual void PS60();
    virtual void PS61(cITSPersistSystemProfiler* profiler);  // guess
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

// Cached attribute values, one cache per attribute.
class cTSAttributeCache {  // guess
public:
    void SetValue(const cGZPersistResourceKey& key, uint32 changeID, cIGZUnknown* value);  // guess

    uint32 mUnknown00[8];
};

typedef std::map<std::pair<uint32, uint32>, tProductPtr<cRZString> > tInstanceNameMap;
typedef std::map<uint32, tInstanceNameMap> tTypeNameMap;
typedef std::map<uint32, tTypeNameMap> tSegmentNameMap;

bool IsFileWritable(const cRZString& path);  // guess

class cTSDirectoryIterator {  // guess
public:
    cTSDirectoryIterator(const cRZString& path, cIGZPersistResourceManager* manager);
    ~cTSDirectoryIterator();
    bool FindFirst();       // guess
    bool FindNext();        // guess
    cRZString GetName();    // guess
    unsigned char GetAttributes();  // guess

    uint32 mUnknown00[15];
};

cITSResourceFactory* GetResourceFactory();                                   // guess
void SetPathAttributes(const cRZString& path, int attributes, bool enable);  // guess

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
    virtual bool TS55(const cGZPersistResourceKey& key, uint32& changeID);  // guess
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
    virtual uint32 PS35(tKeyList& keys, uint32 group);
    virtual void PS41();
    virtual bool PS16(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);
    virtual bool PS20(uint32 a1, uint32 a2, cIGZUnknown* segment);
    virtual bool PS21(uint32 a1, uint32 a2, uint32 a3, const char* a4, const char* a5, uint32 a6, uint32 a7);
    virtual void PS26(cIGZPersistDBSegment* segment);
    virtual bool PS28(cIGZPersistDBSegment* segment);
    virtual bool PS25(const cIGZString& path, bool onlyOwn);
    virtual void PS27(const cIGZString& path);
    virtual void PS29(tSegmentList& out);
    virtual bool DoesDataSegmentContainGroup(cIGZPersistDBSegment& segment, uint32 group);
    virtual bool PS34(const cGZPersistResourceKey& key, uint32 id, void** out);
    virtual uint32 PS36(tKeyList& keys, uint32 group, uint32 type);
    virtual void PS40();
    virtual bool PS45(cIGZPersistDBSegment& segment);
    virtual bool PS49(tSegmentList& segments);
    virtual bool PS51(tSegmentList& segments);
    virtual bool PS52();
    virtual bool PS53();
    virtual bool PS54(cIGZPersistDBSegment& segment, const cGZPersistResourceKey& key, const cIGZString& name);
    virtual void PS59(uint32 attribute, const cGZPersistResourceKey& key, cIGZUnknown* value);
    virtual void PS61(cITSPersistSystemProfiler* profiler);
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
    std::vector<uint32>* RebuildGroupMapForSegment(cIGZPersistDBSegment* segment);  // guess
    void LoadSegmentKeyToNameMap(cIGZPersistDBSegment* segment);            // guess
    void LoadKeyToNames(cIGZPersistDBSegment& segment);                     // guess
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
    std::unordered_map<uint32, std::vector<uint32>*> mSegmentGroups;  // guess, offset 308
    tStoredSegmentMap mStoredSegments;                  // guess, offset 340
    uint32 mUnknown174;
    tSecondarySegmentMap mSecondarySegments;  // guess, offset 376
    uint32 mUnknown198[8];
    tSegmentNameMap mKeyNames;  // guess, offset 440
    tProductPtr<cITSPreloadQueue> mPreloadQueue;  // offset 448
    uint32 mUnknown1C4;
    cRZStopwatch mFlushTimer;       // guess, offset 456
    uint32 mFlushInterval;          // guess
    cTSResourceMonitor* mMonitor;   // guess
    tGroupIdMap mGroupIds;          // guess, offset 488
    uint32 mNextGroupId;            // guess, offset 520
    std::unordered_map<uint32, cTSAttributeCache> mContexts;  // guess, offset 524
    bool mUnknown22C;
    bool mUseSegments;  // guess, offset 557
    std::vector<tProductPtr<cITSPersistSystemProfiler> > mProfilers;
    std::map<uint32, std::list<cRZString> > mStopDirectories;  // guess, offset 572
    uint32 mUnknown244;
    std::unordered_map<uint32, tProductPtr<cIGZUnknown> > mAttributeCaches;  // guess, offset 584
};

// Returns the segment's interface with the given id, or an empty reference.
template <class T>
inline cRZAutoRefCount<T> QuerySegment(cIGZPersistDBSegment* segment, uint32 id) {  // guess
    cRZAutoRefCount<T> result;
    segment->QueryInterface(id, reinterpret_cast<void**>(result.AsPPObj()));
    return result;
}

// Not matching yet: one instruction differs on the mismatch return.
uint16 cTSPersistSystem::GetProductID(uint32 group) {
    uint16 product = 0xffff;
    tGroupMap::iterator found = mGroupSegments.find(group);
    tSegmentList* list = found != mGroupSegments.end() ? &found->second : 0;
    if (list && !list->empty()) {
        for (tSegmentList::iterator it = list->begin(); it != list->end(); ++it) {
            cIGZPersistDBSegment* segment = *it;
            if (segment) {
                cITSPackagedSegment* packaged = QuerySegment<cITSPackagedSegment>(segment, 0x286d4a6a);
                if (packaged) {
                    uint32 info = packaged->GetProductFlags();
                    if (info & 0x10000) {
                        uint16 id = static_cast<uint16>(info);
                        if (product == 0xffff) product = id;
                        else if (id != 0xffff && id != product) return static_cast<uint16>(-1);
                    }
                }
            }
        }
    }
    return product;
}

bool cTSPersistSystem::PS16(cIGZPersistResource* resource, cIGZPersistDBSegment* segment) {
    cGZPersistResourceKey key = resource->GetKey();
    RM10(key);
    tProductPtr<cIGZPersistDBSegment> target(segment);
    if (!target) PS34(key, 0x656b8f0c, reinterpret_cast<void**>(target.AsPPObj()));
    if (target) {
        if (PS28(target)) {
            DispatchProfilingEvent(11, key);
            bool ok = WriteToSegment(resource, key, target);
            DispatchProfilingEvent(ok ? 12 : 13, key);
            PS57(*target, key, true);
            return true;
        }
        cRZString path;
        target->GetPath(path);
        return false;
    }
    return false;
}

bool cTSPersistSystem::PS21(uint32 a1, uint32 a2, uint32 a3, const char* a4, const char* a5, uint32 a6, uint32 a7) {
    tProductPtr<cITSSegmentLoader> loader;
    cITSResourceFactory* factory = GetResourceFactory();
    factory->CreateObject(0x51509ded, 0x51509de7, loader.AsPPVoid());
    loader->Init(a3, a4, a5, a6, a7);
    return PS20(a1, a2, loader);
}

void cTSPersistSystem::PS26(cIGZPersistDBSegment* segment) {
    cRZAutoRefCount<cIGZUnknown> files;
    if (segment->QueryInterface(0x856c8cf7, reinterpret_cast<void**>(files.AsPPObj())) || PS28(segment)) return;
    segment->Unknown10();
    segment->Unknown09();
    cRZString path;
    segment->GetPath(path);
    SetPathAttributes(path, 2, true);
    segment->Open(true, true);
}

// Not matching yet: the two loop registers are swapped.
void cTSPersistSystem::PS29(tSegmentList& out) {
    cRZAutoLock lock(mSegmentMutex);
    for (tProductPtr<cIGZPersistDBSegment>& item : mSegments) {
        cIGZPersistDBSegment* segment = item;
        if (PS28(segment)) out.push_back(segment);
    }
}

// Not matching yet: the game calls the search of mSegmentGroups.
bool cTSPersistSystem::DoesDataSegmentContainGroup(cIGZPersistDBSegment& segment, uint32 group) {
    cRZAutoLock lock(mSegmentMutex);
    uint32 id = segment.GetSegmentID();
    std::unordered_map<uint32, std::vector<uint32>*>::iterator found = mSegmentGroups.find(id);
    std::vector<uint32>* groups = found != mSegmentGroups.end() ? found->second : RebuildGroupMapForSegment(&segment);
    if (!groups) return false;
    return std::find(groups->begin(), groups->end(), group) != groups->end();
}

uint32 cTSPersistSystem::PS32(cIGZPersistDBSegment* segment, const cGZPersistResourceKey& key) {
    if (DoesDataSegmentContainGroup(*segment, key.mGroup)) {
        cRZAutoRefCount<cITSDataSegment> data;
        if (segment->QueryInterface(0x3b2271bb, reinterpret_cast<void**>(data.AsPPObj()))) {
            int score = data->GetTypeAffinity(key.mType);
            if (score != -1) {
                if (score == 2) {
                    if (key.mInstance == 0x93 || key.mInstance == 0x12d || key.mInstance == 0x12e) return 3;
                    return 0;
                }
                return score;
            }
            score = data->GetTypeAffinity(0xffffffff);
            if (score != -1) return score;
        }
        if (segment->TestForKey(key)) return 4;
        return 1;
    }
    return 0;
}

// Not matching yet: needs the group map functions of cTSPersistSystem_b.cpp in the same file.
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

// Not matching yet: the game calls the filter constructor.
uint32 cTSPersistSystem::PS36(tKeyList& keys, uint32 group, uint32 type) {
    cRZAutoLock lock(mSegmentMutex);
    uint32 lookup = group == 0x1c0532fa ? type : group;
    tGroupMap::iterator found = mGroupSegments.find(lookup);
    tSegmentList* list = found != mGroupSegments.end() ? &found->second : BuildGroupMap(lookup);
    if (!list || list->empty()) return 0;
    tProductPtr<cTSPersistKeyFilter> filter(new cTSPersistKeyFilter);
    filter->mType = type;
    filter->mGroup = group;
    filter->mUseType = true;
    filter->mUseGroup = true;
    for (tSegmentList::iterator it = list->begin(), end = list->end(); it != end; ++it) {
        (*it)->Unknown19(keys, filter);
    }
    return keys.size();
}

void cTSPersistSystem::PS40() {
    DispatchProfilingEvent(kBeginTick, cGZPersistResourceKey());
    if (mUnknownE0) mUnknownE0->Unknown23(true, 0, -1);
    if (mUnknownE4) mUnknownE4->Unknown23(true, 0, -1);
    if (mUnknownE8) mUnknownE8->Unknown23(true, 0, -1);
    DispatchProfilingEvent(kEndTick, cGZPersistResourceKey());
}

bool cTSPersistSystem::PS45(cIGZPersistDBSegment& segment) {
    cRZAutoLock lock(mSegmentMutex);
    uint32 id = segment.GetSegmentID();
    tSegmentList::iterator it = mSegments.begin();
    tSegmentList::iterator end = mSegments.end();
    for (; it != end; ++it) {
        if ((*it)->GetSegmentID() == id) break;
    }
    if (it == mSegments.end()) return RM27(segment);
    LoadSegmentKeyToNameMap(*it);
    return true;
}

bool cTSPersistSystem::PS49(tSegmentList& segments) {
    bool ok = true;
    for (tSegmentList::iterator it = segments.begin(), end = segments.end(); it != end && ok; ++it) {
        cRZAutoRefCount<cIGZPersistDBSegmentCommit> commit;
        if ((*it)->QueryInterface(0x8ceec300, reinterpret_cast<void**>(commit.AsPPObj()))) {
            if (commit->IsDirty()) {
                cRZString path;
                commit->GetSegment()->GetPath(path);
            } else {
                ok = commit->Commit() ? true : false;
            }
        }
    }
    return ok;
}

bool cTSPersistSystem::PS51(tSegmentList& segments) {
    FlushPreloadQueue();
    bool ok = true;
    for (tSegmentList::iterator it = segments.begin(), end = segments.end(); it != end && ok; ++it) {
        cRZAutoRefCount<cIGZPersistDBSegmentCommit> commit;
        if ((*it)->QueryInterface(0x8ceec300, reinterpret_cast<void**>(commit.AsPPObj()))) {
            if (commit->IsDirty()) ok = commit->Save(0) ? true : false;
        }
    }
    return ok;
}

bool cTSPersistSystem::PS52() {
    return mSegmentMutex.Lock() != 0;
}

bool cTSPersistSystem::PS53() {
    return mSegmentMutex.Unlock() == 0;
}

void cTSPersistSystem::PS59(uint32 attribute, const cGZPersistResourceKey& key, cIGZUnknown* value) {
    cRZAutoLock lock(mUnknown98);
    if (!mSegmentCount) return;
    uint32 changeID;
    if (TS55(key, changeID) && changeID) {
        mContexts[attribute].SetValue(key, changeID, value);
        mUnknown22C = true;
    }
}

void cTSPersistSystem::PS61(cITSPersistSystemProfiler* profiler) {
    cRZAutoLock lock(mUnknown98);
    mProfilers.push_back(tProductPtr<cITSPersistSystemProfiler>(profiler));
    profiler->OnEvent(0, cGZPersistResourceKey());
}

void cTSPersistSystem::PS62(cITSPersistSystemProfiler* profiler) {
    cRZAutoLock lock(mUnknown98);
    std::vector<tProductPtr<cITSPersistSystemProfiler> >::iterator it = std::find(mProfilers.begin(), mProfilers.end(), profiler);
    if (it != mProfilers.end()) mProfilers.erase(it);
    profiler->OnEvent(kShutdown, cGZPersistResourceKey());
}

bool cTSPersistSystem::PS25(const cIGZString& path, bool onlyOwn) {
    cRZAutoLock lock(mSegmentMutex);
    cRZString name;
    SplitPath(cRZString(path), 0, 0, &name, 0);
    uint32 group = GetGroupId(name);
    return DeleteGroupSegments(group, onlyOwn);
}

// Not matching yet: needs the group map functions of cTSPersistSystem_b.cpp in the same file.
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

bool cTSPersistSystem::PS28(cIGZPersistDBSegment* segment) {
    cRZAutoRefCount<cIGZDBSegmentPackedFile> packed;
    cRZAutoRefCount<cIGZPersistDBSegmentDirectoryFiles> files;
    if (segment->QueryInterface(0x286d4a6a, reinterpret_cast<void**>(packed.AsPPObj()))) {
        cRZString path;
        packed->GetPath(path);
        return packed->GetSegment()->IsReadOnly() || IsFileWritable(path);
    }
    files = 0;
    if (segment->QueryInterface(0x856c8cf7, reinterpret_cast<void**>(files.AsPPObj()))) {
        cRZString path;
        files->GetDirectory(path);
        cTSDirectoryIterator iterator(path, this);
        if (iterator.FindFirst()) {
            int readOnly = 0;
            do {
                cRZString entry = iterator.GetName();
                if ((iterator.GetAttributes() & 0xf) != 4) {
                    if (IsFileWritable(entry)) return true;
                    ++readOnly;
                }
            } while (iterator.FindNext());
            return readOnly == 0;
        }
        return true;
    }
    return false;
}
