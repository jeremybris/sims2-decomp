#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
#include <list>
#include <map>
#include <unordered_map>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

bool SetEnvironmentValue(const char* name, const char* value);  // guess

class cRZCriticalSection {
public:
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    char mData[0x58];
};

class cRZCriticalSectionLock {  // guess
public:
    cRZCriticalSectionLock(cRZCriticalSection& section) : mSection(section) {
        mSection.Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionLock() {
        if (mbLocked)
            mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();                 // guess
    virtual void SetServiceID(uint32 id);          // guess
    virtual long GetServicePriority();             // guess
    virtual bool IsServiceRunning();               // guess
    virtual void SetServiceRunning(bool running);  // guess
    virtual bool Init();                           // guess
    virtual bool Shutdown();                       // guess
    virtual bool OnTick(uint32 time);              // guess
    virtual bool OnIdle(uint32 count);             // guess
    virtual long GetServiceTickPriority();         // guess
};

class cIGZFrameWorkHooks : public cIGZUnknown {
public:
    virtual bool HookUnknown03(uint32 a, uint32 b);  // guess
};

class cIGZUnknownEnumerator : public cIGZUnknown {  // guess
public:
    virtual bool OnUnknown(cIGZUnknown* unknown, void* context, uint32 flags);  // guess
};

class cIGZApp : public cIGZUnknown {};

class cRZStream : public cIGZUnknown {  // guess
public:
    cRZStream();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0xc];
};

class cRZInStream : public cIGZUnknown {  // guess
public:
    cRZInStream();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x10];
};

typedef cRZAutoRefCount<cIGZSystemService> tServiceRef;
typedef cRZAutoRefCount<cIGZFrameWorkHooks> tHookRef;
typedef std::list<tServiceRef> tServiceList;
typedef std::list<tHookRef> tHookList;
typedef std::pair<long, uint32> tPriorityKey;  // guess
typedef std::map<tPriorityKey, tServiceRef> tPriorityMap;
typedef std::unordered_map<uint32, tServiceRef> tServiceMap;

struct cServiceHolder : public tServiceRef {  // guess
    cServiceHolder(cIGZSystemService* service) {
        mPtr = service;
        if (mPtr) mPtr->AddRef();
    }
};

class cIGZFrameWork : public cIGZUnknown {
public:
    virtual bool AddSystemService(cIGZSystemService* service) = 0;
    virtual bool RemoveSystemService(cIGZSystemService* service) = 0;
    virtual bool GetSystemService(uint32 serviceId, uint32 id, void** out) = 0;
    virtual bool EnumSystemServices(cIGZUnknownEnumerator& enumerator, void* context, uint32 flags) = 0;
    virtual bool AddHook(cIGZFrameWorkHooks* hook) = 0;
    virtual bool RemoveHook(cIGZFrameWorkHooks* hook) = 0;
    virtual bool AddToTick(cIGZSystemService* service) = 0;
    virtual bool RemoveFromTick(cIGZSystemService* service) = 0;
    virtual bool AddToOnIdle(cIGZSystemService* service) = 0;
    virtual bool RemoveFromOnIdle(cIGZSystemService* service) = 0;
    virtual long GetOnIdleInterval() = 0;
    virtual void SetOnIdleInterval(long interval) = 0;
    virtual void OnTick(uint32 time) = 0;
    virtual void OnIdle() = 0;
    virtual bool IsTickingEnabled() = 0;         // guess
    virtual void SetTickingEnabled(bool on) = 0;  // guess
    virtual void Quit(long code) = 0;
    virtual void AbortiveQuit(long code) = 0;
    virtual void Framework21() = 0;
    virtual bool IsInstall() = 0;  // guess
    virtual void Framework23() = 0;
    virtual void Framework24() = 0;
    virtual void Framework25() = 0;
    virtual void Framework26() = 0;
    virtual void Framework27() = 0;
    virtual void Framework28() = 0;
    virtual void SetDebugLevel(long level) = 0;
    virtual void Framework30() = 0;
    virtual cIGZUnknown* StdOut() = 0;
    virtual cIGZUnknown* StdErr() = 0;
    virtual cIGZUnknown* StdIn() = 0;
    virtual bool GetStream(long which, uint32 id, void** out) = 0;
    virtual bool SetStream(long which, cIGZUnknown* stream) = 0;
    virtual void SetApplication(cIGZApp* app) = 0;
    virtual cIGZApp* Application() = 0;
    virtual void ReportException(const char* message) = 0;
    virtual void Framework39() = 0;
};

