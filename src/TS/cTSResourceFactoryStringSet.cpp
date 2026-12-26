// cTSResourceFactoryStringSet: creates and writes string set resources.
#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mParts[4];
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual bool SetSint8(char value);  // guess
    virtual void Stream06();
    virtual void Stream07();
    virtual void Stream08();
    virtual void Stream09();
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual bool SetVoid(const void* data, uint32 length);  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey() const;  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void SetType(uint32 type);  // guess
};

class cITSStringSet : public cIGZUnknown {
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual void Set09();
    virtual void Set10();
    virtual void Set11();
    virtual void Set12();
    virtual void Set13();
    virtual void Set14();
    virtual void Set15();
    virtual void Set16();
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
};

class cTSStringSet : public cITSStringSet, public cIGZPersistResource {
public:
    cTSStringSet();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    void WriteStrings(cIGZOStream* stream);  // guess
    const cIGZString& Name() const { return mName; }  // guess
    void WriteName(cIGZOStream* stream) const {  // guess
        stream->SetVoid(Name().ToChar(), Name().Strlen());
        for (long i = 0x40 - Name().Strlen(); i > 0; i--) stream->SetSint8(0);
    }

    uint32 mUnknown08[5];  // guess
    cRZString mName;  // guess
    uint32 mUnknown3C[16];  // guess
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

class cTSResourceFactoryStringSet : public cIGZPersistResourceFactory {
public:
    cTSResourceFactoryStringSet();
    virtual ~cTSResourceFactoryStringSet() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record);

    uint32 mRefCount;
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSResourceFactoryStringSet::cTSResourceFactoryStringSet() {}

bool cTSResourceFactoryStringSet::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out,
                                                 uint32 param, cIGZUnknown* unknown) {
    cGZPersistResourceKey key = record.GetKey();
    cRefHolder<cTSStringSet> strings(new cTSStringSet);
    strings->SetKey(key);
    return strings->QueryInterface(riid, out);
}

bool cTSResourceFactoryStringSet::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param,
                                                 cIGZUnknown* unknown) {
    cRefHolder<cTSStringSet> strings(new cTSStringSet);
    strings->SetType(type);
    return strings->QueryInterface(riid, out);
}

// Not matching yet
bool cTSResourceFactoryStringSet::Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRefHolder<cTSStringSet> strings;
    if (!resource.QueryInterface(0xfb4cbaab, reinterpret_cast<void**>(&strings.mPtr))) return false;
    cRefHolder<cIGZOStream> stream;
    if (!record.QueryInterface(0xc51b11cb, reinterpret_cast<void**>(&stream.mPtr))) return false;
    strings->WriteName(stream.mPtr);
    strings->WriteStrings(stream.mPtr);
    return true;
}
