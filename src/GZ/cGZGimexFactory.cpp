#include <vector>
#include "cRZString.h"

struct cRZRect {
    long left;
    long top;
    long right;
    long bottom;
};

struct cRZSize {
    cRZSize() : w(0), h(0) {}

    long w;
    long h;
};

struct cGZGimexInfo {  // guess
    char mUnknown00[0x10];
    long mWidth;
    long mHeight;
};
struct cGZPersistResourceKey;

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void BufferUnknown03();
    virtual void BufferUnknown04();
    virtual void BufferUnknown05();
    virtual void BufferUnknown06();
    virtual void BufferUnknown07();
    virtual void BufferUnknown08();
    virtual void BufferUnknown09();
    virtual void BufferUnknown10();
    virtual void BufferUnknown11();
    virtual const cRZRect& GetArea() const;  // guess
};

class cIGZFile : public cIGZUnknown {
public:
    virtual bool Open(int mode, int access, int share);  // guess
    virtual bool IsOpen();  // guess
    virtual bool Close();  // guess
};

class cRZFile : public cIGZFile {
public:
    cRZFile(const cIGZString& path);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mFileData[0x98];  // guess
};

class cIGZPersistDBSerialRecord;

class cIGZGimexReader : public cIGZUnknown {
public:
    virtual bool OpenRecord(cIGZPersistDBSerialRecord* record);  // guess
    virtual bool Open(cIGZFile* file);  // guess
    virtual void ReaderUnknown05();
    virtual bool GetCount(uint32 id, uint32* count);  // guess
    virtual cGZGimexInfo* GetInfo(uint32 index);  // guess
    virtual void ReaderUnknown08();
    virtual void ReleaseInfo(cGZGimexInfo* info);  // guess
    virtual void Close();  // guess
};

class cIGZGimexWriter : public cIGZUnknown {
public:
    virtual bool OpenRecord(cIGZPersistDBSerialRecord* record);  // guess
    virtual bool Open(cIGZFile* file);  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void SerialUnknown03();
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void RecordUnknown03();
    virtual void RecordUnknown04();
    virtual void RecordUnknown05();
    virtual bool Close();  // guess
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void SegmentUnknown03();
    virtual void SegmentUnknown04();
    virtual void SegmentUnknown05();
    virtual void SegmentUnknown06();
    virtual void SegmentUnknown07();
    virtual void SegmentUnknown08();
    virtual void SegmentUnknown09();
    virtual void SegmentUnknown10();
    virtual void SegmentUnknown11();
    virtual void SegmentUnknown12();
    virtual void SegmentUnknown13();
    virtual void SegmentUnknown14();
    virtual void SegmentUnknown15();
    virtual void SegmentUnknown16();
    virtual void SegmentUnknown17();
    virtual void SegmentUnknown18();
    virtual void SegmentUnknown19();
    virtual void SegmentUnknown20();
    virtual void SegmentUnknown21();
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, uint32 mode);  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {
public:
    virtual void ManagerUnknown03();
    virtual void ManagerUnknown04();
    virtual void ManagerUnknown05();
    virtual void ManagerUnknown06();
    virtual void ManagerUnknown07();
    virtual void ManagerUnknown08();
    virtual void ManagerUnknown09();
    virtual void ManagerUnknown10();
    virtual void ManagerUnknown11();
    virtual void ManagerUnknown12();
    virtual void ManagerUnknown13();
    virtual void ManagerUnknown14();
    virtual void ManagerUnknown15();
    virtual void ManagerUnknown16();
    virtual void ManagerUnknown17();
    virtual void ManagerUnknown18();
    virtual void ManagerUnknown19();
    virtual void ManagerUnknown20();
    virtual void ManagerUnknown21();
    virtual void ManagerUnknown22();
    virtual void ManagerUnknown23();
    virtual void ManagerUnknown24();
    virtual void ManagerUnknown25();
    virtual void ManagerUnknown26();
    virtual void ManagerUnknown27();
    virtual void ManagerUnknown28();
    virtual void ManagerUnknown29();
    virtual void ManagerUnknown30();
    virtual void ManagerUnknown31();
    virtual void ManagerUnknown32();
    virtual void ManagerUnknown33();
    virtual void ManagerUnknown34();
    virtual void ManagerUnknown35();
    virtual void ManagerUnknown36();
    virtual void ManagerUnknown37();
    virtual void ManagerUnknown38();
    virtual bool OpenDBRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** out, bool write);  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void ResourceUnknown03();
    virtual void ResourceUnknown04();
    virtual uint32 GetType() const;  // guess
};

