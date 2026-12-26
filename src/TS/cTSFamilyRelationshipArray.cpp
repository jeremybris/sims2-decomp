// cTSFamilyRelationshipArray: the relationships of the members of a family.
#include <map>
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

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
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mExtra;     // guess
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);  // guess
    uint32 mData[5];                 // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual void InUnknown06();
    virtual bool ReadUint16(uint16* value);  // guess
    virtual void InUnknown08();
    virtual bool ReadUint32(uint32* value);  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual void OutUnknown05();
    virtual void OutUnknown06();
    virtual bool WriteUint16(uint16 value);  // guess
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

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSFamilyRelationship : public cIGZUnknown {  // guess
public:
    virtual void Relationship03();  // guess
    virtual void Relationship04();  // guess
    virtual void Relationship05();  // guess
    virtual void Relationship06();  // guess
    virtual void Relationship07();  // guess
    virtual bool RemoveFamilyMemberByID(uint16 id);
    virtual void Relationship09();  // guess
    virtual void Relationship10();  // guess
    virtual void Relationship11();  // guess
    virtual void Relationship12();  // guess
    virtual void Relationship13();  // guess
    virtual cIGZSerializable* AsIGZSerializable();  // guess
};

class cTSFamilyRelationship : public cITSFamilyRelationship {
public:
    cTSFamilyRelationship();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[9];  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();  // guess
    virtual void Factory01();  // guess
    virtual void Factory02();  // guess
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cITSFamilyRelationshipArray : public cIGZUnknown {
public:
    virtual bool AddFamilyRelationship(uint16 id, cITSFamilyRelationship* relationship) = 0;
    virtual bool RemoveFamilyRelationship(uint16 id) = 0;
    virtual void Array05() = 0;  // guess
    virtual void Array06() = 0;  // guess
    virtual cITSFamilyRelationship* GetFamilyRelationship(uint16 id) = 0;
    virtual void RemoveRelationship(uint16 first, uint16 second) = 0;
};

class cITSDataContainer : public cIGZUnknown {};  // guess

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
};

class cTSFamilyRelationshipArray : public cITSFamilyRelationshipArray,
                                   public cITSDataContainer,
                                   public cIGZPersistResource,
                                   public cIGZSerializable {
public:
    cTSFamilyRelationshipArray();  // guess
    ~cTSFamilyRelationshipArray() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddFamilyRelationship(uint16 id, cITSFamilyRelationship* relationship);
    virtual bool RemoveFamilyRelationship(uint16 id);
    virtual cITSFamilyRelationship* GetFamilyRelationship(uint16 id);
    virtual void RemoveRelationship(uint16 first, uint16 second);
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();

    typedef std::map<uint16, cRefHolder<cITSFamilyRelationship> > tData;  // guess

    uint32 mRefCount;            // guess
    bool mDirty;                 // guess
    cGZPersistResourceKey mKey;  // guess
    tData mData;                 // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSFamilyRelationshipArray::cTSFamilyRelationshipArray() {}

bool cTSFamilyRelationshipArray::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x8c87073f:
        *out = static_cast<cITSFamilyRelationshipArray*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        break;
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        break;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}

uint32 cTSFamilyRelationshipArray::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSFamilyRelationshipArray::AddFamilyRelationship(uint16 id, cITSFamilyRelationship* relationship) {
    mDirty = true;
    tData::iterator it = mData.find(id);
    if (it != mData.end()) {
        it->second = relationship;
        return true;
    }
    mData.insert(tData::value_type(id, relationship));
    return false;
}

bool cTSFamilyRelationshipArray::RemoveFamilyRelationship(uint16 id) {
    tData::iterator it = mData.find(id);
    if (it != mData.end()) {
        mData.erase(it);
        mDirty = true;
        return true;
    }
    return false;
}

cITSFamilyRelationship* cTSFamilyRelationshipArray::GetFamilyRelationship(uint16 id) {
    tData::iterator it = mData.find(id);
    if (it != mData.end()) return it->second;
    return 0;
}

// Not matching yet
void cTSFamilyRelationshipArray::RemoveRelationship(uint16 first, uint16 second) {
    cRefHolder<cITSFamilyRelationship> firstRelationship(GetFamilyRelationship(first));
    cRefHolder<cITSFamilyRelationship> secondRelationship(GetFamilyRelationship(second));
    if (!firstRelationship) {
        GetResourceFactory()->CreateInstance(0x8c870733, 0x6c870723, firstRelationship.AsPPVoid());
        AddFamilyRelationship(first, firstRelationship);
    }
    if (!secondRelationship) {
        GetResourceFactory()->CreateInstance(0x8c870733, 0x6c870723, secondRelationship.AsPPVoid());
        AddFamilyRelationship(second, secondRelationship);
    }
    if (firstRelationship && secondRelationship) {
        firstRelationship->RemoveFamilyMemberByID(second);
        secondRelationship->RemoveFamilyMemberByID(first);
    }
}

bool cTSFamilyRelationshipArray::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSFamilyRelationshipArray::Write(cIGZOStream& stream) {
    stream.WriteUint32(1);
    stream.SetVersion(new cStreamVersion(1));
    stream.WriteUint32(mData.size());
    bool result = true;
    for (tData::iterator it = mData.begin(); it != mData.end(); ++it) {
        uint16 id = it->first;
        stream.WriteUint16(id);
        cRefHolder<cITSFamilyRelationship> relationship(it->second);
        result &= relationship->AsIGZSerializable()->Write(stream);
    }
    return result;
}

bool cTSFamilyRelationshipArray::Read(cIGZIStream& stream) {
    uint32 version;
    uint32 count;
    stream.ReadUint32(&version);
    stream.ReadUint32(&count);
    bool result = true;
    for (uint32 i = 0; i < count; i++) {
        cRefHolder<cITSFamilyRelationship> relationship(new cTSFamilyRelationship());
        uint16 id;
        stream.ReadUint16(&id);
        if (relationship->AsIGZSerializable()->Read(stream)) {
            mData.insert(tData::value_type(id, relationship));
        } else {
            result = false;
        }
    }
    return result;
}

uint32 cTSFamilyRelationshipArray::GetGZCLSID() { return 0x8c870743; }