class cIGZFrameWorkW32 : public cIGZUnknown {
public:
    virtual void W32Unknown03() = 0;
    virtual void W32Unknown04() = 0;
    virtual HWND GetMainHWND() = 0;
    virtual void SetMainHWND(HWND window) = 0;
};

static cIGZApp* sApplication;  // guess
static long sReturnCode;       // guess

class cGZFramework : public cIGZFrameWork, public cIGZFrameWorkW32 {
public:
    cGZFramework();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddSystemService(cIGZSystemService* service);
    virtual bool RemoveSystemService(cIGZSystemService* service);
    virtual bool GetSystemService(uint32 serviceId, uint32 id, void** out);
    virtual bool EnumSystemServices(cIGZUnknownEnumerator& enumerator, void* context, uint32 flags);
    virtual bool AddHook(cIGZFrameWorkHooks* hook);
    virtual bool RemoveHook(cIGZFrameWorkHooks* hook);
    virtual bool AddToTick(cIGZSystemService* service);
    virtual bool RemoveFromTick(cIGZSystemService* service);
    virtual bool AddToOnIdle(cIGZSystemService* service);
    virtual bool RemoveFromOnIdle(cIGZSystemService* service);
    virtual void SetOnIdleInterval(long interval);
    virtual void OnTick(uint32 time);
    virtual void OnIdle();
    virtual bool IsTickingEnabled();
    virtual void SetTickingEnabled(bool on);
    virtual void Quit(long code);
    virtual void AbortiveQuit(long code);
    virtual bool IsInstall();
    virtual void SetDebugLevel(long level);
    virtual cIGZUnknown* StdOut();
    virtual cIGZUnknown* StdErr();
    virtual cIGZUnknown* StdIn();
    virtual bool GetStream(long which, uint32 id, void** out);
    virtual bool SetStream(long which, cIGZUnknown* stream);
    virtual void SetApplication(cIGZApp* app);
    virtual cIGZApp* Application();
    virtual void ReportException(const char* message);
    virtual HWND GetMainHWND();
    virtual void SetMainHWND(HWND window);
    virtual ~cGZFramework();
    virtual bool HookPreFrameWorkInit();             // guess
    virtual bool HookPreAppInit();                   // guess
    virtual bool HookPostSystemServiceInit();        // guess
    virtual bool HookPreAppShutdown();               // guess
    virtual bool HookPostAppShutdown();              // guess
    virtual bool HookPostSystemServiceShutdown();    // guess
    virtual void Framework47();
    virtual void MessageLoop();                      // guess

    void HookAbortiveQuit();                                             // guess
    void MakeSystemServiceListCopy(tServiceList& list, bool reverse);    // guess

