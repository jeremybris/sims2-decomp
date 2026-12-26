#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZWin;
struct cGZMessage;

class cGZSystemThing {  // guess
public:
    virtual void Thing00();
    virtual void Lock();    // guess
    virtual void Thing02(); virtual void Thing03(); virtual void Thing04(); virtual void Thing05();
    virtual void Thing06(); virtual void Thing07(); virtual void Thing08(); virtual void Thing09();
    virtual void Unlock();  // guess
};

cGZSystemThing* GetGZSystemThing();

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 data1, uint32 data2, uint32 data3);  // guess
};

class cGZDummyWinProc : public cIGZWinProc {
public:
    cGZDummyWinProc();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 data1, uint32 data2, uint32 data3);
    virtual ~cGZDummyWinProc() {}

    uint32 mRefCount;  // 0x04
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZDummyWinProc::cGZDummyWinProc() {}

uint32 cGZDummyWinProc::AddRef() {
    GetGZSystemThing()->Lock();
    return ++mRefCount;
}

// Not matching yet
uint32 cGZDummyWinProc::Release() {
    GetGZSystemThing()->Unlock();
    uint32 count = mRefCount;
    if (count != 0) {
        mRefCount = --count;
        if (count != 0)
            return count;
    }
    delete this;
    return 0;
}

bool cGZDummyWinProc::DoWinMsg(cIGZWin* window, uint32 id, uint32 data1, uint32 data2, uint32 data3) {
    return id == 0xa2bf8ad0 || id == 0xa2bf8ad1 ? true : false;
}
