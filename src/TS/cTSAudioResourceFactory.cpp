#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey {  // guess
    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess
};

class cIGZIStream : public cIGZUnknown {};  // guess
class cIGZOStream : public cIGZUnknown {};  // guess

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cIGZPersistResource : public cIGZUnknown {};

class cITSAudioResource : public cIGZUnknown {  // guess
public:
    virtual void SetKey(const cGZPersistResourceKey& key);                        // guess
    virtual bool Read(cIGZIStream* stream, uint32 param, cIGZUnknown* unknown);   // guess
    virtual bool Write(cIGZOStream* stream, uint32 param, cIGZUnknown* unknown);  // guess
};

class cTSAudioResourceBase {  // guess
public:
    virtual void Base00();
};

class cITSAudioResourceTable : public cIGZUnknown {  // guess
public:
    virtual bool Init();  // guess
};

class cTSAudioResourceTableObject : public cIGZUnknown,
                                    public cTSAudioResourceBase,
                                    public cITSAudioResourceTable {  // guess
public:
    cTSAudioResourceTableObject();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown[21];  // guess
};

class cTSAudioResourceObject : public cIGZUnknown {  // guess
public:
    cTSAudioResourceObject();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown[11];  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* object) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;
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

class cTSAudioResourceFactory : public cRZUnknown, public cIGZPersistResourceFactory {
public:
    cTSAudioResourceFactory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioResourceFactory();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record);
};

// guess: stub, so that the vtables and ??_G are emitted
cTSAudioResourceFactory::cTSAudioResourceFactory() {}

bool cTSAudioResourceFactory::QueryInterface(uint32 id, void** out) {
    if (id != 0xa56b8f17) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cIGZPersistResourceFactory*>(this);
    AddRef();
    return true;
}

bool cTSAudioResourceFactory::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                             cIGZUnknown* unknown) {
    bool result = false;
    cRZAutoRefCount<cITSAudioResource> resource;
    const cGZPersistResourceKey& key = record.GetKey();
    if (!CreateInstance(key.type, 0x6ea603ce, (void**)resource.AsPPObj(), param, unknown))
        return result;
    resource->SetKey(record.GetKey());
    cRZAutoRefCount<cIGZIStream> stream;
    if (!record.QueryInterface(0x51b11bd, (void**)stream.AsPPObj())) return result;
    if (!resource->QueryInterface(riid, out)) return result;
    result = resource->Read(stream, param, unknown);
    return result;
}

// Not matching yet
bool cTSAudioResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param,
                                             cIGZUnknown* unknown) {
    switch (type) {
    case 0xb9eb87e: {
        cRefHolder<cTSAudioResourceObject> object(new cTSAudioResourceObject);
        return object.mPtr->QueryInterface(riid, out);
    }
    case 0x7b1acfcd: {
        bool result = false;
        cRefHolder<cTSAudioResourceTableObject> table(new cTSAudioResourceTableObject);
        if (!table.mPtr->Init()) return result;
        result = table.mPtr->QueryInterface(riid, out);
        return result;
    }
    }
    return false;
}

bool cTSAudioResourceFactory::Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    bool result = false;
    cRZAutoRefCount<cIGZOStream> stream;
    if (record.QueryInterface(0xc51b11cb, (void**)stream.AsPPObj())) {
        cRZAutoRefCount<cITSAudioResource> audio;
        const_cast<cIGZPersistResource&>(resource).QueryInterface(0x6ea603ce, (void**)audio.AsPPObj());
        result = audio->Write(stream, 0, 0);
        return result;
    }
    return result;
}