    uint32 mUnknown08[28];
    uint32 mRefCount;
    tHookList mHooks;
    tPriorityMap mServicesByPriority;
    tServiceMap mServices;
    tServiceList mIdleList;
    tServiceList mIdleRemovals;
    tServiceList mTickList;
    tServiceList mTickRemovals;
    bool mbTickingEnabled;
    long mOnIdleInterval;
    uint32 mTickCount;
    uint32 mIdleCount;
    bool mbInstall;
    uint32 mUnknownE0;
    bool mbRemovingService;
    bool mbIteratingServices;
    bool mbIteratingIdleList;
    bool mbIteratingTickList;
    bool mbIteratingHooks;
    long mIdleDepth;
    long mTickDepth;
    cRZCriticalSection mLock;
    bool mbRunning;
    uint32 mUnknown154;
    cRZAutoRefCount<cIGZUnknown> mStdOut;
    cRZAutoRefCount<cIGZUnknown> mStdErr;
    cRZAutoRefCount<cIGZUnknown> mStdIn;
    long mDebugLevel;
    uint32 mUnknown168;
    bool mbQuitRequested;
    long mReturnCode;
    uint32 mUnknown174;
    HWND mMainWindow;
    uint32 mUnknown17C;  // guess: the deleting destructor shows one more word
};

bool cGZFramework::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x65:
        *out = static_cast<cIGZFrameWork*>(this);
        AddRef();
        return true;
    case 0x23ea70a1:
        *out = static_cast<cIGZFrameWorkW32*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZFramework::AddRef() {
    cRZCriticalSectionLock lock(mLock);
    return ++mRefCount;
}

uint32 cGZFramework::Release() {
    cRZCriticalSectionLock lock(mLock);
    if (mRefCount > 1)
        return --mRefCount;
    return 0;
}

// Not matching yet.
bool cGZFramework::AddSystemService(cIGZSystemService* service) {
    if (service) {
        cRZCriticalSectionLock lock(mLock);
        if (!mbRemovingService && !mbIteratingServices) {
            long priority = service->GetServicePriority();
            uint32 id = service->GetServiceID();
            if (mServices.find(id) == mServices.end()) {
                tPriorityMap::value_type priorityEntry(tPriorityKey(priority, service->GetServiceID()), tServiceRef());
                mServicesByPriority.insert(priorityEntry).first->second = service;
                tServiceMap::value_type entry(id, tServiceRef());
                mServices.insert(entry).first->second = service;
                return true;
            }
        }
    }
    return false;
}

bool cGZFramework::RemoveSystemService(cIGZSystemService* service) {
    bool result;
    cRZCriticalSectionLock lock(mLock);
    if (!mbRemovingService && !mbIteratingServices) {
        tServiceList::iterator it = std::find(mIdleList.begin(), mIdleList.end(), cServiceHolder(service));
        if (it != mIdleList.end())
            mIdleList.erase(it);
        tServiceList::iterator tick = std::find(mTickList.begin(), mTickList.end(), cServiceHolder(service));
        if (tick != mTickList.end())
            mTickList.erase(tick);
        mbRemovingService = true;
        for (tPriorityMap::iterator i = mServicesByPriority.begin(); i != mServicesByPriority.end(); ++i) {
            if (i->second == service) {
                mServicesByPriority.erase(i);
                break;
            }
        }
        mbRemovingService = false;
        mbIteratingServices = true;
        for (tServiceMap::iterator j = mServices.begin(); j != mServices.end(); ++j) {
            if (j->second == service) {
                mServices.erase(j);
                break;
            }
        }
        mbIteratingServices = false;
        result = true;
    } else {
        result = false;
    }
    return result;
}

bool cGZFramework::GetSystemService(uint32 serviceId, uint32 id, void** out) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    tServiceMap::iterator it = mServices.find(serviceId);
    mbIteratingServices = true;
    if (it != mServices.end())
        result = it->second->QueryInterface(id, out);
    mbIteratingServices = false;
    return result;
}

bool cGZFramework::EnumSystemServices(cIGZUnknownEnumerator& enumerator, void* context, uint32 flags) {
    tServiceList services;
    MakeSystemServiceListCopy(services, false);
    for (tServiceRef& ref : services) {
        cIGZUnknown* unknown = 0;
        if (ref->QueryInterface(1, (void**)&unknown)) {
            enumerator.OnUnknown(unknown, context, flags);
            unknown->Release();
        }
    }
    return true;
}

