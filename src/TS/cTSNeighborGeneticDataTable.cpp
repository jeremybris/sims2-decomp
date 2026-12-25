#include <map>
#include "IGZUnknown.h"

// Owning pointer that takes a reference when copied.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        *this = (T*)0;
        return &mPtr;
    }
    void** AsPPVoid() {
        *this = (T*)0;
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 extra = 0)  // guess
        : mType(type), mGroup(group), mInstance(instance), mExtra(extra) {}
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mExtra;  // guess
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);  // guess
    uint32 mData[5];  // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual void InUnknown06();
    virtual void InUnknown07();
    virtual void InUnknown08();
    virtual bool ReadUint32(uint32* value);  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual void OutUnknown05();
    virtual void OutUnknown06();
    virtual void OutUnknown07();
    virtual void OutUnknown08();
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual void OutUnknown15();
    virtual void OutUnknown16();
    virtual void OutUnknown17();
    virtual void OutUnknown18();
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
};

class cIGZPersistDBSegment : public cIGZUnknown {  // guess
public:
    virtual void Segment03();
    virtual void Segment04();
    virtual void Segment05();
    virtual void Segment06();
    virtual void Segment07();
    virtual void Segment08();
    virtual void Segment09();
    virtual bool Flush();  // guess
};

class cIGZPropertySet : public cIGZUnknown {};  // guess

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool Load(const cGZPersistResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual bool Save(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);  // guess
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual bool Open(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};
cITSStateRegistry* GetStateRegistry();  // guess

class cIGZPersistResourceManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
    virtual void Manager04();
    virtual void Manager05();
    virtual bool CreateResource(uint32 type, uint32 iid, void** out, int a, int b);  // guess
};
cIGZPersistResourceManager* GetResourceManager();  // guess

class cIGZPersistDBRecord : public cIGZUnknown {};  // guess

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSNeighborGeneticDataTable : public cIGZSerializable {
public:
    virtual bool Clear() = 0;  // guess
    virtual bool Save() = 0;
    virtual bool AddNeighborGeneticData(unsigned long id, cIGZPropertySet* data) = 0;
    virtual bool RemoveNeighborGeneticData(unsigned long id) = 0;
    virtual void Unknown10() = 0;
    virtual void Unknown11() = 0;
    virtual cIGZPropertySet* GetNeighborGeneticData(unsigned long id) = 0;
    virtual void Unknown13() = 0;
    virtual unsigned long GetFirstNeighborGeneticDataKey() = 0;
    virtual unsigned long GetNextNeighborGeneticDataKey(unsigned long id) = 0;
    virtual cIGZPropertySet* CreateNewNeighborGeneticData(unsigned long id) = 0;
    virtual cIGZPropertySet* CreateNewNeighborGeneticData() = 0;
    virtual void Unknown18() = 0;
    virtual bool ResourceRead(cIGZPersistDBRecord& record) = 0;
    virtual bool ResourceWrite(cIGZPersistDBRecord& record) = 0;
};
class cITSDataContainer : public cIGZUnknown {
public:
    virtual void ContainerUnknown03();
};

class cTSNeighborGeneticDataTable : public cITSNeighborGeneticDataTable,
                                    public cITSDataContainer,
                                    public cIGZPersistResource {
public:
    ~cTSNeighborGeneticDataTable() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Clear();
    virtual bool Save();
    virtual bool AddNeighborGeneticData(unsigned long id, cIGZPropertySet* data);
    virtual bool RemoveNeighborGeneticData(unsigned long id);
    virtual cIGZPropertySet* GetNeighborGeneticData(unsigned long id);
    virtual unsigned long GetFirstNeighborGeneticDataKey();
    virtual unsigned long GetNextNeighborGeneticDataKey(unsigned long id);
    virtual cIGZPropertySet* CreateNewNeighborGeneticData(unsigned long id);
    virtual cIGZPropertySet* CreateNewNeighborGeneticData();
    virtual bool ResourceRead(cIGZPersistDBRecord& record);
    virtual bool ResourceWrite(cIGZPersistDBRecord& record);

    typedef std::map<unsigned long, cRefHolder<cIGZPropertySet> > tData;  // guess

    uint32 mRefCount;
    cGZPersistResourceKey mKey;  // guess
    bool mDirty;  // guess
    tData mData;  // guess
};

