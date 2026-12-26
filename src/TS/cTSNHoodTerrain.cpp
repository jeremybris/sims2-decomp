#include <algorithm>
#include <unordered_map>
#include <vector>
#include <float.h>
#include <math.h>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

typedef unsigned char uint8;

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05(uint8 value);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08(int value);  // guess
    virtual void SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void SetFloat32(float value);  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void SetType(void* value);  // guess
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool GetError();  // guess
};

class cTerrainLayerBase {
public:
    virtual bool QueryInterface(uint32 id, void** out) = 0;
    virtual uint32 AddRef() = 0;
    virtual uint32 Release() = 0;
    virtual bool Write(cIGZOStream& stream) = 0;  // guess
};

template <class T>
class cTerrainLayer : public cTerrainLayerBase {
public:
    uint32 mUnknown04;
    int mStride;
    uint32 mUnknown0c;
    T* mData;
};

class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSNeighborhood : public cIGZSerializable {
public:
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
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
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
    virtual float GetTileWidth();  // guess
    virtual void Unknown51();
    virtual uint32 GetWidth();   // guess
    virtual uint32 GetHeight();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

struct cResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mUnknown;
};

struct cTerrainRect {
    cTerrainRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
    int left, top, right, bottom;
};

struct cVector3 {
    float x, y, z;
};
extern const cVector3 kDefaultNormal;  // guess

struct cPaintWeight {
    uint8 mPaint;
    uint8 mUnknown1;
    uint16 mAlpha;  // guess: low byte is alpha, high byte unknown
};
struct cVertexPaint {
    cPaintWeight mWeights[3];
};

namespace nTSWorld {
template <class T>
class c2DArray {
public:
    c2DArray() : mRefCount(0), mWidth(0), mHeight(0) {}
    c2DArray(const c2DArray& other)
        : mRefCount(0), mWidth(other.mWidth), mHeight(other.mHeight), mCells(other.mCells) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual ~c2DArray() {}
    void SetSize(uint32 width, uint32 height);  // guess

    uint32 mRefCount;  // guess
    uint32 mWidth;     // guess
    uint32 mHeight;    // guess
    std::vector<T> mCells;
};

template <class T>
bool c2DArray<T>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 1) return false;
    *out = this;
    AddRef();
    return true;
}

template <class T>
uint32 c2DArray<T>::AddRef() {
    return ++mRefCount;
}

template <class T>
uint32 c2DArray<T>::Release() {
    uint32 count = --mRefCount;
    if (count) return count;
    delete this;
    return 0;
}

template <>
bool c2DArray<uint8>::Write(cIGZOStream& stream) {
    uint32 clsid = GetGZCLSID();
    stream.SetUint32(clsid);
    stream.SetUint32(1);
    cRZString type("c2DArray");
    stream.SetType(&type);
    stream.Unknown08(mWidth);
    stream.Unknown08(mHeight);
    int count = (int)(mCells.end() - mCells.begin());
    for (int i = 0; i < count; ++i) stream.Unknown05(*(mCells.begin() + i));
    return true;
}

template <>
bool c2DArray<float>::Write(cIGZOStream& stream) {
    uint32 clsid = GetGZCLSID();
    stream.SetUint32(clsid);
    stream.SetUint32(1);
    cRZString type("c2DArray");
    stream.SetType(&type);
    stream.Unknown08(mWidth);
    stream.Unknown08(mHeight);
    int count = (int)(mCells.end() - mCells.begin());
    for (int i = 0; i < count; ++i) stream.SetFloat32(mCells[i]);
    return true;
}

template <>
uint32 c2DArray<float>::GetGZCLSID() {
    return 0x6b943b43;
}

template class c2DArray<float>;
}

struct cCurvePoint {  // guess
    float x, y;
};

// Curve read from a line of text.
class cTerrainCurve {  // guess
public:
    cTerrainCurve();
    cTerrainCurve(const cTerrainCurve& other);
    ~cTerrainCurve();
    void Parse(const cRZString& text);                 // guess
    void GetPoints(std::vector<cCurvePoint>& points);  // guess

    uint32 mUnknown00[4];
};

