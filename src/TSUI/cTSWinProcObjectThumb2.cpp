// cTSWinProcObjectThumbnail2: a catalog object's picture in a grid of thumbnails.
#include "IGZUnknown.h"

// Declared only as far as the vtable slots and the size need.
class cTSWinProcGridThumbnail : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
    virtual void Proc04();
    virtual ~cTSWinProcGridThumbnail();

    uint32 mRefCount;      // guess
    uint32 mUnknown08[3];  // guess
};

class cTSWinProcObjectThumbnail2 : public cTSWinProcGridThumbnail {
public:
    cTSWinProcObjectThumbnail2();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSWinProcObjectThumbnail2();

    uint32 mUnknown14[3];  // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcObjectThumbnail2::cTSWinProcObjectThumbnail2() {}  // guess

bool cTSWinProcObjectThumbnail2::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x92375989) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}
