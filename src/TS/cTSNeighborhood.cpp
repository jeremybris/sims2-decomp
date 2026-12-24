#include "IGZUnknown.h"

// Owning pointer whose assignment is inlined.
template <class T>
class cRefPtr {  // guess
public:
    void operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSNeighborhoodInfo : public cIGZUnknown {};
class cITSNeighborhoodGroupData : public cIGZUnknown {};

class ITSStateRegistry {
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
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual bool Unknown16(uint32 id, int value);
};
ITSStateRegistry* GetStateRegistry();

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSNeighborhood : public cIGZSerializable {
public:
    virtual bool Init(cITSNeighborhoodInfo* info) = 0;
    virtual void Unknown07() = 0;
    virtual bool Unknown08() = 0;  // guess
    virtual bool IsStoryAlbumInLocalSpace() = 0;  // guess
    virtual void MarkStoryAlbumIsInLocalSpace() = 0;  // guess
    virtual void Unknown11() = 0;
    virtual void SetPrimaryNeighborhood(cITSNeighborhood* primary) = 0;  // guess
    virtual void Unknown13() = 0;
    virtual void SetNeighborhoodGroupData(cITSNeighborhoodGroupData* data) = 0;  // guess
    virtual void Unknown15() = 0;
    virtual uint32 Unknown16() = 0;
    virtual void Unknown17() = 0;
    virtual void Unknown18() = 0;
    virtual void Unknown19() = 0;
    virtual void Unknown20() = 0;
    virtual void Unknown21() = 0;
    virtual void Unknown22() = 0;
    virtual void Unknown23() = 0;
    virtual short GetNeighborhoodVar(int index) = 0;
    virtual void SetNeighborhoodVar(int index, short value) = 0;
    virtual void Unknown26() = 0;
    virtual void Unknown27() = 0;
    virtual void Unknown28() = 0;
    virtual void Unknown29() = 0;
    virtual void GetNeighborPersistentDataField(int field, short& a, short& b) = 0;  // guess
    virtual void Unknown31() = 0;
    virtual int GetStaticConstantLayoutFillValue() = 0;  // guess
    virtual float GetStaticConstantLotSizeWeight() = 0;  // guess
    virtual float GetStaticConstantYardScoreMultiplier() = 0;  // guess
    virtual void Unknown35() = 0;
    virtual int Unknown36() = 0;
    virtual void Unknown37() = 0;
    virtual void Unknown38() = 0;
    virtual void Unknown39() = 0;
    virtual void Unknown40() = 0;
    virtual void Unknown41() = 0;
    virtual void Unknown42() = 0;
    virtual void Unknown43() = 0;
    virtual void Unknown44() = 0;
    virtual void Unknown45() = 0;
    virtual void Unknown46() = 0;
    virtual void Unknown47() = 0;
    virtual void Unknown48() = 0;
    virtual void Unknown49() = 0;
    virtual void Unknown50() = 0;
    virtual void Unknown51() = 0;
    virtual void Unknown52() = 0;
    virtual void Unknown53() = 0;
    virtual void Unknown54() = 0;
    virtual void Unknown55() = 0;
    virtual void Unknown56() = 0;
    virtual void Unknown57() = 0;
    virtual void Unknown58() = 0;
    virtual void Unknown59() = 0;
    virtual void Unknown60() = 0;
    virtual void Unknown61() = 0;
    virtual void Unknown62() = 0;
    virtual void Unknown63() = 0;
    virtual void Unknown64() = 0;
    virtual void Unknown65() = 0;
    virtual void Unknown66() = 0;
    virtual void Unknown67() = 0;
    virtual void Unknown68() = 0;
    virtual void Unknown69() = 0;
    virtual void Unknown70() = 0;
    virtual void Unknown71() = 0;
    virtual void Unknown72() = 0;
    virtual void Unknown73() = 0;
    virtual void Unknown74() = 0;
    virtual void Unknown75() = 0;
};

// Bases of cTSNeighborhood at offsets 4, 8 and 12.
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
class cITSDataContainer : public cIGZUnknown {
public:
    virtual void ContainerUnknown03();
    virtual void ContainerUnknown04();
    virtual void ContainerUnknown05();
};
class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cNeighborhoodMember {  // guess
public:
    void Attach(cIGZMessageTarget2* owner, int value);  // guess

