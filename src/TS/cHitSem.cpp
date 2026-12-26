#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cHitSemReceiver {  // guess
public:
    virtual void Receiver00();
    virtual void Receiver01();
    virtual void Receiver02();
    virtual void Receiver03();
    virtual void Receiver04();
    virtual void Receiver05();
    virtual void Receiver06();
    virtual void Receiver07();
    virtual void Receiver08();
    virtual void Receiver09();
    virtual void Receiver10();
    virtual void Receiver11();
    virtual void Receiver12();
    virtual void Receiver13();
    virtual void Receiver14();
    virtual void Receiver15();
    virtual void Receiver16();
    virtual void Receive(const void* data);  // guess
};

class cIHitSem : public cIGZUnknown {
public:
    virtual void Sem03() = 0;                          // guess
    virtual bool GetData(cHitSemReceiver* receiver) = 0;  // guess
    virtual void Sem05() = 0;                          // guess
    virtual void Sem06() = 0;                          // guess
};

class cHitSem : public cIHitSem {
public:
    cHitSem();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Sem03();
    virtual bool GetData(cHitSemReceiver* receiver);
    virtual void Sem05();
    virtual void Sem06();
    virtual ~cHitSem();

    uint32 mRefCount;    // guess
    char mData[0x24];    // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cHitSem::cHitSem() {}

bool cHitSem::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xddcf3bd7:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cHitSem::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cHitSem::GetData(cHitSemReceiver* receiver) {
    receiver->Receive(mData);
    return true;
}
