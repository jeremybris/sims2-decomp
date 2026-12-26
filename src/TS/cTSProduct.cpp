// cTSProduct: the shared catalog data of a product.
#include <map>

#include "cRZString.h"

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Product00();
};

class cTSProduct : public virtual cITSProduct {
public:
    cTSProduct();
    virtual ~cTSProduct();
    virtual void SetBuildTip(uint32 language, const char* text);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown08[57];  // guess
    std::map<uint32, cRZString> mBuildTips;  // guess
    uint32 mUnknownF4[3];  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSProduct::cTSProduct() {}

void cTSProduct::SetBuildTip(uint32 language, const char* text) {
    mBuildTips[language].FromChar(text);
}
