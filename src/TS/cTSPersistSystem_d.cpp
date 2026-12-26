// cTSPersistSystem: background resource opening and a small factory.
#include "IGZUnknown.h"

class cRZThread {  // guess
public:
    cRZThread();
    virtual void Thread00();
    virtual void Thread01();
    virtual void Start(int (*procedure)(void*), void* context);  // guess
    virtual void Thread03();
    virtual void Thread04();
    virtual void Thread05();
    virtual void Thread06();
    virtual void Thread07();
    virtual void Wait(long timeout);  // guess
    virtual void Thread09();
    virtual void SetPriority(int priority);  // guess
    virtual int IsRunning();  // guess
    virtual void SetName(const char* name);  // guess

    uint32 mUnknown04;  // guess
};

class cTSPersistSegment : public cIGZUnknown {  // guess
public:
    cTSPersistSegment(bool value);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04[24];  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* object = 0) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cTSPersistSystemPrimary {  // guess
public:
    virtual void Primary00();

    uint32 mUnknown04[41];  // guess
};

class cITSPersistSystem {
public:
    virtual void StartBackgroundOpen();  // guess
    virtual void WaitForBackgroundOpen();  // guess
    virtual bool CreateSegment(uint32 id, void** out);  // guess
};

class cTSPersistSystem : public cTSPersistSystemPrimary, public cITSPersistSystem {
public:
    virtual void StartBackgroundOpen();
    virtual void WaitForBackgroundOpen();
    virtual bool CreateSegment(uint32 id, void** out);

    static int BackgroundOpenProcedure(void* context);  // guess

    uint32 mUnknownAC[78];  // guess
    cRZThread* mThread;     // guess
};

// Not matching yet
void cTSPersistSystem::StartBackgroundOpen() {
    if (mThread) {
        if (mThread->IsRunning()) return;
    } else {
        mThread = new cRZThread;
    }
    mThread->SetName("cTSPersistSystem_OpenResourcesInBackground");
    mThread->SetPriority(2);
    mThread->Start(BackgroundOpenProcedure, this);
}

void cTSPersistSystem::WaitForBackgroundOpen() {
    if (mThread && mThread->IsRunning()) mThread->Wait(-1);
}

bool cTSPersistSystem::CreateSegment(uint32 id, void** out) {
    cRefHolder<cTSPersistSegment> segment(new cTSPersistSegment(true));
    return segment->QueryInterface(id, out);
}
