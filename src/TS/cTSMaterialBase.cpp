// cTSMaterialBase: common part of the material entries.
#include <string.h>

#include "IGZUnknown.h"

struct cGZPersistResourceKey {
    uint32 mParts[4];
};
struct cGZGUID {  // guess
    uint32 mParts[4];
};
class cMaterialCreator;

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
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual void CopyData(const cITSModelMaterialEntryBase* other);

    void SetType(uint32 type);  // guess
    void SetName(const char* name);  // guess
    void SetCreator(const cMaterialCreator& creator);  // guess
    void SetFlags(uint32 flags);  // guess

    uint32 mUnknown04[13];  // guess
    cGZPersistResourceKey mKey;  // guess
};

bool cTSMaterialBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2c696643:
    case 0x456b8f1d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

cGZPersistResourceKey cTSMaterialBase::GetKey() const {
    return mKey;
}

bool cTSMaterialBase::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

void cTSMaterialBase::CopyData(const cITSModelMaterialEntryBase* other) {
    SetFlags(other->Flags());
    SetName(other->Name());
    SetType(other->GetType());
    SetCreator(other->CreatorId());
    SetKey(other->GetKey());
}
