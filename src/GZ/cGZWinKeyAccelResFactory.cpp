// cGZWinKeyAcceleratorResFactory: factory for key accelerator resources.
#include "cRZWinKeyAcceleratorRes.h"

class cRZCriticalSection {
public:
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;  // guess
};

class cRZCriticalSectionHolder {  // guess
public:
    cRZCriticalSectionHolder(cRZCriticalSection& section) : mSection(section) { mSection.Lock(); }
    ~cRZCriticalSectionHolder() { mSection.Unlock(); }

    cRZCriticalSection& mSection;  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {};  // guess

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05(); virtual void Record06();
    virtual void Record07();
    virtual bool GetFieldVoid(void* data, uint32 size);        // guess
    virtual bool SetFieldVoid(const void* data, uint32 size);  // guess
    virtual uint32 GetSize();                                  // guess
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

    uint32 mRefCount;                     // 0x04  guess
    cRZCriticalSection mCriticalSection;  // 0x08  guess
};

class cIGZWinKeyAcceleratorResource : public cIGZUnknown {  // guess
public:
    virtual void Accelerator03();                               // guess
    virtual bool Read(cIGZPersistDBSerialRecord& record);       // guess
    virtual bool Write(cIGZPersistDBSerialRecord& record);      // guess
};

class cGZWinKeyAcceleratorResource : public cIGZWinKeyAcceleratorResource, public cIGZPersistResource {  // guess
};

class cGZWinKeyAcceleratorResFactory : public cGZPersistResourceFactory {
public:
    cGZWinKeyAcceleratorResFactory();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZWinKeyAcceleratorResFactory::cGZWinKeyAcceleratorResFactory() {}

bool cGZWinKeyAcceleratorResFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    if (type == 0xa2e3d533) {  // guess: key accelerator resource type
        cRZWinKeyAcceleratorRes* resource = new cRZWinKeyAcceleratorRes;
        return resource->QueryInterface(riid, out);
    }
    *out = 0;
    return false;
}

bool cGZWinKeyAcceleratorResFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    return static_cast<cGZWinKeyAcceleratorResource&>(resource).Read(record);
}

bool cGZWinKeyAcceleratorResFactory::SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    return static_cast<cGZWinKeyAcceleratorResource*>(&resource)->Write(record);
}
