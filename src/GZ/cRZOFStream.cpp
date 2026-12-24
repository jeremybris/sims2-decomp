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

extern const char* kSignedFormat;    // guess
extern const char* kUnsignedFormat;  // guess

class cRZOFStream : public cRZTextOStream {
public:
    cRZOFStream();
    virtual ~cRZOFStream();
    virtual void Flush();
    virtual bool SetSint8(char value);
    virtual bool SetUint8(unsigned char value);
    virtual bool SetSint16(short value);
    virtual bool SetUint16(uint16 value);
    virtual bool SetSint32(long value);
    virtual bool SetUint32(unsigned long value);
    virtual bool SetGZStr(const cIGZString& text);
    virtual bool SetSint64(long long value);
    virtual bool SetUint64(unsigned long long value);
    virtual bool SetFloat32(float value);
    virtual bool SetFloat64(double value);
    virtual bool SetRZCharStr(const char* text);
    virtual bool SetVoid(const void* data, unsigned long size);
    virtual bool GetError();

    bool SetBinarySint8(char value);                      // guess
    bool SetTextSint8(char value);                        // guess
    bool SetBinaryUint8(unsigned char value);             // guess
    bool SetTextUint8(unsigned char value);               // guess
    bool SetBinarySint16(short value);                    // guess
    bool SetTextSint16(short value);                      // guess
    bool SetBinaryUint16(uint16 value);                   // guess
    bool SetTextUint16(uint16 value);                     // guess
    bool SetBinarySint32(long value);                     // guess
    bool SetTextSint32(long value);                       // guess
    bool SetBinaryUint32(unsigned long value);            // guess
    bool SetTextUint32(unsigned long value);              // guess
    bool SetBinaryGZStr(const cIGZString& text);          // guess
    bool SetTextGZStr(const cIGZString& text);            // guess
    void WriteStringLength(uint32 length);                // guess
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

bool cRZOFStream::SetSint8(char value) {
    if (mbBinary)
        return SetBinarySint8(value);
    else
        return SetTextSint8(value);
}

bool cRZOFStream::SetTextSint8(char value) {
    cRZString text;
    text.Sprintf(kSignedFormat, value);
    return SetRZCharStr(text.ToChar());
}

bool cRZOFStream::SetUint8(unsigned char value) {
    if (mbBinary)
        return SetBinaryUint8(value);
    else
        return SetTextUint8(value);
}

bool cRZOFStream::SetTextUint8(unsigned char value) {
    cRZString text;
    text.Sprintf(kUnsignedFormat, value);
    return SetRZCharStr(text.ToChar());
}

bool cRZOFStream::SetSint16(short value) {
    if (mbBinary)
        return SetBinarySint16(value);
    else
        return SetTextSint16(value);
}

bool cRZOFStream::SetTextSint16(short value) {
    cRZString text;
    text.Sprintf(kSignedFormat, value);
    return SetRZCharStr(text.ToChar());
}

bool cRZOFStream::SetUint16(uint16 value) {
    if (mbBinary)
        return SetBinaryUint16(value);
    else
        return SetTextUint16(value);
}

bool cRZOFStream::SetTextUint16(uint16 value) {
    cRZString text;
    text.Sprintf(kUnsignedFormat, value);
    return SetRZCharStr(text.ToChar());
}

bool cRZOFStream::SetSint32(long value) {
    if (mbBinary)
        return SetBinarySint32(value);
    else
        return SetTextSint32(value);
}

bool cRZOFStream::SetTextSint32(long value) {
    cRZString text;
    text.Sprintf(kSignedFormat, value);
    return SetRZCharStr(text.ToChar());
}

bool cRZOFStream::SetUint32(unsigned long value) {
    if (mbBinary)
        return SetBinaryUint32(value);
    else
        return SetTextUint32(value);
}

bool cRZOFStream::SetTextUint32(unsigned long value) {
    cRZString text;
    text.Sprintf(kUnsignedFormat, value);
    return SetRZCharStr(text.ToChar());
}

bool cRZOFStream::SetGZStr(const cIGZString& text) {
    if (mbBinary)
        return SetBinaryGZStr(text);
    else
        return SetTextGZStr(text);
}

bool cRZOFStream::SetBinaryGZStr(const cIGZString& text) {
    uint32 length = text.Strlen();
    WriteStringLength(length);
    if (length != 0)
        return SetVoid(text.ToChar(), length);
    return true;
}

bool cRZOFStream::SetTextGZStr(const cIGZString& text) {
    return SetRZCharStr(text.ToChar());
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
