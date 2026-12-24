#include <deque>
#include <vector>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZPersistReader;

class cIGZSerializable : public cIGZUnknown {  // guess
public:
    virtual bool Read(cIGZPersistReader* reader);  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 id, uint32 riid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(uint32 size);                  // guess
    virtual bool GetSint8(char& value);              // guess
    virtual bool GetUint8(unsigned char& value);     // guess
    virtual bool GetSint16(short& value);            // guess
    virtual bool GetUint16(unsigned short& value);   // guess
    virtual bool GetSint32(long& value);             // guess
    virtual bool GetUint32(unsigned long& value);    // guess
    virtual void Stream10();                         // guess
    virtual void Stream11();                         // guess
    virtual bool GetFloat32(float& value);           // guess
    virtual bool GetFloat64(double& value);          // guess
    virtual void Stream14();                         // guess
    virtual bool GetGZStr(cIGZString& value);        // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05(); virtual void Record06();
    virtual void Record07();  // guess
    virtual bool GetUint16Array(unsigned short* values, uint32 count);  // guess
    virtual void Record09();  // guess
    virtual bool GetSint16Array(short* values, uint32 count);  // guess
    virtual void Record11();  // guess
    virtual bool GetUint32Array(unsigned long* values, uint32 count);  // guess
    virtual void Record13();  // guess
    virtual bool GetSint32Array(long* values, uint32 count);  // guess
    virtual void Record15(); virtual void Record16(); virtual void Record17(); virtual void Record18();
    virtual void Record19();  // guess
    virtual bool GetFloat32Array(float* values, uint32 count);  // guess
    virtual void Record21();  // guess
    virtual bool GetFloat64Array(double* values, uint32 count);  // guess
};

class cIGZPersistReader : public cIGZUnknown {
public:
    struct TypeInfo {  // guess
        TypeInfo() {}
        cRZAutoRefCount<cIGZString> mName;  // guess
        unsigned long mTypeID;  // guess
        unsigned long mVersion;  // guess
    };

    virtual void Reader03();  // guess
    virtual bool SReadBool() = 0;
    virtual char SReadSint8() = 0;
    virtual unsigned char SReadUint8() = 0;
    virtual short SReadSint16() = 0;
    virtual unsigned short SReadUint16() = 0;
    virtual long SReadSint32() = 0;
    virtual unsigned long SReadUint32() = 0;
    virtual float SReadFloat32() = 0;
    virtual double SReadFloat64() = 0;
    virtual void SReadBoolArray(bool* values, unsigned long count) = 0;
    virtual void Reader14();  // guess
    virtual void Reader15();  // guess
    virtual void SReadSint16Array(short* values, unsigned long count) = 0;
    virtual void SReadUint16Array(unsigned short* values, unsigned long count) = 0;
    virtual void SReadSint32Array(long* values, unsigned long count) = 0;
    virtual void SReadUint32Array(unsigned long* values, unsigned long count) = 0;
    virtual void SReadFloat32Array(float* values, unsigned long count) = 0;
    virtual void SReadFloat64Array(double* values, unsigned long count) = 0;
    virtual void SReadString(cIGZString* value) = 0;
    virtual void SSkipBytes(unsigned long count) = 0;
    virtual void SReadObject(unsigned long riid, void** out) = 0;
    virtual void SReadObjectRef(unsigned long riid, void** out) = 0;
    virtual TypeInfo ReadTypeInfo() = 0;
};

struct cReadObject {  // guess
    cRZAutoRefCount<cIGZUnknown> mRoot;  // guess
    uint32 mUnknown04[2];  // guess
    std::vector<cRZAutoRefCount<cIGZUnknown> > mObjects;  // 0x0c  guess
};

class cGZPersistBinaryReader : public cIGZPersistReader {
public:
    cGZPersistBinaryReader();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SReadBool();
    virtual char SReadSint8();
    virtual unsigned char SReadUint8();
    virtual short SReadSint16();
    virtual unsigned short SReadUint16();
    virtual long SReadSint32();
    virtual unsigned long SReadUint32();
    virtual float SReadFloat32();
    virtual double SReadFloat64();
    virtual void SReadBoolArray(bool* values, unsigned long count);
    virtual void SReadSint16Array(short* values, unsigned long count);
    virtual void SReadUint16Array(unsigned short* values, unsigned long count);
    virtual void SReadSint32Array(long* values, unsigned long count);
    virtual void SReadUint32Array(unsigned long* values, unsigned long count);
    virtual void SReadFloat32Array(float* values, unsigned long count);
    virtual void SReadFloat64Array(double* values, unsigned long count);
    virtual void SReadString(cIGZString* value);
    virtual void SSkipBytes(unsigned long count);
    virtual void SReadObject(unsigned long riid, void** out);
    virtual void SReadObjectRef(unsigned long riid, void** out);
    virtual TypeInfo ReadTypeInfo();
    virtual void Reader27();  // guess
    virtual void Reader28();  // guess
    virtual ~cGZPersistBinaryReader();

