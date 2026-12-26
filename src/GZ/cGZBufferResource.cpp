#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZBuffer : public cIGZUnknown {};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03(); virtual void Resource04(); virtual void Resource05(); virtual void Resource06();
    virtual void Resource07(); virtual void Resource08(); virtual void Resource09(); virtual void Resource10();
    virtual void Resource11();
};

class cGZPersistResource : public cIGZPersistResource {
public:
    cGZPersistResource();
    ~cGZPersistResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x18];  // guess
};

class cIGZBufferResource : public cIGZUnknown {
public:
    virtual bool SetBuffer(cIGZBuffer* buffer) = 0;
    virtual bool GetBuffer(cIGZBuffer** buffer) = 0;
};

class cGZBufferResource : public cGZPersistResource, public cIGZBufferResource {
public:
    cGZBufferResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZBufferResource();
    virtual bool SetBuffer(cIGZBuffer* buffer);
    virtual bool GetBuffer(cIGZBuffer** buffer);

    cIGZBuffer* mpBuffer;  // 0x20  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZBufferResource::cGZBufferResource() {}

bool cGZBufferResource::QueryInterface(uint32 id, void** out) {
    if (mpBuffer && mpBuffer->QueryInterface(id, out))
        return true;
    if (id != 0x22b9da52)
        return cGZPersistResource::QueryInterface(id, out);
    if (!out)
        return false;
    *out = static_cast<cIGZBufferResource*>(this);
    AddRef();
    return true;
}

cGZBufferResource::~cGZBufferResource() {
    if (mpBuffer)
        mpBuffer->Release();
    mpBuffer = 0;
}

bool cGZBufferResource::GetBuffer(cIGZBuffer** buffer) {
    if (!mpBuffer)
        return false;
    return mpBuffer->QueryInterface(0x20732180, reinterpret_cast<void**>(buffer));
}
