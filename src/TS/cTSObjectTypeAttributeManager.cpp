// cTSObjectTypeAttributeManager: the persist resource that holds the per object type attributes.
#include <map>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {  // guess
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];  // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual bool Skip(uint32 count);  // guess
    virtual void In04();
    virtual void In05();
    virtual bool ReadSint16(short& value);  // guess
    virtual void In07();
    virtual void In08();
    virtual bool ReadUint32(uint32& value);  // guess
    virtual void In10();
    virtual void In11();
    virtual void In12();
    virtual void In13();
    virtual void In14();
    virtual void In15();
    virtual void In16();
    virtual void In17();
    virtual bool GetError();                           // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Out03();
    virtual void Out04();
    virtual bool WriteUint8(unsigned char value);  // guess
    virtual void Out06();
    virtual bool WriteUint16(unsigned short value);  // guess
    virtual void Out08();
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool GetError();                           // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cIGZPersistResource : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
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

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual void Registry05();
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
    virtual bool SaveResource(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);  // guess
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
    virtual bool GetSaveSegment(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cIEdithObjectTypeAttribute : public cIGZUnknown {  // guess
public:
    virtual void Attribute03();
    virtual uint32 GetCount();  // guess
    virtual void Attribute05();
    virtual uint32 GetID();    // guess
    virtual short* GetData();  // guess
};

// Owning pointer that takes a reference when constructed or assigned.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* p) {
        T* old = mPtr;
        if (p != old) {
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() { return &mPtr; }

    T* mPtr;
};

class cITSObjectTypeAttributeManager : public cIGZSerializable {
public:
    virtual void Manager06();
    virtual cIEdithObjectTypeAttribute* Attr(uint32 id) = 0;
    virtual bool SetAttr(cIEdithObjectTypeAttribute* attribute) = 0;
    virtual void AddAndOverrideAttrsFrom(cITSObjectTypeAttributeManager* other) = 0;
    virtual bool Save() = 0;
    virtual void Unload() = 0;
};

class cTSObjectTypeAttributeManager : public cITSObjectTypeAttributeManager, public cIGZPersistResource {
public:
    typedef std::map<uint32, cRefHolder<cIEdithObjectTypeAttribute> > AttrMap;

    cTSObjectTypeAttributeManager();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual cIEdithObjectTypeAttribute* Attr(uint32 id);
    virtual bool SetAttr(cIEdithObjectTypeAttribute* attribute);
    virtual void AddAndOverrideAttrsFrom(cITSObjectTypeAttributeManager* other);
    virtual bool Save();
    virtual void Unload();
    virtual ~cTSObjectTypeAttributeManager();

    uint32 mRefCount;           // guess
    AttrMap mAttrs;             // guess
    cGZPersistResourceKey mKey;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSObjectTypeAttributeManager::cTSObjectTypeAttributeManager() : mRefCount(0) {}

cTSObjectTypeAttributeManager::~cTSObjectTypeAttributeManager() {}

bool cTSObjectTypeAttributeManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(static_cast<cITSObjectTypeAttributeManager*>(this));
            AddRef();
            return true;
        case 0x2c97cc10:
            *out = static_cast<cITSObjectTypeAttributeManager*>(this);
            AddRef();
            return true;
        case 0x456b8f1d:
            *out = static_cast<cIGZPersistResource*>(this);
            AddRef();
            return true;
        case 0xac98034e:
            *out = this;
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = static_cast<cIGZSerializable*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cTSObjectTypeAttributeManager::Read(cIGZIStream& stream) {
    stream.Skip(0x40);
    uint32 classID;
    stream.ReadUint32(classID);
    uint32 version;
    stream.ReadUint32(version);
    stream.ReadUint32(classID);
    stream.SetVersion(new cStreamVersion(version));
    uint32 attributeCount;
    stream.ReadUint32(attributeCount);
    for (uint32 i = 0; i < attributeCount; i++) {
        uint32 id;
        stream.ReadUint32(id);
        cIEdithObjectTypeAttribute* attribute = Attr(id);
        uint32 size;
        short* data;
        short unused[128];
        if (attribute) {
            size = attribute->GetCount();
            data = attribute->GetData();
        } else {
            size = 128;
            data = unused;
        }
        uint32 count;
        stream.ReadUint32(count);
        if (count > size) return false;
        uint32 j;
        for (j = 0; j < count; j++) stream.ReadSint16(data[j]);
        for (; j < size; j++) data[j] = 0;
    }
    return !stream.GetError();
}

uint32 cTSObjectTypeAttributeManager::GetGZCLSID() {
    return 0x54415454;
}

cIEdithObjectTypeAttribute* cTSObjectTypeAttributeManager::Attr(uint32 id) {
    AttrMap::iterator it = mAttrs.find(id);
    if (it != mAttrs.end()) return it->second;
    return 0;
}

bool cTSObjectTypeAttributeManager::SetAttr(cIEdithObjectTypeAttribute* attribute) {
    AttrMap::iterator it = mAttrs.find(attribute->GetID());
    if (it != mAttrs.end()) {
        it->second = attribute;
        return true;
    }
    return mAttrs.insert(std::pair<const uint32, cRefHolder<cIEdithObjectTypeAttribute> >(attribute->GetID(), attribute))
        .second;
}

void cTSObjectTypeAttributeManager::AddAndOverrideAttrsFrom(cITSObjectTypeAttributeManager* other) {
    cRefHolder<cTSObjectTypeAttributeManager> source;
    if (other->QueryInterface(0xac98034e, reinterpret_cast<void**>(source.AsPPObj()))) {
        for (AttrMap::iterator it = source->mAttrs.begin(); it != source->mAttrs.end(); it++) SetAttr(it->second);
    }
}

bool cTSObjectTypeAttributeManager::Save() {
    cITSStateRegistryOwner* registry = GetStateRegistry();
    cRefHolder<cIGZPersistDBSegment> segment;
    bool saved;
    if (registry->GetSaveSegment(GetKey(), 0x656b8f0c, reinterpret_cast<void**>(segment.AsPPObj()))) {
        saved = registry->SaveResource(this, segment) & 1;
        segment->Flush();
    } else {
        saved = false;
    }
    return saved;
}

void cTSObjectTypeAttributeManager::Unload() {
    mAttrs.clear();
}

// Not matching yet
bool cTSObjectTypeAttributeManager::Write(cIGZOStream& stream) {
    for (int i = 0; i < 0x40; i++) stream.WriteUint8(0);
    stream.WriteUint32(GetGZCLSID());
    stream.WriteUint32(0x55);
    stream.WriteUint32(0);
    stream.SetVersion(new cStreamVersion(0x55));
    stream.WriteUint32(mAttrs.size());
    for (AttrMap::iterator it = mAttrs.begin(); it != mAttrs.end(); ++it) {
        cIEdithObjectTypeAttribute* attribute = it->second;
        stream.WriteUint32(attribute->GetID());
        uint32 count = attribute->GetCount();
        const short* data = attribute->GetData();
        stream.WriteUint32(count);
        for (uint32 i = 0; i < count; i++) stream.WriteUint16(data[i]);
    }
    return !stream.GetError();
}
