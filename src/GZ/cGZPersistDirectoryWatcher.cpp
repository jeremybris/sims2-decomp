#include <windows.h>
#include "cRZString.h"

class cRZCriticalSection {  // guess
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;  // guess
};

class cIGZThread;

typedef uint32 (__stdcall* tThreadFunction)(void*);  // guess

class cIGZThreadStartable;

// overloads get their slots in reverse declaration order
class cIGZThread {
public:
    virtual uint32 Release() = 0;
    virtual int Begin(tThreadFunction function, void* argument) = 0;
    virtual int Begin(cIGZThreadStartable* startable) = 0;
    virtual void End(uint32 exitCode) = 0;
    virtual void Suspend() = 0;
    virtual void Resume() = 0;
    virtual void Sleep(uint32 microseconds) = 0;
    virtual void Wake() = 0;
    virtual int Join(uint32 timeout) = 0;
    virtual int GetPriority() = 0;
    virtual int SetPriority(uint32 priority) = 0;
    virtual int IsValid() = 0;
    virtual bool SetThreadName(char* name) = 0;
};

class cRZThread : public cIGZThread {
public:
    cRZThread();
    virtual uint32 Release();
    virtual int Begin(tThreadFunction function, void* argument);
    virtual int Begin(cIGZThreadStartable* startable);
    virtual void End(uint32 exitCode);
    virtual void Suspend();
    virtual void Resume();
    virtual void Sleep(uint32 microseconds);
    virtual void Wake();
    virtual int Join(uint32 timeout);
    virtual int GetPriority();
    virtual int SetPriority(uint32 priority);
    virtual int IsValid();
    virtual bool SetThreadName(char* name);
    virtual ~cRZThread();

    void* mpData;  // guess
};

class cRZStopwatch {
public:
    cRZStopwatch(uint32 units);  // guess
    ~cRZStopwatch();
    void Start();
    uint32 GetElapsed() const;

    char mData[0x18];  // guess
};

void SleepMicroseconds(long microseconds);

class cIGZMessageTarget2 : public cIGZUnknown {};  // guess: opaque

// Smart pointer whose assignment is inline.
template <class T>
class cRZWatcherRef {  // guess
public:
    cRZWatcherRef() : mPtr(0) {}
    ~cRZWatcherRef() {
        if (mPtr) mPtr->Release();
    }
    cRZWatcherRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

struct cGZDirectoryWatcherData {  // guess
    bool mbRunning;              // 0x00  guess
    uint32 mUnknown04;           // guess
    HANDLE mStopEvent;           // 0x08  guess
    cRZThread mThread;           // 0x0c  guess
    bool mbStop;                 // 0x14  guess
    cRZCriticalSection mLock;    // 0x18  guess
};

class cIGZPersistDirectoryWatcher : public cIGZUnknown {
public:
    virtual void Watcher03();
    virtual bool Init();                                               // guess
    virtual bool Shutdown();                                           // guess
    virtual bool Start();                                              // guess
    virtual bool Stop();                                               // guess
    virtual void SetMessageTarget(cIGZMessageTarget2* target);         // guess
    virtual void SetInstanceID(uint32 id);                             // guess
    virtual void SetDirectory(const cIGZString& directory, uint32 changeTypes, uint32 options);  // guess
    virtual bool IsStarted();                                          // guess
    virtual bool Directory(cIGZString& directory);                     // guess
    virtual void Watcher13();
};

class cGZPersistDirectoryWatcher : public cIGZPersistDirectoryWatcher {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool Start();
    virtual bool Stop();
    virtual void SetMessageTarget(cIGZMessageTarget2* target);
    virtual void SetDirectory(const cIGZString& directory, uint32 changeTypes, uint32 options);
    virtual bool IsStarted();
    virtual bool Directory(cIGZString& directory);
    virtual ~cGZPersistDirectoryWatcher();

    static uint32 __stdcall WatchThread(void* watcher);  // guess

    uint32 mRefCount;                              // 0x04  guess
    cRZString mDirectory;                          // 0x08  guess
    uint32 mChangeTypes;                           // 0x28  guess
    uint32 mOptions;                               // 0x2c  guess
    cRZWatcherRef<cIGZMessageTarget2> mTarget;     // 0x30  guess
    uint32 mInstanceID;                            // 0x34  guess
    cGZDirectoryWatcherData* mpData;               // 0x38  guess
};

// Not matching yet
bool cGZPersistDirectoryWatcher::QueryInterface(uint32 id, void** out) {
    if (out) {
        if (id == 1 || id == 0xe953da64) {  // guess: cIGZPersistDirectoryWatcher
            *out = this;
            AddRef();
            return true;
        }
    }
    return false;
}

bool cGZPersistDirectoryWatcher::Shutdown() {
    mpData->mLock.Lock();
    if (mpData->mbRunning)
        Stop();
    mpData->mLock.Unlock();
    mTarget = 0;
    return true;
}

bool cGZPersistDirectoryWatcher::Start() {
    bool result = false;
    mpData->mLock.Lock();
    if (!mpData->mbRunning && mChangeTypes && !mDirectory.empty()) {
        mpData->mbStop = false;
        mpData->mbRunning = true;
        mpData->mThread.SetThreadName("cGZPersistDirectoryWatcher");
        if (mpData->mThread.Begin(WatchThread, this))
            result = true;
        else
            mpData->mbRunning = false;
    }
    mpData->mLock.Unlock();
    return result;
}

bool cGZPersistDirectoryWatcher::Stop() {
    bool result = false;
    mpData->mLock.Lock();
    if (mpData->mbRunning) {
        HANDLE stopEvent = mpData->mStopEvent;
        mpData->mbStop = true;
        mpData->mLock.Unlock();
        if (stopEvent)
            SetEvent(stopEvent);
        cRZStopwatch stopwatch(4);
        stopwatch.Start();
        while (mpData->mbRunning && stopwatch.GetElapsed() < 3000)
            SleepMicroseconds(100000);
        result = true;
    } else {
        mpData->mLock.Unlock();
    }
    return result;
}

void cGZPersistDirectoryWatcher::SetMessageTarget(cIGZMessageTarget2* target) {
    mTarget = target;
}

// Not matching yet
void cGZPersistDirectoryWatcher::SetDirectory(const cIGZString& directory, uint32 changeTypes, uint32 options) {
    mpData->mLock.Lock();
    if (!mpData->mbRunning) {
        mDirectory.Copy(directory);
        mChangeTypes = changeTypes;
        mOptions = options;
    }
    mpData->mLock.Unlock();
}

bool cGZPersistDirectoryWatcher::IsStarted() {
    return mpData->mbRunning;
}

bool cGZPersistDirectoryWatcher::Directory(cIGZString& directory) {
    directory.Copy(mDirectory);
    return false;
}

// Not matching yet
cGZPersistDirectoryWatcher::~cGZPersistDirectoryWatcher() {
    mpData->mLock.Lock();
    if (mpData->mbRunning)
        Stop();
    mpData->mLock.Unlock();
    mTarget = 0;
    delete mpData;
}
