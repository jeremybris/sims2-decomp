#include <string>
#include <vector>
#include "IGZUnknown.h"

class cIGZIStream;
class cIGZOStream;
class cITSEffectsCollection;

class cITSEffectsResource : public cIGZUnknown {  // guess
public:
    virtual void SetName(const char* name) = 0;    // guess
    virtual const char* GetName() = 0;             // guess
    virtual bool AddToCollection(cITSEffectsCollection* collection) = 0;
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetType() = 0;                  // guess
};

class cITSEffectsCollection : public cIGZUnknown {  // guess
public:
    virtual void Effects03();
};

class cTSEffectsCollection : public cITSEffectsCollection {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ShutdownCollection();  // guess
    virtual void Collection04();
    virtual void Collection05();
    virtual void Collection06();
    virtual void Collection07();
    virtual void Collection08();
    virtual void Collection09();
    virtual void Collection10();
    virtual void Collection11();
    virtual ~cTSEffectsCollection();

    bool AddTo(cITSEffectsCollection* collection);  // guess

    uint32 mUnknown04[28];  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
};

class cGZPersistResource : public cIGZPersistResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResource();

    uint32 mUnknown04[6];  // guess
};

class cTSEffectsResource : public cITSEffectsResource,
                           public cTSEffectsCollection,
                           public cGZPersistResource {
public:
    cTSEffectsResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetName(const char* name);
    virtual const char* GetName();
    virtual bool AddToCollection(cITSEffectsCollection* collection);
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetType();
    virtual ~cTSEffectsResource();

    std::string mName;     // 0x94
    uint32 mUnknownAC[3];  // guess
};

// guess: stands in for the constructor, so that the vtables and their thunks are emitted
cTSEffectsResource::cTSEffectsResource() {}

bool cTSEffectsResource::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xca51189b:
        *out = static_cast<cITSEffectsResource*>(this);
        static_cast<cITSEffectsResource*>(this)->AddRef();
        return true;
    case 0xc97cf5ce:
        *out = static_cast<cTSEffectsCollection*>(this);
        static_cast<cITSEffectsResource*>(this)->AddRef();
        return true;
    default:
        return cGZPersistResource::QueryInterface(id, out);
    }
}

uint32 cTSEffectsResource::AddRef() {
    return cGZPersistResource::AddRef();
}

uint32 cTSEffectsResource::Release() {
    return cGZPersistResource::Release();
}

// Not matching yet
void cTSEffectsResource::SetName(const char* name) {
    mName = name;
}

const char* cTSEffectsResource::GetName() {
    return mName.c_str();
}

bool cTSEffectsResource::AddToCollection(cITSEffectsCollection* collection) {
    return AddTo(collection);
}

uint32 cTSEffectsResource::GetType() {
    return 0x2a5118ad;
}
