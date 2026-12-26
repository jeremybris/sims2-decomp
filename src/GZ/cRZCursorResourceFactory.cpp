// cRZCursorResourceFactory: creates and serializes cursor resources.
#include "IGZUnknown.h"

// guess: class layout and most method names are inferred from behaviour and from the Mac version.

class cIGZCursor : public cIGZUnknown {};  // guess

class cIGZPersistDBSerialRecord : public cIGZUnknown {};  // guess

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
    virtual void Resource04();  // guess
    virtual uint32 GetType() const;  // guess
};

class cGZPersistResource : public cIGZPersistResource {  // guess
public:
    cGZPersistResource();
    ~cGZPersistResource();

    char mData[0x18];  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIGZCursorResource : public cIGZUnknown {  // guess
public:
    virtual void CursorResource03();                              // guess
    virtual void CursorResource04();                              // guess
    virtual void CursorResource05();                              // guess
    virtual bool Read(cIGZPersistDBSerialRecord* record);         // guess
};

class cGZCursorResource : public cGZPersistResource, public cIGZCursorResource {  // guess
public:
    cGZCursorResource() : mpCursor(0) {
        GetResourceFactory()->GetClassObject(0x286a98a8, 0x834c471e, reinterpret_cast<void**>(&mpCursor));
    }
    ~cGZCursorResource() {
        if (mpCursor)
            mpCursor->Release();
        mpCursor = 0;
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Read(cIGZPersistDBSerialRecord* record);

    cIGZCursor* mpCursor;  // 0x20  guess
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual void Factory03();  // guess
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual void Factory05();  // guess
    virtual void Factory06();  // guess
};

class cGZPersistResourceFactory : public cIGZPersistResourceFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResourceFactory();
    virtual void Factory08();  // guess
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out) = 0;
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;

    uint32 mUnknown04[3];  // guess
};

class cIGZCursorResourceFactory : public cIGZUnknown {
public:
    virtual bool LoadFromSerialRecord(cIGZCursor** cursor, cIGZPersistDBSerialRecord* record) = 0;
};

class cRZCursorResourceFactory : public cGZPersistResourceFactory, public cIGZCursorResourceFactory {
public:
    cRZCursorResourceFactory();  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool LoadFromSerialRecord(cIGZCursor** cursor, cIGZPersistDBSerialRecord* record);
};

// guess: stands in for the constructor, so the vtables are emitted here
cRZCursorResourceFactory::cRZCursorResourceFactory() {}

bool cRZCursorResourceFactory::QueryInterface(uint32 id, void** out) {
    if (id == 0x8696779) {
        *out = static_cast<cIGZCursorResourceFactory*>(this);
        AddRef();
        return true;
    }
    return cGZPersistResourceFactory::QueryInterface(id, out);
}

// Not matching yet
bool cRZCursorResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    if (type == 0x686aa4b0) {
        cGZCursorResource* resource = new cGZCursorResource;
        if (resource) {
            resource->AddRef();
            bool result = resource->QueryInterface(riid, out);
            resource->Release();
            return result;
        }
    }
    return false;
}

bool cRZCursorResourceFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    bool result = false;
    if (resource.GetType() == 0x686aa4b0) {
        cIGZCursorResource* cursorResource;
        if (resource.QueryInterface(0x88696706, reinterpret_cast<void**>(&cursorResource))) {
            result = cursorResource->Read(&record);
            cursorResource->Release();
        }
    }
    return result;
}

bool cRZCursorResourceFactory::LoadFromSerialRecord(cIGZCursor** cursor, cIGZPersistDBSerialRecord* record) {
    cGZCursorResource resource;
    resource.AddRef();
    bool result = resource.Read(record);
    if (result && resource.mpCursor)
        resource.mpCursor->QueryInterface(0x834c471e, reinterpret_cast<void**>(cursor));
    return result;
}
