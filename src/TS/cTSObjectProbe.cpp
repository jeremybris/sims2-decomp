// cTSObjectProbe: times the behaviour trees and primitives run by each object, frame by frame.
#include <algorithm>
#include <string.h>
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZStopwatch {
public:
    cRZStopwatch();
    ~cRZStopwatch();
    void Start();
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

// Average of the last samples, worked out again only after a new sample.
class cRunningAverage {  // guess
public:
    cRunningAverage() : mSamples(0) {}
    ~cRunningAverage() { delete[] mSamples; }
    double& GetAverage() {
        if (mbDirty) {
            int count = std::min(mMax, mCount);
            double total = 0.0;
            for (int i = 0; i < count; i++) total += mSamples[i];
            if (count > 0) total /= count;
            mbDirty = false;
            return mAverage = total;
        }
        return mAverage;
    }

    double* mSamples;
    int mCount;
    int mMax;
    bool mbDirty;
    double mAverage;
};

struct cTSProbePrim {  // guess
    cTSProbePrim() {
        mUnknown34 = 0;
        mUnknown36 = 0;
        mUnknown38 = 0;
        mTime = 0;
        mUnknown2c = 0;
        mUnknown24 = 0;
        mCount = 0;
    }
    long mPrim;
    cRZString mName;
    long mUnknown24;
    long mCount;
    long mUnknown2c;
    long mTime;
    short mUnknown34;
    short mUnknown36;
    long mUnknown38;
};

struct cTSProbeTree {  // guess
    cTSProbeTree();
    ~cTSProbeTree();

    std::vector<cTSProbePrim> mPrims;
    cRZStopwatch mPrimTimer;
    long long mUnknown28;
    cRZString mName;
    long mCalls;
    long mUnknown54;
    long mSkippedCalls;
    long mTotalTime;
    short mArgument1;
    short mArgument2;
    long mMaxTime;
    cRZStopwatch mTreeTimer;
};

struct cTSProbeFrame {  // guess
    std::vector<cTSProbeTree> mTrees;
    cRZStopwatch mTimer;
    long long mUnknown28[3];
    long mUnknown40;
    long mCurrent;
    uint32 mTickCount;
};

class cITSObjectProbe : public cIGZUnknown {
public:
    virtual void Pause() = 0;               // guess
    virtual void Resume() = 0;              // guess
    virtual bool IsPaused() = 0;            // guess
    virtual void BeginSim() = 0;            // guess
    virtual void EndSim() = 0;              // guess
    virtual double GetAverageSimTime() = 0; // guess
    virtual void BeginAnim() = 0;           // guess
    virtual void EndAnim() = 0;             // guess
    virtual void BeginLoco() = 0;           // guess
    virtual void EndLoco() = 0;             // guess
    virtual void BeginPrim() = 0;           // guess
    virtual void EndPrim(long prim) = 0;    // guess
    virtual void BeginTree(cRZString& name, short argument1, short argument2, bool skipped) = 0;  // guess
    virtual void EndTree() = 0;             // guess
    virtual long CountTickSamples() = 0;    // guess
    virtual cTSProbeFrame* GetNthTickSample(long index) = 0;  // guess
};

class cTSObjectProbe : public cITSObjectProbe {
public:
    cTSObjectProbe();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Pause();
    virtual void Resume();
    virtual bool IsPaused();
    virtual void BeginSim();
    virtual void EndSim();
    virtual double GetAverageSimTime();
    virtual void BeginAnim();
    virtual void EndAnim();
    virtual void BeginLoco();
    virtual void EndLoco();
    virtual void BeginPrim();
    virtual void EndPrim(long prim);
    virtual void BeginTree(cRZString& name, short argument1, short argument2, bool skipped);
    virtual void EndTree();
    virtual long CountTickSamples();
    virtual cTSProbeFrame* GetNthTickSample(long index);
    // Not matching yet
    virtual ~cTSObjectProbe() {}

    uint32 mRefCount;
    cRZStopwatch mSimTimer;
    cRunningAverage mSimTime;
    std::vector<cTSProbeFrame> mFrames;
    long mFrame;
    bool mPaused;
};

cTSObjectProbe::cTSObjectProbe() : mRefCount(0) {}

bool cTSObjectProbe::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xb43591:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

void cTSObjectProbe::Resume() {
    mPaused = false;
}

void cTSObjectProbe::BeginSim() {
    if (!mPaused) {
        int index = mFrame % 300;
        mFrames[index].mTickCount = GetNeighborhoodSystem()->GetSimulator()->GetTickCount();
        mSimTimer.Start();
    }
}

// Not matching yet
void cTSObjectProbe::EndSim() {
    if (!mPaused) {
        mSimTimer.Stop();
        int sample = mSimTime.mCount;
        sample %= mSimTime.mMax;
        mSimTime.mCount++;
        double time = mSimTimer.GetElapsed();
        mSimTime.mSamples[sample] = time;
        mSimTimer.Restart();
        mSimTime.mbDirty = true;
        long index = mFrame;
        index %= 300;
        cTSProbeFrame& frame = mFrames[index];
        for (size_t i = 0; i < frame.mTrees.size(); i++) {
            frame.mTrees[i].mTreeTimer.Stop();
            long elapsed = frame.mTrees[i].mTreeTimer.GetElapsed();
            frame.mTrees[i].mTotalTime += elapsed;
            if (frame.mTrees[i].mMaxTime < elapsed) frame.mTrees[i].mMaxTime = elapsed;
        }
        mFrame++;
    }
}

// Not matching yet
double cTSObjectProbe::GetAverageSimTime() {
    return static_cast<long>(mSimTime.GetAverage());
}

void cTSObjectProbe::BeginPrim() {
    if (!mPaused) mFrames[mFrame % 300].mTimer.Restart();
}

void cTSObjectProbe::EndAnim() {
    if (!mPaused) mFrames[mFrame % 300].mTimer.Stop();
}

void cTSObjectProbe::BeginLoco() {
    if (!mPaused) {
        long index = mFrame;
        index %= 300;
        cTSProbeFrame& frame = mFrames[index];
        frame.mTrees[frame.mCurrent].mPrimTimer.Restart();
    }
}

// Not matching yet
void cTSObjectProbe::EndPrim(long prim) {
    if (!mPaused) {
        long index = mFrame;
        index %= 300;
        cTSProbeFrame& frame = mFrames[index];
        frame.mTrees[frame.mCurrent].mPrimTimer.Stop();
        cTSProbeTree& tree = frame.mTrees[frame.mCurrent];
        size_t i;
        for (i = 0; i < tree.mPrims.size(); i++)
            if (tree.mPrims[i].mPrim == prim) break;
        if (i == tree.mPrims.size()) {
            cTSProbePrim entry;
            entry.mPrim = prim;
            tree.mPrims.push_back(entry);
        }
        frame.mTrees[frame.mCurrent].mPrims[i].mCount++;
        frame.mTrees[frame.mCurrent].mPrims[i].mTime += frame.mTrees[frame.mCurrent].mPrimTimer.GetElapsed();
    }
}

void cTSObjectProbe::BeginTree(cRZString& name, short argument1, short argument2, bool skipped) {
    if (!mPaused) {
        long index = mFrame;
        index %= 300;
        cTSProbeFrame& frame = mFrames[index];
        frame.mCurrent = 0;
        size_t i;
        for (i = 0; i < frame.mTrees.size(); i++) {
            const char* text = name.ToChar();
            if (strcmp(text, frame.mTrees[i].mName.ToChar()) == 0) break;
            frame.mCurrent++;
        }
        if (i == frame.mTrees.size()) {
            cTSProbeTree tree;
            tree.mCalls = 0;
            tree.mSkippedCalls = 0;
            tree.mName = name;
            tree.mArgument1 = argument1;
            tree.mArgument2 = argument2;
            tree.mTotalTime = 0;
            frame.mTrees.push_back(tree);
            frame.mCurrent = frame.mTrees.size() - 1;
        }
        if (skipped)
            frame.mTrees[frame.mCurrent].mSkippedCalls++;
        else
            frame.mTrees[frame.mCurrent].mCalls++;
        frame.mTrees[frame.mCurrent].mTreeTimer.Restart();
    }
}

void cTSObjectProbe::EndTree() {
    if (!mPaused) {
        long index = mFrame;
        index %= 300;
        cTSProbeFrame& frame = mFrames[index];
        if (frame.mCurrent) {
            frame.mTrees[frame.mCurrent].mTreeTimer.Stop();
            long elapsed = frame.mTrees[frame.mCurrent].mTreeTimer.GetElapsed();
            frame.mTrees[frame.mCurrent].mTotalTime += elapsed;
            if (frame.mTrees[frame.mCurrent].mMaxTime < elapsed) frame.mTrees[frame.mCurrent].mMaxTime = elapsed;
        }
    }
}

long cTSObjectProbe::CountTickSamples() {
    return mFrames.size();
}

cTSProbeFrame* cTSObjectProbe::GetNthTickSample(long index) {
    return &mFrames[(mFrame + index) % mFrames.size()];
}
