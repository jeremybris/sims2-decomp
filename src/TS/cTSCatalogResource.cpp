// cTSCatalogResource: the name, secondary name and description of a catalog item.
#include <string>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)  // guess
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr(uint32 iid) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetSystemService(0x56b906e, iid, &mPtr);
    }
    ~cResourceManagerPtr();

    void* mPtr;
};

class cIGZResourceFile : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void File04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
};

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void GetString(cIGZString& out, long index, long language);  // guess
};

class cITSDataRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03();
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual const char* GetData();  // guess
    virtual uint32 GetSize();       // guess
};

class cITSObjectFileRef : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual void File06();
    virtual void File07();
    virtual void File08();
    virtual void File09();
    virtual void File10();
    virtual uint32 GetGroup();  // guess
    virtual void File12();
    virtual void File13();
    virtual void File14();
    virtual void File15();
    virtual void File16();
    virtual void File17();
    virtual void File18();
    virtual bool ReadRecord(uint32 type, short id, cITSDataRecord** out);  // guess
};

class cITSCatalogResource : public cIGZUnknown {
public:
    virtual int Load(cITSObjectFileRef* file, short id, bool flag) = 0;
    virtual void Save(cITSObjectFileRef* file) = 0;
    virtual bool GetName(cIGZString** out) = 0;
    virtual bool GetName(cIGZString& out) = 0;
    virtual bool GetSecondaryName(cIGZString** out) = 0;
    virtual bool GetSecondaryName(cIGZString& out) = 0;
    virtual bool GetDescription(cIGZString** out) = 0;
    virtual bool GetDescription(cIGZString& out) = 0;
    virtual bool SetName(const cIGZString& name) = 0;
    virtual bool SetSecondaryName(const cIGZString& name) = 0;
    virtual bool SetDescription(const cIGZString& description) = 0;
};

class cTSCatalogResource : public cITSCatalogResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual int Load(cITSObjectFileRef* file, short id, bool flag);
    virtual void Save(cITSObjectFileRef* file);
    virtual bool GetName(cIGZString** out);
    virtual bool GetName(cIGZString& out);
    virtual bool GetSecondaryName(cIGZString** out);
    virtual bool GetSecondaryName(cIGZString& out);
    virtual bool GetDescription(cIGZString** out);
    virtual bool GetDescription(cIGZString& out);
    virtual bool SetName(const cIGZString& name);
    virtual bool SetSecondaryName(const cIGZString& name);
    virtual bool SetDescription(const cIGZString& description);
    virtual ~cTSCatalogResource();

    uint32 mRefCount;                             // guess
    cRZAutoRefCount<cIGZString> mName;           // guess
    cRZAutoRefCount<cIGZString> mSecondaryName;  // guess
    cRZAutoRefCount<cIGZString> mDescription;    // guess
};

bool cTSCatalogResource::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xfb7e1e6b:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

int cTSCatalogResource::Load(cITSObjectFileRef* file, short id, bool flag) {
    if (mName) mName->FromChar("");
    if (mSecondaryName) mSecondaryName->FromChar("");
    if (mDescription) mDescription->FromChar("");
    cRZString text;
    cRZAutoRefCount<cITSDataRecord> record;
    if (!file->ReadRecord(0x43415453, id, record.AsPPObj())) {
        cGZPersistResourceKey key(0x43545353, file->GetGroup(), static_cast<uint16>(id));
        cResourceManagerPtr resources(0x9af5e924);
        cRZAutoRefCount<cITSStringSet> strings;
        if (static_cast<cIGZResourceFile*>(resources.mPtr)->GetResource(
                key, 0xfb4cb0de, reinterpret_cast<void**>(strings.AsPPObj()), 0, 0)) {
            text.erase();
            strings->GetString(text, 1, -1);
            SetName(text);
            strings->GetString(text, 2, -1);
            SetDescription(text);
            strings->GetString(text, 3, -1);
            SetSecondaryName(text);
            return 0;
        }
        return -1;
    } else {
        const char* data = record->GetData();
        if (data) text.assign(data);
        SetDescription(text);
        const char* next = data + strlen(data) + 1;
        if (next < data + record->GetSize()) {
            text.assign(next);
            SetName(text);
        }
    }
    return 0;
}

bool cTSCatalogResource::GetName(cIGZString& out) {
    if (!mName) return false;
    out.Copy(*mName);
    return true;
}

bool cTSCatalogResource::GetName(cIGZString** out) {
    cIGZString* text = mName;
    if (text && out) {
        *out = text;
        text->AddRef();
        return true;
    }
    return false;
}

bool cTSCatalogResource::GetSecondaryName(cIGZString& out) {
    if (!mSecondaryName) return false;
    out.Copy(*mSecondaryName);
    return true;
}

bool cTSCatalogResource::GetSecondaryName(cIGZString** out) {
    cIGZString* text = mSecondaryName;
    if (text && out) {
        *out = text;
        text->AddRef();
        return true;
    }
    return false;
}

bool cTSCatalogResource::GetDescription(cIGZString& out) {
    if (!mDescription) return false;
    out.Copy(*mDescription);
    return true;
}

bool cTSCatalogResource::GetDescription(cIGZString** out) {
    cIGZString* text = mDescription;
    if (text && out) {
        *out = text;
        text->AddRef();
        return true;
    }
    return false;
}

bool cTSCatalogResource::SetName(const cIGZString& name) {
    if (!mName) return false;
    mName->Copy(name);
    return true;
}

bool cTSCatalogResource::SetSecondaryName(const cIGZString& name) {
    if (!mSecondaryName) return false;
    mSecondaryName->Copy(name);
    return true;
}

bool cTSCatalogResource::SetDescription(const cIGZString& description) {
    if (!mDescription) return false;
    mDescription->Copy(description);
    return true;
}

cTSCatalogResource::~cTSCatalogResource() {}
