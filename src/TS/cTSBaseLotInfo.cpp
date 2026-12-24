#include <string.h>
#include <vector>

#include "cRZString.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 RefCount();

    int mUnknown04;
};

class cIGZOStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual bool SetSint8(char value);  // guess
    virtual bool SetUint8(unsigned char value);  // guess
    virtual void Unknown06();
    virtual bool SetVersion(uint16 version);  // guess
    virtual bool SetSint32(long value);  // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual bool SetFloat32(float value);  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual bool SetString(const cIGZString& value);  // guess
};

class cIGZIStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual bool GetSint8(char& value);  // guess
    virtual bool GetUint8(unsigned char& value);  // guess
    virtual void Unknown06();
    virtual bool GetVersion(uint16& version);  // guess
    virtual bool GetSint32(long& value);  // guess
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual bool GetFloat32(float& value);  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual bool GetString(cIGZString& value);  // guess
};

bool IsExpansionInstalled(uint32 flags);  // guess

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cITSBaseLotInfo : public cIGZUnknown {
public:
    virtual cITSBaseLotInfo* Clone();
    virtual void SetSizeAtCreation(uint32 width, uint32 height);
    virtual void Unknown05();
    virtual void GetSizeAtCreationWithoutRoads(uint32& width, uint32& height);
    virtual void SetZoneType(int type);
    virtual int GetZoneType();
    virtual void SetUnknown25(unsigned char value);  // guess
    virtual void Unknown10();
    virtual void SetCreationRoadHeight(float height);
    virtual float GetCreationRoadHeight();
    virtual void SetRoadPresenceAlongEdge(int edge, bool present);
    virtual bool HasRoadAlongEdge(int edge);
    virtual bool SetHeightsCorrespondingToNeighborhoodGridPoints(std::vector<float>& heights);
    virtual bool GetHeightsCorrespondingToNeighborhoodGridPoints(std::vector<float>& heights);
    virtual void SetLotName(const char* name);
    virtual void SetLotName(const cIGZString& name);
    virtual void Unknown19();
    virtual void SetLotDescription(const cIGZString& description);
    virtual void Unknown21();
    virtual void SetFlag(uint32 flag);
    virtual void ClearFlag(uint32 flag);
    virtual bool IsFlagSet(uint32 flag);
    virtual void Unknown25();
    virtual void SetUnknownFlag(uint32 flag);  // guess
    virtual void ClearUnknownFlag(uint32 flag);  // guess
    virtual bool IsUnknownFlagSet(uint32 flag);  // guess
    virtual void Unknown29();
    virtual void ResetUnknownFlags();  // guess
    virtual void Unknown31();
    virtual void SetUnknown90(unsigned char value);  // guess
    virtual void Unknown33();
    virtual void SetUnknown98(long value);  // guess
    virtual void Unknown35();
    virtual void SetUnknown94(long value);  // guess
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void SetUnknown9C(long value, bool locked);  // guess
    virtual void ResetUnknown9C();  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount();
};

class cIGZSelfDescribing : public cIGZUnknown {
public:
    virtual bool GetDescription(cIGZString& description);
    virtual void DescribeUnknown04();
};

class cTSBaseLotInfo : public cRZUnknown,
                       public cITSBaseLotInfo,
                       public cIGZSerializable,
                       public cIGZPersistResource,
                       public cIGZSelfDescribing {
public:
    cTSBaseLotInfo();
    cTSBaseLotInfo(const cTSBaseLotInfo& other);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual cITSBaseLotInfo* Clone();
    virtual void SetSizeAtCreation(uint32 width, uint32 height);
    virtual void GetSizeAtCreationWithoutRoads(uint32& width, uint32& height);
    virtual void SetZoneType(int type);
    virtual int GetZoneType();
    virtual void SetUnknown25(unsigned char value);
    virtual void SetCreationRoadHeight(float height);
    virtual float GetCreationRoadHeight();
    virtual void SetRoadPresenceAlongEdge(int edge, bool present);
    virtual bool HasRoadAlongEdge(int edge);
    virtual bool SetHeightsCorrespondingToNeighborhoodGridPoints(std::vector<float>& heights);
    virtual bool GetHeightsCorrespondingToNeighborhoodGridPoints(std::vector<float>& heights);
    virtual void SetLotName(const char* name);
    virtual void SetLotName(const cIGZString& name);
    virtual void SetLotDescription(const cIGZString& description);
    virtual void SetFlag(uint32 flag);
    virtual void ClearFlag(uint32 flag);
    virtual bool IsFlagSet(uint32 flag);
    virtual void SetUnknownFlag(uint32 flag);
    virtual void ClearUnknownFlag(uint32 flag);
    virtual bool IsUnknownFlagSet(uint32 flag);
    virtual void ResetUnknownFlags();
    virtual void SetUnknown90(unsigned char value);
    virtual void SetUnknown98(long value);
    virtual void SetUnknown94(long value);
    virtual void SetUnknown9C(long value, bool locked);
    virtual void ResetUnknown9C();

    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();

    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool SetGroup(uint32 group);
    virtual uint32 GetRefCount();

    virtual bool GetDescription(cIGZString& description);

    uint32 mWidth;
    uint32 mHeight;
    uint32 mZoneType;
    unsigned char mRoads;
    unsigned char mUnknown25;
    cRZString mLotName;
    cRZString mLotDescription;
    uint32 mFlags;
    uint32 mUnknownFlags;
    cGZPersistResourceKey mKey;
    std::vector<float> mHeights;
    float mRoadHeight;
    unsigned char mUnknown90;
    long mUnknown94;
    long mUnknown98;
    long mUnknown9C;
    bool mUnknownA0;
};

