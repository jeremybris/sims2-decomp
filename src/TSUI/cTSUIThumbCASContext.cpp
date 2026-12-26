// cTSUIThumbnailFactoryCASContext: reference counting for the CAS thumbnail settings.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cITSUIThumbnailFactoryCASContext : public cIGZUnknown {  // guess
public:
    virtual void Context03();
    virtual void Context04();
    virtual void Context05();
    virtual void Context06();
    virtual void Context07();
    virtual void Context08();
    virtual void Context09();
    virtual void Context10();
    virtual void Context11();
    virtual void Context12();
    virtual void Context13();
    virtual void Context14();
    virtual void Context15();
    virtual void Context16();
    virtual void Context17();
    virtual void Context18();
    virtual void Context19();
    virtual void Context20();
    virtual void Context21();
    virtual void Context22();
    virtual void Context23();
    virtual void Context24();
    virtual void Context25();
    virtual void Context26();
    virtual void Context27();
    virtual void Context28();
    virtual void Context29();
    virtual void Context30();
    virtual void Context31();
    virtual void Context32();
    virtual void Context33();
    virtual void Context34();
    virtual void Context35();
    virtual void Context36();
    virtual void Context37();
    virtual void Context38();
    virtual void Context39();
    virtual void Context40();
};

class cTSUIThumbnailFactoryCASContext : public cITSUIThumbnailFactoryCASContext {
public:
    cTSUIThumbnailFactoryCASContext();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIThumbnailFactoryCASContext();

    char mUnknown04[0x60];  // guess
    uint32 mRefCount;       // guess
};

cTSUIThumbnailFactoryCASContext::cTSUIThumbnailFactoryCASContext() {}  // guess

bool cTSUIThumbnailFactoryCASContext::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x4c7eadaa:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSUIThumbnailFactoryCASContext::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}
