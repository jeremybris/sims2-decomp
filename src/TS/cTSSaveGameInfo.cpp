// cTSSaveGameInfo: the tagged values stored with a saved game.
#include <stdlib.h>
#include <vector>
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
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
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mExtra;     // guess
};

class cRZAllocString : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZAllocString() {}
    cRZAllocString(const char* text);
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cPropertyUint32 : public cITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    uint32 mValue;  // guess
};

class cPropertyString : public cITSProperty {  // guess
public:
    cPropertyString() {}
    cPropertyString(const char* text) { mValue = new cRZString(text); }
    cRefHolder<cRZString> mValue;  // guess
};

class cIGZPropertySet : public cIGZUnknown {  // guess
public:
    virtual bool SetProperty(const cRZAllocString& name, const cITSProperty& property);  // guess
    virtual void Property04();                                                           // guess
    virtual void Property05();                                                           // guess
    virtual bool GetFirstName(cRZAllocString& name, long& index);                        // guess
    virtual bool GetNextName(cRZAllocString& name, long& index);                         // guess
    virtual void Property08();                                                           // guess
    virtual bool GetProperty(const cRZAllocString& name, cITSProperty& property);        // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
};

class cITSResourceManager {  // guess
public:
    virtual void Manager00();  // guess
    virtual void Manager01();  // guess
    virtual void Manager02();  // guess
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
};

class cITSStateRegistry : public cIGZUnknown {  // guess
public:
    virtual cITSResourceManager* GetResourceManager();  // guess
    virtual void Registry04();  // guess
    virtual void Registry05();  // guess
    virtual void Registry06();  // guess
    virtual void Registry07();  // guess
    virtual void Registry08();  // guess
    virtual void Registry09();  // guess
    virtual void Registry10();  // guess
    virtual void Registry11();  // guess
    virtual void Registry12();  // guess
    virtual void Registry13();  // guess
    virtual void Registry14();  // guess
    virtual void Registry15();  // guess
    virtual bool SaveResource(cIGZPersistResource* resource, int flags);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Service03();  // guess
    virtual void Service04();  // guess
    virtual bool GetService(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cStateRegistryRef {  // guess
public:
    cStateRegistryRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x56b906e, 0x9af5e924, reinterpret_cast<void**>(&mPtr));
    }
    ~cStateRegistryRef();
    cITSStateRegistry* operator->() const { return mPtr; }
    operator cITSStateRegistry*() const { return mPtr; }

    cITSStateRegistry* mPtr;  // guess
};

class cITSSaveGameInfo : public cIGZUnknown {  // guess
public:
    virtual void PopulateDefaults() = 0;
    virtual void SetTag(uint32 tag, uint32 value) = 0;
    virtual void SetTag(uint32 tag, const cIGZString& value, int unused) = 0;  // guess
    virtual bool GetTag(uint32 tag, uint32& value) = 0;
    virtual bool GetTag(uint32 tag, cIGZString& value, int unused) = 0;  // guess
    virtual void GetTags(std::vector<unsigned long>& tags) = 0;
    virtual void PrintInfo(cIGZString& text) = 0;
    virtual bool Save(uint32 group, uint32 instance) = 0;
    virtual bool Load(uint32 group, uint32 instance) = 0;
};

class cTSSaveGameInfo : public cITSSaveGameInfo {
public:
    cTSSaveGameInfo();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetTag(uint32 tag, uint32 value);
    virtual bool GetTag(uint32 tag, uint32& value);
    virtual void GetTags(std::vector<unsigned long>& tags);
    virtual bool Save(uint32 group, uint32 instance);
    virtual bool Load(uint32 group, uint32 instance);
    virtual ~cTSSaveGameInfo();

    bool InitPropertySet();

    uint32 mRefCount;                           // guess
    cRefHolder<cIGZPropertySet> mPropertySet;  // guess
};

// guess: stands in for the constructor, so the vtable and the deleting destructor are emitted here
cTSSaveGameInfo::cTSSaveGameInfo() {}

// Not matching yet
bool cTSSaveGameInfo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0xcdcbe0dd:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSaveGameInfo::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet
void cTSSaveGameInfo::SetTag(uint32 tag, uint32 value) {
    if (InitPropertySet()) {
        cRZString name;
        name.Sprintf("%u", tag);
        cRZAllocString propertyName(name.ToChar());
        cPropertyUint32 property(value);
        mPropertySet->SetProperty(propertyName, property);
    }
}

// Not matching yet
bool cTSSaveGameInfo::GetTag(uint32 tag, uint32& value) {
    if (!mPropertySet) return false;
    cPropertyUint32 property(0);
    cRZString name;
    name.Sprintf("%u", tag);
    bool found = mPropertySet->GetProperty(cRZAllocString(name.ToChar()), property);
    if (found) {
        value = property.mValue;
        return true;
    }
    return false;
}

// Not matching yet
void cTSSaveGameInfo::GetTags(std::vector<unsigned long>& tags) {
    if (mPropertySet) {
        cRZAllocString name;
        long index;
        if (mPropertySet->GetFirstName(name, index)) {
            do {
                tags.push_back(atoi(name.c_str()));
            } while (mPropertySet->GetNextName(name, index));
        }
    }
}

bool cTSSaveGameInfo::Save(uint32 group, uint32 instance) {
    if (InitPropertySet()) {
        cStateRegistryRef registry;
        if (!registry) return false;
        cRefHolder<cIGZPersistResource> resource;
        if (mPropertySet->QueryInterface(0x456b8f1d, resource.AsPPVoid())) {
            cGZPersistResourceKey key(0xebfee342, group, instance);
            cGZPersistResourceKey oldKey = resource->GetKey();
            resource->SetKey(key);
            bool result = registry->SaveResource(resource, 0);
            if (oldKey.mGroup) resource->SetKey(oldKey);
            return result;
        }
    }
    return false;
}

bool cTSSaveGameInfo::Load(uint32 group, uint32 instance) {
    cStateRegistryRef registry;
    if (!registry) return false;
    cGZPersistResourceKey key(0xebfee342, group, instance);
    return registry->GetResourceManager()->GetResource(key, 0x4bb0d269, mPropertySet.AsPPVoid(), 0, 0);
}