cTSBaseLotInfo::cTSBaseLotInfo() {}  // guess

bool cTSBaseLotInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x51f85085:
        *out = static_cast<cIGZSelfDescribing*>(this);
        cRZUnknown::AddRef();
        return true;
    case 0x6c58971c:
        *out = static_cast<cITSBaseLotInfo*>(this);
        break;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        break;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        break;
    default:
        return cRZUnknown::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

cITSBaseLotInfo* cTSBaseLotInfo::Clone() {
    return new cTSBaseLotInfo(*this);
}

void cTSBaseLotInfo::SetSizeAtCreation(uint32 width, uint32 height) {
    mWidth = width;
    mHeight = height;
    mFlags |= 0x20;
}

void cTSBaseLotInfo::GetSizeAtCreationWithoutRoads(uint32& width, uint32& height) {
    width = mWidth;
    height = mHeight;
    for (int edge = 0; edge < 4; edge++) {
        if (HasRoadAlongEdge(edge)) {
            switch (edge) {
            case 0:
                width--;
                break;
            case 1:
                height--;
                break;
            case 2:
                width--;
                break;
            case 3:
                height--;
                break;
            }
        }
    }
}

void cTSBaseLotInfo::SetZoneType(int type) {
    mZoneType = type;
    mFlags |= 0x20;
}

int cTSBaseLotInfo::GetZoneType() {
    if (!IsExpansionInstalled(0x400) && mZoneType == 5) return 1;
    return mZoneType;
}

void cTSBaseLotInfo::SetUnknown25(unsigned char value) {
    mUnknown25 = value;
    mFlags |= 0x20;
}

void cTSBaseLotInfo::SetCreationRoadHeight(float height) {
    mRoadHeight = height;
    mFlags |= 0x20;
}

float cTSBaseLotInfo::GetCreationRoadHeight() {
    return mRoadHeight;
}

void cTSBaseLotInfo::SetRoadPresenceAlongEdge(int edge, bool present) {
    unsigned char bit = 1 << edge;
    if (present)
        mRoads |= bit;
    else
        mRoads &= ~bit;
    mFlags |= 0x20;
}

bool cTSBaseLotInfo::HasRoadAlongEdge(int edge) {
    unsigned char bit = 1 << edge;
    return (mRoads & bit) != 0;
}

bool cTSBaseLotInfo::SetHeightsCorrespondingToNeighborhoodGridPoints(std::vector<float>& heights) {
    int count = (mHeight + 1) * (mWidth + 1);
    if (heights.size() != count) return false;
    mHeights.resize(count);
    for (int i = 0; i < count; i++) mHeights[i] = heights[i];
    mFlags |= 0x20;
    return true;
}

void cTSBaseLotInfo::SetLotName(const cIGZString& name) {
    mLotName.Copy(name);
    mFlags |= 0x20;
}

void cTSBaseLotInfo::SetLotName(const char* name) {
    mLotName.FromChar(name, strlen(name));
    mFlags |= 0x20;
}

void cTSBaseLotInfo::SetLotDescription(const cIGZString& description) {
    mLotDescription.Copy(description);
    mFlags |= 0x20;
}

void cTSBaseLotInfo::SetFlag(uint32 flag) {
    mFlags |= flag;
    mFlags |= 0x20;
}

void cTSBaseLotInfo::ClearFlag(uint32 flag) {
    mFlags &= ~flag;
    if (flag != 0x20) mFlags |= 0x20;
}

