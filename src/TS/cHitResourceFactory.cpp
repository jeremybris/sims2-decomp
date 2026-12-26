#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey {
    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {};  // guess

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey* GetKey();  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();                                  // guess
    virtual void SetKey(const cGZPersistResourceKey* key);      // guess
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
    virtual bool Read(cIGZPersistDBSerialRecord* record, uint32 param, cIGZUnknown* unknown);  // guess
    virtual bool Write(cIGZPersistDBSerialRecord* record, uint32 param, cIGZUnknown* unknown);  // guess
};

class cIProperty {  // guess
public:
    virtual void Property00();
};

class cPropertyUint32 : public cIProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual void Property00();
    uint32 mValue;  // guess
};

class cPropertyString : public cIProperty {  // guess
public:
    cPropertyString(const char* value);
    virtual void Property00();
    cRZAutoRefCount<cIGZUnknown> mString;  // guess
};

class cHitPropertySetBase : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetProperty(const uint32& key, const cIProperty& value);  // guess
    char mData[0x18];  // guess
};

class cHitPropertySetTrackResource : public cHitPropertySetBase {  // guess
public:
    cHitPropertySetTrackResource(const cGZPersistResourceKey& key);
    char mKey[0x10];  // guess
};

class cHitResourceBase : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cHitResourceEbfee : public cHitResourceBase {  // guess
public:
    cHitResourceEbfee(const cGZPersistResourceKey& key);
    char mData[0x28];
};

class cHitResourceA3cd : public cHitResourceBase {  // guess
public:
    cHitResourceA3cd(const cGZPersistResourceKey& key);
    char mData[0xe8];
};

class cHitResource7b1a : public cHitResourceBase {  // guess
public:
    cHitResource7b1a(const cGZPersistResourceKey& key);
    char mData[0x30];
};

// Owning pointer with an inline assignment.
template <class T>
class cHitObjectRef {  // guess
public:
    cHitObjectRef() : mPtr(0) {}
    ~cHitObjectRef() {
        if (mPtr) mPtr->Release();
    }
    __forceinline cHitObjectRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cHitResourceFactory : public cIGZPersistResourceFactory {
public:
    cHitResourceFactory();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual ~cHitResourceFactory();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out);

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cHitResourceFactory::cHitResourceFactory() {}

bool cHitResourceFactory::QueryInterface(uint32 id, void** out) {
    if (id == 0xa56b8f17) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
bool cHitResourceFactory::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                         cIGZUnknown* unknown) {
    bool result = false;
    cRZAutoRefCount<cIGZPersistResource> resource;
    uint32 type = record.GetKey()->type;
    if (CreateInstance(type, 0x3b93c5e7, reinterpret_cast<void**>(resource.AsPPObj()), param,
                       unknown)) {
        resource->SetKey(record.GetKey());
        cRZAutoRefCount<cIGZPersistDBSerialRecord> serial;
        if (record.QueryInterface(0x51b11bd, reinterpret_cast<void**>(serial.AsPPObj())) &&
            resource->QueryInterface(riid, out)) {
            if (resource->Read(serial, param, unknown))
                result = true;
        }
    }
    return result;
}

// Not matching yet
bool cHitResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) {
    cHitObjectRef<cIGZUnknown> resource;
    cGZPersistResourceKey key = {type, 0, 0, 0};
    switch (type) {
    default:
        return false;
    case 0xebfee345:
    case 0xebfee349: {
        resource = new cHitResourceEbfee(key);
        break;
    }
    case 0xa3cd96cf: {
        resource = new cHitResourceA3cd(key);
        break;
    }
    case 0x7b1acfcd: {
        resource = new cHitResource7b1a(key);
        break;
    }
    case 0x0b8d821a:
    case 0x0b9eb87e: {
        resource = new cHitPropertySetTrackResource(key);
        cHitPropertySetTrackResource* track = static_cast<cHitPropertySetTrackResource*>(resource.mPtr);
        track->SetProperty(0xff4c97be, cPropertyUint32(0xab903a1b));
        track->SetProperty(0xffff3067, cPropertyUint32(0xadd06a4c));
        track->SetProperty(0xff1cdf6a, cPropertyString("Track"));
        break;
    }
    }
    return resource->QueryInterface(riid, out);
}

// Not matching yet
bool cHitResourceFactory::Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cIGZPersistDBSerialRecord> serial;
    bool result = false;
    if (record.QueryInterface(0xc51b11cb, reinterpret_cast<void**>(serial.AsPPObj()))) {
        cRZAutoRefCount<cIGZPersistResource> persist;
        resource.QueryInterface(0x3b93c5e7, reinterpret_cast<void**>(persist.AsPPObj()));
        result = persist->Write(serial, 0, 0);
    }
    return result;
}

bool cHitResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    return CreateInstance(type, riid, out, 0, 0);
}

bool cHitResourceFactory::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out) {
    return CreateInstance(record, riid, out, 0, 0);
}
