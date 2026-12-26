// cRZTextOStream: an output stream that writes text.
#include <stdio.h>

#include "IGZUnknown.h"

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
};

class cRZTextOStream : public cIGZOStream {
public:
    cRZTextOStream();
    virtual ~cRZTextOStream();
    virtual bool SetVoid(const void* data, unsigned long size);

    char mUnknown04[0xc];  // guess
};

class cRZTextODSStream : public cRZTextOStream {  // guess
public:
    cRZTextODSStream();
    virtual ~cRZTextODSStream();
};

cRZTextODSStream::cRZTextODSStream() {}  // guess

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZTextOStream::cRZTextOStream() {}

// Not matching yet
bool cRZTextOStream::SetVoid(const void* data, unsigned long size) {
    char buffer[0x100];
    bool ok = SetRZCharStr("\nHEXDUMP:\n");
    for (unsigned long i = 0; i < size; i++) {
        if (!ok)
            break;
        sprintf(buffer, "%02x ", static_cast<const char*>(data)[i]);
        bool written = SetRZCharStr(buffer);
        ok = written;
        if ((i + 1) % 25 == 0)
            ok = written && SetRZCharStr("\n");
    }
    return ok && SetRZCharStr("\n");
}
