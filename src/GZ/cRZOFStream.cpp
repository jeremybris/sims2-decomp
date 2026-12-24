#include <istream>
#include <ostream>
#include "cRZString.h"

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
    virtual void Unknown16() = 0;
    virtual bool SetVoid(const void* data, unsigned long size) = 0;
    virtual bool GetError() = 0;
};

class cRZOStream : public cIGZOStream {
public:
    uint32 mRefCount;
    bool mbNativeOrder;  // guess
    uint32 mUnknownC;    // guess
    std::ostream* mStream;  // guess
};

class cRZTextOStream : public cRZOStream {
public:
    bool mbBinary;     // guess
    bool mbAutoFlush;  // guess
};

class cRZOFStream : public cRZTextOStream {
public:
    cRZOFStream();
    virtual ~cRZOFStream();
    virtual void Flush();
    virtual bool SetSint64(long long value);
    virtual bool SetUint64(unsigned long long value);
    virtual bool SetFloat32(float value);
    virtual bool SetFloat64(double value);
    virtual bool SetRZCharStr(const char* text);
    virtual bool SetVoid(const void* data, unsigned long size);
    virtual bool GetError();

    bool SetBinarySint64(long long value);                // guess
    bool SetTextSint64(long long value);                  // guess
    bool SetBinaryUint64(unsigned long long value);       // guess
    bool SetTextUint64(unsigned long long value);         // guess
    bool SetBinaryFloat32(float value);                   // guess
    bool SetTextFloat32(float value);                     // guess
    bool SetBinaryFloat64(double value);                  // guess
    bool SetTextFloat64(double value);                    // guess
};

cRZOFStream::cRZOFStream() {}  // guess

void cRZOFStream::Flush() {
    mStream->flush();
}

bool cRZOFStream::SetSint64(long long value) {
    if (mbBinary)
        return SetBinarySint64(value);
    else
        return SetTextSint64(value);
}

bool cRZOFStream::SetUint64(unsigned long long value) {
    if (mbBinary)
        return SetBinaryUint64(value);
    else
        return SetTextUint64(value);
}

bool cRZOFStream::SetFloat32(float value) {
    if (mbBinary)
        return SetBinaryFloat32(value);
    else
        return SetTextFloat32(value);
}

bool cRZOFStream::SetFloat64(double value) {
    if (mbBinary)
        return SetBinaryFloat64(value);
    else
        return SetTextFloat64(value);
}

bool cRZOFStream::SetRZCharStr(const char* text) {
    bool result;
    if (mbBinary) {
        result = SetVoid(text, strlen(text));
    } else {
        *mStream << text;
        result = mStream->good();
    }
    if (mbAutoFlush)
        Flush();
    return result;
}

bool cRZOFStream::SetVoid(const void* data, unsigned long size) {
    mStream->write((const char*)data, size);
    return mStream->good();
}

bool cRZOFStream::GetError() {
    return !mStream->good();
}
