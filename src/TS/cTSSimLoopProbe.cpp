// cTSSimLoopProbe: records the time each object takes in every simulation step.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZStopwatch {
public:
    cRZStopwatch();
    ~cRZStopwatch();
    void Stop();
    void Restart();
    unsigned int GetElapsed() const;

    long long mData[3];
};

class cITSSimulator {  // guess
public:
    virtual void SimulatorUnknown00();
    virtual void SimulatorUnknown01();
    virtual void SimulatorUnknown02();
    virtual void SimulatorUnknown03();
    virtual void SimulatorUnknown04();
    virtual void SimulatorUnknown05();
    virtual void SimulatorUnknown06();
    virtual void SimulatorUnknown07();
    virtual void SimulatorUnknown08();
    virtual void SimulatorUnknown09();
    virtual void SimulatorUnknown10();
    virtual void SimulatorUnknown11();
    virtual void SimulatorUnknown12();
    virtual void SimulatorUnknown13();
    virtual void SimulatorUnknown14();
    virtual void SimulatorUnknown15();
    virtual void SimulatorUnknown16();
    virtual void SimulatorUnknown17();
    virtual uint32 GetTickCount();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void SystemUnknown00();
    virtual void SystemUnknown01();
    virtual void SystemUnknown02();
    virtual cITSSimulator* GetSimulator();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);         // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cTSSimLoopObjectTime {  // guess
    short mID;
    uint32 mTime;
};

struct cTSSimLoopSample {  // guess
    uint32 mTick;
    std::vector<cTSSimLoopObjectTime, cRZAllocator<cTSSimLoopObjectTime> > mObjects;
};

class cITSSimLoopProbe : public cIGZUnknown {
public:
    virtual void BeginSim() = 0;
    virtual void EndSim() = 0;
    virtual void BeginObject(short id) = 0;
    virtual void EndObject(short id) = 0;
    virtual long CountSamples() = 0;
    virtual cTSSimLoopSample* GetNthSample(long index) = 0;
    virtual long GetMaxSamples() = 0;
};

class cTSSimLoopProbe : public cITSSimLoopProbe {
public:
    cTSSimLoopProbe();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void BeginSim();
    virtual void EndSim();
    virtual void BeginObject(short id);
    virtual void EndObject(short id);
    virtual long CountSamples();
    virtual cTSSimLoopSample* GetNthSample(long index);
    virtual long GetMaxSamples();
    virtual ~cTSSimLoopProbe();

    uint32 mRefCount;                        // guess
    long mFrame;                             // guess
    std::vector<cTSSimLoopSample> mSamples;  // guess
    cRZStopwatch mObjectTimer;               // guess
    cRZStopwatch mSimTimer;                  // guess
};

cTSSimLoopProbe::cTSSimLoopProbe() : mRefCount(0), mFrame(0) {}  // guess

bool cTSSimLoopProbe::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
        case 0xb43592:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

// Not matching yet
void cTSSimLoopProbe::BeginSim() {
    size_t index = mFrame % 300;
    if (index >= mSamples.size()) {
        mSamples.push_back(cTSSimLoopSample());
    } else {
        mSamples[index].mObjects.clear();
    }
    mSamples[index].mTick = GetNeighborhoodSystem()->GetSimulator()->GetTickCount();
    mSimTimer.Restart();
}

void cTSSimLoopProbe::EndSim() {
    mSimTimer.Stop();
    mFrame++;
}

void cTSSimLoopProbe::BeginObject(short id) {
    mObjectTimer.Restart();
}

void cTSSimLoopProbe::EndObject(short id) {
    mObjectTimer.Stop();
    cTSSimLoopSample& sample = mSamples[mFrame % mSamples.size()];
    cTSSimLoopObjectTime time;
    time.mID = id;
    time.mTime = mObjectTimer.GetElapsed();
    sample.mObjects.push_back(time);
}

long cTSSimLoopProbe::CountSamples() {
    return mSamples.size();
}

cTSSimLoopSample* cTSSimLoopProbe::GetNthSample(long index) {
    return &mSamples[(mFrame + index) % mSamples.size()];
}

long cTSSimLoopProbe::GetMaxSamples() {
    return 300;
}

cTSSimLoopProbe::~cTSSimLoopProbe() {}
