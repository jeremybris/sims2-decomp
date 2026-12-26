// cGZCOMLibrary: a loaded component library.
#include "IGZUnknown.h"

class cIGZCOMLibrary : public cIGZUnknown {};

class cGZCOMLibrary : public cIGZCOMLibrary {
public:
    cGZCOMLibrary();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Library03();  // guess
    virtual void Library04();  // guess
    virtual void Library05();  // guess
    virtual void Library06();  // guess
    virtual ~cGZCOMLibrary();

    uint32 mUnknown4;  // guess
    uint32 mRefCount;  // guess
    char mData[0x28];  // guess
};

cGZCOMLibrary::cGZCOMLibrary() : mRefCount(0) {}  // guess

bool cGZCOMLibrary::QueryInterface(uint32 id, void** out) {
    if (id == 0x7d4922e) {  // guess: cIGZCOMLibrary
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZCOMLibrary::Release() {
    return --mRefCount;
}
