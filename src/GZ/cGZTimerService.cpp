#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03(); virtual void Service04(); virtual void Service05();
    virtual void Service06(); virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05();
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08();
    virtual bool AddToTick(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cRZStopwatch {
public:
    void Start();
    uint32 GetElapsed() const;

    uint32 mData[8];  // guess
};

class cIGZTimerService : public cIGZUnknown {};

class cGZTimerService : public cRZSystemService, public cIGZTimerService {
public:
    cGZTimerService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool OnTick(uint32 unknown);

    uint32 mTime;            // 0x20  guess
    uint32 mLastInterval;    // 0x24  guess
    uint32 mElapsed;         // 0x28  guess
    uint32 mFrames;          // 0x2c  guess
    uint32 mAdjustment;      // 0x30  guess
    uint32 mMaxInterval;     // 0x34  guess
    cRZStopwatch mStopwatch; // 0x38  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZTimerService::cGZTimerService() {}

bool cGZTimerService::QueryInterface(uint32 id, void** out) {
    if (id != 0x48e9562e)
        return cRZSystemService::QueryInterface(id, out);
    *out = static_cast<cIGZTimerService*>(this);
    AddRef();
    return true;
}

bool cGZTimerService::Init() {
    GetServiceManager()->AddToTick(this);
    mStopwatch.Start();
    return true;
}

// Not matching yet
bool cGZTimerService::OnTick(uint32 unknown) {
    uint32 elapsed = mStopwatch.GetElapsed();
    uint32 now = mAdjustment + elapsed;
    uint32 last = mTime;
    mElapsed = elapsed;
    mLastInterval = now - last;
    if (mLastInterval > mMaxInterval) {
        mLastInterval = mMaxInterval;
        now = mTime + mMaxInterval;
        mAdjustment = now - elapsed;
    }
    mTime = now;
    mFrames++;
    return true;
}
