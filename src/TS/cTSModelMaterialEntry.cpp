// cTSModelMaterialEntry: the material assigned to one subset of a model.
#include <string.h>
#include <string>

#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey {
    uint32 mParts[4];
};
struct cGZGUID {  // guess
    uint32 mParts[4];
};
class cMaterialCreator;
inline bool operator==(const cGZGUID& a, const cGZGUID& b) { return memcmp(&a, &b, sizeof(cGZGUID)) == 0; }  // guess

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
class cRZAllocator {  // guess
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

class cRZAllocString : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZAllocString() {}
    cRZAllocString(const char* text);
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const = 0;
    virtual bool SetKey(const cGZPersistResourceKey& key) = 0;
};

class cITSModelMaterialEntryBase : public cIGZPersistResource {
public:
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual uint32 GetType() const;  // guess
    virtual const char* Name() const;  // guess
    virtual const cMaterialCreator& CreatorId() const;  // guess
    virtual uint32 Flags() const;  // guess
    virtual void Entry16();
    virtual void Entry17();
    virtual void Entry18();
    virtual void CopyData(const cITSModelMaterialEntryBase* other);
};

class cTSMaterialBase : public cITSModelMaterialEntryBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual void CopyData(const cITSModelMaterialEntryBase* other);

    void SetType(uint32 type);  // guess

    uint32 mUnknown04[13];  // guess
    cGZPersistResourceKey mKey;  // guess
};

class cITSModelMaterialEntry : public cIGZUnknown {
public:
    virtual cITSModelMaterialEntryBase* AsITSMaterialEntryBase();  // guess
    virtual uint32 ObjectGUID() const;  // guess
    virtual cRZAllocString ModelName() const;  // guess
    virtual cRZAllocString SubsetName() const;  // guess
    virtual int DefaultMaterial() const;  // guess
    virtual uint32 ObjectStateIndex() const;  // guess
    virtual uint32 MaterialStateFlags() const;  // guess
    virtual const cGZGUID& FamilyId() const;  // guess
    virtual bool IsEqual(cITSModelMaterialEntry* other);
};

class cTSModelMaterialEntry : public cITSModelMaterialEntry, public cTSMaterialBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cRZAllocString ModelName() const;
    virtual cRZAllocString SubsetName() const;
    virtual int DefaultMaterial() const;
    virtual bool IsEqual(cITSModelMaterialEntry* other);
    virtual void CopyData(const cITSModelMaterialEntryBase* other);

    void SetObjectGUID(uint32 guid);  // guess
    void SetModelName(const std::string& name);  // guess
    void SetSubsetName(const std::string& name);  // guess
    void SetDefaultMaterial(int isDefault);  // guess
    void SetObjectStateIndex(uint32 index);  // guess
    void SetMaterialStateFlags(uint32 flags);  // guess
    void SetFamilyId(const cGZGUID& id);  // guess

    uint32 mObjectGUID;  // guess
    std::string mModelName;  // guess
    std::string mSubsetName;  // guess
    bool mbDefaultMaterial;  // guess
};

bool cTSModelMaterialEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0x4c697e55) return cTSMaterialBase::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

uint32 cTSModelMaterialEntry::Release() {
    return cTSMaterialBase::Release();
}

cRZAllocString cTSModelMaterialEntry::ModelName() const {
    return mModelName.c_str();
}

cRZAllocString cTSModelMaterialEntry::SubsetName() const {
    return mSubsetName.c_str();
}

int cTSModelMaterialEntry::DefaultMaterial() const {
    return mbDefaultMaterial != 0;
}

bool cTSModelMaterialEntry::IsEqual(cITSModelMaterialEntry* other) {
    if (AsITSMaterialEntryBase()->Name() && other && other->AsITSMaterialEntryBase()->Name()) {
        if (_stricmp(AsITSMaterialEntryBase()->Name(), other->AsITSMaterialEntryBase()->Name()) == 0 ||
            FamilyId() == other->FamilyId()) {
            return true;
        }
    }
    return false;
}

// Not matching yet
void cTSModelMaterialEntry::CopyData(const cITSModelMaterialEntryBase* other) {
    cTSMaterialBase::CopyData(other);
    cRZAutoRefCount<cITSModelMaterialEntry> entry;
    const_cast<cITSModelMaterialEntryBase*>(other)->QueryInterface(0x4c697e55, reinterpret_cast<void**>(entry.AsPPObj()));
    if (entry) {
        SetObjectGUID(entry->ObjectGUID());
        SetModelName(entry->ModelName().c_str());
        SetSubsetName(entry->SubsetName().c_str());
        SetDefaultMaterial(entry->DefaultMaterial());
        SetObjectStateIndex(entry->ObjectStateIndex());
        SetMaterialStateFlags(entry->MaterialStateFlags());
        SetFamilyId(entry->FamilyId());
    }
}
