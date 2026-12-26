#include "cRZURL.h"

const cRZString& cRZURL::GetPath() const {
    if (!mParsed) {
        const_cast<cRZURL*>(this)->ParseURL(cRZString(mUnknown08));
    }
    return mUnknownA8;
}

long cRZURL::GetProtocol() const {
    if (!mParsed) {
        const_cast<cRZURL*>(this)->ParseURL(cRZString(mUnknown08));
    }
    return mUnknown04;
}
