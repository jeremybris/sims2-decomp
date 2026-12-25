// cTSCatalogThumbnail: one product picture in the catalog.
#include "IGZUnknown.h"

class cITSProduct;

template <class T>
class tProductPtr {
public:
    tProductPtr& operator=(T* object);
    T* mPtr;
};

class cTSCatalogThumbnail : public cIGZUnknown {  // guess
public:
    void Hide();  // guess

    char mData[0x10];
    tProductPtr<cITSProduct> mProduct;  // guess
    char mData18[0x24];
    uint32 mIndex;  // guess
};

void cTSCatalogThumbnail::Hide() {
    mProduct = 0;
    mIndex = 0xffffffff;
}
