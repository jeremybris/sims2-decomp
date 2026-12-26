// cTSPersistResourceFactoryFamilyRelationshipArray: creates and serializes cTSFamilyRelationshipArray resources.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mFlags;     // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey() const;  // guess
    virtual bool SetKey(const cGZPersistResourceKey& key);  // guess
};

class cITSFamilyRelationshipArray : public cIGZUnknown {  // guess
public:
    virtual void Table03();  // guess
    virtual void Table04();  // guess
    virtual void Table05();  // guess
    virtual void Table06();  // guess
    virtual void Table07();  // guess
    virtual void Table08();  // guess
    virtual void Table09();  // guess
    virtual void Table10();  // guess
    virtual void Table11();  // guess
    virtual void Table12();  // guess
    virtual bool ResourceRead(cIGZPersistDBRecord& record);   // guess
    virtual bool ResourceWrite(cIGZPersistDBRecord& record);  // guess
};

class cTSFamilyRelationshipArray : public cIGZUnknown {
public:
    cTSFamilyRelationshipArray();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[11];  // guess
};

// Owning pointer that takes a reference when constructed.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    // Adjacent overloads: the vtable order is the reverse of this order.
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
    virtual bool Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cTSPersistResourceFactoryFamilyRelationshipArray : public cIGZPersistResourceFactory {
public:
    cTSPersistResourceFactoryFamilyRelationshipArray();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual ~cTSPersistResourceFactoryFamilyRelationshipArray() {}

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSPersistResourceFactoryFamilyRelationshipArray::cTSPersistResourceFactoryFamilyRelationshipArray() : mRefCount(0) {}

bool cTSPersistResourceFactoryFamilyRelationshipArray::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param,
                                                                      cIGZUnknown* unknown) {
    if (type != 0x8c870743) return false;
    cRefHolder<cTSFamilyRelationshipArray> table(new cTSFamilyRelationshipArray());
    return table->QueryInterface(riid, out);
}

bool cTSPersistResourceFactoryFamilyRelationshipArray::Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cITSFamilyRelationshipArray> table;
    if (resource.QueryInterface(0x8c87073f, reinterpret_cast<void**>(table.AsPPObj()))) {
        return table->ResourceRead(record);
    }
    return false;
}

bool cTSPersistResourceFactoryFamilyRelationshipArray::Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cITSFamilyRelationshipArray> table;
    if (const_cast<cIGZPersistResource&>(resource).QueryInterface(0x8c87073f, reinterpret_cast<void**>(table.AsPPObj()))) return table->ResourceWrite(record);
    return false;
}
