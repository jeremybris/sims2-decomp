// cTSNHoodFloraOccupant: a tree or other plant on the neighborhood terrain.
#include <float.h>

#include "cRZString.h"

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
    virtual void SetOccupantHeight(float height);  // guess
    virtual void Prop07();
    virtual const cIGZString& GetModelName();  // guess
    virtual bool IsAllowedInLot();  // guess
    virtual void Prop10();
    virtual void Prop11();
    virtual void Prop12();
    virtual float GetOccupantHeight();  // guess
};

bool ComputeFloraHeight(cITSProductNeighborhoodObject* flora, float& height);  // guess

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
    virtual bool QueryInterface(uint32 id, void** out) {
        switch (id) {
        case 1:
        case 0xbfeb839:
            *out = this;
            AddRef();
            return true;
        }
        return false;
    }
    virtual ~cTSNHoodOccupant() {}
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);

    cVector3 mPosition;    // guess
    uint32 mUnknown10[2];  // guess
    cVector2 mBoundsMin;   // guess
    cVector2 mBoundsMax;   // guess
};

class cITSNHoodFloraOccupant : public cIGZUnknown {
public:
    virtual void Flora03();
    virtual void SetFloraProduct(cITSProductNeighborhoodObject* product);
    virtual bool GetModelName(cIGZString& name);
    virtual void SetRotation(float rotation);
    virtual float GetRotation();
    virtual float GetOccupantHeight();
    virtual void Flora09();
    virtual bool Read(cIGZIStream& stream, uint8 version);
};

class cTSNHoodFloraOccupant : public cTSNHoodOccupant, public cITSNHoodFloraOccupant {
public:
    cTSNHoodFloraOccupant();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetFloraProduct(cITSProductNeighborhoodObject* product);
    virtual bool GetModelName(cIGZString& name);
    virtual void SetRotation(float rotation);
    virtual float GetOccupantHeight();
    virtual bool Read(cIGZIStream& stream, uint8 version);

    float mRotation;                                   // guess
    cRefHolder<cITSProductNeighborhoodObject> mProp;  // guess
};

bool cTSNHoodFloraOccupant::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x4bd0e45b:
        *out = static_cast<cITSNHoodFloraOccupant*>(this);
        static_cast<cITSNHoodOccupant*>(this)->AddRef();
        return true;
    }
    return cTSNHoodOccupant::QueryInterface(id, out);
}

void cTSNHoodFloraOccupant::SetFloraProduct(cITSProductNeighborhoodObject* product) {
    mProp = product;
}

bool cTSNHoodFloraOccupant::GetModelName(cIGZString& name) {
    if (mProp) {
        name.Copy(mProp->GetModelName());
        return true;
    }
    return false;
}

void cTSNHoodFloraOccupant::SetRotation(float rotation) {
    if (rotation != mRotation) {
        mRotation = rotation;
        mBoundsMin.x = FLT_MAX;
        mBoundsMax.x = -FLT_MAX;
    }
}

// Not matching yet
float cTSNHoodFloraOccupant::GetOccupantHeight() {
    float height;
    if (mProp) {
        height = mProp->GetOccupantHeight();
        if (height < 0.0f) {
            bool computed = ComputeFloraHeight(mProp, height);
            float result = height;
            if (computed) mProp->SetOccupantHeight(result);
            if (result < 0.0f) height = 10.0f;
        }
    } else {
        height = 10.0f;
    }
    return height;
}

bool cTSNHoodFloraOccupant::Read(cIGZIStream& stream, uint8 version) {
    if (version < 6) {
        stream.GetFloat32(mPosition.x);
        stream.GetFloat32(mPosition.y);
        stream.GetFloat32(mPosition.z);
    } else {
        cTSNHoodOccupant::Read(stream);
        stream.GetUint8(version);
    }
    if (version >= 7)
        stream.GetFloat32(mRotation);
    else
        mRotation = 0.0f;
    if (version >= 8) {
        unsigned long guid;
        stream.GetUint32(guid);
        uint32 key = guid;
        cITSTuning* tuning = GetTuning();
        mProp = !tuning ? 0 : tuning->GetNeighborhoodObject(key);
    }
    if (version < 3) {
        mPosition.x *= 1.25f;
        mPosition.y *= 1.25f;
    }
    if (version < 6) {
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
