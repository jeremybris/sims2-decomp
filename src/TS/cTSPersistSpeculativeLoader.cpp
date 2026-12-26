// cTSPersistSpeculativeLoader: reads resources ahead of time on a background thread and keeps
// them until somebody asks for them.
#include <algorithm>
#include <list>

#include "cRZAutoRefCount.h"

extern "C" uint32 SND_clock();

struct cGZPersistResourceKey {
    bool operator==(const cGZPersistResourceKey& other) const {
        return mType == other.mType && mGroup == other.mGroup && mInstance == other.mInstance
            && mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 iid, void** out,
                                    uint32 a, cIGZUnknown* b);  // guess
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual bool IsResourceLoaded(const cGZPersistResourceKey& key);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr(uint32 iid) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetSystemService(0x56b906e, iid, reinterpret_cast<void**>(&mPtr));
    }
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* operator->() const { return mPtr; }

    cIGZPersistResourceManager* mPtr;
};

class cRZCriticalSection {  // guess
public:
    virtual ~cRZCriticalSection();
    virtual void Lock();
    virtual void Unlock();

    uint32 mData;  // guess
};

class cRZAutoLock {  // guess
public:
    cRZAutoLock(cRZCriticalSection& section) : mSection(section) { mSection.Lock(); }
    virtual ~cRZAutoLock() { mSection.Unlock(); }

    cRZCriticalSection& mSection;
};

class cRZSemaphore {  // guess
public:
    virtual ~cRZSemaphore();
    virtual void Signal();

    uint32 mData;  // guess
};

class cRZThread {
public:
    virtual void Thread00();
    virtual void Thread01();
    virtual bool Start(void (*function)(void*), void* argument);  // guess
    virtual void Thread03();
    virtual void Thread04();
    virtual void Thread05();
    virtual void Thread06();
    virtual void Thread07();
    virtual int Join(int timeout);  // guess
    virtual void Thread09();
    virtual void Thread10();
    virtual void Thread11();
    virtual void SetName(const char* name);  // guess
    virtual ~cRZThread();

    uint32 mData[2];  // guess
};

class cRZStopwatch {
public:
    ~cRZStopwatch();
    bool IsRunning() const;
    uint32 GetElapsed() const;
    void Restart();

    uint32 mData[6];  // guess
};

struct cTSPreloadInfo {  // guess
    cTSPreloadInfo() : mA(0), mB(0), mC(0), mD(0) {}
    uint32 mA, mB, mC, mD;
};

struct cTSPreloadRequest {  // guess
    cTSPreloadRequest(const cGZPersistResourceKey& key, bool keep, bool flag, uint32 priority,
                      uint32 timeout, uint32 size) {
        mPriority = priority;
        mTimeout = timeout;
        mSize = size;
        mbKeep = keep;
        mKey = key;
        mbFlag = flag;
        mTime = SND_clock();
        mInfo = cTSPreloadInfo();
    }

    cGZPersistResourceKey mKey;
    cTSPreloadInfo mInfo;
    uint32 mTime;
    uint32 mPriority;
    uint32 mTimeout;
    uint32 mSize;
    bool mbKeep;
    bool mbFlag;
    cRZAutoRefCount<cIGZUnknown> mResource;
};

typedef std::list<cTSPreloadRequest> tRequestList;

class cTSPreloadRequestList {  // guess
public:
    virtual ~cTSPreloadRequestList() { mList.clear(); }
    void Clear();

    tRequestList mList;
};

class cTSPreloadCache {  // guess
public:
    virtual ~cTSPreloadCache() { mList.clear(); }

    bool Contains(const cGZPersistResourceKey& key) {  // guess
        for (tRequestList::iterator it = mList.begin(); it != mList.end(); ++it) {
            if (it->mKey == key) return true;
        }
        return false;
    }
    bool Take(const cGZPersistResourceKey& key, cRZAutoRefCount<cIGZUnknown>& resource) {  // guess
        for (tRequestList::iterator it = mList.begin(); it != mList.end(); ++it) {
            if (it->mKey == key) {
                resource.mPtr = it->mResource;
                resource->AddRef();
                mList.erase(it);
                return true;
            }
        }
        return false;
    }