struct cPaintInfo {
    float mUnknown00;
    cRZString mName;
    uint8 mNumVariants;
    cRZString mLotPaint;
    cTerrainCurve mCurve;    // guess
    uint32 mUnknown58;
    float mCurveEnd;         // guess
    nTSWorld::c2DArray<uint8> mAlphaMap;
};

uint8 StringToUint8(const char* text);  // guess
float StringToFloat(const char* text);    // guess
typedef std::unordered_map<uint8, cPaintInfo> cPaintMap;
extern cPaintMap sSurfacePaints;

struct cTerrainTypeInfo {
    cIGZString* AsString() { return reinterpret_cast<cIGZString*>(this); }
    uint8 mData[0x828];
};
extern cTerrainTypeInfo* sTerrainTypeInfosBegin;  // guess
extern cTerrainTypeInfo* sTerrainTypeInfosEnd;    // guess

struct tTriangle {
    int x, z, which;
};

template <class T>
class cTerrainVector {
public:
    cTerrainVector();
    ~cTerrainVector();
    void clear() {
        if (mBegin != mEnd) mEnd = mBegin;
    }
    T* mBegin;
    T* mEnd;
    T* mCapacity;
};

struct cTerrainEntry {
    ~cTerrainEntry();
    uint32 mValue;
};
void DestroyEntries(cTerrainEntry* first, cTerrainEntry* last, void* allocator);  // guess

class cTerrainEntryVector {
public:
    cTerrainEntryVector();
    ~cTerrainEntryVector();
    void clear() {
        if (mBegin != mEnd) {
            DestroyEntries(mBegin, mEnd, this);
            mEnd = mBegin;
        }
    }
    cTerrainEntry* mBegin;
    cTerrainEntry* mEnd;
    cTerrainEntry* mCapacity;
};

class cCheatCommand {  // guess
public:
    cCheatCommand() { mUnknown04 = 0; mRefCount = 0; }
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown0c();
    virtual void Execute(void* arg);
    uint32 mUnknown04;
    uint32 mRefCount;
};

class cTerrainTypeChangeCheat : public cCheatCommand {  // guess
public:
    virtual const char* GetTypeName();  // guess
};

const char* cTerrainTypeChangeCheat::GetTypeName() {  // guess
    return "terrainType";
}

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown10();
    virtual void Unknown14();
    virtual void UpdateRegion(const cTerrainRect& rect);  // guess
    uint32 RefCount();
    uint32 mRefCount;
};

class cITSNHoodTerrain : public cIGZSerializable {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void SetTerrainVertexHeight(uint32 x, uint32 z, float height, bool update) = 0;
    virtual void Unknown09() = 0;
    virtual float GetTerrainVertexHeight(uint32 x, uint32 z) = 0;
    virtual void Unknown11() = 0;
    virtual void GetMinAndMaxHeights(const cTerrainRect& rect, float& min, float& max) = 0;
    virtual void GetCellAt(float x, float z, int& cellX, int& cellZ) = 0;  // guess
    virtual void GetNormal(uint32 x, uint32 z, cVector3& out) = 0;
    virtual void Unknown15(float value) = 0;
    virtual void Unknown16() = 0;
    virtual float WaterDepth(uint32 x, uint32 z) = 0;
    virtual void UpdateNormals(bool force) = 0;
    virtual void Unknown19() = 0;
    virtual bool Save() = 0;
    virtual bool SetTerrainType(const cIGZString& name) = 0;
    virtual bool GetTerrainType(cIGZString& name) = 0;
    virtual void SetTriangleHideStatus(tTriangle& triangle, bool hide, bool notify) = 0;
    virtual bool IsTriangleHidden(tTriangle& triangle) = 0;
    virtual void GetPaintsAtVertex(uint32 x, uint32 z, std::vector<uint8>& out) = 0;
    virtual void GetPaintsInArea(const cTerrainRect& rect, std::vector<uint8>& out) = 0;
    virtual uint8 GetPaintAlpha(uint32 paint, uint32 x, uint32 z) = 0;  // guess
    virtual void Unknown28() = 0;
    virtual uint8* GetPaintAlphaMap(uint8 paint) = 0;
    virtual void GetIDsOfAllPaints(std::vector<uint8>& out) = 0;
    virtual bool GetPaintName(uint8 paint, cIGZString& out) = 0;
    virtual bool GetLotPaintCorrespondingToNHoodPaint(uint8 paint, cIGZString& out) = 0;
    virtual uint8 NumVariants(uint8 paint) = 0;
    virtual bool IsIniFileRead() = 0;                             // guess
    virtual void Unknown35() = 0;
    virtual void Unknown36() = 0;
    virtual bool IsWaterVertex(uint32 x, uint32 z) = 0;
    virtual bool IsCompletelyWaterTile(uint32 x, uint32 z) = 0;
    virtual bool IsCompletelyLandTile(uint32 x, uint32 z) = 0;
    virtual uint32 Unknown40(int value) = 0;
    virtual void Unknown41(const cTerrainRect& rect, float delta) = 0;
    virtual void Unknown42(const cTerrainRect& rect, float height) = 0;
    virtual bool IsInBounds(float x, float z) = 0;  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cResourceKey GetKey();
    virtual bool SetKey(const cResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount();
};

class cIGZMessage2 : public cIGZUnknown {};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual int GetData1();  // guess
};

class cITSTerrainRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03();
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void Record09();
    virtual bool Close();  // guess
};

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual bool BeginSave(uint32 group);  // guess
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual bool OpenRecord(const cResourceKey& key, uint32 id, cITSTerrainRecord** record);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSWantMessage {  // guess
public:
    void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown0c();
    virtual void Unknown10();
    virtual void SetMessageID(uint32 id);  // guess
    virtual void Unknown18();
    virtual void Unknown1c();
    virtual void Unknown20();
    virtual void Unknown24();
    virtual void Unknown28();
    virtual void SetParam1(int value);  // guess
    virtual void Unknown30();
    virtual void Unknown34();
    virtual void Unknown38();
    virtual void Unknown3c();
    virtual void SetParam2(int value);  // guess
    virtual void Unknown44();
    virtual void Unknown48();
    virtual void Unknown4c();
    virtual void Unknown50();
    virtual void SetParam3(int value);  // guess
    uint8 mData[0x28];
};

class cTSMessageServer {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown04();
    virtual void Unknown08();
    virtual void Unknown0c();
    virtual void SendMessage(cTSWantMessage* message, int priority);  // guess
};

cTSMessageServer* GetMessageServer();

template <>
class cRZAutoRefCount<cTSWantMessage> {  // guess
public:
    explicit cRZAutoRefCount(cTSWantMessage* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZAutoRefCount() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    cTSWantMessage* mPtr;
};

class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    void Remove(cIGZMessageTarget2* target, int unknown);  // guess
    uint32 mData[2];
};

