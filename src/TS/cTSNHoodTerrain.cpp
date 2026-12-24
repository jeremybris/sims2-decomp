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
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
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
    uint8 mAlpha;
    uint8 mUnknown3;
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
    virtual ~c2DArray() {}

    uint32 mRefCount;  // guess
    uint32 mWidth;     // guess
    uint32 mHeight;    // guess
    std::vector<T> mCells;
};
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

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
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
    virtual void Unknown15() = 0;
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
    virtual void Unknown41() = 0;
    virtual void Unknown42() = 0;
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
    virtual uint32 GetRefCount() const;
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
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
    virtual float WaterDepth(uint32 x, uint32 z);
    virtual void UpdateNormals(bool force);
    virtual bool Save();
    virtual bool SetTerrainType(const cIGZString& name);
    virtual bool GetTerrainType(cIGZString& name);
    virtual void SetTriangleHideStatus(tTriangle& triangle, bool hide, bool notify);
    virtual bool IsTriangleHidden(tTriangle& triangle);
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

    static void ReadIniFile();
    static void AddPaintInfo(const cRZString& key, const cRZString& value, void* context);
    void SetTileWidth(float width) {
        mTileWidth = width;
        mInverseTileWidth = 1.0f / width;
    }
    void SetSizeRelatedParameters(uint32 width, uint32 height);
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
    cRZAutoRefCount<cTerrainLayer<float> > mHeights;
    cRZAutoRefCount<cTerrainLayer<uint8> > mHidden;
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
    cTerrainLayer<uint8>* hidden = mHidden.mPtr;
    if (hidden) {
        mHidden.mPtr = 0;
        hidden->Release();
    }
    cTerrainLayer<float>* heights = mHeights.mPtr;
    if (heights) {
        mHeights.mPtr = 0;
        heights->Release();
    }
    return true;
}

float cTSNHoodTerrain::GetTerrainVertexHeight(uint32 x, uint32 z) {
    return mHeights->mData[z * mHeights->mStride + x];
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
    uint8& flags = mHidden->mData[mHidden->mStride * triangle.z + triangle.x];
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
    uint8 flags = mHidden->mData[mHidden->mStride * triangle.z + triangle.x];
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
            if (weight->mPaint == paint) return weight->mAlpha;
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
    if (x < mVertexWidth && z < mVertexHeight) return mSeaLevel > mHeights->mData[z * mHeights->mStride + x];
    return false;
}

bool cTSNHoodTerrain::IsCompletelyWaterTile(uint32 x, uint32 z) {
    if (x < mWidth && z < mHeight) {
        int stride = mHeights->mStride;
        const float* data = mHeights->mData;
        if (mSeaLevel > data[z * stride + x] && mSeaLevel > data[(z + 1) * stride + x] && mSeaLevel > data[(z + 1) * stride + x + 1])
            return mSeaLevel > data[z * stride + x + 1];
    }
    return false;
}

bool cTSNHoodTerrain::IsCompletelyLandTile(uint32 x, uint32 z) {
    if (x < mWidth && z < mHeight) {
        int stride = mHeights->mStride;
        const float* data = mHeights->mData;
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