bool cGZFramework::AddHook(cIGZFrameWorkHooks* hook) {
    cRZCriticalSectionLock lock(mLock);
    if (!mbIteratingHooks) {
        cIGZFrameWorkHooks* value = hook;
        if (std::find(mHooks.begin(), mHooks.end(), value) == mHooks.end()) {
            mHooks.push_back(tHookRef());
            mHooks.back() = value;
            return true;
        }
    }
    return false;
}

bool cGZFramework::RemoveHook(cIGZFrameWorkHooks* hook) {
    cRZCriticalSectionLock lock(mLock);
    if (!mbIteratingHooks) {
        cIGZFrameWorkHooks* value = hook;
        tHookList::iterator it = std::find(mHooks.begin(), mHooks.end(), value);
        if (it != mHooks.end()) {
            mHooks.erase(it);
            return true;
        }
    }
    return false;
}

bool cGZFramework::AddToTick(cIGZSystemService* service) {
    cRZCriticalSectionLock lock(mLock);
    if (!mbIteratingTickList) {
        long priority = service->GetServiceTickPriority();
        uint32 id = service->GetServiceID();
        tServiceList::iterator it = mTickList.begin();
        tServiceList::iterator end = mTickList.end();
        while (it != end) {
            tServiceList::iterator next = it;
            ++next;
            cIGZSystemService* other = *it;
            if (id == other->GetServiceID())
                return true;
            if (priority > other->GetServiceTickPriority())
                break;
            it = next;
        }
        mTickList.insert(it, cServiceHolder(service));
        return true;
    }
    return false;
}

bool cGZFramework::RemoveFromTick(cIGZSystemService* service) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mbIteratingTickList) {
        if (mTickDepth > 0) {
            mTickRemovals.push_back(tServiceRef());
            mTickRemovals.back() = service;
        }
        cIGZSystemService* value = service;
        tServiceList::iterator it = std::find(mTickList.begin(), mTickList.end(), value);
        if (it != mTickList.end()) {
            mTickList.erase(it);
            result = true;
        }
    }
    return result;
}

bool cGZFramework::AddToOnIdle(cIGZSystemService* service) {
    cRZCriticalSectionLock lock(mLock);
    if (!mbIteratingIdleList) {
        cIGZSystemService* value = service;
        if (std::find(mIdleList.begin(), mIdleList.end(), value) == mIdleList.end()) {
            mIdleList.push_back(tServiceRef());
            mIdleList.back() = value;
            return true;
        }
    }
    return false;
}

bool cGZFramework::RemoveFromOnIdle(cIGZSystemService* service) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mbIteratingIdleList) {
        if (mIdleDepth > 0) {
            mIdleRemovals.push_back(tServiceRef());
            mIdleRemovals.back() = service;
        }
        cIGZSystemService* value = service;
        tServiceList::iterator it = std::find(mIdleList.begin(), mIdleList.end(), value);
        if (it != mIdleList.end()) {
            mIdleList.erase(it);
            result = true;
        }
    }
    return result;
}

void cGZFramework::SetOnIdleInterval(long interval) {
    mOnIdleInterval = interval <= 0 ? 1 : interval;
}

void cGZFramework::OnTick(uint32 time) {
    mLock.Lock();
    tServiceList::iterator end = mTickList.end();
    mTickDepth++;
    std::vector<cIGZSystemService*> services;
    mbIteratingTickList = true;
    for (tServiceList::iterator it = mTickList.begin(); it != end; ++it)
        services.push_back(*it);
    mbIteratingTickList = false;
    mLock.Unlock();
    for (std::vector<cIGZSystemService*>::iterator it = services.begin(); it != services.end(); ++it)
        (*it)->OnTick(time);
    services.clear();
    if (mTickDepth == 1)
        mTickRemovals.clear();
    mTickDepth--;
}