    tRequestList mList;
};

class cTSPreloadQueue {  // guess
public:
    ~cTSPreloadQueue();
    bool IsQueued(const cGZPersistResourceKey& key);
    bool Add(cTSPreloadRequest& request);

    uint32 mUnknown00[2];
    cRZSemaphore mSignal;
    cRZCriticalSection mLock;
    bool mbQuit;
    cTSPreloadRequestList mLists[3];
    cTSPreloadRequest* mpCurrent;
};

class cTSPersistSpeculativeLoader;

class cTSPreloadWorker {  // guess
public:
    virtual ~cTSPreloadWorker() {}
    bool Abort(const cGZPersistResourceKey& key);
    bool Tick(uint32 time, uint32 budget);

    cTSPersistSpeculativeLoader* mpOwner;
    cTSPreloadQueue* mpQueue;
};

class cITSPersistSpeculativeLoader : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool RequestPreload(const cGZPersistResourceKey& key, bool keep, bool flag,
                                uint32 priority, uint32 timeout, uint32 size) = 0;
    virtual bool AbortPreload(const cGZPersistResourceKey& key) = 0;
    virtual bool IsPreloaded(const cGZPersistResourceKey& key) = 0;
    virtual bool IsPreloading(const cGZPersistResourceKey& key) = 0;
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 iid, void** out,
                                    uint32 a, cIGZUnknown* b, bool* preloaded) = 0;
    virtual bool Tick() = 0;
    virtual void Flush() = 0;
    virtual bool GetPerformanceCounters(unsigned long& hits, unsigned long& b, unsigned long& c,
                                        unsigned long& d) = 0;
};

class cTSPersistSpeculativeLoader : public cITSPersistSpeculativeLoader {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool RequestPreload(const cGZPersistResourceKey& key, bool keep, bool flag,
                                uint32 priority, uint32 timeout, uint32 size);
    virtual bool AbortPreload(const cGZPersistResourceKey& key);
    virtual bool IsPreloaded(const cGZPersistResourceKey& key);
    virtual bool IsPreloading(const cGZPersistResourceKey& key);
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 iid, void** out,
                                    uint32 a, cIGZUnknown* b, bool* preloaded);
    virtual bool Tick();
    virtual void Flush();
    virtual bool GetPerformanceCounters(unsigned long& hits, unsigned long& b, unsigned long& c,
                                        unsigned long& d);
    virtual ~cTSPersistSpeculativeLoader();

    static void physicalLayerDriver(void* queue);

    uint32 mRefCount;            // guess
    cTSPreloadQueue mQueue;      // guess
    cTSPreloadWorker mWorker;    // guess
    cTSPreloadCache mCache;      // guess
    cRZThread mThread;           // guess
    cRZStopwatch mStopwatch;     // guess
    float mFrameTime;            // guess
    unsigned long mHits;         // guess
    unsigned long mCounter90;    // guess
    unsigned long mLate;         // guess
    unsigned long mMisses;       // guess
    uint32 mUnknown9C;           // guess
};

bool cTSPersistSpeculativeLoader::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x6ccf488d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSPersistSpeculativeLoader::Init() {
    mHits = mCounter90 = mLate = mMisses = 0;
    mWorker.mpQueue = &mQueue;
    mThread.SetName("TSPersistSpecLoaderThread");
    mThread.Start(physicalLayerDriver, &mQueue);
    mWorker.mpOwner = this;
    return true;
}

bool cTSPersistSpeculativeLoader::Shutdown() {
    {
        cRZAutoLock lock(mQueue.mLock);
        mQueue.mbQuit = true;
        mQueue.mSignal.Signal();
    }
    return mThread.Join(-1) != 0;
}

