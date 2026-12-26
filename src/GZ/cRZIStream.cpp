// cRZIStream: the members every input stream shares.
#include <string.h>

#include "cRZString.h"

class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(void* stream) const = 0;       // guess
    virtual bool Read(cIGZIStream& stream) = 0;  // guess
};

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
    virtual bool GetGZSerializable(cIGZSerializable& data) = 0;
    virtual bool GetVoid(void* data, unsigned long size) = 0;
    virtual bool GetError() = 0;
};

class cRZIStream : public cIGZIStream {
public:
    cRZIStream();
    virtual ~cRZIStream();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool GetFloat32(float& value);
    virtual bool GetFloat64(double& value);
    virtual bool GetRZCharStr(char* text, unsigned long size);
    virtual bool GetGZSerializable(cIGZSerializable& data);

    unsigned long DecodeStringLength(unsigned long& length, char* buffer);  // guess

    uint32 mRefCount;    // guess
    bool mbNativeOrder;  // guess
    uint32 mUnknownC;    // guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZIStream::cRZIStream() {}

bool cRZIStream::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x51b11bd:  // guess: cIGZIStream id
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cRZIStream::GetFloat32(float& value) {
    return GetVoid(&value, 4);
}

bool cRZIStream::GetFloat64(double& value) {
    return GetVoid(&value, 8);
}

bool cRZIStream::GetGZSerializable(cIGZSerializable& data) {
    return data.Read(*this);
}

// Not matching yet
bool cRZIStream::GetRZCharStr(char* text, unsigned long size) {
    unsigned long length;
    unsigned long buffered = DecodeStringLength(length, reinterpret_cast<char*>(&length));
    if (!GetError() && length) {
        unsigned long count = length < size ? length : size;
        memmove(text, &length, size < buffered ? size : buffered);
        if (count > buffered)
            GetVoid(text + buffered, count - buffered);
        text[count] = 0;
        if (!GetError() && length - count)
            Skip(length - count);
    } else {
        text[0] = 0;
    }
    return !GetError();
}