void cGZFramework::OnIdle() {
    GetTickCount();
    OnTick(mTickCount++);
    mLock.Lock();
    mIdleDepth++;
    if (mTickCount % mOnIdleInterval == 0) {
        ++mIdleCount;
        std::vector<cIGZSystemService*> services;
        uint32 count = mIdleCount;
        tServiceList::iterator end = mIdleList.end();
        mbIteratingIdleList = true;
        for (tServiceList::iterator it = mIdleList.begin(); it != end; ++it)
            services.push_back(*it);
        mbIteratingIdleList = false;
        mLock.Unlock();
        for (std::vector<cIGZSystemService*>::iterator it = services.begin(); it != services.end(); ++it)
            (*it)->OnIdle(count);
        services.clear();
    } else {
        mLock.Unlock();
    }
    if (mIdleDepth == 1)
        mIdleRemovals.clear();
    mIdleDepth--;
}

bool cGZFramework::IsTickingEnabled() {
    return mbTickingEnabled;
}

void cGZFramework::SetTickingEnabled(bool on) {
    mbTickingEnabled = on;
}

void cGZFramework::Quit(long code) {
    cRZCriticalSectionLock lock(mLock);
    if (mbRunning) {
        mbQuitRequested = true;
        mReturnCode = code;
    } else {
        PostQuitMessage(code);
    }
}

void cGZFramework::AbortiveQuit(long code) {
    OutputDebugStringA("cGZFrameWork::AbortiveQuit()\n");
    HookAbortiveQuit();
    OutputDebugStringA("cGZFrameWork::AbortiveQuit(): Calling exit().\n");
    exit(code);
}

bool cGZFramework::IsInstall() {
    return mbInstall;
}

void cGZFramework::SetDebugLevel(long level) {
    mDebugLevel = level;
    char text[0x40];
    sprintf(text, "%d", level);
    SetEnvironmentValue("GZFRAMEWORK_DEBUG_LEVEL", text);
}

cIGZUnknown* cGZFramework::StdOut() {
    cRZCriticalSectionLock lock(mLock);
    if (!mStdOut)
        mStdOut = new cRZStream;
    return mStdOut;
}

cIGZUnknown* cGZFramework::StdErr() {
    cRZCriticalSectionLock lock(mLock);
    if (!mStdErr)
        mStdErr = new cRZStream;
    return mStdErr;
}

cIGZUnknown* cGZFramework::StdIn() {
    cRZCriticalSectionLock lock(mLock);
    if (!mStdIn)
        mStdIn = new cRZInStream;
    return mStdIn;
}

bool cGZFramework::GetStream(long which, uint32 id, void** out) {
    bool result = false;
    cRZCriticalSectionLock lock(mLock);
    if (out) {
        switch (which) {
        case 0:
            result = StdOut()->QueryInterface(id, out);
            break;
        case 1:
            result = StdErr()->QueryInterface(id, out);
            break;
        case 2:
            result = StdIn()->QueryInterface(id, out);
            break;
        }
    }
    return result;
}

// Not matching yet.
bool cGZFramework::SetStream(long which, cIGZUnknown* stream) {
    bool result = false;
    cRZCriticalSectionLock lock(mLock);
    switch (which) {
    case 0:
        mStdOut = 0;
        if (stream)
            result = stream->QueryInterface(0xc51b11cb, (void**)mStdOut.AsPPObj());
        else
            result = true;
        break;
    case 1:
        mStdErr = 0;
        if (stream)
            result = stream->QueryInterface(0xc51b11cb, (void**)mStdErr.AsPPObj());
        else
            result = true;
        break;
    case 2:
        mStdIn = 0;
        if (stream)
            result = stream->QueryInterface(0x51b11bd, (void**)mStdIn.AsPPObj());
        else
            result = true;
        break;
    }
    return result;
}

void cGZFramework::SetApplication(cIGZApp* app) {
    cRZCriticalSectionLock lock(mLock);
    sApplication = app;
}

