// cRZOStream: the members every output stream shares.
#include "cRZString.h"

class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) const = 0;  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Flush() = 0;
    virtual bool SetSint8(char value) = 0;
    virtual bool SetUint8(unsigned char value) = 0;
    virtual bool SetSint16(short value) = 0;
    virtual bool SetUint16(uint16 value) = 0;
    virtual bool SetSint32(long value) = 0;
    virtual bool SetUint32(unsigned long value) = 0;
    virtual bool SetSint64(long long value) = 0;
    virtual bool SetUint64(unsigned long long value) = 0;
    virtual bool SetFloat32(float value) = 0;
    virtual bool SetFloat64(double value) = 0;
    virtual bool SetRZCharStr(const char* text) = 0;
    virtual bool SetGZStr(const cIGZString& text) = 0;
    virtual bool SetGZSerializable(const cIGZSerializable& data) = 0;
    virtual bool SetVoid(const void* data, unsigned long size) = 0;
    virtual bool GetError() = 0;
};

class cRZOStream : public cIGZOStream {
public:
    cRZOStream();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool SetFloat32(float value);
    virtual bool SetFloat64(double value);
    virtual bool SetGZSerializable(const cIGZSerializable& data);
};

bool cRZOStream::QueryInterface(uint32 id, void** out) {
    if (id != 1) {
        if (id != 0xc51b11cb)  // guess: cIGZOStream id
            return false;
        *out = static_cast<cIGZOStream*>(this);
        AddRef();
        return true;
    }
    *out = static_cast<cIGZUnknown*>(this);
    AddRef();
    return true;
}

bool cRZOStream::SetFloat32(float value) {
    return SetVoid(&value, 4);
}

bool cRZOStream::SetFloat64(double value) {
    return SetVoid(&value, 8);
}

bool cRZOStream::SetGZSerializable(const cIGZSerializable& data) {
    return data.Write(*this);
}
