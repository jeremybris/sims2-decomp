#include <windows.h>
#include <process.h>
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

class cIGZThreadStartable {
public:
    virtual uint32 Run(cIGZThread* thread) = 0;  // guess
};

typedef uint32 (__stdcall* tThreadFunction)(void*);  // guess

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

class cRZThreadData {  // guess
public:
    cRZThreadData();
    uint32 AddRef();
    uint32 Release();

    uint32 mExitStatus;           // 0x00  guess
    HANDLE mHandle;               // 0x04  guess
    unsigned mThreadId;           // 0x08  guess
    uint32 mPriority;             // 0x0c  guess
    cRZString mName;              // 0x10  guess
    uint32 mRefCount;             // 0x30  guess
    cRZCriticalSection mLock;     // 0x34  guess
    ~cRZThreadData() {
        if (mHandle)
            CloseHandle(mHandle);
    }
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
    virtual int GetExitStatus(uint32& status);      // guess
    virtual int GetThreadId(uint32& threadId);      // guess
    virtual int GetThreadHandle(void* handle);      // guess

    cRZThreadData* mpData;  // 0x04  guess
};

void SetThreadDebugName(const char* name, unsigned threadId);  // guess

void ThreadExit(cRZThreadData* data, uint32 exitCode) {  // guess
    data->mThreadId = 0;
    data->mExitStatus = exitCode;
    data->Release();
    _endthreadex(exitCode);
}

unsigned __stdcall ThreadStartableProc(void* parameters) {  // guess
    void** args = static_cast<void**>(parameters);
    cIGZThreadStartable* startable = static_cast<cIGZThreadStartable*>(args[0]);
    cRZThread* thread = static_cast<cRZThread*>(args[1]);
    cRZThreadData* data = static_cast<cRZThreadData*>(args[2]);
    delete[] args;
    uint32 result = startable->Run(thread);
    ThreadExit(data, result);
    return result;
}

unsigned __stdcall ThreadFunctionProc(void* parameters) {  // guess
    void** args = static_cast<void**>(parameters);
    tThreadFunction function = reinterpret_cast<tThreadFunction>(args[0]);
    void* argument = args[1];
    cRZThreadData* data = static_cast<cRZThreadData*>(args[3]);
    delete[] args;
    uint32 result = function(argument);
    ThreadExit(data, result);
    return result;
}

static void __stdcall ThreadWakeProc(ULONG_PTR) {}  // guess

cRZThreadData::cRZThreadData()
    : mExitStatus(0), mHandle(0), mThreadId(0), mPriority(0x12345678), mRefCount(0) {}

cRZThread::cRZThread() : mpData(new cRZThreadData) {
    mpData->AddRef();
}

// Not matching yet
uint32 cRZThreadData::AddRef() {
    mLock.Lock();
    uint32 count = ++mRefCount;
    mLock.Unlock();
    return count;
}

uint32 cRZThreadData::Release() {
    uint32 count;
    mLock.Lock();
    if (mRefCount > 1) {
        count = --mRefCount;
        mLock.Unlock();
    } else {
        mLock.Unlock();
        delete this;
        count = 0;
    }
    return count;
}

int cRZThread::Begin(cIGZThreadStartable* startable) {
    cRZThreadData* data = mpData;
    IsValid();
    if (!data->mHandle) {
        void** args = new void*[3];
        args[0] = startable;
        args[1] = this;
        args[2] = data;
        data->AddRef();
        data->mHandle = reinterpret_cast<HANDLE>(
            _beginthreadex(0, 0, ThreadStartableProc, args, 0, &data->mThreadId));
        if (data->mHandle)
            return 1;
        data->Release();
        delete[] args;
    }
    return 0;
}

