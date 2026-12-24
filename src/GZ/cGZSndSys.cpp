
#include <intrin.h>
#include <list>
#include <map>

typedef unsigned int uint32;

struct cSndCounter {
    long mValue;
    void operator++() { _InterlockedIncrement(&mValue); }
    void operator--() { _InterlockedDecrement(&mValue); }
    operator long() const { return mValue; }
};

class cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out) = 0;
    virtual uint32 AddRef() = 0;
    virtual uint32 Release() = 0;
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

class cIGZString : public cIGZUnknown {
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16();
    virtual void Copy(const cIGZString& other) = 0;
};

struct cSndStringData {
    char mBuffer[0x10];
    uint32 mSize;
    uint32 mCapacity;
    ~cSndStringData() { Tidy(); }
    void Tidy();
    void Assign(const cSndStringData& o);
    const char* c_str() const { return mCapacity > 0xf ? *(char* const*)mBuffer : mBuffer; }
};

class cRZString {
public:
    cRZString();
    cRZString(const char* s);
    virtual ~cRZString() {}
    void Assign(const cIGZString& other); // guess
    void MakeLower();
    void Trim(); // guess
    cRZString Right(unsigned int count) const; // guess
    bool operator<(const cRZString& o) const;
    cRZString& operator=(const cRZString& o) {
        mData.Assign(o.mData);
        return *this;
    }
    cSndStringData mData;
    uint32 mExtra;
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

class cIGZSndUpdateTarget : public cIGZUnknown {};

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
    virtual void U00(); virtual void U01(); virtual void U02();
    virtual void Add(cSndData* d); // guess
    virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08();
    virtual void U09(); virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13();
    virtual void U14(); virtual void U15(); virtual void U16(); virtual void U17();
    virtual bool GetNext(cSndMessage** out); // guess
};

class cSndLock {
public:
    virtual void Unknown00();
    virtual void Lock();
    virtual void Unlock();
    void* mHandle;
};

class cRZStopwatch {
public:
    unsigned int GetElapsed() const;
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

class cIGZSndSys : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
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
};
class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cSndMessage* msg);
};
class cIGZSnd3DListener : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void CommitListener(); // guess
};
class cIGZSnd3DListenerEx : public cIGZUnknown {};

struct cSndCountScope {
    cSndCountScope(cSndCounter& c) : mCounter(c) { ++mCounter; }
    ~cSndCountScope() { --mCounter; }
    cSndCounter& mCounter;
};

class cSndGuard {
public:
    cSndGuard(cSndLock& lock) : mLock(lock) { mLock.Lock(); }
    ~cSndGuard() { mLock.Unlock(); }
    cSndLock& mLock;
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

    void ForEachTarget(EnumerateTargetsCallback cb, uint32 v, void* context); // guess

    typedef std::list<cSndRef<cIGZSndUpdateTarget> > TargetList;
    typedef std::list<cSndRef<cIGZSndRenderer> > RendererList;
    typedef std::list<cSndRef<cIGZSndEventHandler> > HandlerList;

    bool mPathSet;               // 0x14
    cRZString mDataDirectory;    // 0x18
    cSndQueue* mQueue;           // 0x38
    uint32 mRefCount;            // 0x3c
    char mPad40[5];
    bool mFlag45;                // 0x45
    char mPad46[0x1a];
    cRZStopwatch* mStopwatch;    // 0x60
    cSndThing* mThing;           // 0x64
    cSndLock mEventLock;         // 0x68
    bool mUpdatesEnabled;        // 0x70
    TargetList mTargetsA;        // 0x74
    TargetList mTargetsB;        // 0x7c
    TargetList mPendingA;        // 0x84
    TargetList mPendingB;        // 0x8c
    TargetList mPendingRemove;   // 0x94
    cSndCounter mTargetBusy;// 0x9c
    int mPadA0;
    cSndLock mTargetLock;        // 0xa4
    RendererList mRenderers;     // 0xac
    cSndCounter mRendererBusy; // 0xb4
    cSndLock mRendererLock;      // 0xb8
    HandlerList mHandlers;       // 0xc0
    HandlerList mHandlersToAdd;  // 0xc8
    HandlerList mHandlersToRemove; // 0xd0
    cSndCounter mDispatching; // 0xd8
    cSndCounter mFlushing;  // 0xdc
    cSndLock mHandlerLock;       // 0xe0
    std::map<cRZString, uint32> mExtensions; // 0xe8
    std::list<cSndRef<cIGZUnknown> > mReleaseList; // 0xf0
    cSndCounter mReleaseBusy; // 0xf8
    cSndLock mReleaseLock;       // 0xfc
    cIGZUnknown* mCache104;
    cIGZUnknown* mCache108;
    uint32 mMasterVolume;        // 0x10c
    char mPad110[0x3c];
    bool mShuttingDown;          // 0x14c
    bool mTestMode;              // 0x14d
};

// Defined so that the vtable, and with it the deleting destructor, is emitted here.
cGZSndSys::cGZSndSys() {}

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
    ((cIGZString*)&mDataDirectory)->Copy(path);
    mPathSet = true;
}

bool cGZSndSys::SetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32 id) {
    cRZString key;
    key.Assign(*ext);
    key.MakeLower();
    key.Trim();
    if (key.mData.c_str()[0] == '.')
        key = key.Right(key.mData.mSize - 1);
    bool result;
    if (key.mData.mSize != 0) {
        mExtensions[key] = id;
        result = true;
    } else {
        result = false;
    }
    return result;
}

bool cGZSndSys::GetExtensionDefaultDataSourceClassId(cIGZString* ext, uint32& id) {
    cRZString key;
    key.Assign(*ext);
    key.MakeLower();
    key.Trim();
    if (key.mData.c_str()[0] == '.')
        key = key.Right(key.mData.mSize - 1);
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
