#include <vector>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIEdithObjectTypeAttribute : public cIGZUnknown {};

class cEdithObjectTypeAttribute : public cIEdithObjectTypeAttribute {
public:
    cEdithObjectTypeAttribute();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(long guid, long count);  // guess
    virtual long GetNumAttr();                 // guess
    virtual short GetAttr(long index);         // guess

    uint32 mRefCount;            // 0x04
    long mGUID;                  // 0x08  guess
    std::vector<short> mAttrs;   // 0x0c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cEdithObjectTypeAttribute::cEdithObjectTypeAttribute() {}

bool cEdithObjectTypeAttribute::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x5a69d324:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
bool cEdithObjectTypeAttribute::Init(long guid, long count) {
    mGUID = guid;
    mAttrs.resize(count, 0);
    return true;
}

long cEdithObjectTypeAttribute::GetNumAttr() {
    return mAttrs.size();
}

short cEdithObjectTypeAttribute::GetAttr(long index) {
    if (index >= 0 && index < mAttrs.size())
        return mAttrs[index];
    return 0;
}
