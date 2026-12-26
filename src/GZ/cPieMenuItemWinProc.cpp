#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

struct cGZMessage {
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message) = 0;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZMessageTarget* GetNotifyTarget();  // guess
};

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message) = 0;
    virtual bool DoWinMsg(cIGZWin* window, uint32 messageID, uint32 data1, uint32 data2, uint32 data3) = 0;
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual ~cRZWinProc4();

    uint32 mRefCount;  // guess
};

class cPieMenuItemWinProc : public cRZWinProc4 {
public:
    cPieMenuItemWinProc();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool DoWinMsg(cIGZWin* window, uint32 messageID, uint32 data1, uint32 data2, uint32 data3);
};

// guess: stands in for the constructor, so the vtable is emitted here
cPieMenuItemWinProc::cPieMenuItemWinProc() {}

bool cPieMenuItemWinProc::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    return window->GetNotifyTarget()->DoMessage(message);
}

bool cPieMenuItemWinProc::DoWinMsg(cIGZWin* window, uint32 messageID, uint32 data1, uint32 data2, uint32 data3) {
    cIGZMessageTarget* target = window->GetNotifyTarget();
    cGZMessage message = {messageID, data1, data2, data3};
    return target->DoMessage(message);
}
