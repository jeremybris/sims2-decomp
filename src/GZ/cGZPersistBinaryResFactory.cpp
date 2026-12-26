// cGZPersistBinaryResourceFactory: makes binary resources and moves their bytes to and from records.
#include "IGZUnknown.h"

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
    cRZCriticalSectionHolder(cRZCriticalSection& section) : mSection(section), mbLocked(true) { mSection.Lock(); }
    ~cRZCriticalSectionHolder() {
        if (mbLocked)
            mSection.Unlock();
    }

    cRZCriticalSection& mSection;  // guess
    bool mbLocked;                 // guess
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

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
    virtual void Resource04();  // guess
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

class cIGZPersistResourceBinary : public cIGZUnknown {  // guess
public:
    virtual bool SetData(const void* data, uint32 size);  // guess
    virtual void* GetData();                              // guess
    virtual uint32 GetDataSize();                         // guess
};

class cGZPersistResource : public cIGZPersistResource {
public:
    cGZPersistResource();
    ~cGZPersistResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x18];  // guess
};

class cGZPersistBinaryResource : public cGZPersistResource, public cIGZPersistResourceBinary {  // guess
public:
    cGZPersistBinaryResource() : mpData(0), mSize(0), mUnknown28(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetData(const void* data, uint32 size);
    virtual void* GetData();
    virtual uint32 GetDataSize();

    void* mpData;       // 0x20  guess
    uint32 mSize;       // 0x24  guess
    uint32 mUnknown28;  // 0x28  guess
};

template <class T>
class cRZBinaryRef {  // guess
public:
    cRZBinaryRef() : mPtr(0) {}
    cRZBinaryRef(T* ptr) : mPtr(ptr) {
        if (mPtr)
            mPtr->AddRef();
    }
    ~cRZBinaryRef() {
        if (mPtr)
            mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    void** AsPPVoid() { return reinterpret_cast<void**>(&mPtr); }

    T* mPtr;  // guess
};

class cGZPersistBinaryResourceFactory : public cGZPersistResourceFactory {
public:
    cGZPersistBinaryResourceFactory();
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual ~cGZPersistBinaryResourceFactory() {}
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
};

cGZPersistBinaryResourceFactory::cGZPersistBinaryResourceFactory() {}

bool cGZPersistBinaryResourceFactory::Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZCriticalSectionHolder lock(mCriticalSection);
    bool result = false;
    cRZBinaryRef<cIGZPersistResourceBinary> binary;
    if (resource.QueryInterface(0xca63d8e9, binary.AsPPVoid())) {
        uint32 size = record.GetSize();
        if (size) {
            unsigned char* buffer = new unsigned char[size];
            result = record.GetFieldVoid(buffer, size) && binary->SetData(buffer, size);
            delete[] buffer;
        } else {
            result = binary->SetData(0, 0);
        }
    }
    return result;
}

// Not matching yet (edx/eax choice for three vtable loads)
bool cGZPersistBinaryResourceFactory::Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZCriticalSectionHolder lock(mCriticalSection);
    bool result = false;
    cRZBinaryRef<cIGZPersistResourceBinary> binary;
    if (resource.QueryInterface(0xca63d8e9, binary.AsPPVoid())) {
        void* data = binary->GetData();
        uint32 size = binary->GetDataSize();
        if (data && size)
            result = record.SetFieldVoid(binary->GetData(), size);
        else
            result = true;
    }
    return result;
}

bool cGZPersistBinaryResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    cRZBinaryRef<cGZPersistBinaryResource> resource(new cGZPersistBinaryResource);
    return resource->QueryInterface(riid, out);
}
