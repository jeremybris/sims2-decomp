// cTSNHoodPropOccupant: a neighborhood prop (decoration) placed on the neighborhood terrain.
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

void ReadVector3(cIGZIStream& stream, cVector3& value);  // guess

class cITSProductBase {  // guess
public:
    virtual void ProductBase00();
};

class cITSProductInfo {  // guess
public:
    virtual void Info00();
    virtual void Info01();
    virtual uint32 GetGUID();  // guess
};

// Catalog product that can be placed in the neighborhood.
class cITSProductNeighborhoodObject : public virtual cIGZUnknown,
                                      public virtual cITSProductBase,
                                      public virtual cITSProductInfo {  // guess
public:
    virtual void Prop00();
    virtual void Prop01();
    virtual void Prop02();
    virtual void Prop03();
    virtual void Prop04();
    virtual void Prop05();
    virtual void Prop06();
    virtual void Prop07();
    virtual void Prop08();
    virtual bool IsAllowedInLot();  // guess
};

bool GetPropBounds(cITSProductNeighborhoodObject* prop, cBox3& bounds, const cVector3& position,
                   float rotation);  // guess

class cITSTuning {  // guess
public:
    virtual void Tuning00();
    virtual void Tuning01();
    virtual void Tuning02();
    virtual void Tuning03();
    virtual void Tuning04();
    virtual void Tuning05();
    virtual void Tuning06();
    virtual void Tuning07();
    virtual void Tuning08();
    virtual void Tuning09();
    virtual void Tuning10();
    virtual void Tuning11();
    virtual void Tuning12();
    virtual void Tuning13();
    virtual void Tuning14();
    virtual void Tuning15();
    virtual void Tuning16();
    virtual void Tuning17();
    virtual void Tuning18();
    virtual void Tuning19();
    virtual void Tuning20();
    virtual void Tuning21();
    virtual void Tuning22();
    virtual void Tuning23();
    virtual void Tuning24();
    virtual void Tuning25();
    virtual void Tuning26();
    virtual void Tuning27();
    virtual void Tuning28();
    virtual void Tuning29();
    virtual void Tuning30();
    virtual void Tuning31();
    virtual void Tuning32();
    virtual void Tuning33();
    virtual void Tuning34();
    virtual void Tuning35();
    virtual void Tuning36();
    virtual void Tuning37();
    virtual void Tuning38();
    virtual void Tuning39();
    virtual void Tuning40();
    virtual void Tuning41();
    virtual void Tuning42();
    virtual void Tuning43();
    virtual void Tuning44();
    virtual void Tuning45();
    virtual void Tuning46();
    virtual void Tuning47();
    virtual void Tuning48();
    virtual void Tuning49();
    virtual void Tuning50();
    virtual void Tuning51();
    virtual void Tuning52();
    virtual void Tuning53();
    virtual void Tuning54();
    virtual void Tuning55();
    virtual void Tuning56();
    virtual void Tuning57();
    virtual void Tuning58();
    virtual void Tuning59();
    virtual void Tuning60();
    virtual void Tuning61();
    virtual void Tuning62();
    virtual void Tuning63();
    virtual void Tuning64();
    virtual void Tuning65();
    virtual void Tuning66();
    virtual void Tuning67();
    virtual void Tuning68();
    virtual void Tuning69();
    virtual void Tuning70();
    virtual void Tuning71();
    virtual cITSProductNeighborhoodObject* GetNeighborhoodObject(uint32 guid);  // guess
};
cITSTuning* GetTuning();

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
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

class cITSNHoodPropOccupant : public cIGZUnknown {
public:
    virtual void Prop03();
    virtual void Prop04();
    virtual void Prop05();
    virtual void Prop06();
    virtual void Prop07();
    virtual void Prop08();
    virtual void Prop09();
    virtual bool Read(cIGZIStream& stream, uint8 version);  // guess
};

class cTSNHoodPropOccupant : public cTSNHoodOccupant, public cITSNHoodPropOccupant {
public:
    cTSNHoodPropOccupant();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool IsAllowedInLot();
    virtual ~cTSNHoodPropOccupant();
    virtual bool Write(cIGZOStream& stream);
    virtual void GetBoundingRect(cVector2& min, cVector2& max);  // guess
    virtual bool Read(cIGZIStream& stream, uint8 version);

    float mRotation;                                   // guess
    cRefHolder<cITSProductNeighborhoodObject> mProp;  // guess
};

// Not matching yet
bool cTSNHoodPropOccupant::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x2c0c10c8:
        *out = static_cast<cITSNHoodPropOccupant*>(this);
        static_cast<cITSNHoodOccupant*>(this)->AddRef();
        return true;
    }
    switch (id) {
    case 1:
    case 0xbfeb839:
        *out = this;
        static_cast<cITSNHoodOccupant*>(this)->AddRef();
        return true;
    }
    return false;
}

bool cTSNHoodPropOccupant::IsAllowedInLot() {
    if (!mProp) return true;
    return mProp->IsAllowedInLot();
}

cTSNHoodPropOccupant::~cTSNHoodPropOccupant() {}

bool cTSNHoodPropOccupant::Write(cIGZOStream& stream) {
    cTSNHoodOccupant::Write(stream);
    stream.SetUint8(8);
    if (mProp) {
        uint32 guid = mProp->GetGUID();
        stream.SetUint32(guid);
    } else {
        stream.SetUint32(0);
    }
    stream.SetFloat32(mRotation);
    return true;
}

void cTSNHoodPropOccupant::GetBoundingRect(cVector2& min, cVector2& max) {
    bool found = mProp != 0;
    cBox3 bounds;
    if (mProp) found = GetPropBounds(mProp, bounds, mPosition, mRotation);
    if (found) {
        min.x = bounds.mMin.x;
        min.y = bounds.mMin.y;
        max.x = bounds.mMax.x;
        max.y = bounds.mMax.y;
    } else {
        min.x = mPosition.x;
        min.y = mPosition.y;
        max.x = min.x + 10.0f;
        max.y = min.y + 10.0f;
    }
}

bool cTSNHoodPropOccupant::Read(cIGZIStream& stream, uint8 version) {
    if (version >= 7) {
        cTSNHoodOccupant::Read(stream);
        stream.GetUint8(version);
    } else {
        ReadVector3(stream, mPosition);
    }
    if (version >= 8) {
        unsigned long guid;
        stream.GetUint32(guid);
        uint32 key = guid;
        cITSTuning* tuning = GetTuning();
        mProp = !tuning ? 0 : tuning->GetNeighborhoodObject(key);
    }
    stream.GetFloat32(mRotation);
    if (version < 3) {
        mPosition.x *= 1.25f;
        mPosition.y *= 1.25f;
    }
    if (version < 7) {
        if (version >= 4) {
            long unused[4];
            stream.GetSint32(unused[0]);
            stream.GetSint32(unused[1]);
            stream.GetSint32(unused[2]);
            stream.GetSint32(unused[3]);
        }
        mBoundsMin.x = FLT_MAX;
        mBoundsMax.x = -FLT_MAX;
    }
    return true;
}
