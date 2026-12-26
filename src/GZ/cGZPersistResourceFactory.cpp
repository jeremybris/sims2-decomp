#include "IGZUnknown.h"

struct cGZPersistResourceKey {  // guess
    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess
};

class cRZCriticalSection {
public:
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {};  // guess

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();                                  // guess
    virtual void SetKey(const cGZPersistResourceKey& key);      // guess
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    // Adjacent overloads: the vtable order is the reverse of this order.
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cGZPersistResourceFactory : public cIGZPersistResourceFactory {
public:
    cGZPersistResourceFactory();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResourceFactory() {}
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;

    uint32 mRefCount;                      // 0x04  guess
    cRZCriticalSection mCriticalSection;   // 0x08  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZPersistResourceFactory::cGZPersistResourceFactory() {}

bool cGZPersistResourceFactory::QueryInterface(uint32 id, void** out) {
    if (id == 0xa56b8f17) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
uint32 cGZPersistResourceFactory::AddRef() {
    mCriticalSection.Lock();
    uint32 count = ++mRefCount;
    mCriticalSection.Unlock();
    return count;
}

uint32 cGZPersistResourceFactory::Release() {
    mCriticalSection.Lock();
    if (mRefCount > 1) {
        uint32 count = --mRefCount;
        mCriticalSection.Unlock();
        return count;
    }
    mCriticalSection.Unlock();
    delete this;
    return 0;
}

bool cGZPersistResourceFactory::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                               cIGZUnknown* unknown) {
    mCriticalSection.Lock();
    cIGZPersistResource* resource;
    bool result;
    if (!param && !unknown) {
        uint32 type = record.GetKey().type;
        result = CreateInstance(type, 0x456b8f1d, reinterpret_cast<void**>(&resource));
    } else {
        uint32 type = record.GetKey().type;
        result = CreateInstance(type, 0x456b8f1d, reinterpret_cast<void**>(&resource), param, unknown);
    }
    if (result) {
        resource->SetKey(record.GetKey());
        result = Read(*resource, record) && resource->QueryInterface(riid, out);
        resource->Release();
    }
    mCriticalSection.Unlock();
    return result;
}

bool cGZPersistResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param,
                                               cIGZUnknown* unknown) {
    return CreateInstance(type, riid, out);
}

bool cGZPersistResourceFactory::Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    mCriticalSection.Lock();
    bool result = false;
    cIGZPersistDBSerialRecord* serialRecord;
    if (record.QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&serialRecord))) {
        result = SerialRead(resource, *serialRecord);
        serialRecord->Release();
    }
    mCriticalSection.Unlock();
    return result;
}

bool cGZPersistResourceFactory::Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    mCriticalSection.Lock();
    bool result = false;
    cIGZPersistDBSerialRecord* serialRecord;
    if (record.QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&serialRecord))) {
        result = SerialWrite(resource, *serialRecord);
        serialRecord->Release();
    }
    mCriticalSection.Unlock();
    return result;
}

bool cGZPersistResourceFactory::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out) {
    return CreateInstance(record, riid, out, 0, 0);
}
