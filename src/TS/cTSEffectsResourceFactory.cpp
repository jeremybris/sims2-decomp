#include "IGZUnknown.h"

class cIGZIStream : public cIGZUnknown {};  // guess
class cIGZOStream : public cIGZUnknown {};  // guess
class cIGZPersistDBSerialRecord;

class cIGZPersistDBRecord : public cIGZUnknown {};  // guess

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
    virtual void Resource04();  // guess
    virtual uint32 GetType();   // guess
};

class cGZPersistResource : public cIGZPersistResource {
public:
    uint32 mUnknown04[6];  // guess
};

class cITSEffectsResource : public cIGZUnknown {  // guess
public:
    virtual void SetName(const char* name);
    virtual const char* GetName();
    virtual void Unknown05();
    virtual bool Write(cIGZOStream* stream);
    virtual bool Read(cIGZIStream* stream);
};

class cITSEffectsCollection {  // guess
public:
    virtual void Effects00();

    uint32 mUnknown04[28];  // guess
};

class cTSEffectsResource : public cITSEffectsResource,
                           public cITSEffectsCollection,
                           public cGZPersistResource {
public:
    cTSEffectsResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown94[9];  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* object = 0) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

template <class T>
cRefHolder<T> QueryResource(cIGZUnknown* object, uint32 iid, void* extra = 0);  // guess

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cGZPersistResourceFactory : public cIGZPersistResourceFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResourceFactory();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;

    uint32 mUnknown04[3];  // guess
};

class cTSEffectsResourceFactory : public cGZPersistResourceFactory {
public:
    cTSEffectsResourceFactory();
    virtual ~cTSEffectsResourceFactory();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSEffectsResourceFactory::cTSEffectsResourceFactory() {}

bool cTSEffectsResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    if (type == 0xea5118b0) {
        cRefHolder<cTSEffectsResource> resource(new cTSEffectsResource);
        if (resource.mPtr) return resource.mPtr->QueryInterface(riid, out);
    }
    *out = 0;
    return false;
}

bool cTSEffectsResourceFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    if (resource.GetType() != 0xea5118b0) return false;
    cTSEffectsResource* effects = static_cast<cTSEffectsResource*>(static_cast<cGZPersistResource*>(&resource));
    cRefHolder<cIGZIStream> stream =
        QueryResource<cIGZIStream>(reinterpret_cast<cIGZUnknown*>(&record), 0x51b11bd);
    if (stream.mPtr) return effects->Read(stream.mPtr);
    return false;
}

bool cTSEffectsResourceFactory::SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    if (resource.GetType() != 0xea5118b0) return false;
    cTSEffectsResource* effects = static_cast<cTSEffectsResource*>(static_cast<cGZPersistResource*>(&resource));
    cRefHolder<cIGZOStream> stream =
        QueryResource<cIGZOStream>(reinterpret_cast<cIGZUnknown*>(&record), 0xc51b11cb);
    if (stream.mPtr) return effects->Write(stream.mPtr);
    return false;
}
