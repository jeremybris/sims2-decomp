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
    virtual void Unknown16(cIGZOStream* stream) = 0;
    virtual bool SetVoid(const void* data, unsigned long size) = 0;
    virtual bool GetError() = 0;
};

class cTSObjectSelection;

template <class T>
class cRefHolder;

class cRZOStream : public cIGZOStream {
public:
    virtual uint32 Release();
    virtual cRefHolder<cTSObjectSelection>& SetSelection(cTSObjectSelection* selection);  // guess
    virtual cTSObjectSelection* GetSelection();  // guess
    virtual ~cRZOStream();
    virtual bool SetNativeOrder(bool value);  // guess
    virtual void Unknown16(cIGZOStream* stream);

    uint32 mRefCount;
    bool mbNativeOrder;  // guess
    uint32 mUnknownC;    // guess
};

class cRZTextOStream : public cRZOStream {
public:
    virtual ~cRZTextOStream();
    std::ostream* mStream;  // guess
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

// Separate file: in one unit with the dispatchers these get inlined into them.
bool cRZOFStream::SetBinarySint8(char value) {
    return SetVoid(&value, 1);
}

bool cRZOFStream::SetBinaryUint8(unsigned char value) {
    return SetVoid(&value, 1);
}

cRZOFStream::~cRZOFStream() {
    delete mStream;
}
