#include <stdlib.h>

#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 type;  // guess
    uint32 group;  // guess
    uint32 instance;  // guess
};

class cRZOStream;
class cRZIStream;

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void SerialUnknown03();
    virtual void SerialUnknown04();
    virtual void SerialUnknown05();
    virtual void SerialUnknown06();
    virtual void SerialUnknown07();
    virtual void SerialUnknown08();
    virtual void SerialUnknown09();
    virtual void SerialUnknown10();
    virtual void SerialUnknown11();
    virtual void SerialUnknown12();
    virtual bool GetFieldUint32(uint32& value);
    virtual void SerialUnknown14();
    virtual void SerialUnknown15();
    virtual void SerialUnknown16();
    virtual void SerialUnknown17();
    virtual void SerialUnknown18();
    virtual void SerialUnknown19();
    virtual bool GetFieldFloat32(float& value);
    virtual bool GetFieldFloat32(float* values, uint32 count);
    virtual bool GetFieldFloat64(double& value);
    virtual bool GetFieldFloat64(double* values, uint32 count);
    virtual bool GetFieldString(cIGZString& value);
    virtual bool GetFieldResKey(cGZPersistResourceKey& value);
    virtual void SerialUnknown26();
    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual void SerialUnknown28();
    virtual void SerialUnknown29();
    virtual void SerialUnknown30();
    virtual void SerialUnknown31();
    virtual void SerialUnknown32();
    virtual bool SetFieldUint16(uint16 value);
    virtual void SerialUnknown34();
    virtual bool SetFieldSint16(short value);
    virtual void SerialUnknown36();
    virtual bool SetFieldUint32(uint32 value);
    virtual void SerialUnknown38();
    virtual void SerialUnknown39();
    virtual void SerialUnknown40();
    virtual bool SetFieldUint64(unsigned __int64 value);
    virtual void SerialUnknown42();
    virtual bool SetFieldSint64(__int64 value);
    virtual bool SetFieldFloat32(float value);
    virtual bool SetFieldFloat32(float* values, uint32 count);
    virtual bool SetFieldFloat64(double value);
    virtual bool SetFieldFloat64(double* values, uint32 count);
    virtual bool SetFieldString(const cIGZString& value);
    virtual bool SetFieldResKey(const cGZPersistResourceKey& value);
    virtual void SerialUnknown50();
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual void SerialUnknown52();
    virtual void SerialUnknown53();
    virtual void SerialUnknown54();
    virtual void SerialUnknown55();
    virtual bool SeekRelative(long offset);  // guess
    virtual bool GetFieldElements(void* data, uint32 size, uint32 count);  // guess
    virtual bool SetFieldElements(const void* data, uint32 size, uint32 count);  // guess
    virtual cRZOStream& WriteString(const cIGZString& value);  // guess
    virtual cRZOStream& WriteNothing(uint32 value);  // guess
    virtual cRZIStream& ReadString(cIGZString& value);  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void RecordUnknown03();
    virtual void RecordUnknown04();
    virtual void RecordUnknown05();
    virtual void RecordUnknown06();
    virtual void RecordUnknown07();
    virtual void RecordUnknown08();
    virtual void RecordUnknown09();
    virtual void RecordUnknown10();
    virtual void RecordUnknown11();
    virtual void RecordUnknown12();
    virtual void RecordUnknown13();
    virtual void RecordUnknown14();
    virtual void RecordUnknown15();
    virtual void RecordUnknown16();
    virtual void RecordUnknown17();
    virtual void RecordUnknown18();
};

class cGZPersistDBRecord : public cIGZPersistDBRecord {
public:
    virtual bool QueryInterface(uint32 id, void** out) {
        if (id == 0xe56b8f03) {  // guess: cIGZPersistDBRecord id
            *out = static_cast<cIGZPersistDBRecord*>(this);
            AddRef();
            return true;
        }
        if (id == 1) {
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        }
        return false;
    }

    virtual uint32 AddRef() { return ++mRefCount; }

    virtual uint32 Release() {
        if (mRefCount > 1)
            return --mRefCount;
        delete this;
        return 0;
    }

    virtual ~cGZPersistDBRecord();

