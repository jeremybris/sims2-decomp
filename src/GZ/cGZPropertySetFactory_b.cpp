// cGZPropertySetFactory: making a property set from a record (frame pointer kept).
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

bool cGZPropertySetFactory::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                           cIGZUnknown* unknown) {
    uint32 type = record.GetKey().mType;
    if (CreateInstance(type, riid, out, param, unknown))
        return Read(*static_cast<cIGZPersistResource*>(*out), record) ? true : false;
    return false;
}