class cGZPersistResourceBase : public cIGZPersistResource {  // guess
public:
    char mResourceData[0x18];  // guess
};

class cIGZBufferResource {  // guess
public:
    virtual void BufferResourceUnknown00();
    virtual void BufferResourceUnknown01();
    virtual void BufferResourceUnknown02();
    virtual cIGZBuffer* GetBuffer();  // guess
};

struct cGZGimexPixelType {  // guess
    long GetBits(long type);  // guess

    long mType;
    long mBits;
};

class cGZGimexResource : public cGZPersistResourceBase, public cIGZBufferResource {  // guess
public:
    cGZGimexResource(uint32 type, long bits);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown20[2];  // guess
    cGZGimexPixelType mPixelType;  // guess
    char mUnknown30[0xc];  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual bool CreateBuffer(cIGZBuffer** buffer);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* mPtr;
};

extern cIGZPersistResourceManager* gGimexResourceManager;  // guess


class cIGZGimexFactory : public cIGZUnknown {
public:
    virtual bool LoadFromFile(const cIGZString& path, cIGZBuffer* buffer, long bufferType) = 0;
    virtual bool LoadFromFile(const cIGZString& path, cIGZBuffer** buffer, long bufferType) = 0;
    virtual bool LoadFromFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, long bufferType) = 0;
    virtual bool SaveToFile(const cIGZString& path, cIGZBuffer* buffer, cRZRect& area, uint32 quality) = 0;
    virtual bool SaveToFile(const cIGZString& path, cIGZBuffer* buffer, uint32 quality) = 0;
    virtual bool SaveToFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality) = 0;
    virtual bool SaveToFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, uint32 quality) = 0;
    virtual bool IsSupportedFile(const cIGZString& path) = 0;
    virtual bool GetImageSize(const cIGZString& path, cRZSize& size) = 0;
    virtual bool CreateFromFile(cIGZFile* file, uint32 index, cIGZBuffer** buffer, long bufferType) = 0;
    virtual bool LoadFromResource(cGZPersistResourceKey& key, uint32 index, cIGZBuffer* buffer, long bufferType) = 0;
    virtual bool CreateFromResource(cGZPersistResourceKey& key, uint32 index, cIGZBuffer** buffer, long bufferType) = 0;
    virtual bool LoadFromSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, long bufferType) = 0;
    virtual bool CreateFromSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer** buffer, long bufferType) = 0;
    virtual bool SaveToResource(cGZPersistResourceKey& key, cIGZPersistDBSegment* segment, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality) = 0;
    virtual bool SaveToResource(cGZPersistResourceKey& key, cIGZPersistDBSegment* segment, uint32 index, cIGZBuffer* buffer, uint32 quality) = 0;
    virtual bool SaveToSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality) = 0;
    virtual bool SaveToSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, uint32 quality) = 0;
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual void FactoryUnknown03();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual void FactoryUnknown05();
    virtual void FactoryUnknown06();
};

class cGZPersistResourceFactory : public cIGZPersistResourceFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResourceFactory();
    virtual void FactoryUnknown08();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out) = 0;
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) = 0;

    uint32 mUnknown04[3];  // guess
    uint32 mRefCount;  // guess
    uint32 mPixelType;  // guess
    uint32 mUnknown18;  // guess
};

class cGZGimexFactory : public cIGZGimexFactory, public cGZPersistResourceFactory {
public:
    cGZGimexFactory();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZGimexFactory();

