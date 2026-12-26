#include "cRZAutoRefCount.h"

class cIGZString;

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 unknown)
        : mType(type), mGroup(group), mInstance(instance), mUnknown(unknown) {}
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mUnknown;   // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount() const;
};

class cITSResourceStream : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual uint32 Open(uint32 name, uint32 mode);  // guess
};

// The string set that holds the animation names.
class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistResource* AsPersistResource();                                  // guess
    virtual void CopyFrom(cITSStringSet* other);                                       // guess
    virtual int Count(int language);                                                   // guess
    virtual const cIGZString* GetString(int index, int language);                      // guess
    virtual bool CopyString(cIGZString& out, int index, int language);                 // guess
    virtual void Unknown08();
    virtual void Unknown09();
    virtual bool SetString(const cIGZString& text, int index, int language);           // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual bool FindString(const cIGZString& text, int index, int language);          // guess
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual uint32 Load(cITSResourceStream* stream, uint32 id);                        // guess
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual short GetID();  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);
};
cITSResourceFactory* GetResourceFactory();

// Reference that can be filled by a class factory; the old object is released first.
template <class T>
class cResourceRef : public cRZAutoRefCount<T> {  // guess
public:
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
};

class cITSAnimTable : public cIGZUnknown {
public:
    virtual bool Clone(cITSAnimTable** out);                       // guess
    virtual uint32 Load(uint32 name, uint32 id);                   // guess
    virtual uint32 Load05(cITSResourceStream* stream, uint32 id);  // guess
    virtual uint32 GetTableGroup();                                // guess
    virtual short GetTableID();                                    // guess
    virtual const cIGZString* GetAnimName(short index);            // guess
    virtual bool CopyAnimName(cIGZString& out, short index);       // guess
    virtual bool FindAnimName(const cIGZString& name, short index);  // guess
    virtual int CountAnims();                                      // guess
    virtual void MakeNamesLower();                                 // guess
    virtual bool AreNamesLower();                                  // guess
    virtual cIGZPersistResource* AsPersistResource();              // guess
};

class cTSAnimTable : public cITSAnimTable, public cIGZPersistResource {
public:
    cTSAnimTable();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Clone(cITSAnimTable** out);
    virtual uint32 Load(uint32 name, uint32 id);
    virtual uint32 Load05(cITSResourceStream* stream, uint32 id);
    virtual uint32 GetTableGroup();
    virtual short GetTableID();
    virtual const cIGZString* GetAnimName(short index);
    virtual bool CopyAnimName(cIGZString& out, short index);
    virtual bool FindAnimName(const cIGZString& name, short index);
    virtual ~cTSAnimTable() {}
    virtual bool UsesAnyLanguage();  // guess
    virtual cGZPersistResourceKey GetKey() const;
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;

    uint32 mRefCount;                       // 0x08
    bool mbNamesLower;                      // 0x0c  // guess
    cResourceRef<cITSStringSet> mResource;  // 0x10
};

bool cTSAnimTable::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x3b56143a:
        *out = static_cast<cITSAnimTable*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
bool cTSAnimTable::Clone(cITSAnimTable** out) {
    cTSAnimTable* copy = new cTSAnimTable();
    copy->AddRef();
    copy->mResource->CopyFrom(mResource);
    *out = copy;
    return true;
}

// Not matching yet
uint32 cTSAnimTable::Load(uint32 name, uint32 id) {
    cResourceRef<cITSResourceStream> stream;
    GetResourceFactory()->GetClassObject(0x0b54e37d, 0xeb54e473, stream.AsPPVoid());
    uint32 error = stream->Open(name, 4);
    if (error) return error;
    return Load05(stream, id);
}

uint32 cTSAnimTable::Load05(cITSResourceStream* stream, uint32 id) {
    UsesAnyLanguage();
    mbNamesLower = false;
    return mResource->Load(stream, id);
}

uint32 cTSAnimTable::GetTableGroup() {
    return mResource->AsPersistResource()->GetGroup();
}

short cTSAnimTable::GetTableID() {
    return mResource->GetID();
}

const cIGZString* cTSAnimTable::GetAnimName(short index) {
    if (UsesAnyLanguage()) return mResource->GetString(index + 1, -1);
    return mResource->GetString(index + 1, 0);
}

bool cTSAnimTable::CopyAnimName(cIGZString& out, short index) {
    if (UsesAnyLanguage()) return mResource->CopyString(out, index + 1, -1);
    return mResource->CopyString(out, index + 1, 0);
}

bool cTSAnimTable::FindAnimName(const cIGZString& name, short index) {
    return mResource->FindString(name, index + 1, -1);
}

bool cTSAnimTable::UsesAnyLanguage() {
    GetTableID();
    return false;
}

cGZPersistResourceKey cTSAnimTable::GetKey() const {
    return cGZPersistResourceKey(0x5b561442, GetGroup(), GetInstance(), 0);
}

uint32 cTSAnimTable::GetType() const {
    return 0x5b561442;
}

uint32 cTSAnimTable::GetGroup() const {
    return mResource->AsPersistResource()->GetGroup();
}

uint32 cTSAnimTable::GetInstance() const {
    return mResource->GetID();
}

cTSAnimTable::cTSAnimTable() : mRefCount(0), mbNamesLower(false) {
    GetResourceFactory()->GetClassObject(0xdb4cb0f9, 0xfb4cb0de, mResource.AsPPVoid());
}
