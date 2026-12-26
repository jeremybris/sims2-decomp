// cSLTokenResourceFactory: creates and serializes token record resources.
#include "IGZUnknown.h"

// guess: class layout and most method names are inferred from behaviour and from the Mac version.

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void Record03();  // guess
    virtual void Record04();  // guess
    virtual void Record05();  // guess
    virtual void Record06();  // guess
    virtual void Record07();  // guess
    virtual void Record08();  // guess
    virtual void Record09();  // guess
    virtual void Record10();  // guess
    virtual void Record11();  // guess
    virtual void Record12();  // guess
    virtual bool GetCookie(uint32* cookie);  // guess
};

class cIGZPersistResource : public cIGZUnknown {};  // guess

// Serializer between a token record and a serial record (guess: name).
class cSLTokenRecordSerializer : public cIGZUnknown {
public:
    cSLTokenRecordSerializer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Serializer03();                                                   // guess
    virtual bool OpenForRead(cIGZPersistDBSerialRecord& record, uint32 cookie);    // guess
    virtual bool OpenForBinaryWrite(cIGZPersistDBSerialRecord& record);            // guess
    virtual bool OpenForTextWrite(cIGZPersistDBSerialRecord& record);              // guess

    char mData[0x18];  // guess
};

class cISLTokenRecord : public cIGZUnknown {  // guess
public:
    virtual bool ReadFrom(cSLTokenRecordSerializer* serializer);  // guess
    virtual bool WriteTo(cSLTokenRecordSerializer* serializer);   // guess
    virtual void Token05();                                       // guess
    virtual bool IsBinary();                                      // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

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

class cSLTokenResourceFactory : public cGZPersistResourceFactory {
public:
    cSLTokenResourceFactory();  // guess
    virtual ~cSLTokenResourceFactory() {}
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual uint32 ReadCookie(cIGZPersistDBSerialRecord& record);
};

// guess: stands in for the constructor, so the vtable is emitted here
cSLTokenResourceFactory::cSLTokenResourceFactory() {}

bool cSLTokenResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    cITSResourceFactory* factory = GetResourceFactory();
    return factory ? factory->GetClassObject(type, riid, out) : false;
}

bool cSLTokenResourceFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    cISLTokenRecord* token = 0;
    bool result = resource.QueryInterface(0xa2ace668, reinterpret_cast<void**>(&token));
    if (result) {
        uint32 cookie = ReadCookie(record);
        if (cookie) {
            cSLTokenRecordSerializer* serializer = new cSLTokenRecordSerializer;
            serializer->AddRef();
            result = serializer->OpenForRead(record, cookie);
            if (result)
                result = token->ReadFrom(serializer);
            serializer->Release();
        }
    }
    if (token)
        token->Release();
    return result;
}

bool cSLTokenResourceFactory::SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    cISLTokenRecord* token = 0;
    bool result = resource.QueryInterface(0xa2ace668, reinterpret_cast<void**>(&token));
    if (result) {
        bool binary = token->IsBinary();
        cSLTokenRecordSerializer* serializer = new cSLTokenRecordSerializer;
        serializer->AddRef();
        if (binary)
            result = serializer->OpenForBinaryWrite(record);
        else
            result = serializer->OpenForTextWrite(record);
        if (result)
            result = token->WriteTo(serializer);
        serializer->Release();
    }
    if (token)
        token->Release();
    return result;
}

uint32 cSLTokenResourceFactory::ReadCookie(cIGZPersistDBSerialRecord& record) {
    uint32 cookie = 0;
    return record.GetCookie(&cookie) ? cookie : 0;
}
