#include <deque>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZPersistWriter;

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Flush();                             // guess
    virtual bool SetSint8(char value);                // guess
    virtual bool SetUint8(unsigned char value);       // guess
    virtual bool SetSint16(short value);              // guess
    virtual bool SetUint16(unsigned short value);     // guess
    virtual bool SetSint32(long value);               // guess
    virtual bool SetUint32(unsigned long value);      // guess
    virtual void Stream10();                          // guess
    virtual void Stream11();                          // guess
    virtual bool SetFloat32(float value);             // guess
    virtual bool SetFloat64(double value);            // guess
    virtual bool SetCharStr(const char* value);       // guess
    virtual bool SetGZStr(const cIGZString& value);   // guess
};

class cIGZPersistSerializable : public cIGZUnknown {  // guess
public:
    struct TypeInfo {  // guess
        cRZAutoRefCount<cIGZString> mName;  // guess
        unsigned long mTypeID;  // guess
        unsigned long mVersion;  // guess
    };

    virtual bool Read(void* reader);  // guess
    virtual TypeInfo GetTypeInfo();  // guess
    virtual bool Write(cIGZPersistWriter* writer);  // guess
};

class cIGZPersistSerializableReferent : public cIGZUnknown {
public:
    virtual void Referent03();  // guess
    virtual void Referent04();  // guess
    virtual void Referent05();  // guess
    virtual unsigned long GetSegmentID();  // guess
};

class cIGZPersistWriteRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05(); virtual void Record06();
    virtual void Record07(); virtual void Record08(); virtual void Record09(); virtual void Record10();
    virtual void Record11(); virtual void Record12(); virtual void Record13(); virtual void Record14();
    virtual void Record15(); virtual void Record16(); virtual void Record17(); virtual void Record18();
    virtual void Record19(); virtual void Record20(); virtual void Record21(); virtual void Record22();
    virtual void Record23(); virtual void Record24(); virtual void Record25(); virtual void Record26();
    virtual void Record27(); virtual void Record28();
    virtual cIGZOStream* OutputStream();  // guess
    virtual void Record30(); virtual void Record31();
    virtual unsigned long GetSegmentID();  // guess
    virtual void Record33(); virtual void Record34();
    virtual unsigned long AddObject(cIGZPersistSerializableReferent* object);  // guess
    virtual void Record36(); virtual void Record37();
    virtual unsigned long AddExternalObject(unsigned long segmentID);  // guess
};

class cIGZPersistWriter : public cIGZUnknown {
public:
    virtual void Writer03();  // guess
    virtual void SWriteBool(bool value) = 0;
    virtual void SWriteSint8(char value) = 0;
    virtual void SWriteUint8(unsigned char value) = 0;
    virtual void SWriteSint16(short value) = 0;
    virtual void SWriteUint16(unsigned short value) = 0;
    virtual void SWriteSint32(long value) = 0;
    virtual void SWriteUint32(unsigned long value) = 0;
    virtual void SWriteFloat32(float value) = 0;
    virtual void SWriteFloat64(double value) = 0;
    virtual void SWriteBoolArray(const bool* values, unsigned long count) = 0;
    virtual void SWriteSint8Array(const char* values, unsigned long count) = 0;
    virtual void SWriteUint8Array(const unsigned char* values, unsigned long count) = 0;
    virtual void SWriteSint16Array(const short* values, unsigned long count) = 0;
    virtual void SWriteUint16Array(const unsigned short* values, unsigned long count) = 0;
    virtual void SWriteSint32Array(const long* values, unsigned long count) = 0;
    virtual void SWriteUint32Array(const unsigned long* values, unsigned long count) = 0;
    virtual void SWriteFloat32Array(const float* values, unsigned long count) = 0;
    virtual void SWriteFloat64Array(const double* values, unsigned long count) = 0;
    virtual void SWriteRZCharArray(const char* values, unsigned long count) = 0;
    // overloads get their slots in reverse declaration order
    virtual void SWriteString(const cIGZString* value) = 0;
    virtual void SWriteString(const char* value) = 0;
    virtual void SWriteObject(const cIGZPersistSerializable* object) = 0;
    virtual void SWriteObjectRef(const cIGZPersistSerializableReferent* object) = 0;
    virtual void SWriteObjectRef(const cIGZUnknown* object) = 0;
    virtual void WriteTypeInfo(const cIGZPersistSerializable::TypeInfo& info) = 0;
    virtual cIGZOStream* OutputStream() = 0;
    virtual unsigned long GetNamespaceID() = 0;
};

class cGZPersistBinaryWriter : public cIGZPersistWriter {
public:
    cGZPersistBinaryWriter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SWriteBool(bool value);
    virtual void SWriteSint8(char value);
    virtual void SWriteUint8(unsigned char value);
    virtual void SWriteSint16(short value);
    virtual void SWriteUint16(unsigned short value);
    virtual void SWriteSint32(long value);
    virtual void SWriteUint32(unsigned long value);
    virtual void SWriteFloat32(float value);
    virtual void SWriteFloat64(double value);
    virtual void SWriteBoolArray(const bool* values, unsigned long count);
    virtual void SWriteSint8Array(const char* values, unsigned long count);
    virtual void SWriteUint8Array(const unsigned char* values, unsigned long count);
    virtual void SWriteSint16Array(const short* values, unsigned long count);
    virtual void SWriteUint16Array(const unsigned short* values, unsigned long count);
    virtual void SWriteSint32Array(const long* values, unsigned long count);
    virtual void SWriteUint32Array(const unsigned long* values, unsigned long count);
    virtual void SWriteFloat32Array(const float* values, unsigned long count);
    virtual void SWriteFloat64Array(const double* values, unsigned long count);
    virtual void SWriteRZCharArray(const char* values, unsigned long count);
    virtual void SWriteString(const cIGZString* value);
    virtual void SWriteString(const char* value);
    virtual void SWriteObject(const cIGZPersistSerializable* object);
    virtual void SWriteObjectRef(const cIGZPersistSerializableReferent* object);
    virtual void SWriteObjectRef(const cIGZUnknown* object);
    virtual void WriteTypeInfo(const cIGZPersistSerializable::TypeInfo& info);
    virtual cIGZOStream* OutputStream();
    virtual unsigned long GetNamespaceID();
    virtual ~cGZPersistBinaryWriter() {}

