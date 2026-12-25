// cRZStopwatch: adds up the time between Start and Stop.
#include "IGZUnknown.h"

typedef unsigned __int64 uint64;

void ReadCycleCounter(uint64* out);  // guess
void ReadTimer(uint64* out);         // guess
extern uint64 gStopwatchOverhead;    // guess

class cRZStopwatch {
public:
    void Start();
    void Stop();
    void Restart();

    uint32 mUnits;   // guess, 0 counts processor cycles
    uint64 mStart;   // guess, 0 while stopped
    uint64 mTotal;   // guess
};

void cRZStopwatch::Restart() {
    if (mUnits == 0) ReadCycleCounter(&mStart);
    else ReadTimer(&mStart);
    mTotal = 0;
}

void cRZStopwatch::Start() {
    if (mUnits == 0) ReadCycleCounter(&mStart);
    else ReadTimer(&mStart);
}

void cRZStopwatch::Stop() {
    if (mStart) {
        uint64 now;
        ReadTimer(&now);
        uint64 elapsed = now - mStart;
        if (elapsed > gStopwatchOverhead) mTotal += elapsed - gStopwatchOverhead;
        else mTotal++;
        mStart = 0;
    }
}
