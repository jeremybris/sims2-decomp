// cGZPersistBufferResource: a persist resource that holds a drawing buffer.
#include <vector>

#include "cRZString.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZBuffer : public cIGZUnknown {};

class cIGZObject24 : public cIGZUnknown {  // guess: type unknown
public:
    virtual bool QueryObject(uint32 id, void** out);  // guess
    virtual void SetObject(void* object);             // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
    virtual void Resource04();  // guess
    virtual void Resource05();  // guess
    virtual void Resource06();  // guess
    virtual void Resource07();  // guess
    virtual void Resource08();  // guess
    virtual void Resource09();  // guess
    virtual void Resource10();  // guess
    virtual void Resource11();  // guess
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

class cIGZPersistBufferResource : public cIGZUnknown {
public:
    virtual cIGZBuffer* GetBuffer() = 0;
    virtual bool GetBufferAs(uint32 id, void** out) = 0;
    virtual void SetBuffer(cIGZBuffer* buffer) = 0;
};

class cGZPersistBufferResource : public cGZPersistResource, public cIGZPersistBufferResource {
public:
    cGZPersistBufferResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZBuffer* GetBuffer();
    virtual bool GetBufferAs(uint32 id, void** out);
    virtual void SetBuffer(cIGZBuffer* buffer);
    virtual ~cGZPersistBufferResource();
    virtual void Unknown13();  // guess
    virtual bool DebugClassTag(cIGZString& tag);  // guess

    cIGZBuffer* mpBuffer;             // 0x20  guess
    cIGZObject24* mpObject;           // 0x24  guess
    uint32 mUnknown28;                // 0x28
    uint32 mUnknown2c;                // 0x2c
    std::vector<uint32> mUnknown30;   // 0x30  guess: element type
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZPersistBufferResource::cGZPersistBufferResource() {}

bool cGZPersistBufferResource::QueryInterface(uint32 id, void** out) {
    if (id != 0x6f1568e) {
        if (cGZPersistResource::QueryInterface(id, out)) return true;
        if (mpObject) return mpObject->QueryObject(id, out);
        if (mpBuffer) return mpBuffer->QueryInterface(id, out);
        return false;
    }
    *out = static_cast<cIGZPersistBufferResource*>(this);
    AddRef();
    return true;
}

cIGZBuffer* cGZPersistBufferResource::GetBuffer() {
    if (mpBuffer) mpBuffer->AddRef();
    return mpBuffer;
}

bool cGZPersistBufferResource::GetBufferAs(uint32 id, void** out) {
    if (mpBuffer) return mpBuffer->QueryInterface(id, out);
    return false;
}

void cGZPersistBufferResource::SetBuffer(cIGZBuffer* buffer) {
    if (buffer) buffer->AddRef();
    if (mpBuffer) mpBuffer->Release();
    mpBuffer = buffer;
}

bool cGZPersistBufferResource::DebugClassTag(cIGZString& tag) {
    tag.Copy(cRZString("cSC3Buffer : "));
    return true;
}
