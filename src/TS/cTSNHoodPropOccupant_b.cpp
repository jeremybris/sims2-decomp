// cTSNHoodOccupant::Read, kept apart from cTSNHoodPropOccupant so that it is not inlined there.
#include <float.h>

#include "IGZUnknown.h"

typedef unsigned char uint8;

struct cVector2 {  // guess
    float x, y;
};

struct cVector3 {  // guess
    float x, y, z;
};

struct cBox3 {  // guess
    cVector3 mMin;
    cVector3 mMax;
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(unsigned long bytes) = 0;
    virtual bool GetSint8(char& value) = 0;
    virtual bool GetUint8(unsigned char& value) = 0;
    virtual bool GetSint16(short& value) = 0;
    virtual bool GetUint16(uint16& value) = 0;
    virtual bool GetSint32(long& value) = 0;
    virtual bool GetUint32(unsigned long& value) = 0;
    virtual bool GetSint64(__int64& value) = 0;
    virtual bool GetUint64(unsigned __int64& value) = 0;
    virtual bool GetFloat32(float& value) = 0;
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual bool Flush() = 0;  // guess
    virtual bool SetSint8(char value) = 0;
    virtual bool SetUint8(unsigned char value) = 0;
    virtual bool SetSint16(short value) = 0;
    virtual bool SetUint16(uint16 value) = 0;
    virtual bool SetSint32(long value) = 0;
    virtual bool SetUint32(unsigned long value) = 0;
    virtual bool SetSint64(__int64 value) = 0;
    virtual bool SetUint64(unsigned __int64 value) = 0;
    virtual bool SetFloat32(float value) = 0;
};

class cITSNHoodOccupant : public cIGZUnknown {
public:
    virtual uint8 GetType();  // guess
    virtual void Occupant04();
    virtual void Occupant05();
    virtual void Occupant06();
    virtual void Occupant07();
    virtual void Occupant08();
    virtual void Occupant09();
    virtual void Occupant10();
    virtual void Occupant11();
    virtual void Occupant12();
    virtual bool IsAllowedInLot();  // guess
};

class cTSNHoodOccupant : public cITSNHoodOccupant {
public:
    virtual ~cTSNHoodOccupant() {}
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);

    cVector3 mPosition;    // guess
    uint32 mUnknown10[2];  // guess
    cVector2 mBoundsMin;   // guess
    cVector2 mBoundsMax;   // guess
};

bool cTSNHoodOccupant::Read(cIGZIStream& stream) {
    uint8 version;
    stream.GetUint8(version);
    stream.GetFloat32(mPosition.x);
    stream.GetFloat32(mPosition.y);
    stream.GetFloat32(mPosition.z);
    stream.GetFloat32(mBoundsMin.x);
    stream.GetFloat32(mBoundsMin.y);
    stream.GetFloat32(mBoundsMax.x);
    stream.GetFloat32(mBoundsMax.y);
    if (version < 2) {
        mBoundsMin.x = FLT_MAX;
        mBoundsMax.x = -FLT_MAX;
    }
    return true;
}