int cRZThread::Begin(tThreadFunction function, void* argument) {
    cRZThreadData* data = mpData;
    IsValid();
    if (!data->mHandle) {
        void** args = new void*[4];
        args[0] = reinterpret_cast<void*>(function);
        args[1] = argument;
        args[2] = this;
        args[3] = data;
        data->AddRef();
        data->mHandle = reinterpret_cast<HANDLE>(
            _beginthreadex(0, 0, ThreadFunctionProc, args, 0, &data->mThreadId));
        if (data->mHandle)
            return 1;
        data->Release();
        delete[] args;
    }
    return 0;
}

uint32 cRZThread::Release() {
    delete this;
    return 0;
}

void cRZThread::End(uint32 exitCode) {
    ThreadExit(mpData, exitCode);
}

void cRZThread::Suspend() {
    if (mpData->mHandle)
        SuspendThread(mpData->mHandle);
}

void cRZThread::Resume() {
    if (mpData->mHandle)
        ResumeThread(mpData->mHandle);
}

void cRZThread::Sleep(uint32 microseconds) {
    SleepEx((microseconds + 999) / 1000, TRUE);
}

void cRZThread::Wake() {
    if (mpData->mHandle)
        QueueUserAPC(ThreadWakeProc, mpData->mHandle, 0);
}

int cRZThread::Join(uint32 timeout) {
    cRZThreadData* data = mpData;
    if (GetCurrentThreadId() != data->mThreadId) {
        DWORD result = WaitForSingleObject(data->mHandle, INFINITE);
        if (result != WAIT_FAILED)
            return (result == WAIT_TIMEOUT) + 1;
    }
    return 0;
}

int cRZThread::GetPriority() {
    if (mpData->mHandle) {
        switch (GetThreadPriority(mpData->mHandle)) {
        case THREAD_PRIORITY_IDLE:
            return 0;
        case THREAD_PRIORITY_LOWEST:
            return 1;
        case THREAD_PRIORITY_BELOW_NORMAL:
            return 2;
        case THREAD_PRIORITY_NORMAL:
            return 3;
        case THREAD_PRIORITY_ABOVE_NORMAL:
            return 4;
        case THREAD_PRIORITY_HIGHEST:
            return 5;
        case THREAD_PRIORITY_TIME_CRITICAL:
            return 6;
        default:
            return 3;
        }
    }
    return mpData->mPriority == 0x12345678 ? 3 : mpData->mPriority;
}

// Not matching yet
int cRZThread::SetPriority(uint32 priority) {
    int priorities[7] = {THREAD_PRIORITY_IDLE, THREAD_PRIORITY_LOWEST, THREAD_PRIORITY_BELOW_NORMAL,
                         THREAD_PRIORITY_NORMAL, THREAD_PRIORITY_ABOVE_NORMAL, THREAD_PRIORITY_HIGHEST,
                         THREAD_PRIORITY_TIME_CRITICAL};
    cRZThreadData* data = mpData;
    if (data->mHandle) {
        return SetThreadPriority(data->mHandle, priorities[priority]) != 0;
    }
    data->mPriority = priority;
    return 1;
}

int cRZThread::IsValid() {
    cRZThreadData* data = mpData;
    DWORD exitCode;
    if (data->mHandle && GetExitCodeThread(data->mHandle, &exitCode)) {
        if (exitCode == STILL_ACTIVE)
            return 1;
        CloseHandle(data->mHandle);
        data->mHandle = 0;
    }
    return 0;
}

bool cRZThread::SetThreadName(char* name) {
    cRZThreadData* data = mpData;
    if (name)
        data->mName.assign(name);
    else
        data->mName.erase();
    if (data->mThreadId) {
        SetThreadDebugName(data->mName.c_str(), data->mThreadId);
        return true;
    }
    return false;
}

int cRZThread::GetExitStatus(uint32& status) {
    status = mpData->mExitStatus;
    return !IsValid();
}

int cRZThread::GetThreadId(uint32& threadId) {
    threadId = mpData->mThreadId;
    return IsValid();
}

int cRZThread::GetThreadHandle(void* handle) {
    *static_cast<HANDLE*>(handle) = mpData->mHandle;
    return 1;
}
