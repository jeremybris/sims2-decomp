// cTSPersistResourceFactoryTreeTable: creates and serializes tree table (pie menu) resources.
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

class cIGZPersistResource : public cIGZUnknown {};  // guess

class cITSTreeTable : public cIGZUnknown {  // guess
public:
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual bool Init(long instance);  // guess
    virtual void Table07();
    virtual void Table08();
    virtual void Table09();
    virtual void Table10();
    virtual void Table11();
    virtual void Table12();
    virtual void Table13();
    virtual void Table14();
    virtual void Table15();
    virtual void Table16();
    virtual void Table17();
    virtual void Table18();
    virtual void Table19();
    virtual void Table20();
    virtual bool ResourceRead(cIGZPersistDBRecord& record);   // guess
    virtual bool ResourceWrite(cIGZPersistDBRecord& record);  // guess
};

class cTSTreeTable : public cITSTreeTable {
public:
    cTSTreeTable(cIGZUnknown* owner);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(long instance);

    uint32 mData[20];  // guess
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

class cTSPersistResourceFactoryTreeTable : public cIGZPersistResourceFactory {
public:
    cTSPersistResourceFactoryTreeTable();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out, uint32 param,
                                cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual ~cTSPersistResourceFactoryTreeTable() {}

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSPersistResourceFactoryTreeTable::cTSPersistResourceFactoryTreeTable() : mRefCount(0) {}

bool cTSPersistResourceFactoryTreeTable::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xa56b8f17) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSPersistResourceFactoryTreeTable::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSPersistResourceFactoryTreeTable::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** out,
                                                        uint32 param, cIGZUnknown* unknown) {
    uint32 type = record.GetKey().mType;
    cRZAutoRefCount<cIGZPersistResource> resource;
    if (!CreateInstance(type, 0x456b8f1d, reinterpret_cast<void**>(resource.AsPPObj()), 0, 0)) return false;
    if (!resource->QueryInterface(riid, out)) return false;
    if (!Read(*resource, record)) return false;
    return true;
}

bool cTSPersistResourceFactoryTreeTable::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param,
                                                        cIGZUnknown* unknown) {
    if (type != 0x54544142) return false;
    cRefHolder<cTSTreeTable> table(new cTSTreeTable(0));
    table->Init(0x10);
    return table->QueryInterface(riid, out);
}

bool cTSPersistResourceFactoryTreeTable::Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cITSTreeTable> table;
    if (resource.QueryInterface(0xbb5a2041, reinterpret_cast<void**>(table.AsPPObj()))) return table->ResourceRead(record);
    return false;
}

bool cTSPersistResourceFactoryTreeTable::Write(const cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cITSTreeTable> table;
    if (const_cast<cIGZPersistResource&>(resource).QueryInterface(0xbb5a2041, reinterpret_cast<void**>(table.AsPPObj()))) return table->ResourceWrite(record);
    return false;
}
