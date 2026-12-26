// cTSUIThumbnailFactory: the resource factory for thumbnail images.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZPersistResourceFactory : public cIGZUnknown {};  // guess

class cGZPersistResourceFactory : public cIGZPersistResourceFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResourceFactory();

    uint32 mUnknown04[3];  // guess
};

class cITSUIThumbnailFactory : public cIGZUnknown {};  // guess

class cTSUIThumbnailFactory : public cGZPersistResourceFactory, public cITSUIThumbnailFactory {
public:
    cTSUIThumbnailFactory();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIThumbnailFactory();

    uint32 mContext;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSUIThumbnailFactory::cTSUIThumbnailFactory() {}

bool cTSUIThumbnailFactory::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4c279410) return cGZPersistResourceFactory::QueryInterface(id, out);
    *out = static_cast<cITSUIThumbnailFactory*>(this);
    AddRef();
    return true;
}
