#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZOStream {  // guess
public:
    virtual void Stream00(); virtual void Stream01(); virtual void Stream02(); virtual void Stream03();
    virtual void Stream04(); virtual void Stream05();
    virtual bool SetUint16(uint16 value);  // guess
    virtual void Stream07(); virtual void Stream08(); virtual void Stream09(); virtual void Stream10();
    virtual void Stream11(); virtual void Stream12(); virtual void Stream13(); virtual void Stream14();
    virtual void Stream15(); virtual void Stream16(); virtual void Stream17();
    virtual bool GetError();  // guess
};

class cIGZIStream {  // guess
public:
    virtual void Stream00(); virtual void Stream01(); virtual void Stream02(); virtual void Stream03();
    virtual void Stream04(); virtual void Stream05();
    virtual bool GetUint16(uint16& value);  // guess
    virtual void Stream07(); virtual void Stream08(); virtual void Stream09(); virtual void Stream10();
    virtual void Stream11(); virtual void Stream12(); virtual void Stream13(); virtual void Stream14();
    virtual void Stream15(); virtual void Stream16(); virtual void Stream17();
    virtual bool GetError();  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
};

class cIEdithObjectFunction : public cIGZSerializable {};

class cEdithObjectFunction : public cIEdithObjectFunction {
public:
    cEdithObjectFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual void Unknown05();  // guess
    virtual void Unknown06();  // guess
    virtual void Unknown07();  // guess
    virtual void Unknown08();  // guess
    virtual void Unknown09();  // guess
    virtual void Unknown10();  // guess
    virtual ~cEdithObjectFunction();

    uint32 mRefCount;     // 0x04
    uint16 mTreeID;       // 0x08  guess
    uint16 mCheckTreeID;  // 0x0a  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cEdithObjectFunction::cEdithObjectFunction() {}

bool cEdithObjectFunction::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0x5a7716f5 || id == 0xe4fda3d4) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cEdithObjectFunction::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cEdithObjectFunction::Write(cIGZOStream& stream) {
    stream.SetUint16(mCheckTreeID);
    stream.SetUint16(mTreeID);
    return !stream.GetError();
}

bool cEdithObjectFunction::Read(cIGZIStream& stream) {
    stream.GetUint16(mCheckTreeID);
    stream.GetUint16(mTreeID);
    return !stream.GetError();
}
