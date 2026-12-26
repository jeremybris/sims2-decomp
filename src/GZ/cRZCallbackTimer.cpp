// cRZCallbackTimer: a timer that calls back through a timer thread.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef void (*tRZTimerCallback)(void* data);  // guess

class cIGZTimerThread : public cIGZUnknown {  // guess
public:
    virtual uint32 SetTimer(tRZTimerCallback callback, void* data, unsigned long period, bool oneShot, uint32 flags) = 0;  // guess
    virtual void KillTimer(uint32 id) = 0;                                                                              // guess
};

class cRZCallbackThread : public cIGZTimerThread {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef() { return 1; }
    virtual uint32 Release() { return 1; }
    virtual uint32 SetTimer(tRZTimerCallback callback, void* data, unsigned long period, bool oneShot, uint32 flags);
    virtual void KillTimer(uint32 id);
};

class cIGZSharedTimerService : public cIGZUnknown {  // guess
public:
    virtual cIGZTimerThread* GetTimerThread() = 0;  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 id, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cRZCallbackTimer {
public:
    cRZCallbackTimer();
    virtual ~cRZCallbackTimer();
    virtual bool SetResolution(unsigned long resolution);
    virtual void Unknown02();
    virtual bool SetPeriod(unsigned long period);
    virtual void Unknown04();
    virtual bool StartPeriodic(unsigned long period, cIGZUnknown* owner);
    virtual bool StartOneShot(unsigned long period, cIGZUnknown* owner);
    virtual bool Stop();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual bool EnableSharedTimerUse(bool enable);

    static void InternalCallbackFunction(void* data);
    static cRZCallbackThread sCallbackThread;

    bool mbSharedTimer;            // 0x04  guess
    tRZTimerCallback mpCallback;   // 0x08  guess
    void* mpCallbackData;          // 0x0c  guess
    unsigned long mResolution;     // 0x10  guess
    unsigned long mPeriod;         // 0x14  guess
    bool mbRunning;                // 0x18  guess
    bool mbOneShot;                // 0x19  guess
    uint32 mTimerId;               // 0x1c  guess
    cIGZTimerThread* mpThread;     // 0x20  guess
    cIGZUnknown* mpOwner;          // 0x24  guess
};

// Not matching yet (stands in for the constructor, so the vtable is emitted here)
cRZCallbackTimer::cRZCallbackTimer() {}  // guess

bool cRZCallbackTimer::SetResolution(unsigned long resolution) {
    cIGZUnknown* owner = mpOwner;
    if (owner)
        owner->AddRef();
    mResolution = resolution;
    if (mbRunning) {
        Stop();
        if (mbOneShot)
            StartOneShot(0, 0);
        else
            StartPeriodic(0, 0);
    }
    if (owner) {
        if (mpOwner)
            owner->Release();
        mpOwner = owner;
    }
    return true;
}

bool cRZCallbackTimer::SetPeriod(unsigned long period) {
    cIGZUnknown* owner = mpOwner;
    if (owner)
        owner->AddRef();
    mPeriod = period;
    if (mbRunning) {
        Stop();
        if (mbOneShot)
            StartOneShot(0, 0);
        else
            StartPeriodic(0, 0);
    }
    if (owner) {
        if (mpOwner)
            owner->Release();
        mpOwner = owner;
    }
    return true;
}

bool cRZCallbackTimer::StartPeriodic(unsigned long period, cIGZUnknown* owner) {
    if (!mbRunning && mpCallback) {
        if (owner) {
            owner->AddRef();
            mpOwner = owner;
        }
        if (period)
            mPeriod = period;
        mbRunning = true;
        mTimerId = mpThread->SetTimer(InternalCallbackFunction, this, mPeriod, false, 0);
        if (!mTimerId) {
            mbRunning = false;
            if (owner)
                owner->Release();
            mpOwner = 0;
            return false;
        }
        return true;
    }
    return false;
}

bool cRZCallbackTimer::StartOneShot(unsigned long period, cIGZUnknown* owner) {
    if (!mbRunning && mpCallback) {
        if (!period)
            period = mPeriod;
        if (owner) {
            owner->AddRef();
            mpOwner = owner;
        }
        mbRunning = true;
        mbOneShot = true;
        mTimerId = mpThread->SetTimer(InternalCallbackFunction, this, period, true, 0);
        if (!mTimerId) {
            mbRunning = false;
            mbOneShot = false;
            if (owner)
                owner->Release();
            mpOwner = 0;
            return false;
        }
        return true;
    }
    return false;
}

bool cRZCallbackTimer::Stop() {
    if (mTimerId) {
        mpThread->KillTimer(mTimerId);
        if (mpOwner) {
            mpOwner->Release();
            mpOwner = 0;
        }
        mTimerId = 0;
        mbRunning = false;
        mbOneShot = false;
    }
    return true;
}

bool cRZCallbackTimer::EnableSharedTimerUse(bool enable) {
    if (mbSharedTimer != enable) {
        mbSharedTimer = enable;
        if (enable) {
            cIGZServiceManager* manager = GetServiceManager();
            cIGZSharedTimerService* service = 0;
            if (manager && manager->GetService(0xa76c78e7, 0x276c784b, (void**)&service)) {
                cIGZTimerThread* thread = service->GetTimerThread();
                if (mpThread != thread) {
                    if (mpThread)
                        mpThread->Release();
                    mpThread = thread;
                    if (thread)
                        thread->AddRef();
                }
                service->Release();
            } else {
                mbSharedTimer = false;
                if (mpThread != &sCallbackThread) {
                    if (mpThread)
                        mpThread->Release();
                    mpThread = &sCallbackThread;
                    sCallbackThread.AddRef();
                }
                return false;
            }
        } else {
            mpThread = &sCallbackThread;
        }
    }
    return true;
}
