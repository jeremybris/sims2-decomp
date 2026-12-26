// cTSSoundInfo: the id and name of one sound of an object.
#include "cRZString.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mUnknown0C(0) {}

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mUnknown0C;
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 flags, void* segment);  // guess
};

class cResourceManagerPtr {
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* operator->() const { return mPtr; }

    cIGZPersistResourceManager* mPtr;
};

template <class T>
class cRefPtr {  // guess
public:
    cRefPtr() : mPtr(0) {}
    ~cRefPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        if (mPtr) {
            T* ptr = mPtr;
            mPtr = 0;
            ptr->Release();
        }
        return &mPtr;
    }

    T* mPtr;
};

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual bool GetString(cIGZString& text, long index, long language);  // guess
};

class cITSSoundData : public cIGZUnknown {  // guess
public:
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual const char* Name();  // guess
    virtual void Data10();
};

class cITSObjectFileRef : public cIGZUnknown {
public:
    virtual void Ref03();
    virtual void Ref04();
    virtual void Ref05();
    virtual void Ref06();
    virtual void Ref07();
    virtual void Ref08();
    virtual void Ref09();
    virtual void Ref10();
    virtual uint32 GroupID();  // guess
    virtual void Ref12();
    virtual void Ref13();
    virtual void Ref14();
    virtual void Ref15();
    virtual void Ref16();
    virtual void Ref17();
    virtual void Ref18();
    virtual bool LoadResource(uint32 type, long id, cITSSoundData** out);  // guess
    virtual void Ref20();
    virtual void Ref21();
    virtual void Ref22();
    virtual void Ref23();
    virtual void GetResourceID(cITSSoundData* data, short* id);  // guess
};

class cITSSoundInfo : public cIGZUnknown {
public:
    virtual bool GetInfo(cITSObjectFileRef* ref, long id) = 0;
    virtual bool SaveInfo(cITSObjectFileRef* ref) = 0;
    virtual bool GetName(cIGZString& name) = 0;
    virtual bool SetName(const cIGZString& name) = 0;
    virtual long GetID() = 0;
    virtual void SetID(long id) = 0;
};

class cTSSoundInfo : public cITSSoundInfo {
public:
    cTSSoundInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetInfo(cITSObjectFileRef* ref, long id);
    virtual bool SaveInfo(cITSObjectFileRef* ref);
    virtual bool GetName(cIGZString& name);
    virtual bool SetName(const cIGZString& name);
    virtual long GetID();
    virtual void SetID(long id);
    virtual ~cTSSoundInfo();

    uint32 mRefCount;
    long mID;  // guess
    cRZString mName;  // guess
};

bool cTSSoundInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x1c03c382:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSoundInfo::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSSoundInfo::GetInfo(cITSObjectFileRef* ref, long id) {
    cResourceManagerPtr manager;
    cRefPtr<cITSStringSet> strings;
    cGZPersistResourceKey key(0x53545223, ref->GroupID(), 0x4132);
    manager->GetResource(key, 0xfb4cb0de, reinterpret_cast<void**>(strings.AsPPObj()), 0, 0);
    if (strings) {
        cRZString name;
        if (strings->GetString(name, id + 1, -1)) {
            mID = id;
            mName = name;
            return true;
        }
    }
    cRefPtr<cITSSoundData> data;
    if (ref->LoadResource(0x46574156, id, data.AsPPObj())) {
        const char* text = data->Name();
        data->Data10();
        short resourceID;
        ref->GetResourceID(data, &resourceID);
        mID = resourceID;
        mName.assign(text);
        return true;
    }
    return false;
}

bool cTSSoundInfo::GetName(cIGZString& name) {
    name.Copy(mName);
    return true;
}
