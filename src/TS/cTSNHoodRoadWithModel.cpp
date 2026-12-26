// cTSNHoodRoadOccupantWithModel: a neighborhood road tile drawn with its own model (bridges).
#include "cRZString.h"

typedef unsigned char uint8;

struct cVector3 {  // guess
    float x, y, z;
};

struct cQuaternion {  // guess
    float x, y, z, w;
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(unsigned long bytes) = 0;
    virtual bool GetSint8(char& value) = 0;
    virtual bool GetUint8(unsigned char& value) = 0;
};

void ReadVector3(cIGZIStream& stream, cVector3& value);       // guess
void ReadQuaternion(cIGZIStream& stream, cQuaternion& value);  // guess

class cITSNHoodOccupant : public cIGZUnknown {
public:
    virtual uint8 GetType();  // guess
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

    uint32 mUnknown04[9];  // guess
};

class cITSNHoodRoadOccupant : public cIGZUnknown {
public:
    virtual cITSNHoodOccupant* AsNHoodOccupant();
    virtual void Road04();
    virtual void Road05();
    virtual void Road06();
    virtual uint32 GetRoadTileID();  // guess
    virtual void Road08();
    virtual void Road09();
    virtual void Road10();
    virtual void Road11();
    virtual void Road12();
    virtual void Road13();
    virtual void Road14();
    virtual void Road15();
    virtual void Road16();
    virtual void Road17();
    virtual void Road18();
    virtual void Road19();
    virtual void Road20();
    virtual void Road21();
    virtual bool Read(cIGZIStream& stream, uint8 version);
};

class cTSNHoodRoadOccupant : public cTSNHoodOccupant, public cITSNHoodRoadOccupant {
public:
    virtual bool QueryInterface(uint32 id, void** out) {
        switch (id) {
        case 0xabd4c3f4:
            *out = static_cast<cITSNHoodRoadOccupant*>(this);
            static_cast<cITSNHoodOccupant*>(this)->AddRef();
            return true;
        }
        return cTSNHoodOccupant::QueryInterface(id, out);
    }
    virtual bool Read(cIGZIStream& stream, uint8 version);

    uint32 mUnknown2c[27];  // guess
};

class cITSNHoodRoadOccupantWithModel : public cIGZUnknown {
public:
    virtual cITSNHoodRoadOccupant* AsRoadOccupant() = 0;
    virtual void SetPosition(const cVector3& position) = 0;  // guess
    virtual void Model05() = 0;
    virtual void GetModelName(cIGZString& name) = 0;
    virtual void SetOrientation(const cQuaternion& orientation) = 0;  // guess
};

class cTSNHoodRoadOccupantWithModel : public cTSNHoodRoadOccupant, public cITSNHoodRoadOccupantWithModel {
public:
    cTSNHoodRoadOccupantWithModel();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Read(cIGZIStream& stream, uint8 version);
    virtual cITSNHoodRoadOccupant* AsRoadOccupant();
    virtual void SetPosition(const cVector3& position);
    virtual void GetModelName(cIGZString& name);
    virtual void SetOrientation(const cQuaternion& orientation);

    cVector3 mModelPosition;        // 9c, guess
    cQuaternion mModelOrientation;  // a8, guess
    cVector3 mModelSize;            // b8, guess
};

bool cTSNHoodRoadOccupantWithModel::QueryInterface(uint32 id, void** out) {
    if (id == 0x6bd4d6ce) {
        *out = static_cast<cITSNHoodRoadOccupantWithModel*>(this);
        static_cast<cITSNHoodOccupant*>(this)->AddRef();
        return true;
    }
    return cTSNHoodRoadOccupant::QueryInterface(id, out);
}

bool cTSNHoodRoadOccupantWithModel::Read(cIGZIStream& stream, uint8 version) {
    cTSNHoodRoadOccupant::Read(stream, version);
    if (version >= 3) stream.GetUint8(version);
    ReadVector3(stream, mModelPosition);
    ReadQuaternion(stream, mModelOrientation);
    ReadVector3(stream, mModelSize);
    if (version < 2) {
        mModelPosition.x *= 1.25f;
        mModelPosition.y *= 1.25f;
        mModelSize.x *= 1.25f;
        mModelSize.y *= 1.25f;
    }
    return true;
}

cITSNHoodRoadOccupant* cTSNHoodRoadOccupantWithModel::AsRoadOccupant() {
    return this;
}

void cTSNHoodRoadOccupantWithModel::SetPosition(const cVector3& position) {
    mModelPosition = position;
}

void cTSNHoodRoadOccupantWithModel::GetModelName(cIGZString& name) {
    uint32 id = GetRoadTileID() >> 16;
    name.Sprintf("%04x-bridge", id);
}

void cTSNHoodRoadOccupantWithModel::SetOrientation(const cQuaternion& orientation) {
    mModelOrientation = orientation;
}
