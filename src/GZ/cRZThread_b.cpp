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

cRZThread::~cRZThread() {
    mpData->Release();
}
