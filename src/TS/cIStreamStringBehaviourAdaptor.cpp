#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(uint32 bytes) = 0;
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual void Stream08(); virtual void Stream09(); virtual void Stream10(); virtual void Stream11();
    virtual void Stream12(); virtual void Stream13(); virtual void Stream14(); virtual void Stream15();
    virtual void Stream16();
    virtual bool GetVoid(void* data, uint32 size) = 0;  // guess
    virtual bool GetError() = 0;                      // guess
    virtual void Stream19(); virtual void Stream20();
};

class cRZIStream : public cIGZIStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Skip(uint32 bytes);
    virtual bool GetVoid(void* data, uint32 size);
    virtual bool GetError();
    virtual ~cRZIStream();

    char mData[0xc];  // guess
};

class cIStreamStringBehaviourAdaptor : public cRZIStream {
public:
    cIStreamStringBehaviourAdaptor();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Skip(uint32 bytes);
    virtual bool GetVoid(void* data, uint32 size);
    virtual bool GetError();

    cRZAutoRefCount<cIGZIStream> mStream;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cIStreamStringBehaviourAdaptor::cIStreamStringBehaviourAdaptor() {}

bool cIStreamStringBehaviourAdaptor::QueryInterface(uint32 id, void** out) {
    if (id == 0xc56b8f08)
        return mStream->QueryInterface(id, out);
    return cRZIStream::QueryInterface(id, out);
}

bool cIStreamStringBehaviourAdaptor::Skip(uint32 bytes) {
    return mStream->Skip(bytes);
}

bool cIStreamStringBehaviourAdaptor::GetVoid(void* data, uint32 size) {
    return mStream->GetVoid(data, size);
}

bool cIStreamStringBehaviourAdaptor::GetError() {
    return mStream->GetError();
}
