#include "cRZString.h"

struct cGZBufferColorType {
    enum eColorType { kColorTypeUnknown1 = 1 };  // guess: enumerator name
};

struct cGZColorFormat {  // guess
    cGZColorFormat() {}
    cGZColorFormat(cGZBufferColorType::eColorType type);

    cGZBufferColorType::eColorType mType;  // guess
    long mBits;                            // guess
};

struct cRZRect {  // guess
    long left, top, right, bottom;
};

class cRZCriticalSection {
public:
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;  // guess
};

class cIGZBuffer : public cIGZUnknown {
public:
    virtual bool Init(long width, long height, cGZBufferColorType::eColorType type, long bits);  // guess
    virtual void Buffer04();
    virtual void Buffer05();
    virtual bool Lock(uint32 flags);    // guess
    virtual bool Unlock(uint32 flags);  // guess
    virtual void Buffer08();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
    virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
    virtual void Buffer13();
    virtual void Buffer14();
    virtual cGZColorFormat GetColorFormat();  // guess
    virtual void Buffer16();
    virtual void Buffer17();
    virtual void Buffer18();
    virtual void Buffer19();
    virtual void Buffer20();
    virtual void Buffer21();
    virtual void Buffer22();
    virtual void Buffer23();
    virtual void Buffer24();
    virtual void Buffer25();
    virtual void Buffer26();
    virtual void Buffer27();
    virtual void Buffer28();
    virtual bool Blt(cIGZBuffer* source, const cRZRect& sourceRect, const cRZRect& destRect,
                     const cRZRect* clip);  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05(); virtual void Record06();
    virtual void Record07(); virtual void Record08(); virtual void Record09(); virtual void Record10();
    virtual void Record11(); virtual void Record12(); virtual void Record13(); virtual void Record14();
    virtual void Record15(); virtual void Record16(); virtual void Record17(); virtual void Record18();
    virtual void Record19(); virtual void Record20(); virtual void Record21(); virtual void Record22();
    virtual void Record23(); virtual void Record24(); virtual void Record25(); virtual void Record26();
    virtual void Record27(); virtual void Record28(); virtual void Record29(); virtual void Record30();
    virtual void Record31(); virtual void Record32(); virtual void Record33(); virtual void Record34();
    virtual void Record35(); virtual void Record36(); virtual void Record37(); virtual void Record38();
    virtual void Record39(); virtual void Record40(); virtual void Record41(); virtual void Record42();
    virtual void Record43(); virtual void Record44(); virtual void Record45(); virtual void Record46();
    virtual void Record47(); virtual void Record48(); virtual void Record49(); virtual void Record50();
    virtual void Record51(); virtual void Record52(); virtual void Record53(); virtual void Record54();
    virtual bool SetPosition(long position);  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
    virtual void Resource04();  // guess
    virtual uint32 GetType() const;  // guess
};

class cGZPersistResource : public cIGZPersistResource {  // guess
public:
    cGZPersistResource();

    char mData[0x18];  // guess
};

class cIGZBufferResource : public cIGZUnknown {  // guess
public:
    virtual cIGZBuffer* GetBuffer();  // guess
};

class cGZGimexResource : public cGZPersistResource, public cIGZBufferResource {  // guess
public:
    cGZGimexResource(uint32 type, long bits);
    ~cGZGimexResource();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    bool ReadImage(cIGZPersistDBSerialRecord* record, bool flag);  // guess
    bool ReadTarga(cIGZPersistDBSerialRecord* record, bool flag);  // guess
    bool LoadFromFile(const cIGZString& path, bool flag, cGZColorFormat format, bool flag2);  // guess

    cIGZBuffer* mpBuffer;        // 0x20  guess
    cIGZUnknown* mpAggregate;    // 0x24  guess
    cGZColorFormat mFormat;      // 0x28  guess
    char mUnknown30[0xc];        // guess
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

class cIGZPersistBufferResourceFactory : public cIGZUnknown {
public:
    virtual bool LoadFromFile(const cIGZString& path, cIGZBuffer** buffer, bool flag, cGZColorFormat format,
                              bool flag2);  // guess
    virtual void BufferFactory04();         // guess
    virtual void BufferFactory05();         // guess
    virtual void BufferFactory06();         // guess
    virtual void BufferFactory07();         // guess
    virtual void SetColorType(cGZColorFormat format);  // guess
};

class cGZPersistBufferResourceFactory : public cGZPersistResourceFactory, public cIGZPersistBufferResourceFactory {
public:
    cGZPersistBufferResourceFactory();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);

    virtual bool LoadFromFile(const cIGZString& path, cIGZBuffer** buffer, bool flag, cGZColorFormat format,
                              bool flag2);
    virtual void SetColorType(cGZColorFormat format);

    cGZColorFormat mColorFormat;  // 0x14  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZPersistBufferResourceFactory::cGZPersistBufferResourceFactory() {}

bool cGZPersistBufferResourceFactory::QueryInterface(uint32 id, void** out) {
    if (id == 0x656ddc26) {
        *out = static_cast<cIGZPersistBufferResourceFactory*>(this);
        AddRef();
        return true;
    }
    return cGZPersistResourceFactory::QueryInterface(id, out);
}

bool cGZPersistBufferResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param,
                                                     cIGZUnknown* unknown) {
    if (type == 0x856ddbac) {
        cGZColorFormat format((cGZBufferColorType::eColorType)(uint16)param);
        cGZGimexResource* resource = new cGZGimexResource(format.mType, format.mBits);
        return resource->QueryInterface(riid, out);
    }
    return false;
}

bool cGZPersistBufferResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    if (type == 0x856ddbac)
        return CreateInstance(0x856ddbac, riid, out, mColorFormat.mType, 0);
    return false;
}

// Not matching yet
bool cGZPersistBufferResourceFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    if (resource.GetType() != 0x856ddbac)
        return false;
    cGZGimexResource& gimex = static_cast<cGZGimexResource&>(resource);
    cIGZBuffer* buffer = gimex.GetBuffer();
    bool result = false;
    if (buffer) {
        cGZGimexResource loaded(gimex.mFormat.mType, gimex.mFormat.mBits);
        loaded.AddRef();
        if (loaded.ReadImage(&record, false) ||
            (record.SetPosition(0) && loaded.ReadTarga(&record, false))) {
            cIGZBuffer* source = loaded.mpBuffer;
            if (source) {
                source->AddRef();
                const cGZColorFormat& format = source->GetColorFormat();
                if (buffer->Init(source->GetWidth(), source->GetHeight(), format.mType, format.mBits)) {
                    if (buffer->Lock(0x8040)) {
                        buffer->Blt(source, source->GetArea(), buffer->GetArea(), 0);
                        buffer->Unlock(0x8040);
                    }
                }
                result = true;
                source->Release();
            }
        }
        buffer->Release();
    }
    return result;
}

// Not matching yet
bool cGZPersistBufferResourceFactory::LoadFromFile(const cIGZString& path, cIGZBuffer** buffer, bool flag,
                                                   cGZColorFormat format, bool flag2) {
    cGZGimexResource* resource =
        new cGZGimexResource(cGZBufferColorType::kColorTypeUnknown1, 0);
    if (resource->LoadFromFile(cRZString(path), flag, format, flag2))
        return resource->QueryInterface(0x20732180, reinterpret_cast<void**>(buffer));
    return false;
}

void cGZPersistBufferResourceFactory::SetColorType(cGZColorFormat format) {
    mColorFormat = format;
}
