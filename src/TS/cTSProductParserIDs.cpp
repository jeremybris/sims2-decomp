// The duplicate ID checks of the catalog product parsers.
#include <string.h>

#include "IGZUnknown.h"

// guess: class and member names here are inferred from behaviour and from the Mac version.

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Product00();
};

class cITSProduct32BitGUID : public virtual cITSProduct {
public:
    virtual void SetID(uint32 id);       // guess
    virtual void SetProxyID(uint32 id);  // guess
    virtual uint32 ID();                 // guess
};

class cITSProductStringID : public virtual cITSProduct {
public:
    virtual void SetID(const char* id);       // guess
    virtual void SetProxyID(const char* id);  // guess
    virtual const char* ID();                 // guess
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr() : mPtr(0) {}
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() { return (void**)&mPtr; }
    void** ReleaseAndGet();
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cTSProductParser {
public:
    virtual ~cTSProductParser();
    virtual void Parser01();
    virtual void Parser02();
    virtual void Parser03();
    virtual void Parser04();
    virtual bool Product(int index, uint32 iid, void** out);  // guess
    virtual int NumProducts();                                // guess
};

class cTSProduct32BitGUIDParser : public cTSProductParser {
public:
    virtual bool IDExists(cITSProduct* product);
    virtual bool HasDuplicateIDs();
};

class cTSProductStringIDParser : public cTSProductParser {
public:
    virtual bool IDExists(cITSProduct* product);
    virtual bool HasDuplicateIDs();
};

bool cTSProduct32BitGUIDParser::IDExists(cITSProduct* product) {
    tProductPtr<cITSProduct32BitGUID> wanted;
    tProductPtr<cITSProduct32BitGUID> other;
    product->QueryInterface(0xce2cde3, wanted.AsPPVoid());
    uint32 id = wanted->ID();
    int count = NumProducts();
    for (int i = 0; i < count; i++) {
        Product(i, 0xce2cde3, other.ReleaseAndGet());
        if (id == other->ID()) return true;
    }
    return false;
}

bool cTSProduct32BitGUIDParser::HasDuplicateIDs() {
    tProductPtr<cITSProduct32BitGUID> first;
    tProductPtr<cITSProduct32BitGUID> second;
    int count = NumProducts();
    for (int i = 0; i < count; i++) {
        Product(i, 0xce2cde3, first.ReleaseAndGet());
        uint32 id = first->ID();
        for (int j = 0; j < count; j++) {
            if (i != j) {
                Product(j, 0xce2cde3, second.ReleaseAndGet());
                if (id == second->ID()) return true;
            }
        }
    }
    return false;
}

bool cTSProductStringIDParser::IDExists(cITSProduct* product) {
    tProductPtr<cITSProductStringID> wanted;
    tProductPtr<cITSProductStringID> other;
    product->QueryInterface(0xce2cfdd, wanted.AsPPVoid());
    const char* id = wanted->ID();
    int count = NumProducts();
    for (int i = 0; i < count; i++) {
        Product(i, 0xce2cfdd, other.ReleaseAndGet());
        const char* otherID = other->ID();
        if (_stricmp(otherID, id) == 0) return true;
    }
    return false;
}

bool cTSProductStringIDParser::HasDuplicateIDs() {
    tProductPtr<cITSProductStringID> first;
    tProductPtr<cITSProductStringID> second;
    int count = NumProducts();
    for (int i = 0; i < count; i++) {
        Product(i, 0xce2cfdd, first.ReleaseAndGet());
        const char* id = first->ID();
        for (int j = 0; j < count; j++) {
            if (i != j) {
                Product(j, 0xce2cfdd, second.ReleaseAndGet());
                if (_stricmp(id, second->ID()) == 0) return true;
            }
        }
    }
    return false;
}
