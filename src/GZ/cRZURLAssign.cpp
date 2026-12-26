#include "cRZURL.h"

cRZURL& cRZURL::operator=(const cRZURL& other) {
    if (&other != this) {
        mUnknown00 = other.mUnknown00;
        mParsed = other.mParsed;
        mUnknown04 = other.mUnknown04;
        mUnknown08 = other.mUnknown08;
        mUnknown28 = other.mUnknown28;
        mUnknown48 = other.mUnknown48;
        mUnknown68 = other.mUnknown68;
        mUnknown88 = other.mUnknown88;
        mUnknownA8 = other.mUnknownA8;
        mUnknownC8 = other.mUnknownC8;
        mUnknownE8 = other.mUnknownE8;
        mUnknown108 = other.mUnknown108;
        mUnknown128 = other.mUnknown128;
    }
    return *this;
}
