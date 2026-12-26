// cTSEdithWinEventListener: passes one window message on to Edith.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cIGZWin;

struct cGZMessage {
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetData1(long value);  // guess
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void SetData2(long value);  // guess

    char mUnknown04[0x28];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server04();
    virtual void Server08();
    virtual void Server0c();
    virtual void Post(cTSWantMessage* message, void* target);  // guess
};
cTSMessageServer* GetMessageServer();

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cTSEdithWinEventListener : public cIGZWinMessageFilter {
public:
    cTSEdithWinEventListener();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSEdithWinEventListener();

    uint32 mRefCount;  // guess
    uint32 mData1;     // guess
    uint32 mData2;     // guess
    short mValue1;     // guess
    short mValue2;     // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSEdithWinEventListener::cTSEdithWinEventListener() {}

bool cTSEdithWinEventListener::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0xc6ae7085:
            *out = static_cast<cIGZWinMessageFilter*>(this);
            AddRef();
            return true;
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cTSEdithWinEventListener::DoMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 3 && message.mData1 == mData1 && message.mData2 == mData2) {
        cTSWantMessage* want = new cTSWantMessage;
        want->SetType(0x8d86bf62);
        want->SetData1(mValue1);
        want->SetData2(mValue2);
        GetMessageServer()->Post(want, 0);
    }
    return false;
}
