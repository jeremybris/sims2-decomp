#include "cRZString.h"

struct SLVector {  // guess
    float mX, mY, mZ;
};

// Guid-like key: a 32-bit id and two 16-bit parts.
struct SLKey {  // guess
    uint32 mId;    // guess
    uint16 mPart1; // guess
    uint16 mPart2; // guess
};

// Serial record that the token stream reads and writes (guess: only the used slots are named).
class cISerialRecord {
public:
    virtual void Unknown00() = 0;
    virtual void Unknown04() = 0;
    virtual void Unknown08() = 0;
    virtual void Unknown0C() = 0;
    virtual void Unknown10() = 0;
    virtual bool GetUint8(unsigned char* value) = 0;  // guess
    virtual void Unknown18() = 0;
    virtual bool GetInt8(char* value) = 0;  // guess
    virtual void Unknown20() = 0;
    virtual bool GetUint16(uint16* value) = 0;  // guess
    virtual void Unknown28() = 0;
    virtual bool GetInt16(short* value) = 0;  // guess
    virtual void Unknown30() = 0;
    virtual bool GetUint32(uint32* value) = 0;  // guess
    virtual void Unknown38() = 0;
    virtual bool GetInt32(long* value) = 0;  // guess
    virtual void Unknown40() = 0;
    virtual bool GetUint64(unsigned long long* value) = 0;  // guess
    virtual void Unknown48() = 0;
    virtual bool GetInt64(long long* value) = 0;  // guess
    virtual void Unknown50() = 0;
    virtual bool GetFloat(float* value) = 0;  // guess
    virtual void Unknown58() = 0;
    virtual bool GetDouble(double* value) = 0;  // guess
    virtual bool GetString(cIGZString* value) = 0;  // guess
    virtual bool GetVector(SLVector* value) = 0;  // guess
    virtual void Unknown68() = 0;
    virtual void Unknown6C() = 0;
    virtual void Unknown70() = 0;
    virtual bool SetUint8(unsigned char value) = 0;  // guess
    virtual void Unknown78() = 0;
    virtual bool SetInt8(char value) = 0;  // guess
    virtual void Unknown80() = 0;
    virtual bool SetUint16(uint16 value) = 0;  // guess
    virtual void Unknown88() = 0;
    virtual bool SetInt16(short value) = 0;  // guess
    virtual void Unknown90() = 0;
    virtual bool SetUint32(uint32 value) = 0;  // guess
    virtual void Unknown98() = 0;
    virtual bool SetInt32(long value) = 0;  // guess
    virtual void UnknownA0() = 0;
    virtual bool SetUint64(unsigned long long value) = 0;  // guess
    virtual void UnknownA8() = 0;
    virtual bool SetInt64(long long value) = 0;  // guess
    virtual void UnknownB0() = 0;
    virtual bool SetFloat(float value) = 0;  // guess
    virtual void UnknownB8() = 0;
    virtual bool SetDouble(double value) = 0;  // guess
    virtual bool SetString(const cIGZString& value) = 0;  // guess
    virtual bool SetVector(const SLVector& value) = 0;  // guess
};

class cSLTokenSerialRecordIO {
public:
    cSLTokenSerialRecordIO();
    virtual ~cSLTokenSerialRecordIO();
    virtual bool ReadKey(SLKey& value);  // guess
    virtual bool ReadVector(SLVector& value);  // guess
    virtual bool ReadString(cIGZString& value);  // guess
    virtual bool ReadDouble(double& value);  // guess
    virtual bool ReadFloat(float& value);  // guess
    virtual bool ReadInt64(long long& value);  // guess
    virtual bool ReadUint64(unsigned long long& value);  // guess
    virtual bool ReadInt32(long& value);  // guess
    virtual bool ReadUint32(uint32& value);  // guess
    virtual bool ReadInt16(short& value);  // guess
    virtual bool ReadUint16(uint16& value);  // guess
    virtual bool ReadInt8(char& value);  // guess
    virtual bool ReadUint8(unsigned char& value);  // guess
    virtual bool WriteKey(const char* name, const SLKey& value);  // guess
    virtual bool WriteVector(const SLVector& value);  // guess
    virtual bool WriteString(const cIGZString& value);  // guess
    virtual bool WriteDouble(const double& value);  // guess
    virtual bool WriteFloat(const float& value);  // guess
    virtual bool WriteInt64(const long long& value);  // guess
    virtual bool WriteUint64(const unsigned long long& value);  // guess
    virtual bool WriteInt32(const long& value);  // guess
    virtual bool WriteUint32(const uint32& value);  // guess
    virtual bool WriteInt16(const short& value);  // guess
    virtual bool WriteUint16(const uint16& value);  // guess
    virtual bool WriteInt8(const char& value);  // guess
    virtual bool WriteUint8(const unsigned char& value);  // guess

