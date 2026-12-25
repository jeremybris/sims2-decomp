// cTSAudioListener: tracks the camera and places the 3D audio listener.
#include <stdlib.h>

#include "cRZAutoRefCount.h"

extern "C" long AtomicAdd(long* value, long amount);

struct cVector3 {  // guess
    float x, y, z;
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class cRZCriticalSection {  // guess
public:
    virtual ~cRZCriticalSection();
    virtual void Lock();
    virtual void Unlock();
    uint32 mData[1];
};

class cCriticalLock {  // guess
public:
    cCriticalLock(cRZCriticalSection& section) : mSection(section), mbLocked(true) { mSection.Lock(); }
    ~cCriticalLock() {
        if (mbLocked) mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cRZStopwatch {  // guess
public:
    void Start();
    uint32 mData[6];
};

class cIGZSndView : public cIGZUnknown {  // guess
public:
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void SetScale(float scale);  // guess
};

class cSndViewManagerRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef();
    cIGZUnknown* mPtr;
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cTerrainMessageRegistration {
public:
    void Attach(class cIGZMessageTarget2* target, int flags);
    void RemoveAll(class cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cITSAudioListener : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void GetLookPoint(cVector3& point) = 0;
    virtual bool GetListenerPosition(cVector3& position) = 0;
    virtual bool GetListenerPositionAndDirection(cVector3& position, cVector3& direction) = 0;
    virtual bool GetSecondaryListenerPosition(cVector3& position) = 0;
    virtual bool GetPrimaryAndSecondaryListenerPositions(cVector3& primary, cVector3& secondary) = 0;
    virtual bool GetCameraPosition(cVector3& position) = 0;
    virtual bool GetCameraPositionAndDirection(cVector3& position, cVector3& direction) = 0;
    virtual long LookAtRoomId() = 0;
    virtual long LookAtLevel() = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();
    virtual cIGZSystemService* SetServiceID(uint32 id);
    virtual int GetServicePriority();
    virtual bool IsServiceRunning();
    virtual void SetServiceRunning(bool running);
    virtual bool Init();
    virtual bool Shutdown();
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIArguments {  // guess
public:
    virtual void Argument00();
    virtual void Argument04();
    virtual const char** GetSwitch(const char* name, int& count, int minimum, int maximum);  // guess
};

class cICommand : public cIGZUnknown {
public:
    virtual void Command03();
    virtual void Execute(cIArguments* arguments);
    virtual const char* Name();
    virtual void Command06();
    virtual void Command07();
    virtual void Command08();
    virtual ~cICommand();
};

class cCheatCommand : public cICommand {
public:
    uint32 mData[2];
};

class cIGZFramework : public cIGZUnknown {
public:
    virtual void AddSystemService(cIGZSystemService* service);
    virtual void RemoveSystemService(cIGZSystemService* service);
    virtual void Framework05();
    virtual void Framework06();
    virtual void Framework07();
    virtual void Framework08();
    virtual void AddToTick(cIGZSystemService* service);       // guess
    virtual void RemoveFromTick(cIGZSystemService* service);  // guess
};
cIGZFramework* RZGetFramework();

class cTSAudioListener : public cITSAudioListener,
                         public cIGZSystemService,
                         public cIGZMessageTarget2,
                         public cCheatCommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetLookPoint(cVector3& point);
    virtual bool GetListenerPosition(cVector3& position);
    virtual bool GetListenerPositionAndDirection(cVector3& position, cVector3& direction);
    virtual bool GetSecondaryListenerPosition(cVector3& position);
    virtual bool GetPrimaryAndSecondaryListenerPositions(cVector3& primary, cVector3& secondary);
    virtual bool GetCameraPosition(cVector3& position);
    virtual bool GetCameraPositionAndDirection(cVector3& position, cVector3& direction);
    virtual long LookAtRoomId();
    virtual long LookAtLevel();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void Execute(cIArguments* arguments);
    virtual const char* Name();

    void ReadTuningValues();
    void UpdateListener();

    long mRefCount;
    cRZAutoRefCount<cIGZUnknown> mSndViewManager;  // guess
    cRZCriticalSection mLock;                      // guess
    cTerrainMessageRegistration mRegistration;
    cVector3 mCameraPosition;     // guess
    cVector3 mCameraDirection;    // guess
    uint32 mUnknown48[3];         // guess
    cVector3 mLookPoint;          // guess
    uint32 mUnknown60[4];         // guess
    cVector3 mListenerPosition;   // guess
    uint32 mUnknown7c[5];         // guess
    int mLerpSteps;               // guess
    float mMinStepSquared;        // guess
    float mMinStep;               // guess
    cVector3 mSecondaryPosition;  // guess
    uint32 mUnknowna8[6];         // guess
    cRZStopwatch mStopwatch;      // guess
    long mRoomId;                 // guess
    long mLevel;                  // guess
    uint32 mUnknowne0;            // guess
    float mViewScale;             // guess
    uint32 mUnknowne8[2];         // guess
    bool mViewChanged;            // guess
};

bool cTSAudioListener::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
    case 0x4b8d3d02:
        *out = static_cast<cITSAudioListener*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSAudioListener::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cTSAudioListener::Release() {
    if ((uint32)mRefCount > 1) return AtomicAdd(&mRefCount, -1);
    delete this;
    return 0;
}

bool cTSAudioListener::Init() {
    ReadTuningValues();
    mStopwatch.Start();
    cSndViewManagerRef manager;
    if (manager.mPtr) {
        mSndViewManager = manager.mPtr;
        cRZAutoRefCount<cIGZSndView> view;
        mSndViewManager->QueryInterface(0x5b30e7b3, (void**)view.AsPPObj());
        view->SetScale(mViewScale);
        mRegistration.Attach(this, 0);
        RZGetFramework()->AddSystemService(this);
        RZGetFramework()->AddToTick(this);
        SetServiceRunning(true);
    }
    return true;
}

bool cTSAudioListener::Shutdown() {
    RZGetFramework()->RemoveFromTick(this);
    RZGetFramework()->RemoveSystemService(this);
    mRegistration.RemoveAll(this, 0);
    mSndViewManager = 0;
    return true;
}

void cTSAudioListener::GetLookPoint(cVector3& point) {
    cCriticalLock lock(mLock);
    point = mLookPoint;
}

bool cTSAudioListener::GetListenerPosition(cVector3& position) {
    cCriticalLock lock(mLock);
    cVector3 value = mListenerPosition;
    position = value;
    return true;
}

bool cTSAudioListener::GetListenerPositionAndDirection(cVector3& position, cVector3& direction) {
    cCriticalLock lock(mLock);
    cVector3 value = mListenerPosition;
    position = value;
    direction = mCameraDirection;
    return true;
}

bool cTSAudioListener::GetSecondaryListenerPosition(cVector3& position) {
    cCriticalLock lock(mLock);
    cVector3 value = mSecondaryPosition;
    position = value;
    return true;
}

bool cTSAudioListener::GetPrimaryAndSecondaryListenerPositions(cVector3& primary, cVector3& secondary) {
    cCriticalLock lock(mLock);
    cVector3 value = mListenerPosition;
    primary = value;
    value = mSecondaryPosition;
    secondary = value;
    return true;
}

bool cTSAudioListener::GetCameraPosition(cVector3& position) {
    cCriticalLock lock(mLock);
    position = mCameraPosition;
    return true;
}

bool cTSAudioListener::GetCameraPositionAndDirection(cVector3& position, cVector3& direction) {
    cCriticalLock lock(mLock);
    position = mCameraPosition;
    direction = mCameraDirection;
    return true;
}

long cTSAudioListener::LookAtRoomId() {
    cCriticalLock lock(mLock);
    return mRoomId;
}

long cTSAudioListener::LookAtLevel() {
    cCriticalLock lock(mLock);
    return mLevel;
}

bool cTSAudioListener::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xece20be8:
        mViewChanged = true;
        break;
    case 0xb3:
    case 0xb6:
        mViewChanged = true;
        UpdateListener();
        break;
    }
    return false;
}

void cTSAudioListener::Execute(cIArguments* arguments) {
    int count;
    float minimum;
    const char** values = arguments->GetSwitch("plerp", count, 2, 0x7fffffff);
    if (values && count == 2) {
        int steps = strtoul(values[0], 0, 0);
        minimum = (float)atof(values[1]);
        mLerpSteps = steps;
        mMinStep = minimum;
        mMinStepSquared = minimum * minimum;
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 587)
            .Printf(gAudioLogCategory, 2, "Cheat command: Set lerp steps(%d) minchange(%.2f)\n", steps, minimum);
    } else {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 579)
            .Printf(gAudioLogCategory, 2, "Cheat command failed: lerp <steps> <minstepsize>\n");
    }
    values = arguments->GetSwitch("slerp", count, 2, 0x7fffffff);
    if (values && count == 2) {
        int steps = strtoul(values[0], 0, 0);
        minimum = (float)atof(values[1]);
        mLerpSteps = steps;
        mMinStep = minimum;
        mMinStepSquared = minimum * minimum;
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 605)
            .Printf(gAudioLogCategory, 2, "Cheat command: Set lerp steps(%d) minchange(%.2f)\n", steps, minimum);
    } else {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 597)
            .Printf(gAudioLogCategory, 2, "Cheat command failed: lerp <steps> <minstepsize>\n");
    }
}

const char* cTSAudioListener::Name() {
    return "listener";
}