class cTSNHoodTerrain : public cRZUnknown,
                        public cITSNHoodTerrain,
                        public cIGZPersistResource,
                        public cIGZMessageTarget2 {
public:
    cTSNHoodTerrain();
    virtual ~cTSNHoodTerrain();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool Write(cIGZOStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetTerrainVertexHeight(uint32 x, uint32 z, float height, bool update);
    virtual float GetTerrainVertexHeight(uint32 x, uint32 z);
    virtual void GetMinAndMaxHeights(const cTerrainRect& rect, float& min, float& max);
    virtual void GetCellAt(float x, float z, int& cellX, int& cellZ);
    virtual void GetNormal(uint32 x, uint32 z, cVector3& out);
    virtual void Unknown15(float value);
    virtual float WaterDepth(uint32 x, uint32 z);
    virtual void UpdateNormals(bool force);
    virtual void UpdateRegion(const cTerrainRect& rect);  // guess
    virtual bool Save();
    virtual uint32 Unknown40(int value);
    virtual bool DoMessage(cIGZMessage2* message);
    void HandleStateMessage(int data);  // guess
    virtual bool SetTerrainType(const cIGZString& name);
    virtual bool GetTerrainType(cIGZString& name);
    virtual void SetTriangleHideStatus(tTriangle& triangle, bool hide, bool notify);
    virtual bool IsTriangleHidden(tTriangle& triangle);
    virtual void Unknown41(const cTerrainRect& rect, float delta);
    virtual void Unknown42(const cTerrainRect& rect, float height);
    virtual void GetPaintsAtVertex(uint32 x, uint32 z, std::vector<uint8>& out);
    virtual void GetPaintsInArea(const cTerrainRect& rect, std::vector<uint8>& out);
    virtual uint8 GetPaintAlpha(uint32 paint, uint32 x, uint32 z);
    virtual uint8* GetPaintAlphaMap(uint8 paint);
    virtual void GetIDsOfAllPaints(std::vector<uint8>& out);
    virtual bool GetPaintName(uint8 paint, cIGZString& out);
    virtual bool GetLotPaintCorrespondingToNHoodPaint(uint8 paint, cIGZString& out);
    virtual uint8 NumVariants(uint8 paint);
    virtual bool IsIniFileRead();
    virtual bool IsWaterVertex(uint32 x, uint32 z);
    virtual bool IsCompletelyWaterTile(uint32 x, uint32 z);
    virtual bool IsCompletelyLandTile(uint32 x, uint32 z);
    virtual bool IsInBounds(float x, float z);

    virtual cResourceKey GetKey();
    virtual bool SetKey(const cResourceKey& key);
    virtual bool SetType(uint32 type);
    virtual uint32 GetRefCount();

    static void ReadIniFile();
    static void AddPaintInfo(const cRZString& key, const cRZString& value, void* context);
    void SetTileWidth(float width) {
        mTileWidth = width;
        mInverseTileWidth = 1.0f / width;
    }
    void SetSizeRelatedParameters(uint32 width, uint32 height);
    void SetPaintWeight(uint32 x, uint32 z, uint16 paint, float alpha);  // guess
    void InitTerrainElevationLayer();  // guess
    void InitVertexPropertyLayer();    // guess
    void InitPaint();                  // guess
    void BuildTerrainNormals(const cTerrainRect& rect);
    void SendMessageA(uint32 id, int x, int z, int which);  // guess
    void PostMessageA(uint32 id, int x, int z, int which);  // guess

    static uint8 sMaxPaintID;
    static bool sbIniFileRead;
    static bool sbUnknownRead;  // guess

    uint32 mWidth;
    uint32 mHeight;
    uint32 mVertexWidth;
    uint32 mVertexHeight;
    float mTileWidth;
    float mInverseTileWidth;
    float mWorldWidth;
    float mWorldHeight;
    float mSeaLevel;
    uint32 mUnknown40[6];
    cTerrainVector<cVertexPaint> mPaints;
    cTerrainVector<cVector3> mNormals;
    bool mNormalsValid;  // guess
    cTerrainVector<uint32> mUnknown6c;
    cTerrainVector<uint32> mUnknown78;
    cTerrainEntryVector mUnknown84;
    cTerrainTypeInfo* mTerrainType;
    cTerrainEntryVector mUnknown94;
    cRZAutoRefCount<nTSWorld::c2DArray<float> > mHeights;
    cRZAutoRefCount<nTSWorld::c2DArray<uint8> > mHidden;
    cTerrainMessageRegistration mMessages;
    cResourceKey mKey;
};

cTSNHoodTerrain::cTSNHoodTerrain() {}

cTSNHoodTerrain::~cTSNHoodTerrain() {}

bool cTSNHoodTerrain::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        break;
    case 0xabcb5d7a:
    case 0xe4fda3d4:
        *out = static_cast<cITSNHoodTerrain*>(this);
        break;
    default:
        return cRZUnknown::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSNHoodTerrain::Write(cIGZOStream& stream) {
    bool ok = true;
    uint32 type = GetGZCLSID();
    stream.SetUint32(type);
    stream.SetUint32(4);
    stream.SetUint32(mWidth);
    stream.SetUint32(mHeight);
    stream.SetFloat32(mSeaLevel);
    stream.SetType(mTerrainType);
    if (mHeights) ok &= mHeights->Write(stream);
    if (mHidden) ok &= mHidden->Write(stream);
    return !stream.GetError() ? ok : false;
}

uint32 cTSNHoodTerrain::GetGZCLSID() {
    return 0xabcb5da4;
}

bool cTSNHoodTerrain::Init() {
    if (!sbIniFileRead) ReadIniFile();
    cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetNeighborhood();
    cTSNHoodTerrain* self = this;
    SetTileWidth(GetNeighborhoodSystem()->GetNeighborhood()->GetTileWidth());
    uint32 width = neighborhood->GetWidth();
    self->SetSizeRelatedParameters(width, neighborhood->GetHeight());
    self->InitTerrainElevationLayer();
    self->InitVertexPropertyLayer();
    self->InitPaint();
    return true;
}

bool cTSNHoodTerrain::Shutdown() {
    mMessages.Remove(static_cast<cIGZMessageTarget2*>(this), 0);
    mUnknown84.clear();
    mUnknown94.clear();
    mPaints.clear();
    mUnknown6c.clear();
    mUnknown78.clear();
    nTSWorld::c2DArray<uint8>* hidden = mHidden.mPtr;
    if (hidden) {
        mHidden.mPtr = 0;
        hidden->Release();
    }
    nTSWorld::c2DArray<float>* heights = mHeights.mPtr;
    if (heights) {
        mHeights.mPtr = 0;
        heights->Release();
    }
    return true;
}

float cTSNHoodTerrain::GetTerrainVertexHeight(uint32 x, uint32 z) {
    return mHeights->mCells[z * mHeights->mWidth + x];
}

// Not matching yet
void cTSNHoodTerrain::SetTerrainVertexHeight(uint32 x, uint32 z, float height, bool update) {
    cTSNHoodTerrain* self = this;
    if (x < mVertexWidth && z < mVertexHeight) {
        uint32 index = z * mHeights->mWidth + x;
        float* data = &mHeights->mCells[0];
        if (data[index] != height) {
            data[index] = height;
            if (update) self->SendMessageA(0x6c09445c, x, z, 0);
        }
    }
}

void cTSNHoodTerrain::Unknown41(const cTerrainRect& rect, float delta) {
    uint32 left = rect.left;
    uint32 top = rect.top;
    uint32 right = rect.right;
    uint32 bottom = rect.bottom;
    for (uint32 x = left; x <= right; ++x) {
        for (uint32 z = top; z <= bottom; ++z) {
            float height = GetTerrainVertexHeight(x, z);
            float newHeight = height + delta;
            SetTerrainVertexHeight(x, z, newHeight, true);
        }
    }
    UpdateRegion(rect);
    cTSMessageServer* server = GetMessageServer();
    {
        cRZAutoRefCount<cTSWantMessage> msg(new cTSWantMessage());
        msg->SetMessageID(0xac3a02d9);
        msg->SetParam1(0);
        msg->SetParam2(0);
        msg->SetParam3(0);
        server->SendMessage(msg.mPtr, 0);
    }
    PostMessageA(0x0fb96150, 0, 0, 0);
}

void cTSNHoodTerrain::Unknown42(const cTerrainRect& rect, float height) {
    uint32 left = rect.left;
    uint32 top = rect.top;
    uint32 right = rect.right;
    uint32 bottom = rect.bottom;
    for (uint32 x = left; x <= right; ++x) {
        for (uint32 z = top; z <= bottom; ++z) {
            SetTerrainVertexHeight(x, z, height, true);
        }
    }
    UpdateRegion(rect);
    cTSMessageServer* server = GetMessageServer();
    {
        cRZAutoRefCount<cTSWantMessage> msg(new cTSWantMessage());
        msg->SetMessageID(0xac3a02d9);
        msg->SetParam1(0);
        msg->SetParam2(0);
        msg->SetParam3(0);
        server->SendMessage(msg.mPtr, 0);
    }
    PostMessageA(0x0fb96150, 0, 0, 0);
}

// Not matching yet
void cTSNHoodTerrain::UpdateRegion(const cTerrainRect& rect) {
    uint32 left = rect.left;
    uint32 right = rect.right;
    uint32 top = rect.top;
    uint32 bottom = rect.bottom;
    --left;
    if (left <= right) {
        --top;
        for (uint32 x = left; x <= right; ++x) {
            for (uint32 z = top; z <= bottom; ++z) {
                {
                    cTSMessageServer* server = GetMessageServer();
                    cRZAutoRefCount<cTSWantMessage> msg(new cTSWantMessage());
                    msg->SetMessageID(0x2bfb06fa);
                    msg->SetParam1(x);
                    msg->SetParam2(z);
                    msg->SetParam3(0);
                    server->SendMessage(msg.mPtr, 0);
                }
                PostMessageA(0x2bfb06fa, x, z, 1);
                PostMessageA(0x0bfb0707, x, z, 0);
                PostMessageA(0x0bfb0707, x, z, 1);
            }
        }
    }
}

void cTSNHoodTerrain::GetMinAndMaxHeights(const cTerrainRect& rect, float& min, float& max) {
    min = FLT_MAX;
    max = -FLT_MAX;
    if ((uint32)rect.left < mVertexWidth && (uint32)rect.top < mVertexHeight &&
        (uint32)rect.right < mVertexWidth && (uint32)rect.bottom < mVertexHeight) {
        for (uint32 z = rect.top; z <= (uint32)rect.bottom; ++z) {
            for (uint32 x = rect.left; x <= (uint32)rect.right; ++x) {
                float height = GetTerrainVertexHeight(x, z);
                if (min > height) min = height;
                if (height > max) max = height;
            }
        }
    }
}

void cTSNHoodTerrain::GetCellAt(float x, float z, int& cellX, int& cellZ) {
    cellX = (int)(x / mWorldWidth * (float)mVertexWidth);
    cellZ = (int)(z / mWorldHeight * (float)mVertexHeight);
}

void cTSNHoodTerrain::GetNormal(uint32 x, uint32 z, cVector3& out) {
    if (x < mVertexWidth && z < mVertexHeight)
        out = mNormals.mBegin[z * mVertexWidth + x];
    else
        out = kDefaultNormal;
}

// Not matching yet
void cTSNHoodTerrain::SetPaintWeight(uint32 x, uint32 z, uint16 paint, float alpha) {
    uint16 value = (uint16)(alpha * 255.0f + 1.0f);
    cVertexPaint& vertex = mPaints.mBegin[mVertexWidth * z + x];
    for (int i = 0; i < 3; ++i) {
        if (!vertex.mWeights[i].mPaint) {
            vertex.mWeights[i].mAlpha = value;
            vertex.mWeights[i].mPaint = (uint8)paint;
            return;
        }
        if (vertex.mWeights[i].mPaint == paint) {
            if (vertex.mWeights[i].mAlpha < value) vertex.mWeights[i].mAlpha = value;
            return;
        }
    }
    uint16 minAlpha = vertex.mWeights[0].mAlpha;
    int minIndex = 0;
    if (vertex.mWeights[1].mAlpha < minAlpha) {
        minAlpha = vertex.mWeights[1].mAlpha;
        minIndex = 1;
    }
    if (vertex.mWeights[2].mAlpha < minAlpha) {
        minAlpha = vertex.mWeights[2].mAlpha;
        minIndex = 2;
    }
    if (value > minAlpha) {
        vertex.mWeights[minIndex].mPaint = (uint8)paint;
        vertex.mWeights[minIndex].mAlpha = value;
    }
}

void cTSNHoodTerrain::Unknown15(float value) {
    mSeaLevel = value;
}

float cTSNHoodTerrain::WaterDepth(uint32 x, uint32 z) {
    float height = GetTerrainVertexHeight(x, z);
    return mSeaLevel - height;
}

void cTSNHoodTerrain::UpdateNormals(bool force) {
    if (force || !mNormalsValid) BuildTerrainNormals(cTerrainRect(0, 0, mWidth, mHeight));
}

bool cTSNHoodTerrain::SetTerrainType(const cIGZString& name) {
    if (mTerrainType && mTerrainType->AsString()->IsEqual(name, false)) return true;
    for (cTerrainTypeInfo* info = sTerrainTypeInfosBegin, *end = sTerrainTypeInfosEnd; info != end; ++info) {
        if (name.IsEqual(*info->AsString(), false)) {
            mTerrainType = info;
            PostMessageA(0xac3a02d9, 0, 0, 0);
            return true;
        }
    }
    return false;
}

bool cTSNHoodTerrain::GetTerrainType(cIGZString& name) {
    if (!mTerrainType) return false;
    name.Copy(*mTerrainType->AsString());
    return true;
}

void cTSNHoodTerrain::SetTriangleHideStatus(tTriangle& triangle, bool hide, bool notify) {
    uint8 mask = (triangle.which != 0) + 1;
    uint8& flags = mHidden->mCells[mHidden->mWidth * triangle.z + triangle.x];
    bool hidden = (flags & mask) != 0;
    if (hidden != hide) {
        if (hide)
            flags |= mask;
        else
            flags &= ~mask;
        uint32 id = hide ? 0x2bfb06fa : 0x0bfb0707;
        if (notify)
            SendMessageA(id, triangle.x, triangle.z, triangle.which);
        else
            PostMessageA(id, triangle.x, triangle.z, triangle.which);
    }
}

bool cTSNHoodTerrain::IsTriangleHidden(tTriangle& triangle) {
    uint8 flags = mHidden->mCells[mHidden->mWidth * triangle.z + triangle.x];
    uint8 mask = (triangle.which != 0) + 1;
    return (flags & mask) != 0;
}

void cTSNHoodTerrain::GetPaintsAtVertex(uint32 x, uint32 z, std::vector<uint8>& out) {
    out.erase(out.begin(), out.end());
    const cVertexPaint& vertex = mPaints.mBegin[mVertexWidth * z + x];
    for (int i = 0; i < 3; ++i) {
        uint8 paint = vertex.mWeights[i].mPaint;
        if (!paint) break;
        if (std::find(out.begin(), out.end(), paint) == out.end()) out.push_back(paint);
    }
}

void cTSNHoodTerrain::GetPaintsInArea(const cTerrainRect& rect, std::vector<uint8>& out) {
    out.erase(out.begin(), out.end());
    for (int z = rect.top; z <= rect.bottom; ++z) {
        uint32 last = rect.right + mVertexWidth * z;
        for (uint32 index = rect.left + mVertexWidth * z; index <= last; ++index) {
            const cVertexPaint& vertex = mPaints.mBegin[index];
            for (int i = 0; i < 3; ++i) {
                uint8 paint = vertex.mWeights[i].mPaint;
                if (!paint) break;
        if (std::find(out.begin(), out.end(), paint) == out.end()) out.push_back(paint);
            }
        }
    }
}

uint8 cTSNHoodTerrain::GetPaintAlpha(uint32 paint, uint32 x, uint32 z) {
    if (x < mVertexWidth && z < mVertexHeight) {
        const cVertexPaint& vertex = mPaints.mBegin[mVertexWidth * z + x];
        const cPaintWeight* weight = vertex.mWeights;
        for (int i = 0; i < 3; ++i, ++weight) {
            if (!weight->mPaint) break;
            if (weight->mPaint == paint) return (uint8)weight->mAlpha;
        }
    }
    return 0;
}

uint8* cTSNHoodTerrain::GetPaintAlphaMap(uint8 paint) {
    cPaintMap::iterator it = sSurfacePaints.find(paint);
    if (it == sSurfacePaints.end()) return 0;
    return &it->second.mAlphaMap.mCells[0];
}

void cTSNHoodTerrain::GetIDsOfAllPaints(std::vector<uint8>& out) {
    out.clear();
    for (cPaintMap::const_iterator it = sSurfacePaints.begin(), end = sSurfacePaints.end(); it != end; ++it) out.push_back(it->first);
}

bool cTSNHoodTerrain::GetPaintName(uint8 paint, cIGZString& out) {
    cPaintMap::iterator it = sSurfacePaints.find(paint);
    if (it == sSurfacePaints.end()) return false;
    out.Copy(it->second.mName);
    return true;
}

bool cTSNHoodTerrain::GetLotPaintCorrespondingToNHoodPaint(uint8 paint, cIGZString& out) {
    cPaintMap::iterator it = sSurfacePaints.find(paint);
    if (it == sSurfacePaints.end()) return false;
    out = it->second.mLotPaint;
    return true;
}

uint8 cTSNHoodTerrain::NumVariants(uint8 paint) {
    cPaintMap::iterator it = sSurfacePaints.find(paint);
    if (it == sSurfacePaints.end()) return 0;
    return it->second.mNumVariants;
}

bool cTSNHoodTerrain::IsIniFileRead() {
    return sbUnknownRead;
}

bool cTSNHoodTerrain::IsWaterVertex(uint32 x, uint32 z) {
    if (x < mVertexWidth && z < mVertexHeight) return mSeaLevel > mHeights->mCells[z * mHeights->mWidth + x];
    return false;
}

bool cTSNHoodTerrain::IsCompletelyWaterTile(uint32 x, uint32 z) {
    if (x < mWidth && z < mHeight) {
        int stride = mHeights->mWidth;
        const float* data = &mHeights->mCells[0];
        if (mSeaLevel > data[z * stride + x] && mSeaLevel > data[(z + 1) * stride + x] && mSeaLevel > data[(z + 1) * stride + x + 1])
            return mSeaLevel > data[z * stride + x + 1];
    }
    return false;
}

bool cTSNHoodTerrain::IsCompletelyLandTile(uint32 x, uint32 z) {
    if (x < mWidth && z < mHeight) {
        int stride = mHeights->mWidth;
        const float* data = &mHeights->mCells[0];
        if (!(mSeaLevel > data[z * stride + x]) && !(mSeaLevel > data[(z + 1) * stride + x]) && !(mSeaLevel > data[(z + 1) * stride + x + 1]))
            return !(mSeaLevel > data[z * stride + x + 1]);
    }
    return false;
}

bool cTSNHoodTerrain::IsInBounds(float x, float z) {
    return x >= 0.0f && z >= 0.0f && mWorldWidth >= x && mWorldHeight >= z;
}

cResourceKey cTSNHoodTerrain::GetKey() {
    return mKey;
}

bool cTSNHoodTerrain::SetKey(const cResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSNHoodTerrain::SetType(uint32 type) {
    mKey.mType = type;
    return true;
}

uint32 cTSNHoodTerrain::GetRefCount() {
    return RefCount();
}

// Not matching yet
void cTSNHoodTerrain::AddPaintInfo(const cRZString& key, const cRZString& value, void* context) {
    cRZString text(value);
    uint8 paint = StringToUint8(key.ToChar());
    cPaintMap::iterator it = sSurfacePaints.find(paint);
    if (it == sSurfacePaints.end()) it = sSurfacePaints.insert(cPaintMap::value_type(paint, cPaintInfo())).first;
    cPaintInfo& info = it->second;
    if (paint > sMaxPaintID) sMaxPaintID = paint;
    cRZString first = text.SplitToken(",");
    info.mUnknown00 = StringToFloat(first.c_str());
    info.mName = text.SplitToken(",");
    info.mName.Trim();
    cRZString variants = text.SplitToken(",");
    info.mNumVariants = StringToUint8(variants.ToChar());
    info.mLotPaint = text.SplitToken(",");
    info.mLotPaint.Trim();
    info.mCurve.Parse(text);
    std::vector<cCurvePoint> points;
    info.mCurve.GetPoints(points);
    int count = points.size();
    if (count >= 1) {
        info.mCurveEnd = points[count - 1].x;
        info.mUnknown58 = (uint32)ceil(info.mCurveEnd / 10.0f);
    }
}

bool cTSNHoodTerrain::Save() {
    cITSStateRegistryOwner* registry = GetStateRegistry();
    bool result = registry->BeginSave(Unknown40(0));
    cRZAutoRefCount<cITSTerrainRecord> record;
    if (registry->OpenRecord(GetKey(), 0x656b8f0c, record.AsPPObj()))
        result &= record->Close();
    else
        result = false;
    return result;
}

// Not matching yet
bool cTSNHoodTerrain::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return false;
    switch (standard->GetType()) {
    case 0xaf:
    case 0xb1:
        HandleStateMessage(standard->GetData1());
        return true;
    default:
        return false;
    }
}
