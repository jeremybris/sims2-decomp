// cTSPersistResKeyList: a saved list of resource keys.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);         // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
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
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual void Stream06();
    virtual void Stream07();
    virtual void Stream08();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual void Stream06();
    virtual void Stream07();
    virtual bool GetSint32(long& value);    // guess
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
};

class cITSKeyTranslation : public cIGZUnknown {  // guess
public:
    virtual void Translation03();
    virtual void Translation04();
    virtual void Translation05();
    virtual void Translation06();
    virtual void Translation07();
    virtual void Translation08();
    virtual void Translation09();
    virtual void ToSaved(const cGZPersistResourceKey& key, cGZPersistResourceKey& saved);    // guess
    virtual bool FromSaved(const cGZPersistResourceKey& saved, cGZPersistResourceKey& key);  // guess
};

class cITSStreamOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void GetTranslation(uint32 iid, void** out);  // guess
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

class cIGZPersistResource;

class cIGZPersistSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual bool SaveResource(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);  // guess
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual void System26();
    virtual void System27();
    virtual void System28();
    virtual void System29();
    virtual void System30();
    virtual void System31();
    virtual void System32();
    virtual void System33();
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();  // guess

class cPersistSystemPtr {  // guess
public:
    cPersistSystemPtr(uint32 iid) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetSystemService(0x56b906e, iid, reinterpret_cast<void**>(&mPtr));
    }
    ~cPersistSystemPtr();
    cIGZPersistSystem* operator->() const { return mPtr; }

    cIGZPersistSystem* mPtr;
};

class cITSPersistResKeyList : public cIGZUnknown {
public:
    virtual void Unload() = 0;
    virtual bool Save(cIGZPersistDBSegment* segment) = 0;
    virtual void List05() = 0;
    virtual void List06() = 0;
    virtual void List07() = 0;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() = 0;
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cTSPersistResKeyList : public cITSPersistResKeyList, public cIGZPersistResource, public cIGZSerializable {
public:
    cTSPersistResKeyList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unload();
    virtual bool Save(cIGZPersistDBSegment* segment);
    virtual cGZPersistResourceKey GetKey();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual ~cTSPersistResKeyList() {}

    uint32 mRefCount;  // guess
    std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > mKeys;  // guess
    uint32 mUnknown1C[4];  // guess
};

// guess: stands in for the constructor, so that the vtables and ??_G are emitted
cTSPersistResKeyList::cTSPersistResKeyList() {}

bool cTSPersistResKeyList::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(static_cast<cIGZSerializable*>(this));
            AddRef();
            return true;
        case 0x456b8f1d:
            *out = static_cast<cIGZPersistResource*>(this);
            AddRef();
            return true;
        case 0x6cd04176:
            *out = static_cast<cITSPersistResKeyList*>(this);
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = static_cast<cIGZSerializable*>(this);
            AddRef();
            return true;
    }
    return false;
}

void cTSPersistResKeyList::Unload() {
    mKeys.clear();
}

bool cTSPersistResKeyList::Save(cIGZPersistDBSegment* segment) {
    cPersistSystemPtr system(0x9af5e924);
    if (system->SaveResource(this, segment)) {
        if (segment) return segment->Flush();
        cRefPtr<cIGZPersistDBSegment> found;
        if (system->FindDBSegment(GetKey(), 0x656b8f0c, found.AsPPVoid())) return found->Flush();
    }
    return false;
}

uint32 cTSPersistResKeyList::GetGZCLSID() {
    return 0xac506764;
}

// Not matching yet
bool cTSPersistResKeyList::Write(cIGZOStream& stream) {
    cRefPtr<cITSKeyTranslation> translation;
    cRefPtr<cITSStreamOwner> owner;
    if (stream.QueryInterface(0xe56b8f03, owner.AsPPVoid()))
        owner->GetTranslation(0x3b2271bb, translation.AsPPVoid());
    stream.SetUint32(0xdeadbeef);
    stream.SetUint32(2);
    uint32 size = mKeys.size();
    stream.SetUint32(size);
    for (uint32 i = 0; i < mKeys.size(); i++) {
        if (translation) {
            cGZPersistResourceKey saved;
            translation->ToSaved(mKeys[i], saved);
            stream.SetUint32(saved.mType);
            stream.SetUint32(saved.mGroup);
            stream.SetUint32(saved.mInstance);
            stream.SetUint32(saved.mInstanceHigh);
        } else {
            stream.SetUint32(mKeys[i].mType);
            stream.SetUint32(mKeys[i].mGroup);
            stream.SetUint32(mKeys[i].mInstance);
            stream.SetUint32(mKeys[i].mInstanceHigh);
        }
    }
    return !stream.GetError();
}

bool cTSPersistResKeyList::Read(cIGZIStream& stream) {
    cRefPtr<cITSKeyTranslation> translation;
    cRefPtr<cITSStreamOwner> owner;
    if (stream.QueryInterface(0xe56b8f03, owner.AsPPVoid()))
        owner->GetTranslation(0x3b2271bb, translation.AsPPVoid());
    long version = 0;
    uint32 magic;
    uint32 count;
    stream.GetUint32(magic);
    if (magic == 0xdeadbeef) {
        stream.GetSint32(version);
        stream.GetUint32(count);
    } else {
        count = magic;
    }
    mKeys.resize(count);
    for (uint32 i = 0; i < count; i++) {
        uint32 value;
        stream.GetUint32(value);
        mKeys[i].mType = value;
        stream.GetUint32(value);
        mKeys[i].mGroup = value;
        stream.GetUint32(value);
        mKeys[i].mInstance = value;
        if (version >= 2) {
            stream.GetUint32(value);
            mKeys[i].mInstanceHigh = value;
        }
        if (translation) {
            cGZPersistResourceKey key;
            if (translation->FromSaved(mKeys[i], key)) mKeys[i] = key;
        }
    }
    return !stream.GetError();
}
