// cRZFastCompression3: the engine's RefPack compressor.
#include "cRZString.h"

typedef unsigned char uint8;

// guess: the RefPack routines, named after the Mac version.
long decoderef(char* source, long* sourceLength, char* dest, long destSize);
long encoderef(char* source, long sourceLength, char* dest, const int* options);
uint32 RefpackDecompressedSize(const uint8* data);  // guess

class cIGZCompressor : public cIGZUnknown {
public:
    virtual bool CompressData(const void* source, unsigned long sourceLength, uint8* dest,
                              unsigned long& destLength) = 0;
    virtual bool DecompressData(const uint8* source, unsigned long sourceLength, void* dest,
                                unsigned long destSize, unsigned long& destLength) = 0;
    virtual uint32 GetMaxLengthRequiredForCompressedData(unsigned long sourceLength) = 0;
    virtual uint32 GetLengthOfCompressedData(const uint8* data) = 0;
    virtual uint32 GetLengthOfDecompressedData(const uint8* data) = 0;
    virtual void GetCompressionVersionString(cIGZString& version) = 0;
};

class cRZFastCompression3 : public cIGZCompressor {
public:
    cRZFastCompression3();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CompressData(const void* source, unsigned long sourceLength, uint8* dest,
                              unsigned long& destLength);
    virtual bool DecompressData(const uint8* source, unsigned long sourceLength, void* dest,
                                unsigned long destSize, unsigned long& destLength);
    virtual uint32 GetMaxLengthRequiredForCompressedData(unsigned long sourceLength);
    virtual uint32 GetLengthOfCompressedData(const uint8* data);
    virtual uint32 GetLengthOfDecompressedData(const uint8* data);
    virtual void GetCompressionVersionString(cIGZString& version);
    virtual ~cRZFastCompression3();

    uint32 mRefCount;          // 0x04  guess
    bool mbQuickCompression;   // 0x08  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cRZFastCompression3::cRZFastCompression3() {}

bool cRZFastCompression3::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x8359908e:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZFastCompression3::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// The functions with try blocks were built without /EH.

bool cRZFastCompression3::CompressData(const void* source, unsigned long sourceLength, uint8* dest,
                                       unsigned long& destLength) {
    try {
        int options = mbQuickCompression ? 1 : 0;
        destLength = encoderef((char*)source, sourceLength, (char*)dest + 4, &options);
        destLength += 4;
        *(uint32*)dest = destLength;
    } catch (...) {
        destLength = 0;
    }
    return destLength != 0;
}

bool cRZFastCompression3::DecompressData(const uint8* source, unsigned long sourceLength, void* dest,
                                         unsigned long destSize, unsigned long& destLength) {
    long result;
    try {
        result = decoderef((char*)source + 4, (long*)&sourceLength, (char*)dest, destSize);
    } catch (...) {
        return false;
    }
    if (result >= 0) {
        destLength = result;
        if (!result) return GetLengthOfDecompressedData(source) == 0;
        return true;
    }
    return false;
}

uint32 cRZFastCompression3::GetMaxLengthRequiredForCompressedData(unsigned long sourceLength) {
    return sourceLength * 15 / 10 + 0x400;
}

uint32 cRZFastCompression3::GetLengthOfCompressedData(const uint8* data) {
    uint32 length;
    try {
        length = *(const uint32*)data;
    } catch (...) {
        return 0;
    }
    return length;
}

uint32 cRZFastCompression3::GetLengthOfDecompressedData(const uint8* data) {
    uint32 length;
    try {
        length = RefpackDecompressedSize(data + 4);
    } catch (...) {
        return 0;
    }
    return length;
}

void cRZFastCompression3::GetCompressionVersionString(cIGZString& version) {
    version.Copy(cRZString("0.90"));
}