    uint16 mRefCount;  // guess
    char mRecordData[0x14];  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void OUnknown03();
    virtual void OUnknown04();
    virtual void OUnknown05();
    virtual void OUnknown06();
    virtual void OUnknown07();
    virtual void OUnknown08();
    virtual void OUnknown09();
    virtual void OUnknown10();
    virtual void OUnknown11();
    virtual void OUnknown12();
    virtual void OUnknown13();
    virtual bool SetRZCharStr(const char* text);
    virtual bool SetGZStr(const cIGZString& value);
    virtual void OUnknown16();
    virtual bool SetVoid(const void* data, uint32 size);
};

class cRZOStream : public cIGZOStream {
public:
    char mOStreamData[0xc];  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(uint32 size);
    virtual void IUnknown04();
    virtual void IUnknown05();
    virtual void IUnknown06();
    virtual void IUnknown07();
    virtual void IUnknown08();
    virtual void IUnknown09();
    virtual void IUnknown10();
    virtual void IUnknown11();
    virtual void IUnknown12();
    virtual void IUnknown13();
    virtual void IUnknown14();
    virtual bool GetGZStr(cIGZString& value);
    virtual void IUnknown16();
    virtual bool GetVoid(void* data, uint32 size);
};

class cRZIStream : public cIGZIStream {
public:
    char mIStreamData[0xc];  // guess
};

class cGZPersistDBSerialRecord : public cIGZPersistDBSerialRecord,
                                 public cGZPersistDBRecord,
                                 public cRZOStream,
                                 public cRZIStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetFieldFloat32(float& value);
    virtual bool GetFieldFloat32(float* values, uint32 count);
    virtual bool GetFieldFloat64(double& value);
    virtual bool GetFieldFloat64(double* values, uint32 count);
    virtual bool GetFieldResKey(cGZPersistResourceKey& value);
    virtual bool SetFieldUint16(uint16 value);
    virtual bool SetFieldSint16(short value);
    virtual bool SetFieldUint64(unsigned __int64 value);
    virtual bool SetFieldSint64(__int64 value);
    virtual bool SetFieldFloat32(float value);
    virtual bool SetFieldFloat32(float* values, uint32 count);
    virtual bool SetFieldFloat64(double value);
    virtual bool SetFieldFloat64(double* values, uint32 count);
    virtual bool SetFieldString(const cIGZString& value);
    virtual bool SetFieldResKey(const cGZPersistResourceKey& value);
    virtual bool GetFieldElements(void* data, uint32 size, uint32 count);
    virtual bool SetFieldElements(const void* data, uint32 size, uint32 count);
    virtual cRZOStream& WriteString(const cIGZString& value);
    virtual cRZOStream& WriteNothing(uint32 value);
    virtual cRZIStream& ReadString(cIGZString& value);
    virtual bool SetRZCharStr(const char* text);
    virtual bool SetGZStr(const cIGZString& value);
    virtual bool SetVoid(const void* data, uint32 size);
    virtual bool Skip(uint32 size);
    virtual bool GetGZStr(cIGZString& value);
    virtual bool GetVoid(void* data, uint32 size);

    bool mbNoByteSwap;  // 0x40  guess
};

bool cGZPersistDBSerialRecord::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x51b11bd:  // guess: cIGZIStream id
        *out = static_cast<cIGZIStream*>(this);
        AddRef();
        return true;
    case 0xc51b11cb:  // guess: cIGZOStream id
        *out = static_cast<cIGZOStream*>(this);
        AddRef();
        return true;
    case 0xc56b8f08:  // guess: cIGZPersistDBSerialRecord id
        *out = static_cast<cIGZPersistDBSerialRecord*>(this);
        AddRef();
        return true;
    }
    return cGZPersistDBRecord::QueryInterface(id, out);
}

uint32 cGZPersistDBSerialRecord::AddRef() {
    return cGZPersistDBRecord::AddRef();
}

uint32 cGZPersistDBSerialRecord::Release() {
    return cGZPersistDBRecord::Release();
}

bool cGZPersistDBSerialRecord::GetFieldFloat32(float& value) {
    return GetFieldVoid(&value, 4);
}

bool cGZPersistDBSerialRecord::GetFieldFloat32(float* values, uint32 count) {
    return GetFieldVoid(values, count * 4);
}

bool cGZPersistDBSerialRecord::GetFieldFloat64(double& value) {
    return GetFieldVoid(&value, 8);
}