cIGZApp* cGZFramework::Application() {
    return sApplication;
}

void cGZFramework::ReportException(const char* message) {
    SetTickingEnabled(false);
    MessageBoxA(0, message ? message : "??? Unknown exception ???", "Exception encountered", MB_ICONWARNING);
    SetTickingEnabled(true);
}

HWND cGZFramework::GetMainHWND() {
    return mMainWindow;
}

void cGZFramework::SetMainHWND(HWND window) {
    mMainWindow = window;
}

bool cGZFramework::HookPreFrameWorkInit() {
    cRZAutoRefCount<cIGZSystemService> appService;
    cIGZApp* app = Application();
    appService = 0;
    app->QueryInterface(0x287fb697, (void**)appService.AsPPObj());
    AddSystemService(appService);
    tServiceList services;
    MakeSystemServiceListCopy(services, false);
    for (tServiceRef& ref : services) {
        cIGZSystemService* service = ref;
        if (service->GetServicePriority() <= -2000000)
            break;
        if (service->Init())
            service->SetServiceRunning(true);
    }
    return true;
}

bool cGZFramework::HookPreAppInit() {
    tServiceList services;
    MakeSystemServiceListCopy(services, false);
    for (tServiceRef& ref : services) {
        cIGZSystemService* service = ref;
        long priority = service->GetServicePriority();
        if (priority > -2000000)
            continue;
        if (priority < -2999999)
            break;
        if (service->Init()) {
            service->SetServiceRunning(true);
        } else {
            cIGZUnknown* app;
            if (service->QueryInterface(0x66, (void**)&app)) {
                app->Release();
                return false;
            }
        }
    }
    return true;
}

bool cGZFramework::HookPostSystemServiceInit() {
    tServiceList services;
    MakeSystemServiceListCopy(services, false);
    for (tServiceRef& ref : services) {
        cIGZSystemService* service = ref;
        if (service->GetServicePriority() < -2999999 && service->Init())
            service->SetServiceRunning(true);
    }
    return true;
}

bool cGZFramework::HookPreAppShutdown() {
    bool result = true;
    tServiceList services;
    MakeSystemServiceListCopy(services, true);
    for (tServiceRef& ref : services) {
        cIGZSystemService* service = ref;
        if (service->GetServicePriority() >= -2999999)
            break;
        if (service->Shutdown())
            service->SetServiceRunning(false);
        else
            result = false;
    }
    return result;
}

bool cGZFramework::HookPostAppShutdown() {
    bool result = true;
    tServiceList services;
    MakeSystemServiceListCopy(services, true);
    for (tServiceRef& ref : services) {
        cIGZSystemService* service = ref;
        long priority = service->GetServicePriority();
        if (priority < -2999999)
            continue;
        if (priority > -2000000)
            break;
        if (service->Shutdown())
            service->SetServiceRunning(false);
        else
            result = false;
    }
    return result;
}

bool cGZFramework::HookPostSystemServiceShutdown() {
    bool result = true;
    tServiceList services;
    MakeSystemServiceListCopy(services, true);
    for (tServiceRef& ref : services) {
        cIGZSystemService* service = ref;
        if (service->GetServicePriority() > -2000000) {
            if (service->Shutdown())
                service->SetServiceRunning(false);
            else
                result = false;
        }
    }
    return result;
}

void cGZFramework::MessageLoop() {
    MSG msg;
    for (;;) {
        if (!mbTickingEnabled)
            WaitMessage();
        while (PeekMessageA(&msg, 0, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) {
                sReturnCode = msg.wParam;
                return;
            }
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        if (mbTickingEnabled)
            OnIdle();
        if (mbRunning && mbQuitRequested) {
            sReturnCode = mReturnCode;
            return;
        }
    }
}

// guess: stands in for the constructor, so the deleting destructor is emitted here
cGZFramework::cGZFramework() {}