    cISerialRecord* mRecord;  // +0x04 // guess
    uint32 mCount;            // +0x08 // guess
    uint32 mLimit;            // +0x0c // guess
};

cSLTokenSerialRecordIO::cSLTokenSerialRecordIO() : mRecord(0), mCount(0), mLimit(0) {}  // guess
cSLTokenSerialRecordIO::~cSLTokenSerialRecordIO() {}

bool cSLTokenSerialRecordIO::ReadKey(SLKey& value) {
    mCount += 8;
    if (mCount >= mLimit) return false;
    bool ok = mRecord->GetUint32(&value.mId);
    if (ok) {
        ok = mRecord->GetUint16(&value.mPart1);
        if (ok) return mRecord->GetUint16(&value.mPart2);
    }
    return ok;
}

bool cSLTokenSerialRecordIO::ReadVector(SLVector& value) {
    mCount += 12;
    if (mCount >= mLimit) return false;
    return mRecord->GetVector(&value);
}

bool cSLTokenSerialRecordIO::ReadString(cIGZString& value) {
    bool ok = mRecord->GetString(&value);
    if (ok) {
        mCount += value.Strlen() + 4;
        if (mCount > mLimit) return false;
    }
    return ok;
}

bool cSLTokenSerialRecordIO::ReadDouble(double& value) {
    mCount += 8;
    if (mCount >= mLimit) return false;
    return mRecord->GetDouble(&value);
}

bool cSLTokenSerialRecordIO::ReadFloat(float& value) {
    mCount += 4;
    if (mCount >= mLimit) return false;
    return mRecord->GetFloat(&value);
}

bool cSLTokenSerialRecordIO::ReadInt64(long long& value) {
    mCount += 8;
    if (mCount >= mLimit) return false;
    return mRecord->GetInt64(&value);
}

bool cSLTokenSerialRecordIO::ReadUint64(unsigned long long& value) {
    mCount += 8;
    if (mCount >= mLimit) return false;
    return mRecord->GetUint64(&value);
}

bool cSLTokenSerialRecordIO::ReadInt32(long& value) {
    mCount += 4;
    if (mCount >= mLimit) return false;
    return mRecord->GetInt32(&value);
}

bool cSLTokenSerialRecordIO::ReadUint32(uint32& value) {
    mCount += 4;
    if (mCount >= mLimit) return false;
    return mRecord->GetUint32(&value);
}

bool cSLTokenSerialRecordIO::ReadInt16(short& value) {
    mCount += 2;
    if (mCount >= mLimit) return false;
    return mRecord->GetInt16(&value);
}

bool cSLTokenSerialRecordIO::ReadUint16(uint16& value) {
    mCount += 2;
    if (mCount >= mLimit) return false;
    return mRecord->GetUint16(&value);
}

bool cSLTokenSerialRecordIO::ReadInt8(char& value) {
    mCount++;
    if (mCount >= mLimit) return false;
    return mRecord->GetInt8(&value);
}

bool cSLTokenSerialRecordIO::ReadUint8(unsigned char& value) {
    mCount++;
    if (mCount >= mLimit) return false;
    return mRecord->GetUint8(&value);
}

bool cSLTokenSerialRecordIO::WriteKey(const char* name, const SLKey& value) {
    bool ok = mRecord->SetUint32(value.mId);
    if (ok) {
        mRecord->SetUint16(value.mPart1);
        mRecord->SetUint16(value.mPart2);
    }
    return ok;
}

bool cSLTokenSerialRecordIO::WriteVector(const SLVector& value) {
    return mRecord->SetVector(value);
}

bool cSLTokenSerialRecordIO::WriteString(const cIGZString& value) {
    return mRecord->SetString(value);
}

bool cSLTokenSerialRecordIO::WriteDouble(const double& value) {
    return mRecord->SetDouble(value);
}

bool cSLTokenSerialRecordIO::WriteFloat(const float& value) {
    return mRecord->SetFloat(value);
}

bool cSLTokenSerialRecordIO::WriteInt64(const long long& value) {
    return mRecord->SetInt64(value);
}

bool cSLTokenSerialRecordIO::WriteUint64(const unsigned long long& value) {
    return mRecord->SetUint64(value);
}

bool cSLTokenSerialRecordIO::WriteInt32(const long& value) {
    return mRecord->SetInt32(value);
}

bool cSLTokenSerialRecordIO::WriteUint32(const uint32& value) {
    return mRecord->SetUint32(value);
}

bool cSLTokenSerialRecordIO::WriteInt16(const short& value) {
    return mRecord->SetInt16(value);
}

bool cSLTokenSerialRecordIO::WriteUint16(const uint16& value) {
    return mRecord->SetUint16(value);
}

bool cSLTokenSerialRecordIO::WriteInt8(const char& value) {
    return mRecord->SetInt8(value);
}

bool cSLTokenSerialRecordIO::WriteUint8(const unsigned char& value) {
    return mRecord->SetUint8(value);
}