    virtual bool LoadFromFile(const cIGZString& path, cIGZBuffer* buffer, long bufferType);
    virtual bool LoadFromFile(const cIGZString& path, cIGZBuffer** buffer, long bufferType);
    virtual bool LoadFromFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, long bufferType);
    virtual bool SaveToFile(const cIGZString& path, cIGZBuffer* buffer, cRZRect& area, uint32 quality);
    virtual bool SaveToFile(const cIGZString& path, cIGZBuffer* buffer, uint32 quality);
    virtual bool SaveToFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality);
    virtual bool SaveToFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, uint32 quality);
    virtual bool IsSupportedFile(const cIGZString& path);
    virtual bool GetImageSize(const cIGZString& path, cRZSize& size);
    virtual bool CreateFromFile(cIGZFile* file, uint32 index, cIGZBuffer** buffer, long bufferType);
    virtual bool LoadFromResource(cGZPersistResourceKey& key, uint32 index, cIGZBuffer* buffer, long bufferType);
    virtual bool CreateFromResource(cGZPersistResourceKey& key, uint32 index, cIGZBuffer** buffer, long bufferType);
    virtual bool LoadFromSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, long bufferType);
    virtual bool CreateFromSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer** buffer, long bufferType);
    virtual bool SaveToResource(cGZPersistResourceKey& key, cIGZPersistDBSegment* segment, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality);
    virtual bool SaveToResource(cGZPersistResourceKey& key, cIGZPersistDBSegment* segment, uint32 index, cIGZBuffer* buffer, uint32 quality);
    virtual bool SaveToSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality);
    virtual bool SaveToSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, uint32 quality);

    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);

    cIGZPersistResourceManager* GetResMan();
    cIGZGraphicSystem* GetGraphicSystem();  // guess
    bool CreateBuffer(cIGZBuffer** buffer);
    bool LoadWithReader(cIGZGimexReader* reader, uint32 index, cIGZBuffer* buffer, long bufferType);
    bool SaveWithWriter(cIGZGimexWriter* writer, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality);

    std::vector<unsigned char> mPixels;  // guess
    std::vector<uint32> mPalette;  // guess
};

// guess: owning file pointer.
class cGZFileRef {
public:
    cGZFileRef(cIGZFile* file) : mPtr(file) {
        if (mPtr) mPtr->AddRef();
    }
    ~cGZFileRef() {
        if (mPtr) mPtr->Release();
    }

    cIGZFile* operator->() const { return mPtr; }
    operator cIGZFile*() const { return mPtr; }

    cIGZFile* mPtr;
};

// guess: owning reader pointer.
class cGZReaderRef {
public:
    cGZReaderRef() : mPtr(0) {}
    ~cGZReaderRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZGimexReader** AsPPObj() {
        if (mPtr) mPtr->Release();
        return &mPtr;
    }

    cIGZGimexReader* operator->() const { return mPtr; }

    cIGZGimexReader* mPtr;
};

void InitGimexVersion();  // guess

cGZGimexFactory::~cGZGimexFactory() {}

bool cGZGimexFactory::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZGimexFactory*>(this));
        AddRef();
        return true;
    case 0x2ffbb60:
        *out = static_cast<cIGZGimexFactory*>(this);
        AddRef();
        return true;
    }
    return cGZPersistResourceFactory::QueryInterface(id, out);
}

uint32 cGZGimexFactory::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cGZGimexFactory::LoadFromFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, long bufferType) {
    cIGZGimexReader* reader = 0;
    if (GetResourceFactory()->GetClassObject(0x2a316c02, 0xca316beb, reinterpret_cast<void**>(&reader))) {
        if (reader->Open(file))
            return LoadWithReader(reader, index, buffer, bufferType);
        reader->Release();
    }
    return false;
}

bool cGZGimexFactory::LoadFromFile(const cIGZString& path, cIGZBuffer** buffer, long bufferType) {
    bool result = false;
    if (CreateBuffer(buffer)) {
        result = LoadFromFile(path, *buffer, bufferType);
        if (!result) {
            (*buffer)->Release();
            *buffer = 0;
        }
    }
    return result;
}

