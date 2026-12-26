#include <deque>
#include "cRZString.h"

struct cGZBufferColorType {  // guess
    long mType;  // guess
    uint32 mBits;  // guess
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : type(0), group(0), instance(0), instanceHi(0) {}

    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess
};

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer03();  // guess
    virtual void Buffer04();  // guess
    virtual void Buffer05();  // guess
    virtual bool Lock(uint32 flags);    // guess
    virtual bool Unlock(uint32 flags);  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {};  // guess

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual bool Close();  // guess
};

class cGZPersistDBSerialRecord : public cIGZPersistDBSerialRecord, public cIGZPersistDBRecord {};  // guess

class cIGZBufferResource : public cIGZUnknown {  // guess
public:
    virtual bool SetBuffer(cIGZBuffer* buffer);  // guess
    virtual bool GetBuffer(void** out);          // guess
    virtual void BufferResource05();             // guess
    virtual bool Read(cIGZPersistDBSerialRecord* record, const cGZBufferColorType& colorType);  // guess
    virtual bool Write(cIGZPersistDBSerialRecord* record, uint32 version);                      // guess
};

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

class cGZBufferResource : public cGZPersistResource, public cIGZBufferResource {  // guess
public:
    cGZBufferResource() : mpBuffer(0) {
        GetResourceFactory()->GetClassObject(0xc470d325, 0x20732180, reinterpret_cast<void**>(&mpBuffer));
    }
    ~cGZBufferResource() {
        if (mpBuffer)
            mpBuffer->Release();
        mpBuffer = 0;
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetBuffer(cIGZBuffer* buffer) {
        if (buffer)
            buffer->AddRef();
        if (mpBuffer)
            mpBuffer->Release();
        mpBuffer = buffer;
        return true;
    }
    virtual bool Write(cIGZPersistDBSerialRecord* record, uint32 version) {
        if (!record)
            return false;
        if (!mpBuffer)
            return false;
        if (!mpBuffer->Lock(0x8040))
            return false;
        bool result;
        switch (version) {
        case 0x55d4fb53:
            result = WriteCompressed(record);
            break;
        case 2:
            result = WriteRaw(record);
            break;
        default:
            result = false;
            break;
        }
        mpBuffer->Unlock(0x8040);
        return result;
    }

    bool WriteCompressed(cIGZPersistDBSerialRecord* record);  // guess
    bool WriteRaw(cIGZPersistDBSerialRecord* record);         // guess

    cIGZBuffer* mpBuffer;  // 0x20  guess
};

class cIGZPersistDBSDFRecord : public cIGZUnknown {
public:
    enum dbsdfFlags { kFlagsRead = 1, kFlagsReadWrite = 3 };  // guess: names

    virtual bool Init(const cGZPersistResourceKey& key, const cIGZString& path, dbsdfFlags flags) = 0;
};

class cGZDBSDFRecord : public cIGZPersistDBSDFRecord, public cGZPersistDBSerialRecord {
public:
    cGZDBSDFRecord(cIGZUnknown* unknown);  // guess: parameter type
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZDBSDFRecord();
    virtual bool Init(const cGZPersistResourceKey& key, const cIGZString& path, dbsdfFlags flags);
    virtual bool Close();

    char mData[0x17c];  // guess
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

class cIGZBufferResourceFactory : public cIGZUnknown {
public:
    virtual void BufferFactory03();  // guess
    virtual bool SaveToFile(const cIGZString& path, cIGZBuffer* buffer);
    virtual void BufferFactory05();  // guess
    virtual void BufferFactory06();  // guess
    virtual void BufferFactory07();  // guess
    virtual bool SaveToSerialRecord(cIGZBuffer* buffer, cIGZPersistDBSerialRecord* record);
    virtual void SetColorType(const cGZBufferColorType& colorType);
    virtual bool PushWriteVersion(uint32 version);
    virtual bool PopWriteVersion();
    virtual uint32 GetWriteVersion();
};

class cGZBufferResourceFactory : public cGZPersistResourceFactory, public cIGZBufferResourceFactory {
public:
    cGZBufferResourceFactory();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);

    virtual bool SaveToFile(const cIGZString& path, cIGZBuffer* buffer);
    virtual bool SaveToSerialRecord(cIGZBuffer* buffer, cIGZPersistDBSerialRecord* record);
    virtual void SetColorType(const cGZBufferColorType& colorType);
    virtual bool PushWriteVersion(uint32 version);
    virtual bool PopWriteVersion();
    virtual uint32 GetWriteVersion();

    cGZBufferColorType mColorType;        // 0x14  guess
    std::deque<uint32> mWriteVersions;    // 0x1c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZBufferResourceFactory::cGZBufferResourceFactory() {}

bool cGZBufferResourceFactory::QueryInterface(uint32 id, void** out) {
    if (id == 0xa2c72982) {
        *out = static_cast<cIGZBufferResourceFactory*>(this);
        AddRef();
        return true;
    }
    return cGZPersistResourceFactory::QueryInterface(id, out);
}

// Not matching yet
bool cGZBufferResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    if (type == 0x62b9da24) {
        cGZBufferResource* resource = new cGZBufferResource;
        if (resource) {
            resource->AddRef();
            bool result = resource->QueryInterface(riid, out);
            resource->Release();
            return result;
        }
    }
    return false;
}

bool cGZBufferResourceFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    bool result = false;
    if (resource.GetType() == 0x62b9da24) {
        cIGZBufferResource* bufferResource;
        if (resource.QueryInterface(0x22b9da52, reinterpret_cast<void**>(&bufferResource))) {
            result = bufferResource->Read(&record, mColorType);
            bufferResource->Release();
        }
    }
    return result;
}

bool cGZBufferResourceFactory::SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    bool result = false;
    cIGZBufferResource* bufferResource = 0;
    if (resource.GetType() == 0x62b9da24) {
        if (resource.QueryInterface(0x22b9da52, reinterpret_cast<void**>(&bufferResource))) {
            result = bufferResource->Write(&record, GetWriteVersion());
            bufferResource->Release();
        }
    }
    return result;
}

bool cGZBufferResourceFactory::SaveToFile(const cIGZString& path, cIGZBuffer* buffer) {
    if (!buffer)
        return false;
    cGZPersistResourceKey key;
    cGZDBSDFRecord record(0);
    record.AddRef();
    bool result = record.Init(key, path, cIGZPersistDBSDFRecord::kFlagsReadWrite);
    if (result) {
        cGZBufferResource resource;
        resource.AddRef();
        resource.SetBuffer(buffer);
        result = resource.Write(&record, GetWriteVersion());
        record.Close();
    }
    return result;
}

bool cGZBufferResourceFactory::SaveToSerialRecord(cIGZBuffer* buffer, cIGZPersistDBSerialRecord* record) {
    if (buffer && record) {
        cGZBufferResource resource;
        resource.AddRef();
        resource.SetBuffer(buffer);
        return resource.Write(record, GetWriteVersion());
    }
    return false;
}

void cGZBufferResourceFactory::SetColorType(const cGZBufferColorType& colorType) {
    mColorType = colorType;
}

bool cGZBufferResourceFactory::PushWriteVersion(uint32 version) {
    mWriteVersions.push_back(version);
    return true;
}

bool cGZBufferResourceFactory::PopWriteVersion() {
    if (mWriteVersions.size() <= 1)
        return false;
    mWriteVersions.pop_back();
    return true;
}

// Not matching yet
uint32 cGZBufferResourceFactory::GetWriteVersion() {
    if (!mWriteVersions.empty())
        return mWriteVersions.back();
    return 2;
}
