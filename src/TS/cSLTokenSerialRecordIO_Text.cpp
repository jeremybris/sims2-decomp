#include <stdio.h>

#include "cRZString.h"

// Three 32-bit words (guess: the text format reads and writes them as unsigned integers).
struct SLVector {  // guess
    unsigned long mX, mY, mZ;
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
    virtual void UnknownC8() = 0;
    virtual bool WriteData(const char* data, uint32 size) = 0;  // guess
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
    virtual bool WriteKey(const cIGZString& name, const SLKey& value);  // guess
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

class cSLTokenSerialRecordIO_Text : public cSLTokenSerialRecordIO {
public:
    cSLTokenSerialRecordIO_Text();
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
    virtual bool WriteKey(const cIGZString& name, const SLKey& value);  // guess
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

    bool GetToken(cIGZString& token, char delimiter);       // guess
    bool ReadNumber(uint32& value, char delimiter);         // guess
};

bool cSLTokenSerialRecordIO_Text::ReadKey(SLKey& value) {
    cRZString token;
    bool ok = GetToken(token, '[');
    uint32 id = 0;
    if (ok)
        ok = ReadNumber(id, ',');
    uint32 part1 = 0;
    if (ok)
        ok = ReadNumber(part1, ',');
    uint32 part2 = 0;
    if (ok)
        ok = ReadNumber(part2, ']');
    if (ok)
        ok = GetToken(token, '=');
    if (ok) {
        value.mId = id;
        value.mPart1 = (uint16)part1;
        value.mPart2 = (uint16)part2;
    }
    return ok;
}

bool cSLTokenSerialRecordIO_Text::ReadVector(SLVector& value) {
    uint32 x, y, z;
    bool ok = ReadUint32(x);
    if (ok) {
        ok = ReadUint32(y);
        if (ok) {
            ok = ReadUint32(z);
            if (ok) {
                value.mX = x;
                value.mY = y;
                value.mZ = z;
            }
        }
    }
    return ok;
}

bool cSLTokenSerialRecordIO_Text::ReadString(cIGZString& value) {
    return GetToken(value, ',');
}

bool cSLTokenSerialRecordIO_Text::ReadDouble(double& value) {
    cRZString token;
    bool ok = GetToken(token, ',');
    if (ok) {
        switch (sscanf(token.c_str(), "%lf", &value)) {
        case 1:
            break;
        case EOF:
        default:
            ok = false;
            value = 0.0;
        }
    }
    return ok;
}

bool cSLTokenSerialRecordIO_Text::ReadFloat(float& value) {
    cRZString token;
    bool ok = GetToken(token, ',');
    if (ok) {
        double number;
        int count = sscanf(token.c_str(), "%lf", &number);
        value = (float)number;
        switch (count) {
        case 1:
            break;
        case EOF:
        default:
            ok = false;
            value = 0.0f;
        }
    }
    return ok;
}

bool cSLTokenSerialRecordIO_Text::ReadInt64(long long& value) {
    cRZString token;
    bool ok = GetToken(token, ',');
    if (ok) {
        switch (sscanf(token.c_str(), "%I64d", &value)) {
        case 1:
            break;
        case EOF:
        default:
            ok = false;
            value = 0;
        }
    }
    return ok;
}

bool cSLTokenSerialRecordIO_Text::ReadInt32(long& value) {
    cRZString token;
    bool ok = GetToken(token, ',');
    if (ok) {
        switch (sscanf(token.c_str(), "%d", &value)) {
        case 1:
            break;
        case EOF:
        default:
            ok = false;
            value = 0;
        }
    }
    return ok;
}

bool cSLTokenSerialRecordIO_Text::ReadUint32(uint32& value) {
    return ReadNumber(value, ',');
}

bool cSLTokenSerialRecordIO_Text::WriteKey(const cIGZString& name, const SLKey& value) {
    cRZString token;
    token.Sprintf("%c%c%s[ %d, %d, %d ]= ", 13, 10, name.ToChar(), value.mId, value.mPart1, value.mPart2);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteVector(const SLVector& value) {
    uint32 part = value.mX;
    bool ok = WriteUint32(part);
    part = value.mY;
    if (ok)
        ok = WriteUint32(part);
    part = value.mZ;
    if (ok)
        ok = WriteUint32(part);
    return ok;
}

bool cSLTokenSerialRecordIO_Text::WriteString(const cIGZString& value) {
    cRZString token;
    token.Sprintf("%s, ", value.ToChar());
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteDouble(const double& value) {
    cRZString token;
    token.Sprintf("%g, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteFloat(const float& value) {
    cRZString token;
    token.Sprintf("%f, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteInt64(const long long& value) {
    cRZString token;
    token.Sprintf("%I64d, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteUint64(const unsigned long long& value) {
    cRZString token;
    token.Sprintf("%I64u, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteInt32(const long& value) {
    cRZString token;
    token.Sprintf("%d, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteUint32(const uint32& value) {
    cRZString token;
    token.Sprintf("%u, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteInt16(const short& value) {
    cRZString token;
    token.Sprintf("%d, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteUint16(const uint16& value) {
    cRZString token;
    token.Sprintf("%u, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteInt8(const char& value) {
    cRZString token;
    token.Sprintf("%d, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

bool cSLTokenSerialRecordIO_Text::WriteUint8(const unsigned char& value) {
    cRZString token;
    token.Sprintf("%u, ", value);
    const cIGZString& text = token;
    return mRecord->WriteData(text.ToChar(), text.Strlen());
}

cSLTokenSerialRecordIO_Text::cSLTokenSerialRecordIO_Text() {}  // Not matching yet