bool cGZGimexFactory::LoadFromFile(const cIGZString& path, cIGZBuffer* buffer, long bufferType) {
    cGZFileRef file(new cRZFile(path));
    if (!file->Open(1, 2, 1))
        return false;
    bool result = LoadFromFile(file, 0x34, buffer, bufferType);
    if (file->IsOpen())
        file->Close();
    return result;
}

bool cGZGimexFactory::SaveToFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, uint32 quality) {
    cRZRect area = buffer->GetArea();
    return SaveToFile(file, index, buffer, area, quality);
}

bool cGZGimexFactory::SaveToFile(cIGZFile* file, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality) {
    cIGZGimexWriter* writer = 0;
    if (GetResourceFactory()->GetClassObject(0xca316c55, 0x2a316c43, reinterpret_cast<void**>(&writer))
        && writer->Open(file))
        return SaveWithWriter(writer, index, buffer, area, quality);
    return false;
}

bool cGZGimexFactory::SaveToFile(const cIGZString& path, cIGZBuffer* buffer, uint32 quality) {
    cRZRect area = buffer->GetArea();
    return SaveToFile(path, buffer, area, quality);
}

bool cGZGimexFactory::SaveToFile(const cIGZString& path, cIGZBuffer* buffer, cRZRect& area, uint32 quality) {
    cRZFile* file = new cRZFile(path);
    file->AddRef();
    bool result = false;
    if (file->Open(2, 1, 1)) {
        result = SaveToFile(file, 0x33, buffer, area, quality);
        file->Close();
    }
    file->Release();
    return result;
}

bool cGZGimexFactory::IsSupportedFile(const cIGZString& path) {
    cRZSize size;
    return GetImageSize(path, size);
}

bool cGZGimexFactory::GetImageSize(const cIGZString& path, cRZSize& size) {
    cGZFileRef file(new cRZFile(path));
    bool result = false;
    if (!file->Open(1, 2, 1))
        return result;
    cGZReaderRef reader;
    if (!GetResourceFactory()->GetClassObject(0x2a316c02, 0xca316beb, reinterpret_cast<void**>(reader.AsPPObj())) || !reader->Open(file))
        return result;
    InitGimexVersion();
    uint32 count = 0;
    if (reader->GetCount(0x34, &count) && count) {
        cGZGimexInfo* info = reader->GetInfo(0);
        result = info != 0;
        if (info) {
            size.w = info->mWidth;
            size.h = info->mHeight;
            reader->ReleaseInfo(info);
        }
        reader->Close();
    }
    return result;
}

bool cGZGimexFactory::CreateFromFile(cIGZFile* file, uint32 index, cIGZBuffer** buffer, long bufferType) {
    bool result = false;
    if (CreateBuffer(buffer)) {
        result = LoadFromFile(file, index, *buffer, bufferType);
        if (!result) {
            (*buffer)->Release();
            *buffer = 0;
        }
    }
    return result;
}

bool cGZGimexFactory::LoadFromResource(cGZPersistResourceKey& key, uint32 index, cIGZBuffer* buffer, long bufferType) {
    cIGZPersistDBRecord* record;
    bool result = GetResMan()->OpenDBRecord(key, &record, false);
    if (result) {
        cIGZPersistDBSerialRecord* serial = 0;
        if (record->QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&serial))) {
            result = LoadFromSerialRecord(serial, index, buffer, bufferType);
            serial->Release();
        }
        record->Close();
        record->Release();
    }
    return result;
}

bool cGZGimexFactory::CreateFromResource(cGZPersistResourceKey& key, uint32 index, cIGZBuffer** buffer, long bufferType) {
    cIGZPersistDBRecord* record;
    bool result = GetResMan()->OpenDBRecord(key, &record, false);
    if (result) {
        cIGZPersistDBSerialRecord* serial = 0;
        if (record->QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&serial))) {
            result = CreateFromSerialRecord(serial, index, buffer, bufferType);
            serial->Release();
        }
        record->Close();
        record->Release();
    }
    return result;
}

