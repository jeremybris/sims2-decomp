// cRZSerializableStream: a memory buffer that is both an output and an input stream.
#include <string.h>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef unsigned char uint8;

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Flush();   // guess
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual void Stream08();
    virtual bool SetUint32(unsigned long value);  // guess
    virtual void Stream10(); virtual void Stream11(); virtual void Stream12(); virtual void Stream13();
    virtual void Stream14(); virtual void Stream15(); virtual void Stream16();
    virtual bool SetVoid(const void* data, uint32 size);  // guess
    virtual bool GetError();                              // guess
};

class cRZOStream : public cIGZOStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetUserData(cIGZUnknown* data);  // guess
    virtual cIGZUnknown* GetUserData();           // guess
    virtual ~cRZOStream();
    virtual bool Init(bool flag);  // guess
    virtual bool Shutdown();

    uint32 mData[3];  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(uint32 size);  // guess
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual void Stream08();
    virtual bool GetUint32(unsigned long& value);  // guess
    virtual void Stream10(); virtual void Stream11(); virtual void Stream12(); virtual void Stream13();
    virtual void Stream14(); virtual void Stream15(); virtual void Stream16();
    virtual bool GetVoid(void* data, uint32 size);  // guess
    virtual bool GetError();                        // guess
};

class cRZIStream : public cIGZIStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetUserData(cIGZUnknown* data);  // guess
    virtual cIGZUnknown* GetUserData();           // guess
    virtual ~cRZIStream();
    virtual bool Init(bool flag);  // guess
    virtual bool Shutdown();

    uint32 mData[3];  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& out);  // guess
    virtual bool Read(cIGZIStream& in);    // guess
};

class cIGZSerializableStream : public cIGZSerializable {};

class cRZSerializableStream : public cRZOStream, public cRZIStream, public cIGZSerializableStream {
public:
    cRZSerializableStream();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetVoid(const void* data, uint32 size);
    virtual bool GetError();
    virtual bool Skip(uint32 size);
    virtual bool GetVoid(void* data, uint32 size);
    virtual bool Write(cIGZOStream& out);
    virtual bool Read(cIGZIStream& in);
    virtual ~cRZSerializableStream();
    virtual bool Init(bool flag);
    virtual bool Shutdown();
    virtual void SetError(bool error);  // guess

    uint32 GetAvailable() const;            // guess
    bool grow_to_hold(uint32 size);
    bool grow_to_hold_additional(uint32 size);

    uint32 mSize;          // 0x24  guess
    uint32 mAllocated;     // 0x28  guess
    uint32 mReadPosition;  // 0x2c  guess
    bool mbError;          // 0x30  guess
    uint8* mpData;         // 0x34  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cRZSerializableStream::cRZSerializableStream() {}

cRZSerializableStream::~cRZSerializableStream() {
    Shutdown();
}

// Not matching yet
bool cRZSerializableStream::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x853d26de:
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializableStream*>(this);
        AddRef();
        return true;
    }
    if (cRZOStream::QueryInterface(id, out)) return true;
    return cRZIStream::QueryInterface(id, out);
}

bool cRZSerializableStream::SetVoid(const void* data, uint32 size) {
    if (data && size) {
        grow_to_hold_additional(size);
        memmove(mpData + mSize, data, size);
        mSize += size;
    }
    return !GetError();
}

bool cRZSerializableStream::Init(bool flag) {
    if (!mpData) {
        cRZOStream::Init(flag);
        cRZIStream::Init(flag);
    }
    return true;
}

bool cRZSerializableStream::Shutdown() {
    cRZOStream::Shutdown();
    cRZIStream::Shutdown();
    if (mpData) {
        delete[] mpData;
        mpData = 0;
    }
    mSize = 0;
    mAllocated = 0;
    mReadPosition = 0;
    return true;
}

// Not matching yet
bool cRZSerializableStream::Skip(uint32 size) {
    if (GetAvailable() >= size) {
        mReadPosition += size;
        SetError(false);
    } else {
        SetError(true);
    }
    return !GetError();
}

bool cRZSerializableStream::GetVoid(void* data, uint32 size) {
    if (GetAvailable() >= size) {
        memmove(data, mpData + mReadPosition, size);
        mReadPosition += size;
        SetError(false);
    } else {
        SetError(true);
    }
    return !GetError();
}

bool cRZSerializableStream::Write(cIGZOStream& out) {
    if (mSize && mpData) {
        out.SetUint32(mSize);
        if (mSize && mpData) out.SetVoid(mpData, mSize);
    } else {
        out.SetUint32(0);
    }
    return true;
}

bool cRZSerializableStream::Read(cIGZIStream& in) {
    unsigned long size = 0;
    in.GetUint32(size);
    if (grow_to_hold(size)) {
        in.GetVoid(mpData, size);
        mSize = size;
    } else {
        SetError(true);
    }
    return true;
}
