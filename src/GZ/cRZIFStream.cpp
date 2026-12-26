#include <stdlib.h>
#include <istream>
#include "cRZString.h"

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(unsigned long bytes) = 0;
    virtual bool GetSint8(char& value) = 0;
    virtual bool GetUint8(unsigned char& value) = 0;
    virtual bool GetSint16(short& value) = 0;
    virtual bool GetUint16(uint16& value) = 0;
    virtual bool GetSint32(long& value) = 0;
    virtual bool GetUint32(unsigned long& value) = 0;
    virtual bool GetSint64(long long& value) = 0;
    virtual bool GetUint64(unsigned long long& value) = 0;
    virtual bool GetFloat32(float& value) = 0;
    virtual bool GetFloat64(double& value) = 0;
    virtual bool GetRZCharStr(char* text, unsigned long size) = 0;
    virtual bool GetGZStr(cIGZString& text) = 0;
    virtual void Unknown16() = 0;
    virtual bool GetVoid(void* data, unsigned long size) = 0;
};

class cRZIStream : public cIGZIStream {
public:
    virtual ~cRZIStream();
    uint32 mRefCount;
    bool mbNativeOrder;     // guess
    uint32 mUnknownC;       // guess
    std::istream* mStream;  // guess
    bool mbBinary;          // guess
};

class cRZIFStream : public cRZIStream {
public:
    cRZIFStream();
    virtual ~cRZIFStream();
    virtual bool Skip(unsigned long bytes);
    virtual bool GetSint16(short& value);
    virtual bool GetUint16(uint16& value);
    virtual bool GetSint32(long& value);
    virtual bool GetUint32(unsigned long& value);
    virtual bool GetSint64(long long& value);
    virtual bool GetUint64(unsigned long long& value);
    virtual bool GetFloat32(float& value);
    virtual bool GetFloat64(double& value);
    virtual bool GetRZCharStr(char* text, unsigned long size);
    virtual bool GetGZStr(cIGZString& text);
    virtual bool GetVoid(void* data, unsigned long size);

    bool GetBinarySint16(short& value);                     // guess
    bool GetBinaryUint16(uint16& value);                    // guess
    bool GetBinarySint32(long& value);                      // guess
    bool GetBinaryUint32(unsigned long& value);             // guess
    bool GetBinarySint64(long long& value);                 // guess
    bool GetBinaryUint64(unsigned long long& value);        // guess
    bool GetBinaryFloat32(float& value);                    // guess
    bool GetBinaryFloat64(double& value);                   // guess
    bool GetBinaryCharStr(char* text, unsigned long size);  // guess
    bool GetBinaryGZStr(cIGZString& text);                  // guess
};

long long __stdcall Swap64(long long value);  // guess

cRZIFStream::cRZIFStream() {}  // guess

cRZIFStream::~cRZIFStream() {
    delete mStream;
}

bool cRZIFStream::Skip(unsigned long bytes) {
    mStream->ignore(bytes);
    return mStream->good();
}

#define GET_VALUE(NAME, BINARY, TYPE)          \
    bool cRZIFStream::NAME(TYPE& value) {      \
        if (mbBinary) {                        \
            return BINARY(value);              \
        } else {                               \
            *mStream >> value;                 \
            return mStream->good();            \
        }                                      \
    }

GET_VALUE(GetSint16, GetBinarySint16, short)
GET_VALUE(GetUint16, GetBinaryUint16, uint16)
GET_VALUE(GetSint32, GetBinarySint32, long)
GET_VALUE(GetUint32, GetBinaryUint32, unsigned long)
GET_VALUE(GetFloat32, GetBinaryFloat32, float)
GET_VALUE(GetFloat64, GetBinaryFloat64, double)

bool cRZIFStream::GetSint64(long long& value) {
    if (mbBinary) {
        return GetBinarySint64(value);
    } else {
        char buffer[24];
        unsigned char c;
        int length = 0;
        int digits = 0;
        if (GetUint8(c)) {
            if (c == '-' || c == '+') {
                buffer[0] = c;
                length = 1;
            } else if (c >= '0' && c <= '9') {
                buffer[0] = c;
                length = 1;
                digits = 1;
            }
            if (buffer[0]) {
                do {
                    if (!GetUint8(c))
                        break;
                    buffer[length++] = c;
                } while (++digits <= 20);
            }
        }
        buffer[length] = 0;
        value = _atoi64(buffer);
        return mStream->good();
    }
}

bool cRZIFStream::GetUint64(unsigned long long& value) {
    if (mbBinary) {
        return GetBinarySint64((long long&)value);
    } else {
        char buffer[24];
        unsigned char c;
        int length = 0;
        if (GetUint8(c) && ((c >= '0' && c <= '9') || c == '+')) {
            if (c != '+')
                buffer[length++] = c;
            do {
                if (!GetUint8(c))
                    break;
                buffer[length++] = c;
            } while (length <= 20);
        }
        buffer[length] = 0;
        value = _atoi64(buffer);
        return mStream->good();
    }
}

bool cRZIFStream::GetRZCharStr(char* text, unsigned long size) {
    if (mbBinary) {
        return GetBinaryCharStr(text, size);
    } else {
        mStream->getline(text, size, 0);
        return mStream->good();
    }
}

bool cRZIFStream::GetGZStr(cIGZString& text) {
    if (mbBinary) {
        return GetBinaryGZStr(text);
    } else {
        cRZString value;
        char c;
        while (*mStream >> c, c)
            value.push_back(c);
        text.Copy(value);
        return mStream->good() ? true : false;
    }
}

bool cRZIFStream::GetVoid(void* data, unsigned long size) {
    mStream->read((char*)data, size);
    return mStream->good();
}

bool cRZIFStream::GetBinarySint64(long long& value) {
    if (GetVoid(&value, 8)) {
        if (!mbNativeOrder)
            value = Swap64(value);
        return true;
    }
    return false;
}
