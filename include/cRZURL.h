#pragma once

#include "cRZString.h"

class cRZURL {
public:
    cRZURL& operator=(const cRZURL& other);
    void ParseURL(const cRZString& url);  // guess
    const cRZString& GetPath() const;  // guess
    long GetProtocol() const;  // guess

    unsigned char mUnknown00;  // guess
    bool mParsed;  // guess
    long mUnknown04;  // guess
    cRZString mUnknown08;  // guess
    cRZString mUnknown28;  // guess
    cRZString mUnknown48;  // guess
    cRZString mUnknown68;  // guess
    cRZString mUnknown88;  // guess
    cRZString mUnknownA8;  // guess
    cRZString mUnknownC8;  // guess
    cRZString mUnknownE8;  // guess
    cRZString mUnknown108;  // guess
    long mUnknown128;  // guess
};