bool cTSBaseLotInfo::IsFlagSet(uint32 flag) {
    return (mFlags & flag) == flag;
}

void cTSBaseLotInfo::SetUnknownFlag(uint32 flag) {
    mUnknownFlags |= flag;
    SetFlag(0x20);
}

void cTSBaseLotInfo::ClearUnknownFlag(uint32 flag) {
    mUnknownFlags &= ~flag;
    if (flag != 0x20) SetFlag(0x20);
}

bool cTSBaseLotInfo::IsUnknownFlagSet(uint32 flag) {
    return (mUnknownFlags & flag) == flag;
}

void cTSBaseLotInfo::ResetUnknownFlags() {
    mUnknownFlags = 0;
    SetFlag(0x20);
}

void cTSBaseLotInfo::SetUnknown90(unsigned char value) {
    mUnknown90 = value;
    SetFlag(0x20);
}

void cTSBaseLotInfo::SetUnknown98(long value) {
    mUnknown98 = value;
    SetFlag(0x20);
}

void cTSBaseLotInfo::SetUnknown94(long value) {
    mUnknown94 = value;
    SetFlag(0x20);
}

void cTSBaseLotInfo::SetUnknown9C(long value, bool locked) {
    if (GetZoneType() != 8) {
        if (locked || !mUnknownA0) {
            mUnknown9C = value;
            mUnknownA0 = locked;
        }
        mFlags |= 0x20;
    }
}

void cTSBaseLotInfo::ResetUnknown9C() {
    mUnknownA0 = false;
    mUnknown9C = 0;
}

bool cTSBaseLotInfo::Write(cIGZOStream& stream) {
    stream.SetVersion(0xb);
    stream.SetUint32(mWidth);
    stream.SetUint32(mHeight);
    stream.SetUint8(mZoneType);
    stream.SetUint8(mRoads);
    stream.SetUint8(mUnknown25);
    stream.SetUint32(mFlags);
    stream.SetString(mLotName);
    stream.SetString(mLotDescription);
    uint32 count = mHeights.size();
    stream.SetUint32(count);
    for (uint32 i = 0; i < count; i++) stream.SetFloat32(mHeights[i]);
    stream.SetFloat32(mRoadHeight);
    stream.SetUint32(mUnknownFlags);
    stream.SetSint8(mUnknown90);
    stream.SetSint32(mUnknown98);
    stream.SetSint32(mUnknown94);
    stream.SetSint32(mUnknown9C);
    stream.SetUint8(mUnknownA0);
    return true;
}

bool cTSBaseLotInfo::Read(cIGZIStream& stream) {
    uint16 version;
    stream.GetVersion(version);
    stream.GetUint32(mWidth);
    stream.GetUint32(mHeight);
    unsigned char zone;
    stream.GetUint8(zone);
    mZoneType = zone;
    stream.GetUint8(mRoads);
    stream.GetUint8(mUnknown25);
    if (version >= 5)
        stream.GetUint32(mFlags);
    else
        mFlags = 0;
    if (version >= 6) {
        stream.GetString(mLotName);
        stream.GetString(mLotDescription);
    }
    if (version >= 4) {
        uint32 count;
        stream.GetUint32(count);
        mHeights.resize(count);
        for (uint32 i = 0; i < count; i++) {
            float height;
            stream.GetFloat32(height);
            mHeights[i] = height;
        }
    }
    if (version >= 7) stream.GetFloat32(mRoadHeight);
    if (version >= 8) stream.GetUint32(mUnknownFlags);
    if (version >= 9) {
        stream.GetSint8(reinterpret_cast<char&>(mUnknown90));
        stream.GetSint32(mUnknown98);
        stream.GetSint32(mUnknown94);
    }
    if (version >= 10) stream.GetSint32(mUnknown9C);
    if (version >= 11) stream.GetUint8(reinterpret_cast<unsigned char&>(mUnknownA0));
    return true;
}

uint32 cTSBaseLotInfo::GetGZCLSID() {
    return 0x6c589723;
}

void cTSBaseLotInfo::GetKey(cGZPersistResourceKey& key) const {
    key = mKey;
}

bool cTSBaseLotInfo::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSBaseLotInfo::SetGroup(uint32 group) {
    mKey.mGroup = group;
    return true;
}

uint32 cTSBaseLotInfo::GetRefCount() {
    return RefCount();
}

bool cTSBaseLotInfo::GetDescription(cIGZString& description) {
    description = mLotName;
    return true;
}