// Not matching yet
bool cTSPersistSpeculativeLoader::RequestPreload(const cGZPersistResourceKey& key, bool keep,
                                                 bool flag, uint32 priority, uint32 timeout,
                                                 uint32 size) {
    bool loaded = cResourceManagerPtr(0x656b8efc)->IsResourceLoaded(key);
    if (loaded) return true;

    bool result;
    cTSPreloadRequest request(key, keep, flag, priority, timeout, size);
    cTSPreloadRequest* found = 0;
    for (tRequestList::iterator it = mCache.mList.begin();
         it != mCache.mList.end(); ++it) {
        if (it->mKey == request.mKey) {
            found = &*it;
            break;
        }
    }
    if (found) {
        found->mSize = request.mSize ? std::max(found->mSize, request.mSize) : 0;
        found->mPriority = std::min(found->mPriority, request.mPriority);
        found->mbKeep = found->mbKeep && request.mbKeep;
        found->mTimeout = request.mTimeout ? std::max(found->mTimeout, request.mTimeout) : 0;
        found->mTime = request.mTime;
        result = true;
    } else {
        result = mWorker.mpQueue ? mWorker.mpQueue->Add(request) : false;
    }
    return result;
}

bool cTSPersistSpeculativeLoader::AbortPreload(const cGZPersistResourceKey& key) {
    return mWorker.Abort(key);
}

// Not matching yet
bool cTSPersistSpeculativeLoader::IsPreloaded(const cGZPersistResourceKey& key) {
    bool loaded = cResourceManagerPtr(0x656b8efc)->IsResourceLoaded(key);
    if (!loaded && !mCache.Contains(key)) return false;
    return true;
}

// Not matching yet
bool cTSPersistSpeculativeLoader::IsPreloading(const cGZPersistResourceKey& key) {
    if (!mQueue.IsQueued(key)) {
        if (!mWorker.mpQueue || !mWorker.mpQueue->IsQueued(key)) return false;
    }
    return true;
}

bool cTSPersistSpeculativeLoader::GetPrivateResource(const cGZPersistResourceKey& key, uint32 iid,
                                                     void** out, uint32 a, cIGZUnknown* b,
                                                     bool* preloaded) {
    cRZAutoRefCount<cIGZUnknown> resource;
    bool found = mCache.Take(key, resource);
    if (preloaded) *preloaded = found;
    if (found) {
        mHits++;
        return resource->QueryInterface(iid, out);
    }
    if (AbortPreload(key))
        mLate++;
    else
        mMisses++;
    return cResourceManagerPtr(0x656b8efc)->GetPrivateResource(key, iid, out, a, b);
}

bool cTSPersistSpeculativeLoader::Tick() {
    uint32 budget = 10;
    if (mStopwatch.IsRunning()) {
        mFrameTime = (mStopwatch.GetElapsed() - mFrameTime) * 0.001f + mFrameTime;
        budget = static_cast<uint32>(mFrameTime * 0.2f);
        if (budget < 5)
            budget = 5;
        else if (budget > 100)
            budget = 100;
    }
    bool result = mWorker.Tick(SND_clock(), budget);
    mStopwatch.Restart();
    return result;
}

void cTSPersistSpeculativeLoader::Flush() {
    {
        cRZAutoLock lock(mQueue.mLock);
        mQueue.mLists[0].Clear();
        mQueue.mLists[1].Clear();
        mQueue.mLists[2].Clear();
        mQueue.mpCurrent = 0;
    }
    mCache.mList.clear();
}

bool cTSPersistSpeculativeLoader::GetPerformanceCounters(unsigned long& hits, unsigned long& b,
                                                         unsigned long& c, unsigned long& d) {
    hits = mHits;
    b = mCounter90;
    c = mLate;
    d = mMisses;
    return true;
}

cTSPersistSpeculativeLoader::~cTSPersistSpeculativeLoader() {}
