// cTSBehaviorConstants: a named table of 16-bit constants used by behaviors (BCON resource).
#include <map>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef unsigned char uint8;

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual bool SetUint8(uint8 value);    // guess
    virtual bool SetUint16(uint16 value);  // guess
    virtual void OutUnknown07(); virtual void OutUnknown08(); virtual void OutUnknown09();
    virtual void OutUnknown10(); virtual void OutUnknown11(); virtual void OutUnknown12();
    virtual void OutUnknown13(); virtual void OutUnknown14(); virtual void OutUnknown15();
    virtual void OutUnknown16();
    virtual bool SetVoid(const void* data, uint32 size);  // guess
    virtual bool GetError();                              // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual bool GetSint16(short& value);  // guess
    virtual void InUnknown07(); virtual void InUnknown08(); virtual void InUnknown09();
    virtual void InUnknown10(); virtual void InUnknown11(); virtual void InUnknown12();
    virtual void InUnknown13(); virtual void InUnknown14(); virtual void InUnknown15();
    virtual void InUnknown16();
    virtual bool GetVoid(void* data, uint32 size);  // guess
    virtual bool GetError();                        // guess
};

struct cGZPersistResourceKey {  // guess
    uint32 mType;        // guess
    uint32 mGroup;       // guess
    uint32 mInstance;    // guess
    uint32 mInstanceHi;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;  // guess
    virtual bool Read(cIGZIStream& stream) = 0;   // guess
    virtual uint32 GetGZCLSID() = 0;              // guess
};

class cITSBehaviorConstants : public cIGZSerializable {
public:
    virtual uint32 GetInstance() = 0;                      // guess
    virtual void SetInstance(uint32 instance) = 0;         // guess
    virtual uint32 GetGroup() = 0;                         // guess
    virtual long Count() = 0;                              // guess
    virtual bool ValueExists(long id) = 0;                 // guess
    virtual short GetValue(long id) = 0;                   // guess
    virtual void SetValue(long id, short value) = 0;       // guess
    virtual bool GetName(cIGZString& name) = 0;            // guess
    virtual void SetName(const cIGZString& name) = 0;      // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey() = 0;          // guess
    virtual void SetKey(const cGZPersistResourceKey& key) = 0;  // guess
};

class cTSBehaviorConstants : public cITSBehaviorConstants, public cIGZPersistResource {
public:
    cTSBehaviorConstants();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual long Count();
    virtual bool ValueExists(long id);
    virtual short GetValue(long id);
    virtual void SetValue(long id, short value);
    virtual bool GetName(cIGZString& name);
    virtual void SetName(const cIGZString& name);
    virtual ~cTSBehaviorConstants() {}

    uint32 mRefCount;                // guess
    cGZPersistResourceKey mKey;      // guess
    bool mbIsTuning;                 // guess
    std::map<long, short> mValues;   // guess
    cRZString mName;                 // guess
};

// guess: stub, needed so that the vtables and ??_G are emitted
cTSBehaviorConstants::cTSBehaviorConstants() : mRefCount(0) {}

bool cTSBehaviorConstants::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 1:
    case 0x5b267c89:
    case 0xe4fda3d4:
        *out = static_cast<cITSBehaviorConstants*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSBehaviorConstants::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet
bool cTSBehaviorConstants::Write(cIGZOStream& stream) {
    const cIGZString& name = mName;
    stream.SetVoid(name.ToChar(), name.Strlen());
    for (int i = 64 - name.Strlen(); i > 0; i--) stream.SetUint8(0);
    int count = Count();
    short header = mbIsTuning ? -0x8000 : 0;
    header |= count & 0x7fff;
    stream.SetUint16(header);
    for (int i = 0; i < count; i++) {
        if (ValueExists(i))
            stream.SetUint16(GetValue(i));
        else
            stream.SetUint16(0);
    }
    return !stream.GetError();
}

bool cTSBehaviorConstants::Read(cIGZIStream& stream) {
    char buffer[64];
    stream.GetVoid(buffer, 64);
    mName.assign(buffer);
    short header;
    stream.GetSint16(header);
    int count = header;
    mbIsTuning = (static_cast<uint32>(count) >> 15) & 1;
    count &= 0x7fff;
    mValues.clear();
    for (long i = 0; i < count; i++) {
        short value;
        stream.GetSint16(value);
        mValues.insert(std::pair<const long, short>(i, value));
    }
    return !stream.GetError();
}

uint32 cTSBehaviorConstants::GetGZCLSID() {
    return 0x42434f4e;
}

bool cTSBehaviorConstants::ValueExists(long id) {
    std::map<long, short>::iterator it = mValues.find(id);
    if (it == mValues.end()) return false;
    return true;
}

short cTSBehaviorConstants::GetValue(long id) {
    std::map<long, short>::iterator it = mValues.find(id);
    if (it != mValues.end()) return it->second;
    return 0;
}

void cTSBehaviorConstants::SetValue(long id, short value) {
    std::map<long, short>::iterator it = mValues.find(id);
    if (it != mValues.end())
        it->second = value;
    else
        mValues.insert(std::pair<const long, short>(id, value));
}

bool cTSBehaviorConstants::GetName(cIGZString& name) {
    name.Copy(mName);
    return true;
}

void cTSBehaviorConstants::SetName(const cIGZString& name) {
    mName.Copy(name);
}