    long mRefCount;                              // 0x04  guess
    std::deque<cReadObject> mReadStack;          // 0x08  guess
    cIGZIStream* mpStream;                       // 0x1c
    cIGZPersistDBSerialRecord* mpRecord;         // 0x20
    uint32 mUnknown24;                           // 0x24  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZPersistBinaryReader::cGZPersistBinaryReader() {}

// Not matching yet.
cGZPersistBinaryReader::~cGZPersistBinaryReader() {}

// Not matching yet.
bool cGZPersistBinaryReader::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0xfb0c4344:
        break;
    default:
        return false;
    }
    *out = this;
    AddRef();
    return true;
}

bool cGZPersistBinaryReader::SReadBool() {
    unsigned char value;
    mpStream->GetUint8(value);
    return value != 0;
}

char cGZPersistBinaryReader::SReadSint8() {
    char value;
    mpStream->GetSint8(value);
    return value;
}

unsigned char cGZPersistBinaryReader::SReadUint8() {
    unsigned char value;
    mpStream->GetUint8(value);
    return value;
}

short cGZPersistBinaryReader::SReadSint16() {
    short value;
    mpStream->GetSint16(value);
    return value;
}

unsigned short cGZPersistBinaryReader::SReadUint16() {
    unsigned short value;
    mpStream->GetUint16(value);
    return value;
}

long cGZPersistBinaryReader::SReadSint32() {
    long value;
    mpStream->GetSint32(value);
    return value;
}

unsigned long cGZPersistBinaryReader::SReadUint32() {
    unsigned long value;
    mpStream->GetUint32(value);
    return value;
}

float cGZPersistBinaryReader::SReadFloat32() {
    float value;
    mpStream->GetFloat32(value);
    return value;
}

double cGZPersistBinaryReader::SReadFloat64() {
    double value;
    mpStream->GetFloat64(value);
    return value;
}

void cGZPersistBinaryReader::SReadBoolArray(bool* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++)
        *values = cGZPersistBinaryReader::SReadBool();
}

void cGZPersistBinaryReader::SReadSint16Array(short* values, unsigned long count) {
    if (mpRecord) {
        mpRecord->GetSint16Array(values, count);
        return;
    }
    for (unsigned long i = 0; i < count; i++)
        mpStream->GetSint16(values[i]);
}

void cGZPersistBinaryReader::SReadUint16Array(unsigned short* values, unsigned long count) {
    if (mpRecord) {
        mpRecord->GetUint16Array(values, count);
        return;
    }
    for (unsigned long i = 0; i < count; i++)
        mpStream->GetUint16(values[i]);
}

void cGZPersistBinaryReader::SReadSint32Array(long* values, unsigned long count) {
    if (mpRecord) {
        mpRecord->GetSint32Array(values, count);
        return;
    }
    for (unsigned long i = 0; i < count; i++)
        mpStream->GetSint32(values[i]);
}

void cGZPersistBinaryReader::SReadUint32Array(unsigned long* values, unsigned long count) {
    if (mpRecord) {
        mpRecord->GetUint32Array(values, count);
        return;
    }
    for (unsigned long i = 0; i < count; i++)
        mpStream->GetUint32(values[i]);
}

void cGZPersistBinaryReader::SReadFloat32Array(float* values, unsigned long count) {
    if (mpRecord) {
        mpRecord->GetFloat32Array(values, count);
        return;
    }
    for (unsigned long i = 0; i < count; i++)
        mpStream->GetFloat32(values[i]);
}

void cGZPersistBinaryReader::SReadFloat64Array(double* values, unsigned long count) {
    if (mpRecord) {
        mpRecord->GetFloat64Array(values, count);
        return;
    }
    for (unsigned long i = 0; i < count; i++)
        mpStream->GetFloat64(values[i]);
}

void cGZPersistBinaryReader::SReadString(cIGZString* value) {
    mpStream->GetGZStr(*value);
}

void cGZPersistBinaryReader::SSkipBytes(unsigned long count) {
    mpStream->Skip(count);
}

void cGZPersistBinaryReader::SReadObject(unsigned long riid, void** out) {
    unsigned long id;
    mpStream->GetUint32(id);
    if (id != 0) {
        cRZAutoRefCount<cIGZSerializable> object;
        GetResourceFactory()->CreateInstance(id, 0x5b0aaa74, reinterpret_cast<void**>(&object.mPtr));
        object->Read(this);
        object->QueryInterface(riid, out);
    } else {
        *out = 0;
    }
}

// Not matching yet.
void cGZPersistBinaryReader::SReadObjectRef(unsigned long riid, void** out) {
    unsigned char isReference;
    mpStream->GetUint8(isReference);
    cReadObject& current = mReadStack.back();
    if (isReference) {
        unsigned char isRoot;
        unsigned long index;
        mpStream->GetUint8(isRoot);
        mpStream->GetUint32(index);
        unsigned long i = index;
        *out = 0;
        cIGZUnknown* object;
        if (isRoot)
            object = current.mRoot;
        else
            object = current.mObjects[i];
        if (object) object->QueryInterface(riid, out);
    } else {
        *out = 0;
    }
}

cIGZPersistReader::TypeInfo cGZPersistBinaryReader::ReadTypeInfo() {
    TypeInfo info;
    info.mName = new cRZString;
    mpStream->GetGZStr(*info.mName);
    mpStream->GetUint32(info.mTypeID);
    mpStream->GetUint32(info.mVersion);
    return info;
}
