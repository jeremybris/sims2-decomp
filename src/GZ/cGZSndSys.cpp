
#include <intrin.h>
#include <list>
#include <map>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cSndCounter {
    long mValue;
    void operator++() { _InterlockedIncrement(&mValue); }
    void operator--() { _InterlockedDecrement(&mValue); }
    operator long() const { return mValue; }
};


template <class T>
class cSndRef {
public:
    cSndRef() : mPtr(0) {}
    cSndRef(T* p) : mPtr(p) {
        if (p) p->AddRef();
    }
    cSndRef(const cSndRef& o) : mPtr(o.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cSndRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cSndData {
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10();
    virtual void SetData1(uint32 v);
    virtual void U12(); virtual void U13(); virtual void U14(); virtual void U15();
    virtual void SetData2(uint32 v);
    virtual void U17(); virtual void U18(); virtual void U19(); virtual void U20();
    virtual void SetData3(uint32 v);
    virtual void U22(); virtual void U23(); virtual void U24(); virtual void U25();
    virtual void SetData4(uint32 v);
    virtual void U27(); virtual void U28(); virtual void U29();
    virtual void SetString(cIGZString* s);
    virtual void U31(); virtual void U32();
    virtual void SetUnknown(cIGZUnknown* u);
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cSndData* GetData(); // guess
};

class cSndEventOther : public cIGZUnknown {};

class cSndEventBody : public cIGZSndEventStd {
public:
    char mPadA[0x28];
};

class cGZSndEvent : public cSndEventBody, public cSndEventOther {
public:
    void* operator new(unsigned int size);
    cGZSndEvent();
    cGZSndEvent(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mPadB[8];
};
class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool HandleEvent(cIGZSndEventStd* e); // guess
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(uint32 v); // guess
};

class cIGZSndUpdateTargetEx : public cIGZUnknown { // guess
public:
    virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07();
    virtual void U08(); virtual void U09(); virtual void U10(); virtual void U11();
    virtual uint32 GetId(); // guess
};

class cIGZSndRenderer : public cIGZUnknown {
public:
    virtual void SetVolume(uint32 v); // guess
    virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08();
    virtual void Release3D(); // guess
};

class cSnd3DRenderer : public cIGZUnknown {
public:
    virtual void Unknown03(); virtual void Unknown04();
    virtual void Commit(); // guess
};

class cSndMessage {
public:
    virtual bool QueryInterface(uint32 id, void** out) = 0;
    virtual uint32 AddRef() = 0;
    virtual uint32 Release() = 0;
    virtual void Unknown03();
    virtual uint32 GetType();
};

class cSndQueue {
public:
    virtual bool QueryInterface(uint32 id, void** out); // guess
    virtual uint32 AddRef(); // guess
    virtual uint32 Release(); // guess
    virtual void Add(cSndData* d); // guess
    virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08();
    virtual void U09(); virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13();
    virtual void U14(); virtual void U15(); virtual void U16(); virtual void U17();
    virtual bool GetNext(cSndMessage** out); // guess
};

class cRZCriticalSection {
public:
    cRZCriticalSection(); // guess
    virtual void Unknown00();
    virtual void Lock();
    virtual void Unlock();
    ~cRZCriticalSection(); // guess
    void* mHandle;
};

class cRZStopwatch {
public:
    cRZStopwatch(); // guess
    cRZStopwatch(uint32 v); // guess
    ~cRZStopwatch(); // guess
    unsigned int GetElapsed() const;
    void Start(); // guess
    void Restart(); // guess
    uint32 mValue;    // 0x0 // guess
    uint32 mPad4;     // 0x4 // guess
    uint32 mTimeLo;   // 0x8 // guess
    uint32 mTimeHi;   // 0xc // guess
    uint32 mStateLo;  // 0x10 // guess
    uint32 mStateHi;  // 0x14 // guess
};

class cSndThing2 {
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06();
    virtual uint32 GetValue(); // guess
};

class cSndThing {
public:
    virtual void U00(); virtual void U01(); virtual void U02();
    virtual void SetValue(uint32 v); // guess
    virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08();
    virtual void U09(); virtual void U10(); virtual void U11();
    virtual cSndThing2* GetThing(); // guess
};

typedef bool (*EnumerateTargetsCallback)(cIGZSndUpdateTarget*, uint32, void*);
bool SndFindCallback(cIGZSndUpdateTarget*, uint32, void*); // guess
bool SndUpdateCallback(cIGZSndUpdateTarget*, uint32, void*); // guess

class cIGZSnd3DListenerEx;

class cIGZSndSys : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual cIGZSnd3DListenerEx* GetListenerEx(); // guess
    virtual bool DoEvent(uint32 id, cIGZString* s, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool DoEvent6(uint32 id, cIGZUnknown* u, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool DoEvent5(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool DoEvent1(cIGZSndEventStd* e);
    virtual bool PostEvent(uint32 id, cIGZString* s, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool PostEvent6(uint32 id, cIGZUnknown* u, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool PostEvent5(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool PostEvent1(cIGZSndEventStd* e);
    virtual bool EventCreate(uint32 id, uint32 riid, void** out, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool EventCreate2(uint32 riid, void** out);
    virtual bool RegisterEventHandler(cIGZSndEventHandler* h);
    virtual bool UnregisterEventHandler(cIGZSndEventHandler* h);
    virtual bool Update(uint32 v);
    virtual bool IsReady(); // guess
    virtual void SetDataDirectory(const cIGZString& path);
    virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual bool SetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32 id);
    virtual bool GetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32& id);
    virtual void Unknown25();
    virtual bool GetExtensionDefaultDataSourceClassIdMappingClassId(uint32 index, uint32& id);
    virtual bool GetExtensionDefaultDataSourceClassIdMappingExtension(uint32 index, cIGZString* ext);
    virtual void Unknown28();
    virtual bool ApplyMasterVolume(uint32 v); // guess
    virtual bool RegisterTarget(cIGZSndUpdateTarget* t, uint32 interval);
    virtual bool UnregisterTarget(cIGZSndUpdateTarget* t);
    virtual bool EnumerateTargets(EnumerateTargetsCallback cb, uint32 v, void* context);
    virtual bool EnableUpdates();
    virtual bool DisableUpdates();
    virtual bool RegisterRenderer(cIGZSndRenderer* r);
    virtual bool UnregisterRenderer(cIGZSndRenderer* r);
    virtual bool IsRegisteredRenderer(cIGZSndRenderer* r);
    virtual uint32 NumRenderers();
    virtual bool FindPlayingGZSnd(uint32 id, uint32 riid, void** out);
    virtual bool IsSndPlaying(uint32 id);
    virtual void Unknown41();
    virtual unsigned int GetElapsedTime(); // guess
    virtual void Unknown43();
    virtual bool GetSndInstanceCache(cIGZUnknown** out);
    virtual void Unknown45();
    virtual bool GetCache108(cIGZUnknown** out); // guess
    virtual bool AddToMainlineReleaseList(cIGZUnknown* u); // guess
    virtual void Unknown48(); // guess
    virtual void SetFlag14D(bool v); // guess
    virtual bool GetFlag14D(); // guess
    virtual uint32 GetValue51(); // guess
    virtual void SetValue52(uint32 v); // guess
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual int GetServicePriority(); // guess
    virtual void Unknown05(); // guess
    virtual void Unknown06(); // guess
    virtual bool StartSnd(); // guess
    virtual bool StopSnd(); // guess
};
class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cSndMessage* msg);
};
class cIGZSnd3DListener : public cIGZUnknown {
public:
    virtual bool StartSnd(); // guess
    virtual bool StopSnd(); // guess
    virtual void CommitListener(); // guess
    virtual void GetVec3(float* a, float* b, float* c); // guess
    virtual bool SetVec3(float a, float b, float c); // guess
    virtual void GetVec6(float* a, float* b, float* c, float* d, float* e, float* f); // guess
    virtual bool SetVec6(float a, float b, float c, float d, float e, float f); // guess
    virtual cIGZSnd3DListenerEx* GetListenerEx(); // guess
};
class cIGZSnd3DListenerEx : public cIGZUnknown {
public:
    virtual void GetExVec3(float* a, float* b, float* c); // guess
    virtual bool SetExVec3(float a, float b, float c); // guess
    virtual void GetExAll(float* a, float* b, float* c, float* d, float* e, float* f,
                          float* g, float* h, float* i, float* j, float* k, float* l); // guess
    virtual bool SetExAll(float a, float b, float c, float d, float e, float f,
                          float g, float h, float i, float j, float k, float l); // guess
    virtual void GetExF12(float* out); // guess
    virtual bool SetExF12(float v); // guess
    virtual void GetExF13(float* out); // guess
    virtual bool SetExF13(float v); // guess
    virtual void GetExF14(float* out); // guess
    virtual bool SetExF14(float v); // guess
};

class cIGZService : public cIGZUnknown { // guess
public:
    virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
    virtual const char* GetPath(); // guess
};

class cServiceRef {
public:
    cServiceRef(); // guess
    ~cServiceRef() { Release(); } // guess
    void Release(); // guess
    cIGZService* mPtr; // guess
};

struct cSndCountScope {
    cSndCountScope(cSndCounter& c) : mCounter(c) { ++mCounter; }
    ~cSndCountScope() { --mCounter; }
    cSndCounter& mCounter;
};

class cSndGuard {
public:
    cSndGuard(cRZCriticalSection& lock) : mLock(lock) { mLock.Lock(); }
    ~cSndGuard() { mLock.Unlock(); }
    cRZCriticalSection& mLock;
};

class cGZSndSys : public cIGZSndSys, public cIGZSystemService, public cIGZMessageTarget2,
                  public cIGZSnd3DListener, public cIGZSnd3DListenerEx {
public:
    cGZSndSys();
    virtual bool QueryInterface(uint32 riid, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoEvent(uint32 id, cIGZString* s, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool DoEvent6(uint32 id, cIGZUnknown* u, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool DoEvent5(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool DoEvent1(cIGZSndEventStd* e);
    virtual bool PostEvent(uint32 id, cIGZString* s, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool PostEvent6(uint32 id, cIGZUnknown* u, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool PostEvent5(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool PostEvent1(cIGZSndEventStd* e);
    virtual bool EventCreate(uint32 id, uint32 riid, void** out, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool EventCreate2(uint32 riid, void** out);
    virtual bool RegisterEventHandler(cIGZSndEventHandler* h);
    virtual bool UnregisterEventHandler(cIGZSndEventHandler* h);
    virtual bool Update(uint32 v);
    virtual void SetDataDirectory(const cIGZString& path);
    virtual bool SetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32 id);
    virtual bool GetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32& id);
    virtual bool GetExtensionDefaultDataSourceClassIdMappingClassId(uint32 index, uint32& id);
    virtual bool GetExtensionDefaultDataSourceClassIdMappingExtension(uint32 index, cIGZString* ext);
    virtual bool ApplyMasterVolume(uint32 v); // guess
    virtual bool RegisterTarget(cIGZSndUpdateTarget* t, uint32 interval);
    virtual bool UnregisterTarget(cIGZSndUpdateTarget* t);
    virtual bool EnumerateTargets(EnumerateTargetsCallback cb, uint32 v, void* context);
    virtual bool EnableUpdates();
    virtual bool DisableUpdates();
    virtual bool RegisterRenderer(cIGZSndRenderer* r);
    virtual bool UnregisterRenderer(cIGZSndRenderer* r);
    virtual bool IsRegisteredRenderer(cIGZSndRenderer* r);
    virtual bool FindPlayingGZSnd(uint32 id, uint32 riid, void** out);
    virtual bool IsSndPlaying(uint32 id);
    virtual unsigned int GetElapsedTime(); // guess
    virtual bool GetSndInstanceCache(cIGZUnknown** out);
    virtual bool GetCache108(cIGZUnknown** out); // guess
    virtual bool AddToMainlineReleaseList(cIGZUnknown* u); // guess
    virtual void Unknown48(); // guess
    virtual void SetFlag14D(bool v); // guess
    virtual bool GetFlag14D(); // guess
    virtual uint32 GetValue51(); // guess
    virtual void SetValue52(uint32 v); // guess
    virtual ~cGZSndSys();
    virtual void SetFlag45(bool v); // guess
    virtual int GetServicePriority();
    virtual bool DoMessage(cSndMessage* msg);
    virtual void CommitListener();
    virtual bool StartSnd(); // guess
    virtual bool StopSnd(); // guess
    virtual cIGZSnd3DListenerEx* GetListenerEx(); // guess
    virtual void GetVec3(float* a, float* b, float* c); // guess
    virtual bool SetVec3(float a, float b, float c); // guess
    virtual void GetVec6(float* a, float* b, float* c, float* d, float* e, float* f); // guess
    virtual bool SetVec6(float a, float b, float c, float d, float e, float f); // guess
    virtual void GetExVec3(float* a, float* b, float* c); // guess
    virtual bool SetExVec3(float a, float b, float c); // guess
    virtual void GetExAll(float* a, float* b, float* c, float* d, float* e, float* f,
                          float* g, float* h, float* i, float* j, float* k, float* l); // guess
    virtual void GetExF12(float* out); // guess
    virtual bool SetExF12(float v); // guess
    virtual void GetExF13(float* out); // guess
    virtual bool SetExF13(float v); // guess
    virtual void GetExF14(float* out); // guess
    virtual bool SetExF14(float v); // guess

    void ForEachTarget(EnumerateTargetsCallback cb, uint32 v, void* context); // guess

    typedef std::list<cSndRef<cIGZSndUpdateTarget> > TargetList;
    typedef std::list<cSndRef<cIGZSndRenderer> > RendererList;
    typedef std::list<cSndRef<cIGZSndEventHandler> > HandlerList;

    bool mPathSet;               // 0x14
    cRZString mDataDirectory;    // 0x18
    cRZAutoRefCount<cSndQueue> mQueue; // 0x38
    uint32 mRefCount;            // 0x3c
    uint32 mId;                  // 0x40 // guess
    bool mFlag44;                // 0x44 // guess
    bool mFlag45;                // 0x45
    cRZStopwatch mEmbeddedStopwatch; // 0x48 // guess
    cRZStopwatch* mStopwatch;    // 0x60
    cSndThing* mThing;           // 0x64
    cRZCriticalSection mEventLock; // 0x68
    bool mUpdatesEnabled;        // 0x70
    TargetList mTargetsA;        // 0x74
    TargetList mTargetsB;        // 0x7c
    TargetList mPendingA;        // 0x84
    TargetList mPendingB;        // 0x8c
    TargetList mPendingRemove;   // 0x94
    cSndCounter mTargetBusy; // 0x9c
    int mPadA0;
    cRZCriticalSection mTargetLock; // 0xa4
    RendererList mRenderers;     // 0xac
    cSndCounter mRendererBusy; // 0xb4
    cRZCriticalSection mRendererLock; // 0xb8
    HandlerList mHandlers;       // 0xc0
    HandlerList mHandlersToAdd;  // 0xc8
    HandlerList mHandlersToRemove; // 0xd0
    cSndCounter mDispatching; // 0xd8
    cSndCounter mFlushing;  // 0xdc
    cRZCriticalSection mHandlerLock; // 0xe0
    std::map<cRZString, uint32> mExtensions; // 0xe8
    std::list<cSndRef<cIGZUnknown> > mReleaseList; // 0xf0
    cSndCounter mReleaseBusy; // 0xf8
    cRZCriticalSection mReleaseLock; // 0xfc
    cRZAutoRefCount<cIGZUnknown> mCache104; // 0x104
    cRZAutoRefCount<cIGZUnknown> mCache108; // 0x108
    uint32 mMasterVolume;        // 0x10c
    float mF0;                   // 0x110 // guess
    float mF1;                   // 0x114 // guess
    float mF2;                   // 0x118 // guess
    float mF3;                   // 0x11c // guess
    float mF4;                   // 0x120 // guess
    float mF5;                   // 0x124 // guess
    float mF6;                   // 0x128 // guess
    float mF7;                   // 0x12c // guess
    float mF8;                   // 0x130 // guess
    float mF9;                   // 0x134 // guess
    float mF10;                  // 0x138 // guess
    float mF11;                  // 0x13c // guess
    float mF12;                  // 0x140 // guess
    float mF13;                  // 0x144 // guess
    float mF14;                  // 0x148 // guess
    bool mShuttingDown;          // 0x14c
    bool mTestMode;              // 0x14d
};

// Defined so that the vtable, and with it the deleting destructor, is emitted here.
cGZSndSys::cGZSndSys() // Not matching yet
    : mPathSet(false)
    , mQueue()
    , mRefCount(0)
    , mId(0x23cecba0)
    , mFlag44(true)
    , mFlag45(false)
    , mEmbeddedStopwatch(4)
    , mStopwatch(0)
    , mThing(0)
    , mUpdatesEnabled(true)
    , mTargetBusy()
    , mPadA0(0)
    , mRendererBusy()
    , mDispatching()
    , mFlushing()
    , mReleaseBusy()
    , mCache104()
    , mCache108()
    , mMasterVolume(0x400)
    , mF0(0.0f), mF1(0.0f), mF2(0.0f), mF3(0.0f), mF4(1.0f), mF5(0.0f)
    , mF6(0.0f), mF7(0.0f), mF8(0.0f), mF9(0.0f), mF10(0.0f), mF11(0.0f)
    , mF12(0.0f), mF13(1.0f), mF14(0.0f)
    , mShuttingDown(false)
    , mTestMode(false) {
    cServiceRef service;
    if (service.mPtr) {
        cRZString path(service.mPtr->GetPath());
        SetDataDirectory(path);
    }
}

bool cGZSndSys::QueryInterface(uint32 riid, void** out) {
    if (riid == 1) {
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSndSys*>(this));
        AddRef();
        return true;
    }
    if (riid == 0x452294aa) {
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    if (riid == 0x106077d2) {
        *out = static_cast<cIGZSndSys*>(this);
        AddRef();
        return true;
    }
    if (riid == 0x406077d2) {
        *out = static_cast<cIGZSnd3DListener*>(this);
        AddRef();
        return true;
    }
    if (riid == 0x5b30e7b3) {
        *out = static_cast<cIGZSnd3DListenerEx*>(this);
        AddRef();
        return true;
    }
    if (riid == 0x287fb697) {
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSndSys::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZSndSys::DoEvent(uint32 id, cIGZString* s, uint32 a, uint32 b, uint32 c, uint32 d) {
    cSndGuard guard(mEventLock);
    bool result = false;
    cSndRef<cIGZSndEventStd> e;
    if (EventCreate(id, 0x5b523ba4, (void**)&e.mPtr, 0, 0, 0, 0) && e) {
            e->GetData()->SetString(s);
            result = DoEvent1(e);
    }
    return result;
}

bool cGZSndSys::DoEvent6(uint32 id, cIGZUnknown* u, uint32 a, uint32 b, uint32 c, uint32 d) {
    cSndGuard guard(mEventLock);
    bool result = false;
    cSndRef<cIGZSndEventStd> e;
    if (EventCreate(id, 0x5b523ba4, (void**)&e.mPtr, 0, 0, 0, 0) && e) {
            e->GetData()->SetUnknown(u);
            e->GetData()->SetData1(a);
            e->GetData()->SetData2(b);
            e->GetData()->SetData3(c);
            e->GetData()->SetData4(d);
            result = DoEvent1(e);
    }
    return result;
}

bool cGZSndSys::DoEvent5(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d) {
    cSndGuard guard(mEventLock);
    bool result = false;
    cSndRef<cIGZSndEventStd> e;
    if (EventCreate(id, 0x5b523ba4, (void**)&e.mPtr, 0, 0, 0, 0) && e) {
            e->GetData()->SetData1(a);
            e->GetData()->SetData2(b);
            e->GetData()->SetData3(c);
            e->GetData()->SetData4(d);
            result = DoEvent1(e);
    }
    return result;
}

bool cGZSndSys::DoEvent1(cIGZSndEventStd* e) {
    mEventLock.Lock();
    mHandlerLock.Lock();
    ++mDispatching;
    bool result = false;
    for (HandlerList::iterator it = mHandlers.begin(), end = mHandlers.end(); it != end; ++it) {
        if (it->mPtr->HandleEvent(e)) {
            result = true;
            break;
        }
    }
    --mDispatching;
    if (mDispatching == 0) {
        cSndCountScope flushing(mFlushing);
        while (!mHandlersToAdd.empty()) {
            RegisterEventHandler(mHandlersToAdd.front());
            mHandlersToAdd.pop_front();
        }
        while (!mHandlersToRemove.empty()) {
            UnregisterEventHandler(mHandlersToRemove.front());
            mHandlersToRemove.pop_front();
        }
    }
    {
        mReleaseLock.Lock();
        ++mReleaseBusy;
        mReleaseList.clear();
        --mReleaseBusy;
        mReleaseLock.Unlock();
    }
    mHandlerLock.Unlock();
    mEventLock.Unlock();
    return result;
}

bool cGZSndSys::PostEvent(uint32 id, cIGZString* s, uint32 a, uint32 b, uint32 c, uint32 d) {
    bool result = false;
    cSndRef<cIGZSndEventStd> e;
    if (EventCreate(id, 0x5b523ba4, (void**)&e.mPtr, 0, 0, 0, 0) && e) {
        e->GetData()->SetString(s);
        result = PostEvent1(e);
    }
    return result;
}

bool cGZSndSys::PostEvent6(uint32 id, cIGZUnknown* u, uint32 a, uint32 b, uint32 c, uint32 d) {
    bool result = false;
    cSndRef<cIGZSndEventStd> e;
    if (EventCreate(id, 0x5b523ba4, (void**)&e.mPtr, 0, 0, 0, 0) && e) {
        e->GetData()->SetUnknown(u);
        e->GetData()->SetData1(a);
        e->GetData()->SetData2(b);
        e->GetData()->SetData3(c);
        e->GetData()->SetData4(d);
        result = PostEvent1(e);
    }
    return result;
}

bool cGZSndSys::PostEvent5(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d) {
    bool result = false;
    cSndRef<cIGZSndEventStd> e;
    if (EventCreate(id, 0x5b523ba4, (void**)&e.mPtr, 0, 0, 0, 0) && e) {
        e->GetData()->SetData1(a);
        e->GetData()->SetData2(b);
        e->GetData()->SetData3(c);
        e->GetData()->SetData4(d);
        result = PostEvent1(e);
    }
    return result;
}

bool cGZSndSys::PostEvent1(cIGZSndEventStd* e) {
    e->AddRef();
    cSndQueue* queue = mQueue;
    queue->Add(e->GetData());
    e->Release();
    return true;
}

bool cGZSndSys::EventCreate(uint32 id, uint32 riid, void** out, uint32 a, uint32 b, uint32 c, uint32 d) {
    cSndRef<cGZSndEvent> e(new cGZSndEvent(id, a, b, c, d));
    return e->QueryInterface(riid, out);
}

bool cGZSndSys::EventCreate2(uint32 riid, void** out) {
    cSndRef<cSndEventOther> e(new cGZSndEvent());
    return e->QueryInterface(riid, out);
}

bool cGZSndSys::RegisterEventHandler(cIGZSndEventHandler* h) {
    mHandlerLock.Lock();
    if (mDispatching != 0) {
        mHandlersToAdd.push_front(h);
    } else {
        UnregisterEventHandler(h);
        mHandlers.push_front(h);
    }
    mHandlerLock.Unlock();
    return true;
}

bool cGZSndSys::UnregisterEventHandler(cIGZSndEventHandler* h) {
    mHandlerLock.Lock();
    if (mDispatching != 0) {
        mHandlersToRemove.push_back(h);
    } else {
        for (HandlerList::iterator it = mHandlers.begin(), end = mHandlers.end(); it != end; ++it) {
            if (it->mPtr == h) {
                mHandlers.erase(it);
                break;
            }
        }
    }
    mHandlerLock.Unlock();
    return true;
}

bool cGZSndSys::Update(uint32 v) {
    mEventLock.Lock();
    bool result;
    if (!IsReady()) {
        result = false;
    } else {
        cSndMessage* msg = 0;
        while (mQueue->GetNext(&msg)) {
            DoMessage(msg);
            msg->Release();
        }
        uint32 context;
        ForEachTarget(SndUpdateCallback, v, &context);
        result = true;
    }
    mEventLock.Unlock();
    return result;
}

void cGZSndSys::SetDataDirectory(const cIGZString& path) {
    mDataDirectory.Copy(path);
    mPathSet = true;
}

bool cGZSndSys::SetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32 id) {
    cRZString key;
    key.Copy(*ext);
    key.MakeLower();
    key.Trim();
    if (key.c_str()[0] == '.')
        key = key.Right(key.size() - 1);
    bool result;
    if (key.size() != 0) {
        mExtensions[key] = id;
        result = true;
    } else {
        result = false;
    }
    return result;
}

bool cGZSndSys::GetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32& id) {
    cRZString key;
    key.Copy(*ext);
    key.MakeLower();
    key.Trim();
    if (key.c_str()[0] == '.')
        key = key.Right(key.size() - 1);
    bool result;
    std::map<cRZString, uint32>::iterator it = mExtensions.find(key);
    if (it != mExtensions.end()) {
        id = it->second;
        result = true;
    } else {
        result = false;
    }
    return result;
}

bool cGZSndSys::GetExtensionDefaultDataSourceClassIdMappingClassId(uint32 index, uint32& id) {
    std::map<cRZString, uint32>::iterator it = mExtensions.begin(), end = mExtensions.end();
    for (; index != 0; --index) {
        if (it == end) return false;
        ++it;
    }
    if (it != end) {
        id = it->second;
        return true;
    }
    return false;
}

bool cGZSndSys::ApplyMasterVolume(uint32 v) { // guess
    mRendererLock.Lock();
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it)
        it->mPtr->SetVolume(mMasterVolume);
    --mRendererBusy;
    mRendererLock.Unlock();
    return true;
}

bool cGZSndSys::RegisterTarget(cIGZSndUpdateTarget* t, uint32 interval) {
    mTargetLock.Lock();
    if (mTargetBusy != 0) {
        if (interval == 20)
            mPendingA.push_back(t);
        else
            mPendingB.push_back(t);
    } else {
        UnregisterTarget(t);
        if (interval == 20)
            mTargetsA.push_back(t);
        else
            mTargetsB.push_back(t);
    }
    mTargetLock.Unlock();
    return true;
}

bool cGZSndSys::UnregisterTarget(cIGZSndUpdateTarget* t) {
    if (!mShuttingDown) {
        mTargetLock.Lock();
        if (mTargetBusy != 0) {
            mPendingRemove.push_back(t);
        } else {
            for (TargetList::iterator it = mTargetsA.begin(), end = mTargetsA.end(); it != end; ++it) {
                if (it->mPtr == t) {
                    mTargetsA.erase(it);
                    break;
                }
            }
            for (TargetList::iterator it = mTargetsB.begin(), end = mTargetsB.end(); it != end; ++it) {
                if (it->mPtr == t) {
                    mTargetsB.erase(it);
                    break;
                }
            }
        }
        mTargetLock.Unlock();
    }
    return true;
}

bool cGZSndSys::EnumerateTargets(EnumerateTargetsCallback cb, uint32 v, void* context) {
    mTargetLock.Lock();
    ++mTargetBusy;
    bool result = true;
    for (TargetList::iterator it = mTargetsA.begin(), end = mTargetsA.end(); it != end; ++it) {
        result = cb(it->mPtr, v, context);
        if (!result) break;
    }
    for (TargetList::iterator it = mTargetsB.begin(), end = mTargetsB.end(); it != end; ++it) {
        result = cb(it->mPtr, v, context);
        if (!result) break;
    }
    --mTargetBusy;
    mTargetLock.Unlock();
    return result;
}

bool cGZSndSys::EnableUpdates() {
    mUpdatesEnabled = true;
    return true;
}

bool cGZSndSys::DisableUpdates() {
    mUpdatesEnabled = false;
    return true;
}

bool cGZSndSys::RegisterRenderer(cIGZSndRenderer* r) {
    mRendererLock.Lock();
    if (!IsRegisteredRenderer(r)) {
        ++mRendererBusy;
        mRenderers.push_back(r);
        --mRendererBusy;
    }
    mRendererLock.Unlock();
    return true;
}

bool cGZSndSys::UnregisterRenderer(cIGZSndRenderer* r) {
    bool result = false;
    mRendererLock.Lock();
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(), end = mRenderers.end(); it != end; ++it) {
        if (it->mPtr == r) {
            mRenderers.erase(it);
            result = true;
            break;
        }
    }
    --mRendererBusy;
    mRendererLock.Unlock();
    return result;
}

bool cGZSndSys::IsRegisteredRenderer(cIGZSndRenderer* r) {
    bool result = false;
    mRendererLock.Lock();
    for (RendererList::iterator it = mRenderers.begin(), end = mRenderers.end(); it != end; ++it) {
        if (it->mPtr == r) result = true;
    }
    mRendererLock.Unlock();
    return result;
}

bool cGZSndSys::FindPlayingGZSnd(uint32 id, uint32 riid, void** out) {
    cIGZUnknown* found = 0;
    EnumerateTargets(SndFindCallback, id, &found);
    if (found) return found->QueryInterface(riid, out);
    return false;
}

bool cGZSndSys::IsSndPlaying(uint32 id) {
    cIGZUnknown* found = 0;
    EnumerateTargets(SndFindCallback, id, &found);
    return found != 0;
}

unsigned int cGZSndSys::GetElapsedTime() { // guess
    return mStopwatch->GetElapsed();
}

bool cGZSndSys::GetSndInstanceCache(cIGZUnknown** out) {
    *out = mCache104;
    if (mCache104) mCache104->AddRef();
    return mCache104 != 0;
}

bool cGZSndSys::GetCache108(cIGZUnknown** out) { // guess
    *out = mCache108;
    if (mCache108) mCache108->AddRef();
    return mCache108 != 0;
}

bool cGZSndSys::AddToMainlineReleaseList(cIGZUnknown* u) { // guess
    mReleaseLock.Lock();
    ++mReleaseBusy;
    u->AddRef();
    mReleaseList.push_back(u);
    u->Release();
    --mReleaseBusy;
    mReleaseLock.Unlock();
    return true;
}

void cGZSndSys::SetFlag14D(bool v) { // guess
    mTestMode = v;
}

bool cGZSndSys::GetFlag14D() { // guess
    return mTestMode;
}

uint32 cGZSndSys::GetValue51() { // guess
    if (!mThing) return 0;
    return mThing->GetThing()->GetValue();
}

void cGZSndSys::SetValue52(uint32 v) { // guess
    if (mThing) mThing->SetValue(v);
}

void cGZSndSys::SetFlag45(bool v) {
    mFlag45 = v;
}

int cGZSndSys::GetServicePriority() {
    return 500000;
}

void cGZSndSys::CommitListener() {
    mRendererLock.Lock();
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it) {
        cSndRef<cSnd3DRenderer> r;
        if (it->mPtr->QueryInterface(0x406077d2, (void**)&r.mPtr)) r->Commit();
    }
    --mRendererBusy;
    mRendererLock.Unlock();
}

uint32 cGZSndSys::AddRef() {
    return ++mRefCount;
}

bool cGZSndSys::DoMessage(cSndMessage* msg) { // Not matching yet
    if (msg->GetType() == 0xdb53383b) {
        bool result = false;
        cRZAutoRefCount<cIGZSndEventStd> e;
        result = msg->QueryInterface(0x5b523ba4, (void**)&e.mPtr);
        if (result && e) {
            if (NumRenderers() != 0) result = DoEvent1(e);
        } else {
            result = false;
        }
        return result;
    }
    return false;
}

bool cGZSndSys::StartSnd() { // Not matching yet
    return true;
}

bool cGZSndSys::StopSnd() { // Not matching yet
    return true;
}

cIGZSnd3DListenerEx* cGZSndSys::GetListenerEx() {
    return static_cast<cIGZSnd3DListenerEx*>(this);
}

void cGZSndSys::GetVec3(float* a, float* b, float* c) {
    *a = mF0;
    *b = mF1;
    *c = mF2;
}

bool cGZSndSys::SetVec3(float a, float b, float c) {
    mF0 = a;
    mF1 = b;
    mF2 = c;
    cSndGuard guard(mRendererLock);
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it) {
        cSndRef<cIGZSnd3DListener> l;
        if (it->mPtr->QueryInterface(0x406077d2, (void**)&l.mPtr)) l->SetVec3(a, b, c);
    }
    --mRendererBusy;
    return true;
}

void cGZSndSys::GetVec6(float* a, float* b, float* c, float* d, float* e, float* f) {
    *a = mF3;
    *b = mF4;
    *c = mF5;
    *d = mF6;
    *e = mF7;
    *f = mF8;
}

bool cGZSndSys::SetVec6(float a, float b, float c, float d, float e, float f) { // Not matching yet
    mF3 = a;
    mF4 = b;
    mF5 = c;
    mF6 = d;
    mF7 = e;
    mF8 = f;
    cSndGuard guard(mRendererLock);
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it) {
        cSndRef<cIGZSnd3DListener> l;
        if (it->mPtr->QueryInterface(0x406077d2, (void**)&l.mPtr)) l->SetVec6(a, b, c, d, e, f);
    }
    --mRendererBusy;
    return true;
}

void cGZSndSys::GetExVec3(float* a, float* b, float* c) {
    *a = mF9;
    *b = mF10;
    *c = mF11;
}

bool cGZSndSys::SetExVec3(float a, float b, float c) {
    mF9 = a;
    mF10 = b;
    mF11 = c;
    cSndGuard guard(mRendererLock);
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it) {
        cSndRef<cIGZSnd3DListenerEx> l;
        if (it->mPtr->QueryInterface(0x5b30e7b3, (void**)&l.mPtr)) l->SetExVec3(a, b, c);
    }
    --mRendererBusy;
    return true;
}

void cGZSndSys::GetExAll(float* a, float* b, float* c, float* d, float* e, float* f,
                         float* g, float* h, float* i, float* j, float* k, float* l) {
    *a = mF0;
    *b = mF1;
    *c = mF2;
    *g = mF3;
    *h = mF4;
    *i = mF5;
    *j = mF6;
    *k = mF7;
    *l = mF8;
    *d = mF9;
    *e = mF10;
    *f = mF11;
}

void cGZSndSys::GetExF12(float* out) {
    *out = mF12;
}

bool cGZSndSys::SetExF12(float v) {
    mF12 = v;
    mRendererLock.Lock();
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it) {
        cSndRef<cIGZSnd3DListenerEx> l;
        if (it->mPtr->QueryInterface(0x5b30e7b3, (void**)&l.mPtr)) l->SetExF12(v);
    }
    --mRendererBusy;
    mRendererLock.Unlock();
    return true;
}

void cGZSndSys::GetExF13(float* out) {
    *out = mF13;
}

bool cGZSndSys::SetExF13(float v) {
    mF13 = v;
    mRendererLock.Lock();
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it) {
        cSndRef<cIGZSnd3DListenerEx> l;
        if (it->mPtr->QueryInterface(0x5b30e7b3, (void**)&l.mPtr)) l->SetExF13(v);
    }
    --mRendererBusy;
    mRendererLock.Unlock();
    return true;
}

void cGZSndSys::GetExF14(float* out) {
    *out = mF14;
}

bool cGZSndSys::SetExF14(float v) {
    mF14 = v;
    mRendererLock.Lock();
    ++mRendererBusy;
    for (RendererList::iterator it = mRenderers.begin(); it != mRenderers.end(); ++it) {
        cSndRef<cIGZSnd3DListenerEx> l;
        if (it->mPtr->QueryInterface(0x5b30e7b3, (void**)&l.mPtr)) l->SetExF14(v);
    }
    --mRendererBusy;
    mRendererLock.Unlock();
    return true;
}

bool SndFindCallback(cIGZSndUpdateTarget* target, uint32 id, void* context) {
    bool result = false;
    cIGZSndUpdateTargetEx* found = 0;
    if (target->QueryInterface(0x206077d2, (void**)&found) && found->GetId() == id) {
        *(cIGZSndUpdateTargetEx**)context = found;
    } else {
        result = true;
    }
    if (found) found->Release();
    return result;
}

bool SndUpdateCallback(cIGZSndUpdateTarget* target, uint32 v, void* context) {
    target->Update(v);
    return true;
}

bool cGZSndSys::GetExtensionDefaultDataSourceClassIdMappingExtension(uint32 index, cIGZString* ext) {
    std::map<cRZString, uint32>::iterator it;
    {
        cRZString key(*ext);
        it = mExtensions.find(key);
    }
    for (; index != 0; --index) {
        if (it == mExtensions.end()) return false;
        ++it;
    }
    if (it != mExtensions.end()) {
        ext->Copy(it->first);
        return true;
    }
    return false;
}

void cGZSndSys::Unknown48() { // Not matching yet
    mEventLock.Lock();
    mTargetLock.Lock();
    ++mTargetBusy;
    {
        std::list<cIGZSndUpdateTargetEx*> list;
        for (TargetList::iterator it = mTargetsA.begin(); it != mTargetsA.end(); ++it) {
            cIGZUnknown* p = 0;
            if (it->mPtr->QueryInterface(0x206077d2, (void**)&p)) {
                list.push_back((cIGZSndUpdateTargetEx*)p);
            }
            if (p) p->Release();
        }
        for (TargetList::iterator it = mTargetsB.begin(); it != mTargetsB.end(); ++it) {
            cIGZUnknown* p = 0;
            if (it->mPtr->QueryInterface(0x206077d2, (void**)&p)) {
                list.push_back((cIGZSndUpdateTargetEx*)p);
            }
            if (p) p->Release();
        }
        while (!list.empty()) {
            cIGZSndUpdateTargetEx* p = list.front();
            p->U09();
            list.pop_front();
        }
        --mTargetBusy;
    }
    mTargetLock.Unlock();
    return mEventLock.Unlock();
}

uint32 gSndLastTime; // guess

void SndTimerCallback(cGZSndSys* sys) {
    uint32 now = sys->GetElapsedTime();
    uint32 delta = now - gSndLastTime;
    if (now < gSndLastTime) delta = 0;
    sys->Update(delta);
    gSndLastTime = now;
}

cGZSndSys::~cGZSndSys() { // Not matching yet
    DisableUpdates();
}
