// cGZPersistBinaryResource: a resource that is a block of bytes.
#include <string.h>

#include "IGZUnknown.h"

class cIGZPersistResource : public cIGZUnknown {};

class cGZPersistResource : public cIGZPersistResource {
public:
    cGZPersistResource();
    ~cGZPersistResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x18];  // guess
};

class cIGZPersistResourceBinary : public cIGZUnknown {  // guess
public:
    virtual bool SetData(const void* data, uint32 size) = 0;  // guess
    virtual void* GetData() = 0;                              // guess
    virtual uint32 GetDataSize() = 0;                         // guess
};

class cGZPersistBinaryResource : public cGZPersistResource, public cIGZPersistResourceBinary {
public:
    cGZPersistBinaryResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetData(const void* data, uint32 size);
    virtual void* GetData();
    virtual uint32 GetDataSize();
    // The deleting destructor is not matching yet (stores scheduled differently)
    virtual ~cGZPersistBinaryResource() {
        if (mpData) {
            delete[] mpData;
            mpData = 0;
            mSize = 0;
            mCapacity = 0;
        }
    }

    char* mpData;      // 0x20  guess
    uint32 mCapacity;  // 0x24  guess
    uint32 mSize;      // 0x28  guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cGZPersistBinaryResource::cGZPersistBinaryResource() {}

bool cGZPersistBinaryResource::QueryInterface(uint32 id, void** out) {
    *out = 0;
    if (id != 0xca63d8e9)  // guess: cIGZPersistResourceBinary id
        return cGZPersistResource::QueryInterface(id, out);
    *out = static_cast<cIGZPersistResourceBinary*>(this);
    AddRef();
    return true;
}

bool cGZPersistBinaryResource::SetData(const void* data, uint32 size) {
    if (data && size) {
        if (mCapacity < size) {
            mCapacity = size;
            if (mpData)
                delete[] mpData;
            mpData = new char[mCapacity];
        }
        mSize = size;
        memmove(mpData, data, size);
        return true;
    }
    if (mpData) {
        delete[] mpData;
        mpData = 0;
    }
    mSize = 0;
    mCapacity = 0;
    return true;
}
