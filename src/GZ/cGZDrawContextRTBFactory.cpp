#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZDrawContextEngine : public cIGZUnknown {};

class cIGZDrawContextEngineFactory : public cIGZUnknown {
public:
    virtual bool CreateEngine(cIGZUnknown* target, cIGZDrawContextEngine** engine) = 0;
};

class cRZRefCount {
public:
    virtual ~cRZRefCount();
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;
};

class cGZDrawContextRenderToBuffer : public cIGZDrawContextEngine {
public:
    cGZDrawContextRenderToBuffer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0xe0];  // guess
};

class cGZDrawContextRenderToBufferFactory : public cIGZDrawContextEngineFactory, public cRZRefCount {
public:
    cGZDrawContextRenderToBufferFactory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateEngine(cIGZUnknown* target, cIGZDrawContextEngine** engine);
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZDrawContextRenderToBufferFactory::cGZDrawContextRenderToBufferFactory() {}

bool cGZDrawContextRenderToBufferFactory::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x6b2ea76c:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZDrawContextRenderToBufferFactory::AddRef() {
    return cRZRefCount::AddRef();
}

uint32 cGZDrawContextRenderToBufferFactory::Release() {
    return cRZRefCount::Release();
}

bool cGZDrawContextRenderToBufferFactory::CreateEngine(cIGZUnknown* target, cIGZDrawContextEngine** engine) {
    cRZAutoRefCount<cIGZUnknown> buffer;
    if (target->QueryInterface(0x20732180, reinterpret_cast<void**>(buffer.AsPPObj()))) {
        *engine = new cGZDrawContextRenderToBuffer();
        (*engine)->AddRef();
        return true;
    }
    return false;
}
