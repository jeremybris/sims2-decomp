#include <string>

#include <string.h>

#include "IGZUnknown.h"

// A named variable in the game, not a literal zero.
extern const float kUnsetHeightOffset;  // guess

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

struct cRZRect {
    int left;
    int top;
    int right;
    int bottom;
};

class cIGZString : public cIGZUnknown {
public:
    virtual void FromChar(const char* text, uint32 length);  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Copy(const cIGZString& other);  // guess
};

class cRZString : public std::string, public cIGZString {
public:
    cRZString();
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    int mUnknown1C;
};

class cIGZIStream;
class cIGZOStream;

// Lot object held at offset 0x80.
class cLotInfoSource : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void GetSize(int* width, int* height);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual int GetFrontEdge();  // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual bool HasRoad(int side);  // guess
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual int Unknown19();  // guess
    virtual void Unknown20();  // guess
    virtual void Unknown21();
    virtual void Invalidate(uint32 flags);  // guess
};

class ITSTerrain {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void GetHeightRange(const cRZRect& rect, float* low, float* high);  // guess
};

class ITSNeighborhoodSystem {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual ITSTerrain* GetTerrain();  // guess
};

ITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSLotInfo : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual cITSLotInfo* Clone();  // guess
    virtual void SetLotGroupName(const cIGZString& name);  // guess
    virtual void SetLotGroupName(const char* name);  // guess
    virtual void Unknown08();
    virtual void SetLocation(uint32 x, uint32 y);  // guess
    virtual void Unknown10();
    virtual void GetCurrentSize(int& width, int& height);  // guess
    virtual void GetBoundingRect(cRZRect& rect);  // guess
    virtual void GetBoundingRectExcludingRoads(cRZRect& rect);  // guess
    virtual void Unknown14();
    virtual void SetNHoodToLotHeightOffset(float offset);  // guess
    virtual float NHoodToLotHeightOffset();  // guess
    virtual void SetUnknown17(int value);  // guess
    virtual void Unknown18();
    virtual int Unknown19();  // guess
    virtual int Unknown20();  // guess
    virtual void SetCurrentFrontEdge(unsigned char edge);  // guess
    virtual void Unknown22();
    virtual unsigned char CurrentFrontEdge();  // guess
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual int GetZoneType();  // guess
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual cITSLotInfo* GetBaseLotInfo();  // guess
};

struct cGZPersistResourceKey;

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
    virtual uint32 GetRefCount() const;
};

class cIGZSelfDescribing : public cIGZUnknown {
public:
    virtual void DescribeUnknown03();
    virtual void DescribeUnknown04();
};

class cTSLotInfo : public cRZUnknown,
                   public cITSLotInfo,
                   public cIGZSerializable,
                   public cIGZPersistResource,
                   public cIGZSelfDescribing {
public:
    cTSLotInfo();
    cTSLotInfo(const cTSLotInfo& other);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSLotInfo();

    virtual cITSLotInfo* Clone();  // guess
    virtual void SetLotGroupName(const cIGZString& name);  // guess
    virtual void SetLotGroupName(const char* name);  // guess
    virtual void SetLocation(uint32 x, uint32 y);  // guess
    virtual void GetCurrentSize(int& width, int& height);  // guess
    virtual void GetBoundingRect(cRZRect& rect);  // guess
    virtual void GetBoundingRectExcludingRoads(cRZRect& rect);  // guess
    virtual void SetNHoodToLotHeightOffset(float offset);  // guess
    virtual float NHoodToLotHeightOffset();  // guess
    virtual void SetUnknown17(int value);  // guess
    virtual int Unknown19();  // guess
    virtual int Unknown20();  // guess
    virtual void SetCurrentFrontEdge(unsigned char edge);  // guess

    uint32 mLocationX;
    uint32 mLocationY;
    cRZString mLotGroupName;
    float mHeightOffset;
    int mUnknown44;
    unsigned char mFrontEdge;
    int mUnknown4C[13];
    cLotInfoSource* mLot;
    int mUnknown84[10];
};

cTSLotInfo::cTSLotInfo() {}

bool cTSLotInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x51f85085:
        *out = static_cast<cIGZSelfDescribing*>(this);
        cRZUnknown::AddRef();
        return true;
    case 0x6bf97e03:
        *out = static_cast<cITSLotInfo*>(this);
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

cITSLotInfo* cTSLotInfo::Clone() {
    return new cTSLotInfo(*this);
}

void cTSLotInfo::SetLotGroupName(const cIGZString& name) {
    mLotGroupName.Copy(name);
    mLot->Invalidate(0x20);
}

void cTSLotInfo::SetLotGroupName(const char* name) {
    mLotGroupName.FromChar(name, strlen(name));
    mLot->Invalidate(0x20);
}

void cTSLotInfo::SetLocation(uint32 x, uint32 y) {
    mLocationX = x;
    mLocationY = y;
    mLot->Invalidate(0x20);
}

void cTSLotInfo::GetCurrentSize(int& width, int& height) {
    mLot->GetSize(&width, &height);
    if ((mFrontEdge - mLot->GetFrontEdge() + 4) % 4 & 1) {
        int temp = width;
        width = height;
        height = temp;
    }
}

void cTSLotInfo::GetBoundingRect(cRZRect& rect) {
    int width;
    int height;
    GetCurrentSize(width, height);
    rect.left = mLocationX;
    rect.top = mLocationY;
    rect.right = mLocationX + width;
    rect.bottom = mLocationY + height;
}

void cTSLotInfo::GetBoundingRectExcludingRoads(cRZRect& rect) {
    GetBoundingRect(rect);
    int edge = CurrentFrontEdge();
    for (int side = 0; side < 4; side++) {
        if (mLot->HasRoad(side)) {
            switch ((side + edge) % 4) {
            case 0:
                rect.left++;
                break;
            case 2:
                rect.right--;
                break;
            case 3:
                rect.top++;
                break;
            case 1:
                rect.bottom--;
                break;
            }
        }
    }
}

void cTSLotInfo::SetNHoodToLotHeightOffset(float offset) {
    mHeightOffset = offset;
    mLot->Invalidate(0x20);
}

float cTSLotInfo::NHoodToLotHeightOffset() {
    if (mHeightOffset == kUnsetHeightOffset) {
        ITSTerrain* terrain = GetNeighborhoodSystem()->GetTerrain();
        if (terrain) {
            cRZRect rect;
            GetBoundingRect(rect);
            float low;
            float high;
            terrain->GetHeightRange(rect, &low, &high);
            mHeightOffset = low;
        }
    }
    return mHeightOffset;
}

void cTSLotInfo::SetUnknown17(int value) {
    mUnknown44 = value;
    mLot->Invalidate(0x20);
}

int cTSLotInfo::Unknown19() {
    return mLot->Unknown19();
}

int cTSLotInfo::Unknown20() {
    if (GetZoneType() == 9) {
        cITSLotInfo* base = GetBaseLotInfo();
        if (base) return base->Unknown19();
    }
    return Unknown19();
}

void cTSLotInfo::SetCurrentFrontEdge(unsigned char edge) {
    mFrontEdge = edge;
    mLot->Invalidate(0x20);
}
