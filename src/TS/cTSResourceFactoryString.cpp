// cTSResourceFactoryString: creates string resources from the string sets of the game.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();  // guess

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr(uint32 iid) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetSystemService(0x56b906e, iid, reinterpret_cast<void**>(&mPtr));
    }
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* operator->() const { return mPtr; }

    cIGZPersistResourceManager* mPtr;
};

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual bool GetString(cIGZString& string, long index, signed char language);  // guess
};

class cGZPersistResource : public cIGZUnknown {  // guess
public:
    cGZPersistResource();

    char mData[0x18];  // guess
};

class cRZStringResource : public cRZString, public cGZPersistResource {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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

class cIGZPersistDBRecord;
class cIGZPersistResource;

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cITSPersistResourceFactory : public cIGZPersistResourceFactory {
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 param,
                             cIGZUnknown* unknown) = 0;
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 param,
                                    cIGZUnknown* unknown) = 0;
};

class cTSResourceFactoryString : public cITSPersistResourceFactory {
public:
    cTSResourceFactoryString();
    virtual ~cTSResourceFactoryString() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 param,
                             cIGZUnknown* unknown);
    virtual bool GetPrivateResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 param,
                                    cIGZUnknown* unknown);

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSResourceFactoryString::cTSResourceFactoryString() {}

bool cTSResourceFactoryString::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xa56b8e23:
            *out = static_cast<cIGZPersistResourceFactory*>(this);
            AddRef();
            return true;
        case 0xa56b8f17:
            *out = static_cast<cITSPersistResourceFactory*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cTSResourceFactoryString::GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 param,
                                           cIGZUnknown* unknown) {
    return GetPrivateResource(key, riid, out, param, unknown);
}

// Not matching yet
bool cTSResourceFactoryString::GetPrivateResource(const cGZPersistResourceKey& key, uint32 riid, void** out,
                                                  uint32 param, cIGZUnknown* unknown) {
    cResourceManagerPtr manager(0x656b8efc);
    cRefHolder<cITSStringSet> strings;
    cGZPersistResourceKey stringKey = key;
    stringKey.mType = 0x53545223;
    stringKey.mInstance = stringKey.mInstance >> 16;
    if (manager->GetResource(stringKey, 0xfb4cb0de, reinterpret_cast<void**>(&strings.mPtr), 0, 0)) {
        cRefHolder<cRZStringResource> resource(new cRZStringResource);
        signed char language = static_cast<signed char>(param - 1);
        if (strings->GetString(*resource.mPtr, static_cast<uint16>(key.mInstance), language))
            return static_cast<cRZString*>(resource.mPtr)->QueryInterface(riid, out);
    }
    return false;
}
