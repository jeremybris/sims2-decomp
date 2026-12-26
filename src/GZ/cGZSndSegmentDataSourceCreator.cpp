// cGZSndSegmentDataSourceCreator: keeps the ids of the data source definitions that were added.
#include <list>
#include "cRZString.h"

// guess: class layout and member names are inferred from behaviour.

class cIGZVariant;

uint32 ParseSndDataSourceDef(const char* text);  // guess: name

class cIGZSndDataSourceCreator : public cIGZUnknown {
public:
    virtual bool CreateSndDataSource(uint32 type, uint32 group, uint32 instance, cIGZVariant* param, uint32 riid,
                                     void** out) = 0;
    virtual bool AddSndDataSourceDef(uint32 id, const cIGZString& definition) = 0;
    virtual void RemoveSndDataSourceDef(uint32 id) = 0;
};

class cGZSndSegmentDataSourceCreator : public cIGZSndDataSourceCreator {
public:
    cGZSndSegmentDataSourceCreator();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateSndDataSource(uint32 type, uint32 group, uint32 instance, cIGZVariant* param, uint32 riid,
                                     void** out);
    virtual bool AddSndDataSourceDef(uint32 id, const cIGZString& definition);
    virtual void RemoveSndDataSourceDef(uint32 id);
    virtual ~cGZSndSegmentDataSourceCreator();

    uint32 mRefCount;          // guess
    uint32 mUnknown08;         // guess
    std::list<uint32> mDefs;   // 0x0c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZSndSegmentDataSourceCreator::cGZSndSegmentDataSourceCreator() : mRefCount(0) {}

bool cGZSndSegmentDataSourceCreator::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    case 0x9b75709e:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSndSegmentDataSourceCreator::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZSndSegmentDataSourceCreator::AddSndDataSourceDef(uint32 id, const cIGZString& definition) {
    RemoveSndDataSourceDef(id);
    cRZString text(definition);
    uint32 value = ParseSndDataSourceDef(text.ToChar());
    mDefs.push_back(value);
    return true;
}

void cGZSndSegmentDataSourceCreator::RemoveSndDataSourceDef(uint32 id) {
    for (std::list<uint32>::iterator it = mDefs.begin(); it != mDefs.end(); ++it) {
        if (*it == id) {
            mDefs.erase(it);
            break;
        }
    }
}
