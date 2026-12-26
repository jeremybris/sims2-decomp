// cRZCallbackThread: a thread that runs callbacks at their due times.
#include <vector>

#include "IGZUnknown.h"

void SleepMicroseconds(long microseconds);  // guess

class cRZCriticalSection {  // guess
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;  // guess
};

class cRZStopwatch {
public:
    cRZStopwatch(uint32 units);
    ~cRZStopwatch();
    void Start();
    uint32 GetElapsed() const;

    uint32 mUnits;             // guess
    unsigned __int64 mStart;   // guess
    unsigned __int64 mTotal;   // guess
};

class cIGZThread;

class cIGZThreadStartable {
public:
    virtual uint32 StartFunction(cIGZThread* thread) = 0;
};

// overloads get their slots in reverse declaration order
class cIGZThread {
public:
    virtual uint32 Release() = 0;
    virtual int Begin(cIGZThreadStartable* startable) = 0;
    virtual int Begin2() = 0;  // guess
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
    virtual int Begin(cIGZThreadStartable* startable);
    virtual int Begin2();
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
    virtual int GetExitStatus(uint32& status);  // guess
    virtual int GetThreadId(uint32& threadId);  // guess

    void* mpData;  // guess
};

typedef void (*tCallback)(void*);  // guess

struct cRZCallbackEvent {  // guess
    long mID;            // 0x00
    tCallback mpFunction;  // 0x04
    void* mpArgument;    // 0x08
    bool mbRepeat;       // 0x0c
    uint32 mInterval;    // 0x10
    uint32 mDueTime;     // 0x14
    bool mbFixedRate;    // 0x18
};

class cIGZCallbackThread : public cIGZUnknown {
public:
    virtual long AddEvent(tCallback function, void* argument, unsigned long interval, bool repeat, bool fixedRate) = 0;
    virtual bool RemoveEvent(long id) = 0;
    virtual int SetPriority(uint32 priority) = 0;  // guess
    virtual int GetPriority() = 0;                 // guess
    virtual uint32 GetThreadId() = 0;              // guess
};

class cRZCallbackThread : public cIGZCallbackThread, public cIGZThreadStartable {
public:
    cRZCallbackThread();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual long AddEvent(tCallback function, void* argument, unsigned long interval, bool repeat, bool fixedRate);
    virtual bool RemoveEvent(long id);
    virtual int SetPriority(uint32 priority);
    virtual int GetPriority();
    virtual uint32 GetThreadId();
    virtual ~cRZCallbackThread();
    virtual uint32 StartFunction(cIGZThread* thread);

    cIGZThread& Thread() { return mThread; }

    bool mbRunning;                          // 0x08  guess
    bool mbReferenceCounting;                // 0x09  guess
    uint32 mRefCount;                        // 0x0c  guess
    std::vector<cRZCallbackEvent> mEvents;   // 0x10  guess
    cRZStopwatch mStopwatch;                 // 0x20  guess
    cRZThread mThread;                       // 0x38  guess
    long mNextID;                            // 0x40  guess
    cRZCriticalSection mLock;                // 0x44  guess
};

cRZCallbackThread::cRZCallbackThread()
    : mbRunning(false), mbReferenceCounting(false), mRefCount(0), mStopwatch(4), mNextID(1) {
    mStopwatch.Start();
    mbRunning = true;
    mThread.SetThreadName("cRZCallbackThread");
}

bool cRZCallbackThread::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x276c77c8:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZCallbackThread::AddRef() {
    if (mbReferenceCounting) return mRefCount = mRefCount + 1;
    return 1;
}

uint32 cRZCallbackThread::Release() {
    if (mbReferenceCounting) {
        if (mRefCount > 1) return mRefCount = mRefCount - 1;
        delete this;
        return 0;
    }
    return 1;
}

// Not matching yet
long cRZCallbackThread::AddEvent(tCallback function, void* argument, unsigned long interval, bool repeat,
                                 bool fixedRate) {
    if (mbRunning) {
        mLock.Lock();
        cRZCallbackEvent event;
        event.mID = mNextID++;
        long id = event.mID;
        event.mpFunction = function;
        event.mpArgument = argument;
        event.mbRepeat = repeat;
        event.mbFixedRate = fixedRate;
        event.mInterval = interval;
        if (mEvents.empty()) {
            uint32 now = mStopwatch.GetElapsed();
            uint32 due = now + interval;
            if (due < now) due = 0xffffffff;
            event.mDueTime = due;
            mEvents.push_back(event);
            if (!mThread.IsValid())
                Thread().Begin(this);
            Thread().Resume();
        } else {
            event.mDueTime = mStopwatch.GetElapsed() + interval;
            mEvents.push_back(event);
            Thread().Wake();
        }
        mLock.Unlock();
        return id;
    }
    return 0;
}

bool cRZCallbackThread::RemoveEvent(long id) {
    if (mbRunning) {
        mLock.Lock();
        for (std::vector<cRZCallbackEvent>::iterator it = mEvents.begin(); it != mEvents.end(); ++it) {
            if (it->mID == id) {
                mEvents.erase(it);
                mLock.Unlock();
                return true;
            }
        }
        mLock.Unlock();
    }
    return false;
}

int cRZCallbackThread::SetPriority(uint32 priority) {
    return Thread().SetPriority(priority);
}

int cRZCallbackThread::GetPriority() {
    return Thread().GetPriority();
}

uint32 cRZCallbackThread::GetThreadId() {
    uint32 id;
    mThread.GetThreadId(id);
    return id;
}

cRZCallbackThread::~cRZCallbackThread() {
    mLock.Lock();
    mbRunning = false;
    mEvents.clear();
    if (mThread.IsValid()) {
        Thread().Resume();
        Thread().Wake();
        Thread().Join(0xffffffff);
    }
    mLock.Unlock();
}

// Not matching yet
uint32 cRZCallbackThread::StartFunction(cIGZThread*) {
    std::vector<cRZCallbackEvent> ready;
    while (mbRunning) {
        while (!mEvents.empty()) {
            if (!mbRunning) return 0;
            mLock.Lock();
            std::vector<cRZCallbackEvent>::iterator it = mEvents.begin();
            uint32 now = mStopwatch.GetElapsed();
            uint32 wait = 0xffffffff;
            ready.clear();
            while (it != mEvents.end()) {
                if (it->mDueTime <= now) {
                    ready.push_back(*it);
                    if (!it->mbRepeat) {
                        it = mEvents.erase(it);
                        continue;
                    }
                    it->mDueTime = (it->mbFixedRate ? it->mDueTime : now) + it->mInterval;
                    if (it->mDueTime < now) it->mDueTime = 0xffffffff;
                }
                wait = std::min<uint32>(wait, it->mDueTime - now);
                ++it;
            }
            mLock.Unlock();
            for (cRZCallbackEvent& due : ready)
                due.mpFunction(due.mpArgument);
            if (!mEvents.empty()) {
                if (!mbRunning) return 0;
                uint32 elapsed = mStopwatch.GetElapsed() - now;
                if (elapsed >= wait)
                    wait = 10;
                else
                    wait -= elapsed;
                SleepMicroseconds(wait * 1000);
            }
        }
        if (mbRunning) Thread().Suspend();
    }
    return 0;
}