bool cGZGimexFactory::LoadFromSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, long bufferType) {
    cIGZGimexReader* reader = 0;
    bool result = GetResourceFactory()->GetClassObject(0x2a316c02, 0xca316beb, reinterpret_cast<void**>(&reader));
    if (result) {
        result = reader->OpenRecord(record);
        if (result)
            result = LoadWithReader(reader, index, buffer, bufferType);
        else
            reader->Release();
    }
    return result;
}

bool cGZGimexFactory::CreateFromSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer** buffer, long bufferType) {
    bool result = false;
    if (CreateBuffer(buffer)) {
        result = LoadFromSerialRecord(record, index, *buffer, bufferType);
        if (!result) {
            (*buffer)->Release();
            *buffer = 0;
        }
    }
    return result;
}

bool cGZGimexFactory::SaveToResource(cGZPersistResourceKey& key, cIGZPersistDBSegment* segment, uint32 index, cIGZBuffer* buffer, uint32 quality) {
    cRZRect area = buffer->GetArea();
    return SaveToResource(key, segment, index, buffer, area, quality);
}

bool cGZGimexFactory::SaveToResource(cGZPersistResourceKey& key, cIGZPersistDBSegment* segment, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality) {
    cIGZPersistDBRecord* record = 0;
    bool result = segment ? segment->OpenRecord(key, &record, 2) : GetResMan()->OpenDBRecord(key, &record, true);
    if (result) {
        cIGZPersistDBSerialRecord* serial = 0;
        if (record->QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&serial))) {
            result = SaveToSerialRecord(serial, index, buffer, area, quality);
            serial->Release();
        }
        record->Close();
        record->Release();
    }
    return result;
}

bool cGZGimexFactory::SaveToSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, uint32 quality) {
    cRZRect area = buffer->GetArea();
    return SaveToSerialRecord(record, index, buffer, area, quality);
}

bool cGZGimexFactory::SaveToSerialRecord(cIGZPersistDBSerialRecord* record, uint32 index, cIGZBuffer* buffer, cRZRect& area, uint32 quality) {
    cIGZGimexWriter* writer = 0;
    if (GetResourceFactory()->GetClassObject(0xca316c55, 0x2a316c43, reinterpret_cast<void**>(&writer))
        && writer->OpenRecord(record))
        return SaveWithWriter(writer, index, buffer, area, quality);
    return false;
}

bool cGZGimexFactory::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) {
    if (type == 0x856ddbac) {
        cGZGimexPixelType pixelType;
        long type16 = (uint16)param;
        long bits = pixelType.GetBits(type16);
        cGZGimexResource* resource = new cGZGimexResource(type16, bits);
        return resource->QueryInterface(riid, out);
    }
    return false;
}

bool cGZGimexFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    if (type == 0x856ddbac)
        return CreateInstance(type, riid, out, mPixelType, 0);
    return false;
}

bool cGZGimexFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    bool result = false;
    if (resource.GetType() == 0x856ddbac) {
        cGZGimexResource& gimex = static_cast<cGZGimexResource&>(resource);
        cIGZBuffer* buffer = gimex.GetBuffer();
        if (buffer) {
            cGZGimexPixelType pixelType = gimex.mPixelType;
            result = LoadFromSerialRecord(&record, 0x32, buffer, pixelType.mType);
            buffer->Release();
        }
    }
    return result;
}

bool cGZGimexFactory::SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    bool result = false;
    if (resource.GetType() == 0x856ddbac) {
        cIGZBuffer* buffer = static_cast<cGZGimexResource&>(resource).GetBuffer();
        if (buffer) {
            result = SaveToSerialRecord(&record, 4, buffer, 100);
            buffer->Release();
        }
    }
    return result;
}

cIGZPersistResourceManager* cGZGimexFactory::GetResMan() {
    if (!gGimexResourceManager) {
        cResourceManagerPtr manager;
        if (manager.mPtr) gGimexResourceManager = manager.mPtr;
    }
    return gGimexResourceManager;
}

bool cGZGimexFactory::CreateBuffer(cIGZBuffer** buffer) {
    if (!GetResourceFactory()->GetClassObject(0xc470d325, 0x20732180, reinterpret_cast<void**>(buffer)))
        return GetGraphicSystem()->CreateBuffer(buffer);
    return true;
}
