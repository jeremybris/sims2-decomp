// cGZPropertySetFactory: makes property sets from persistent records.
#include "IGZUnknown.h"

class cIGZPersistResource : public cIGZUnknown {};  // guess: opaque

struct cGZPersistResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    // Adjacent overloads: the vtable order is the reverse of this order.
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cGZPropertySetFactory : public cIGZPersistResourceFactory, public cRZUnknown {
public:
    cGZPropertySetFactory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
};

// guess: stands in for the constructor, so the thunks are emitted here
cGZPropertySetFactory::cGZPropertySetFactory() {}

bool cGZPropertySetFactory::QueryInterface(uint32 id, void** out) {
    if (id != 0xa56b8f17)  // guess: cIGZPersistResourceFactory id
        return cRZUnknown::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}
