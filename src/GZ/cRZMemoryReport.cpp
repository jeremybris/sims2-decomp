#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZMemoryHook;

class cMemoryModule {  // guess
public:
    cMemoryModule(long id, const char* name, bool a, bool b, long c, cRZMemoryHook* hook);
    void Alloc(long a, long b, long stamp);  // guess
    void Free(long a, long b);               // guess

    char mUnknown00[0x20];  // guess
    long mOverhead;         // guess
    char mUnknown24[0xbc];  // guess
};

class cMemoryTimer {  // guess
public:
    cMemoryTimer();
    ~cMemoryTimer();
    long GetElapsed();  // guess

    char mData[0x18];
};

long GetTimerBaseline();  // guess

extern std::vector<cMemoryModule*> gModules;  // guess
extern long gMemoryStamp;                     // guess

class cMemoryStackDump {  // guess
public:
    cMemoryStackDump(long stamp);
    ~cMemoryStackDump();
    void Write(long& address, uint32 depth, bool flag, cIGZString& out);  // guess

    char mData[0x104];
};

class cMemoryStackFrame {  // guess
public:
    cMemoryStackFrame(long stamp, unsigned long a, unsigned long b);

    unsigned char mDepth;   // guess
    long mAddress;          // guess
    char mUnknown08[0xbc];  // guess
};

class cRZMemoryReport {
public:
    cRZMemoryReport();
    virtual ~cRZMemoryReport();
    virtual void RegisterModule(const char* name, long& id, bool a, bool b, long c, cRZMemoryHook* hook);
    virtual void Alloc(long module, long a, long b);
    virtual void Free(long module, long a, long b);
    virtual long GetReportTypeMask(const char* types);
    virtual void Report05();
    virtual void Report06();
    virtual void Report07();
    virtual void Report08();
    virtual void GetStackDump(cIGZString& out, unsigned long a, unsigned long b, bool c);

    char mUnknown04[0x20];  // guess
};

// guess: stands in for the constructor, so the vtable and the deleting destructor are emitted here
cRZMemoryReport::cRZMemoryReport() {}

void cRZMemoryReport::RegisterModule(const char* name, long& id, bool a, bool b, long c, cRZMemoryHook* hook) {
    if (gModules.capacity() < 30)
        gModules.reserve(30);
    id = gModules.size();
    cMemoryModule* module = new cMemoryModule(id, name, a, b, c, hook);
    gModules.push_back(module);
    cMemoryTimer timer;
    long elapsed = timer.GetElapsed();
    module->mOverhead += elapsed - GetTimerBaseline();
}

void cRZMemoryReport::Alloc(long module, long a, long b) {
    gModules[module]->Alloc(b, a, gMemoryStamp);
}

void cRZMemoryReport::Free(long module, long a, long b) {
    gModules[module]->Free(b, a);
}

long cRZMemoryReport::GetReportTypeMask(const char* types) {
    long mask = 0;
    cRZString list(types);
    cRZString token;
    while (list.SplitTokenSeparated(';', token)) {
        if (token.IsEqual("CAB", false))
            mask |= 1;
        else if (token.IsEqual("TAB", false))
            mask |= 2;
        else if (token.IsEqual("CABD", false))
            mask |= 4;
        else if (token.IsEqual("TABD", false))
            mask |= 8;
        else if (token.IsEqual("CACD", false))
            mask |= 0x10;
        else if (token.IsEqual("TACD", false))
            mask |= 0x20;
        if (token.IsEqual("AppCAB", false))
            mask |= 0x400;
        else if (token.IsEqual("AppTAB", false))
            mask |= 0x800;
        else if (token.IsEqual("AppCABD", false))
            mask |= 0x1000;
        else if (token.IsEqual("AppTABD", false))
            mask |= 0x2000;
        else if (token.IsEqual("AppCACD", false))
            mask |= 0x4000;
        else if (token.IsEqual("AppTACD", false))
            mask |= 0x8000;
        else if (token.IsEqual("ALL", false))
            mask |= 0x3f;
        else if (token.IsEqual("AppALL", false))
            mask |= 0xfc00;
        else if (token.IsEqual("Objects", false))
            mask |= 0x10000;
        else if (token.IsEqual("NONE", false))
            mask = 0;
    }
    return mask;
}

void cRZMemoryReport::GetStackDump(cIGZString& out, unsigned long a, unsigned long b, bool c) {
    cMemoryStackDump dump(gMemoryStamp);
    cMemoryStackFrame frame(gMemoryStamp, a, b);
    out.Erase(0, -1);
    dump.Write(frame.mAddress, frame.mDepth, c, out);
}