bool cGZPersistDBSerialRecord::GetFieldFloat64(double* values, uint32 count) {
    return GetFieldVoid(values, count * 8);
}

bool cGZPersistDBSerialRecord::GetFieldResKey(cGZPersistResourceKey& value) {
    uint32 part;
    if (!GetFieldUint32(part))
        return false;
    value.type = part;
    if (!GetFieldUint32(part))
        return false;
    value.group = part;
    if (!GetFieldUint32(part))
        return false;
    value.instance = part;
    return true;
}

bool cGZPersistDBSerialRecord::SetFieldFloat32(float value) {
    return SetFieldVoid(&value, 4);
}

bool cGZPersistDBSerialRecord::SetFieldFloat32(float* values, uint32 count) {
    return SetFieldVoid(values, count * 4);
}

bool cGZPersistDBSerialRecord::SetFieldFloat64(double value) {
    return SetFieldVoid(&value, 8);
}

bool cGZPersistDBSerialRecord::SetFieldFloat64(double* values, uint32 count) {
    return SetFieldVoid(values, count * 8);
}

// Not matching yet (the game's swap goes through memory in a way the intrinsic does not produce)
bool cGZPersistDBSerialRecord::SetFieldUint16(uint16 value) {
    if (!mbNoByteSwap)
        value = (uint16)(_byteswap_ulong(value) >> 16);
    uint32 temp = value;
    return SetFieldVoid(&temp, 2);
}

// Not matching yet (same as SetFieldUint16)
bool cGZPersistDBSerialRecord::SetFieldSint16(short value) {
    if (!mbNoByteSwap)
        value = (short)(_byteswap_ulong((uint16)value) >> 16);
    uint32 temp = (uint16)value;
    return SetFieldVoid(&temp, 2);
}

// Not matching yet (same as SetFieldUint16)
bool cGZPersistDBSerialRecord::SetFieldUint64(unsigned __int64 value) {
    if (!mbNoByteSwap)
        value = _byteswap_uint64(value);
    return SetFieldVoid(&value, 8);
}

// Not matching yet (same as SetFieldUint16)
bool cGZPersistDBSerialRecord::SetFieldSint64(__int64 value) {
    if (!mbNoByteSwap)
        value = (__int64)_byteswap_uint64(value);
    return SetFieldVoid(&value, 8);
}

bool cGZPersistDBSerialRecord::SetFieldString(const cIGZString& value) {
    uint32 length = value.Strlen();
    if (SetFieldUint32(length))
        return SetFieldVoid(value.Data(), length);
    return false;
}

bool cGZPersistDBSerialRecord::SetFieldResKey(const cGZPersistResourceKey& value) {
    if (!SetFieldUint32(value.type))
        return false;
    if (!SetFieldUint32(value.group))
        return false;
    return SetFieldUint32(value.instance);
}

bool cGZPersistDBSerialRecord::GetFieldElements(void* data, uint32 size, uint32 count) {
    return GetFieldVoid(data, size * count);
}

bool cGZPersistDBSerialRecord::SetFieldElements(const void* data, uint32 size, uint32 count) {
    return SetFieldVoid(data, size * count);
}

cRZOStream& cGZPersistDBSerialRecord::WriteString(const cIGZString& value) {
    SetFieldString(value);
    return *this;
}

cRZOStream& cGZPersistDBSerialRecord::WriteNothing(uint32 value) {
    return *this;
}

cRZIStream& cGZPersistDBSerialRecord::ReadString(cIGZString& value) {
    GetFieldString(value);
    return *this;
}

bool cGZPersistDBSerialRecord::SetRZCharStr(const char* text) {
    cRZString string(text);
    return SetFieldString(string);
}

bool cGZPersistDBSerialRecord::SetGZStr(const cIGZString& value) {
    return SetFieldString(value);
}

bool cGZPersistDBSerialRecord::SetVoid(const void* data, uint32 size) {
    return SetFieldVoid(data, size);
}

bool cGZPersistDBSerialRecord::Skip(uint32 size) {
    return SeekRelative(size);
}

bool cGZPersistDBSerialRecord::GetGZStr(cIGZString& value) {
    return GetFieldString(value);
}

bool cGZPersistDBSerialRecord::GetVoid(void* data, uint32 size) {
    return GetFieldVoid(data, size);
}