bool cTSNeighborGeneticDataTable::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cITSNeighborGeneticDataTable*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
    case 0xec2391bf:
        *out = static_cast<cITSNeighborGeneticDataTable*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSNeighborGeneticDataTable::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSNeighborGeneticDataTable::Write(cIGZOStream& stream) {
    stream.WriteUint32(1);
    stream.SetVersion(new cStreamVersion(1));
    stream.WriteUint32(mData.size());
    bool result = true;
    cITSStateRegistry* registry = GetStateRegistry();
    if (!registry) return false;
    for (tData::iterator it = mData.begin(); it != mData.end(); ++it) {
        unsigned long id = it->first;
        stream.WriteUint32(id);
        cRefHolder<cIGZPropertySet> data(it->second);
        cGZPersistResourceKey key(0xebfee33f, mKey.mGroup, id);
        cRefHolder<cIGZPersistResource> resource;
        if (data->QueryInterface(0x456b8f1d, resource.AsPPVoid())) {
            cGZPersistResourceKey oldKey = resource->GetKey();
            resource->SetKey(key);
            result &= registry->Save(resource, 0);
            resource->SetKey(oldKey);
        }
    }
    return result;
}

bool cTSNeighborGeneticDataTable::Read(cIGZIStream& stream) {
    uint32 version;
    uint32 count;
    stream.ReadUint32(&version);
    stream.ReadUint32(&count);
    cITSStateRegistry* registry = GetStateRegistry();
    if (!registry) return false;
    for (uint32 i = 0; i < count; i++) {
        uint32 id;
        stream.ReadUint32(&id);
        cRefHolder<cIGZPropertySet> data;
        cGZPersistResourceKey key(0xebfee33f, mKey.mGroup, id);
        if (registry->Load(key, 0x4bb0d269, data.AsPPVoid(), 0, 0)) {
            mData.insert(tData::value_type(id, data));
        }
    }
    return true;
}

uint32 cTSNeighborGeneticDataTable::GetGZCLSID() { return 0x2c310f46; }

bool cTSNeighborGeneticDataTable::Clear() {
    mData.clear();
    mDirty = false;
    return true;
}

bool cTSNeighborGeneticDataTable::Save() {
    bool result = false;
    cITSStateRegistry* registry = GetStateRegistry();
    cRefHolder<cIGZPersistDBSegment> segment;
    if (registry && registry->Open(GetKey(), 0x656b8f0c, segment.AsPPVoid())) {
        result = registry->Save(this, segment);
        result &= segment->Flush();
        mDirty = false;
    }
    return result;
}

bool cTSNeighborGeneticDataTable::AddNeighborGeneticData(unsigned long id, cIGZPropertySet* data) {
    mDirty = true;
    tData::iterator it = mData.find(id);
    if (it != mData.end()) {
        it->second = data;
        return true;
    }
    mData.insert(tData::value_type(id, data));
    return false;
}

bool cTSNeighborGeneticDataTable::RemoveNeighborGeneticData(unsigned long id) {
    tData::iterator it = mData.find(id);
    if (it != mData.end()) {
        mDirty = true;
        mData.erase(it);
        return true;
    }
    return false;
}

cIGZPropertySet* cTSNeighborGeneticDataTable::GetNeighborGeneticData(unsigned long id) {
    tData::iterator it = mData.find(id);
    if (it != mData.end()) return it->second;
    return 0;
}

unsigned long cTSNeighborGeneticDataTable::GetFirstNeighborGeneticDataKey() {
    if (mData.begin() != mData.end()) return mData.begin()->first;
    return -1;
}

unsigned long cTSNeighborGeneticDataTable::GetNextNeighborGeneticDataKey(unsigned long id) {
    for (tData::iterator it = mData.begin(), end = mData.end(); it != end; ++it) {
        if (it->first == id) {
            ++it;
            if (it != end) return it->first;
            break;
        }
    }
    return -1;
}

cIGZPropertySet* cTSNeighborGeneticDataTable::CreateNewNeighborGeneticData() {
    cRefHolder<cIGZPropertySet> data;
    cIGZPersistResourceManager* manager = GetResourceManager();
    if (!manager) return 0;
    manager->CreateResource(0xebfee33f, 0x4bb0d269, data.AsPPVoid(), 0, 0);
    return data;
}

cIGZPropertySet* cTSNeighborGeneticDataTable::CreateNewNeighborGeneticData(unsigned long id) {
    cGZPersistResourceKey key(0xebfee33f, mKey.mGroup, id);
    cRefHolder<cIGZPropertySet> data;
    cIGZPersistResourceManager* manager = GetResourceManager();
    if (!manager) return 0;
    if (!manager->GetResource(key, 0x4bb0d269, data.AsPPVoid(), 0, 0))
        manager->CreateResource(0xebfee33f, 0x4bb0d269, data.AsPPVoid(), 0, 0);
    if (data) mData[id] = data;
    return data;
}

bool cTSNeighborGeneticDataTable::ResourceRead(cIGZPersistDBRecord& record) {
    cRefHolder<cIGZIStream> stream;
    if (record.QueryInterface(0x51b11bd, stream.AsPPVoid())) return Read(*stream.mPtr);
    return false;
}

bool cTSNeighborGeneticDataTable::ResourceWrite(cIGZPersistDBRecord& record) {
    cRefHolder<cIGZOStream> stream;
    if (record.QueryInterface(0xc51b11cb, stream.AsPPVoid())) return Write(*stream.mPtr);
    return false;
}
