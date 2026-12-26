// cTSResourceFactoryForIGZSerializable: creates resources through COM and streams them as cIGZSerializable.
#include "cRZAutoRefCount.h"

// guess: interface, member and method names here are inferred from behaviour.

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cIGZPersistResource : public cIGZUnknown {};  // guess

class cIGZOStream : public cIGZUnknown {};
class cIGZIStream : public cIGZUnknown {};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
};

class cIGZCOM : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZCOM* GetCOM();  // guess

// Owning pointer whose out-parameter accessor drops the old reference first.
template <class T>
class cOutRef {  // guess
public:
    cOutRef() : mPtr(0) {}
    ~cOutRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    T& operator*() const { return *mPtr; }

    T* mPtr;
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    // Adjacent overloads: the vtable order is the reverse of this order.
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
    virtual bool Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cTSResourceFactoryForIGZSerializable : public cIGZPersistResourceFactory {
public:
    cTSResourceFactoryForIGZSerializable();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual ~cTSResourceFactoryForIGZSerializable() {}
    virtual bool CreateRecordInstance(cIGZPersistDBRecord& record, uint32 riid, void** out);  // guess
    virtual bool CreateTypeInstance(uint32 type, uint32 riid, void** out);                    // guess

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSResourceFactoryForIGZSerializable::cTSResourceFactoryForIGZSerializable() : mRefCount(0) {}

bool cTSResourceFactoryForIGZSerializable::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out,
                                                          uint32 param, cIGZUnknown* unknown) {
    uint32 type = record.GetKey().mType;
    cOutRef<cIGZPersistResource> resource;
    if (!GetCOM()->GetClassObject(type, 0x456b8f1d, resource.AsPPVoid())) return false;
    if (!resource->QueryInterface(riid, out)) return false;
    if (!Read(*resource, record)) return false;
    return true;
}

bool cTSResourceFactoryForIGZSerializable::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param,
                                                          cIGZUnknown* unknown) {
    return GetCOM()->GetClassObject(type, riid, out);
}

bool cTSResourceFactoryForIGZSerializable::Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cOutRef<cIGZIStream> stream;
    cOutRef<cIGZSerializable> object;
    if (resource.QueryInterface(0xe4fda3d4, object.AsPPVoid()) &&
        record.QueryInterface(0x051b11bd, stream.AsPPVoid()))
        return object->Read(*stream);
    return false;
}

bool cTSResourceFactoryForIGZSerializable::Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cOutRef<cIGZOStream> stream;
    cOutRef<cIGZSerializable> object;
    if (const_cast<cIGZPersistResource&>(resource).QueryInterface(0xe4fda3d4, object.AsPPVoid()) &&
        record.QueryInterface(0xc51b11cb, stream.AsPPVoid()))
        return object->Write(*stream);
    return false;
}

bool cTSResourceFactoryForIGZSerializable::CreateTypeInstance(uint32 type, uint32 riid, void** out) {
    return CreateInstance(type, riid, out, 0, 0);
}
