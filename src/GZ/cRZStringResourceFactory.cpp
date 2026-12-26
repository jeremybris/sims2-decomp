// cRZStringResourceFactory: makes string resources and moves their text to and from records.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05(); virtual void Record06();
    virtual void Record07(); virtual void Record08(); virtual void Record09(); virtual void Record10();
    virtual void Record11(); virtual void Record12(); virtual void Record13(); virtual void Record14();
    virtual void Record15(); virtual void Record16(); virtual void Record17(); virtual void Record18();
    virtual void Record19(); virtual void Record20(); virtual void Record21(); virtual void Record22();
    virtual void Record23();
    virtual bool GetGZStr(cIGZString& text);  // guess
    virtual void Record25(); virtual void Record26(); virtual void Record27(); virtual void Record28();
    virtual void Record29(); virtual void Record30(); virtual void Record31(); virtual void Record32();
    virtual void Record33(); virtual void Record34(); virtual void Record35(); virtual void Record36();
    virtual void Record37(); virtual void Record38(); virtual void Record39(); virtual void Record40();
    virtual void Record41(); virtual void Record42(); virtual void Record43(); virtual void Record44();
    virtual void Record45(); virtual void Record46(); virtual void Record47();
    virtual bool SetGZStr(const cIGZString& text);  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
    virtual void Resource04();  // guess
    virtual void Resource05();  // guess
    virtual void Resource06();  // guess
    virtual void Resource07();  // guess
    virtual void Resource08();  // guess
    virtual void Resource09();  // guess
    virtual void Resource10();  // guess
    virtual void Resource11();  // guess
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

class cRZStringResource : public cRZString, public cGZPersistResource {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out) {
        if (id == 0x456b8f1d) {  // guess: resource id
            *out = static_cast<cGZPersistResource*>(this);
            AddRef();
            return true;
        }
        return cRZString::QueryInterface(id, out);
    }
    virtual uint32 AddRef();
    virtual uint32 Release();
};

uint32 cRZStringResource::AddRef() {
    return cGZPersistResource::AddRef();
}

uint32 cRZStringResource::Release() {
    return cGZPersistResource::Release();
}

class cRZStringResourceFactory {
public:
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out);
    virtual bool SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
    virtual bool SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record);
};

bool cRZStringResourceFactory::CreateInstance(uint32 type, uint32 riid, void** out) {
    cRZStringResource* resource = new cRZStringResource;
    return resource->QueryInterface(riid, out);
}

bool cRZStringResourceFactory::SerialRead(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    cRZAutoRefCount<cIGZString> text;
    bool result;
    if (resource.QueryInterface(0x89b7dc8, reinterpret_cast<void**>(text.AsPPObj())))
        result = record.GetGZStr(*text);
    else
        result = false;
    return result;
}

bool cRZStringResourceFactory::SerialWrite(cIGZPersistResource& resource, cIGZPersistDBSerialRecord& record) {
    cRZAutoRefCount<cIGZString> text;
    bool result;
    if (resource.QueryInterface(0x89b7dc8, reinterpret_cast<void**>(text.AsPPObj())))
        result = record.SetGZStr(*text);
    else
        result = false;
    return result;
}
