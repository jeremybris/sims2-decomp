// cRZThreadSignal: a Win32 event behind the engine's thread signal interface.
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

struct cRZThreadSignalData {  // guess
    HANDLE mHandle;              // 0x00  guess
    int mbManualReset;           // 0x04  guess
    cRZString mName;             // 0x08  guess
    cRZCriticalSection mLock;    // 0x28  guess
};

class cIGZThreadSignal {
public:
    virtual uint32 Release() = 0;
    virtual int Signal() = 0;
    virtual int Broadcast() = 0;                    // guess
    virtual int TimedWait(unsigned long time) = 0;
    virtual int IsValid() = 0;
};

class cRZThreadSignal : public cIGZThreadSignal {
public:
    virtual uint32 Release();
    virtual int Signal();
    virtual int Broadcast();
    virtual int TimedWait(unsigned long time);
    virtual int IsValid();
    virtual ~cRZThreadSignal();
    virtual int Unsignal();
    virtual int GetEventHandle(void* handle);

    cRZThreadSignalData* mpData;  // 0x04  guess
};

// Not matching yet
cRZThreadSignal::~cRZThreadSignal() {
    CloseHandle(mpData->mHandle);
    delete mpData;
}

uint32 cRZThreadSignal::Release() {
    delete this;
    return 0;
}

int cRZThreadSignal::Signal() {
    int result = 0;
    if (!mpData->mbManualReset)
        result = PulseEvent(mpData->mHandle) != 0;
    else
        SetEvent(mpData->mHandle);
    return result;
}

int cRZThreadSignal::Broadcast() {
    return PulseEvent(mpData->mHandle) != 0;
}

int cRZThreadSignal::TimedWait(unsigned long time) {
    cRZThreadSignalData* data = mpData;
    int result = 1;
    DWORD wait = WaitForSingleObject(data->mHandle, time == INFINITE ? INFINITE : time / 1000);
    if (wait == WAIT_FAILED)
        result = 0;
    else if (wait == WAIT_TIMEOUT)
        result = 2;
    return result;
}

int cRZThreadSignal::IsValid() {
    return mpData->mHandle != 0;
}

int cRZThreadSignal::Unsignal() {
    return ResetEvent(mpData->mHandle) != 0;
}

int cRZThreadSignal::GetEventHandle(void* handle) {
    *static_cast<HANDLE*>(handle) = mpData->mHandle;
    return 1;
}
