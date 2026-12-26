#include <vector>
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZOStream {  // guess
public:
    virtual void Stream00(); virtual void Stream01(); virtual void Stream02(); virtual void Stream03();
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream09(); virtual void Stream10(); virtual void Stream11(); virtual void Stream12();
    virtual void Stream13(); virtual void Stream14(); virtual void Stream15(); virtual void Stream16();
    virtual bool SetVoid(const void* data, uint32 size);  // guess
    virtual bool GetError();                              // guess
};

class cIGZIStream {  // guess
public:
    virtual void Stream00(); virtual void Stream01(); virtual void Stream02();
    virtual bool Skip(uint32 size);  // guess
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Stream09(); virtual void Stream10(); virtual void Stream11(); virtual void Stream12();
    virtual void Stream13(); virtual void Stream14(); virtual void Stream15(); virtual void Stream16();
    virtual void Stream17();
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
    cEdithObjectFunction() : mRefCount(0), mTreeID(0), mCheckTreeID(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual void Function05(); virtual void Function06(); virtual void Function07(); virtual void Function08();
    virtual void Function09(); virtual void Function10();
    virtual ~cEdithObjectFunction() {}

    uint32 mRefCount;     // 0x04
    uint16 mTreeID;       // 0x08  guess
    uint16 mCheckTreeID;  // 0x0a  guess
};

class cIGZPersistResource : public cIGZUnknown {};

class cTSPersistResourceImpl : public cIGZPersistResource {
public:
    virtual bool QueryInterface(uint32 id, void** out) {
        switch (id) {
            case 1:
            case 0x456b8f1d:
                *out = this;
                AddRef();
                return true;
        }
        return false;
    }
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Resource03(); virtual void Resource04(); virtual void Resource05(); virtual void Resource06();
    virtual void Resource07(); virtual void Resource08(); virtual void Resource09(); virtual void Resource10();
    virtual void Resource11();
    virtual ~cTSPersistResourceImpl();

    char mData[0x10];  // guess
    uint32 mRefCount;  // guess
};

class cIEdithObjectFunctionTable : public cIGZSerializable {
public:
    virtual uint32 GetGZCLSID() = 0;
};

class cEdithObjectFunctionTable : public cIEdithObjectFunctionTable, public cTSPersistResourceImpl {
public:
    cEdithObjectFunctionTable();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();

    std::vector<cEdithObjectFunction> mFunctions;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cEdithObjectFunctionTable::cEdithObjectFunctionTable() {}

bool cEdithObjectFunctionTable::QueryInterface(uint32 id, void** out) {
    if (id == 0xbb6523c7 || id == 0xe4fda3d4) {
        *out = static_cast<cIEdithObjectFunctionTable*>(this);
        AddRef();
        return true;
    }
    return cTSPersistResourceImpl::QueryInterface(id, out);
}

// Not matching yet
uint32 cEdithObjectFunctionTable::Release() {
    if (mRefCount <= 1) {
        delete static_cast<cTSPersistResourceImpl*>(this);
        return 0;
    }
    return --mRefCount;
}

bool cEdithObjectFunctionTable::Write(cIGZOStream& stream) {
    std::vector<char> header(0x40);
    stream.SetVoid(&header[0], 0x40);
    stream.SetUint32(0);
    stream.SetUint32(0);
    stream.SetUint32(0x4f424a66);
    stream.SetUint32(mFunctions.size());
    for (std::vector<cEdithObjectFunction>::iterator it = mFunctions.begin(); it != mFunctions.end(); ++it)
        it->Write(stream);
    return !stream.GetError();
}

bool cEdithObjectFunctionTable::Read(cIGZIStream& stream) {
    stream.Skip(0x40);
    uint32 header[3];  // guess
    stream.GetUint32(header[0]);
    stream.GetUint32(header[1]);
    stream.GetUint32(header[2]);
    uint32 count = 0;
    stream.GetUint32(count);
    mFunctions.insert(mFunctions.end(), count, cEdithObjectFunction());
    for (std::vector<cEdithObjectFunction>::iterator it = mFunctions.begin(); it != mFunctions.end(); ++it)
        it->Read(stream);
    return !stream.GetError();
}

uint32 cEdithObjectFunctionTable::GetGZCLSID() {
    return 0x4f424a66;
}