    int mUnknown00[2];
};

void GetPersistentDataField(int field, short& a, short& b);  // guess

class cTSNeighborhood : public cITSNeighborhood,
                        public cIGZPersistResource,
                        public cITSDataContainer,
                        public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();
    virtual bool Init(cITSNeighborhoodInfo* info);
    virtual bool Unknown08();
    virtual bool IsStoryAlbumInLocalSpace();
    virtual void MarkStoryAlbumIsInLocalSpace();
    virtual void SetPrimaryNeighborhood(cITSNeighborhood* primary);
    virtual void SetNeighborhoodGroupData(cITSNeighborhoodGroupData* data);
    virtual short GetNeighborhoodVar(int index);
    virtual void SetNeighborhoodVar(int index, short value);
    virtual void GetNeighborPersistentDataField(int field, short& a, short& b);
    virtual int GetStaticConstantLayoutFillValue();
    virtual float GetStaticConstantLotSizeWeight();
    virtual float GetStaticConstantYardScoreMultiplier();
    virtual int Unknown36();
    virtual ~cTSNeighborhood();

    void Setup();  // guess

    static float sYardScoreMultiplier;
    static int sLayoutFillValue;
    static float sLotSizeWeight;

    uint32 mRefCount;
    short mVars[48];
    int mUnknown74;
    char mUnknown78[0x28];
    uint32 mStoryAlbumIsLocal : 1;
    char mUnknownA4[0xc];
    bool mInitialized;
    cNeighborhoodMember mUnknownB4;
    cRefPtr<cITSNeighborhood> mPrimary;
    cRefPtr<cITSNeighborhoodGroupData> mGroupData;
    cRefPtr<cITSNeighborhoodInfo> mInfo;
};

bool cTSNeighborhood::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cITSNeighborhood*>(this);
        AddRef();
        return true;
    case 0x7aa51c46:
    case 0xe4fda3d4:
        *out = static_cast<cITSNeighborhood*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSNeighborhood::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

uint32 cTSNeighborhood::GetGZCLSID() { return 'NGBH'; }

bool cTSNeighborhood::Init(cITSNeighborhoodInfo* info) {
    if (!mInitialized) {
        mInitialized = true;
        mInfo = info;
        Setup();
        mUnknownB4.Attach(this, 0);
    }
    return true;
}

bool cTSNeighborhood::Unknown08() { return GetStateRegistry()->Unknown16(Unknown16(), 0); }

bool cTSNeighborhood::IsStoryAlbumInLocalSpace() { return mStoryAlbumIsLocal; }

void cTSNeighborhood::MarkStoryAlbumIsInLocalSpace() { mStoryAlbumIsLocal = 1; }

void cTSNeighborhood::SetPrimaryNeighborhood(cITSNeighborhood* primary) { mPrimary = primary; }

void cTSNeighborhood::SetNeighborhoodGroupData(cITSNeighborhoodGroupData* data) { mGroupData = data; }

short cTSNeighborhood::GetNeighborhoodVar(int index) { return mVars[index]; }

void cTSNeighborhood::SetNeighborhoodVar(int index, short value) { mVars[index] = value; }

void cTSNeighborhood::GetNeighborPersistentDataField(int field, short& a, short& b) {
    GetPersistentDataField(field, a, b);
}

int cTSNeighborhood::GetStaticConstantLayoutFillValue() { return sLayoutFillValue; }

float cTSNeighborhood::GetStaticConstantLotSizeWeight() { return sLotSizeWeight; }

float cTSNeighborhood::GetStaticConstantYardScoreMultiplier() { return sYardScoreMultiplier; }

int cTSNeighborhood::Unknown36() {
    if (mPrimary) return mPrimary->Unknown36();
    return mUnknown74;
}