    long mRefCount;                                     // 0x04  guess
    std::deque<cIGZPersistWriteRecord*> mRecordStack;   // 0x08  guess
    uint32 mUnknown1C;                                  // 0x1c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZPersistBinaryWriter::cGZPersistBinaryWriter() {}

bool cGZPersistBinaryWriter::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x1b0aab0e || id == 0xbb100367) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cGZPersistBinaryWriter::SWriteSint8(char value) {
    OutputStream()->SetSint8(value);
}

void cGZPersistBinaryWriter::SWriteSint16(short value) {
    OutputStream()->SetSint16(value);
}

void cGZPersistBinaryWriter::SWriteUint16(unsigned short value) {
    OutputStream()->SetUint16(value);
}

void cGZPersistBinaryWriter::SWriteSint32(long value) {
    OutputStream()->SetSint32(value);
}

void cGZPersistBinaryWriter::SWriteUint32(unsigned long value) {
    OutputStream()->SetUint32(value);
}

void cGZPersistBinaryWriter::SWriteFloat32(float value) {
    OutputStream()->SetFloat32(value);
}

void cGZPersistBinaryWriter::SWriteFloat64(double value) {
    OutputStream()->SetFloat64(value);
}

void cGZPersistBinaryWriter::SWriteBoolArray(const bool* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++) {
        bool value = *values;
        OutputStream()->SetUint8(value);
    }
}

void cGZPersistBinaryWriter::SWriteSint16Array(const short* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++)
        cGZPersistBinaryWriter::SWriteSint16(*values);
}

void cGZPersistBinaryWriter::SWriteUint16Array(const unsigned short* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++)
        cGZPersistBinaryWriter::SWriteUint16(*values);
}

void cGZPersistBinaryWriter::SWriteSint32Array(const long* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++)
        cGZPersistBinaryWriter::SWriteSint32(*values);
}

void cGZPersistBinaryWriter::SWriteUint32Array(const unsigned long* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++)
        cGZPersistBinaryWriter::SWriteUint32(*values);
}

void cGZPersistBinaryWriter::SWriteFloat32Array(const float* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++)
        cGZPersistBinaryWriter::SWriteFloat32(*values);
}

void cGZPersistBinaryWriter::SWriteFloat64Array(const double* values, unsigned long count) {
    for (unsigned long i = 0; i < count; i++, values++)
        cGZPersistBinaryWriter::SWriteFloat64(*values);
}

void cGZPersistBinaryWriter::SWriteString(const char* value) {
    OutputStream()->SetCharStr(value);
}

void cGZPersistBinaryWriter::SWriteString(const cIGZString* value) {
    OutputStream()->SetGZStr(*value);
}

void cGZPersistBinaryWriter::SWriteObject(const cIGZPersistSerializable* object) {
    if (object) {
        cGZPersistBinaryWriter::SWriteUint32(const_cast<cIGZPersistSerializable*>(object)->GetTypeInfo().mTypeID);
        const_cast<cIGZPersistSerializable*>(object)->Write(this);
    } else {
        OutputStream()->SetUint32(0);
    }
}

void cGZPersistBinaryWriter::SWriteObjectRef(const cIGZUnknown* object) {
    cRZAutoRefCount<cIGZPersistSerializableReferent> referent;
    if (object)
        const_cast<cIGZUnknown*>(object)->QueryInterface(0xbb11a53e, reinterpret_cast<void**>(&referent.mPtr));
    SWriteObjectRef(referent);
}

// Not matching yet: one pair of loads is swapped in the second back().
void cGZPersistBinaryWriter::SWriteObjectRef(const cIGZPersistSerializableReferent* object) {
    OutputStream()->SetUint8(object != 0);
    if (object) {
        cIGZPersistSerializableReferent* referent = const_cast<cIGZPersistSerializableReferent*>(object);
        unsigned long segmentID = referent->GetSegmentID();
        bool external = mRecordStack.back()->GetSegmentID() != segmentID;
        OutputStream()->SetUint8(external);
        unsigned long index;
        if (mRecordStack.back()->GetSegmentID() != segmentID)
            index = mRecordStack.back()->AddExternalObject(segmentID);
        else
            index = mRecordStack.back()->AddObject(referent);
        OutputStream()->SetUint32(index);
    }
}

void cGZPersistBinaryWriter::WriteTypeInfo(const cIGZPersistSerializable::TypeInfo& info) {
    cGZPersistBinaryWriter::SWriteString(static_cast<cIGZString*>(info.mName));
    cGZPersistBinaryWriter::SWriteUint32(info.mTypeID);
    cGZPersistBinaryWriter::SWriteUint32(info.mVersion);
}

cIGZOStream* cGZPersistBinaryWriter::OutputStream() {
    return mRecordStack.back()->OutputStream();
}
