#include <algorithm>
#include <string.h>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

namespace nGZSceneGraph {

class cITextureUpdateStrategy : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
};

}  // namespace nGZSceneGraph

namespace nRZSceneGraph {

class cTextureUpdateStrategy : public nGZSceneGraph::cITextureUpdateStrategy {
public:
    cTextureUpdateStrategy();
    virtual ~cTextureUpdateStrategy();

    int mRefCount;  // guess
};

}  // namespace nRZSceneGraph

namespace nTSSG {

struct cTerrainRect {  // guess
    int mLeft;
    int mTop;
    int mRight;
    int mBottom;
};

struct cTerrainVertex {  // guess
    float mX;
    float mY;
    float mZ;
};

struct cTerrainPaintRequest {  // guess
    int mX;
    int mY;
    int mUnknown08;
    unsigned char mFlags;
    char mPad0d[3];
};

struct cTerrainPaintCell {  // guess
    unsigned int mX;
    unsigned int mY;
    unsigned int mIndex;
};

extern const unsigned char gTerrainPaintMasks[4];  // guess
extern bool gTerrainCanvasInitialized;             // guess

void InitCanvasBackendA();    // guess
void InitCanvasBackendB();    // guess
void ShutdownCanvasBackendA();  // guess
void ShutdownCanvasBackendB();  // guess

bool InitTerrainCanvas() {  // guess
    if (!gTerrainCanvasInitialized) {
        InitCanvasBackendA();
        InitCanvasBackendB();
        gTerrainCanvasInitialized = true;
    }
    return true;
}

bool ShutdownTerrainCanvas() {  // guess
    if (gTerrainCanvasInitialized) {
        ShutdownCanvasBackendA();
        ShutdownCanvasBackendB();
        gTerrainCanvasInitialized = false;
    }
    return true;
}

class cTerrainHeightSource : public cIGZUnknown {  // guess
public:
    virtual void Source00(); virtual void Source01(); virtual void Source02(); virtual void Source03();
    virtual void Source04(); virtual void Source05(); virtual void Source06(); virtual void Source07();
    virtual void Source08(); virtual void Source09(); virtual void Source10(); virtual void Source11();
    virtual void Source12(); virtual void Source13(); virtual void Source14(); virtual void Source15();
    virtual void Source16(); virtual void Source17(); virtual void Source18(); virtual void Source19();
    virtual void Source20(); virtual void Source21(); virtual void Source22(); virtual void Source23();
    virtual void Source24(); virtual void Source25(); virtual void Source26(); virtual void Source27();
    virtual void Source28(); virtual void Source29(); virtual void Source30(); virtual void Source31();
    virtual void Source32(); virtual void Source33(); virtual void Source34(); virtual void Source35();
    virtual void Source36(); virtual void Source37(); virtual void Source38(); virtual void Source39();
    virtual void Source40(); virtual void Source41(); virtual void Source42(); virtual void Source43();
    virtual void Source44(); virtual void Source45(); virtual void Source46(); virtual void Source47();
    virtual void Source48(); virtual void Source49(); virtual void Source50(); virtual void Source51();
    virtual void Source52(); virtual void Source53(); virtual void Source54(); virtual void Source55();
    virtual void Source56(); virtual void Source57(); virtual void Source58(); virtual void Source59();
    virtual void Source60();
    virtual float GetValue(unsigned int x, unsigned int y);  // guess
};

class cTerrainPaintTarget24 : public cIGZUnknown {  // guess
public:
    virtual void Target00(); virtual void Target01(); virtual void Target02(); virtual void Target03();
    virtual void Target04(); virtual void Target05(); virtual void Target06(); virtual void Target07();
    virtual void Target08();
    virtual float GetValue(unsigned int x, unsigned int y);  // guess
    virtual void Target13(); virtual void Target14(); virtual void Target15();
    virtual void Target16(); virtual void Target17(); virtual void Target18(); virtual void Update();
};

class cTerrainPaintNotifier : public cIGZUnknown {  // guess
public:
    virtual void Notify00(); virtual void Notify01(); virtual void Notify02(); virtual void Notify03();
    virtual void Notify04(); virtual void Notify05(); virtual void Notify06(); virtual void Notify07();
    virtual void Notify08(); virtual void Notify09(); virtual void Notify10(); virtual void Notify11();
    virtual void Notify12(); virtual void Notify13(); virtual void Notify14(); virtual void Notify15();
    virtual void Notify16(); virtual void Notify17(); virtual void Notify18(); virtual void Notify19();
    virtual void Notify20(); virtual void Notify21(); virtual void Notify22(); virtual void Notify23();
    virtual void Notify24(); virtual void Notify25(); virtual void Notify26(); virtual void Notify27();
    virtual void Notify28(); virtual void Notify29(); virtual void Notify30(); virtual void Notify31();
    virtual void Notify32(); virtual void Notify33(); virtual void Notify34(); virtual void Notify35();
    virtual void Notify36(); virtual void Notify37(); virtual void Notify38(); virtual void Notify39();
    virtual void Notify40(); virtual void Notify41(); virtual void Notify42(); virtual void Notify43();
    virtual void Notify44(); virtual void Notify45(); virtual void Notify46(); virtual void Notify47();
    virtual void Notify48(); virtual void Notify49(); virtual void Notify50(); virtual void Notify51();
    virtual void Notify52(); virtual void Notify53(); virtual void Notify54(); virtual void Notify55();
    virtual void Notify56(); virtual void Notify57(); virtual void Notify58(); virtual void Notify59();
    virtual void Notify60(); virtual void Notify61(); virtual void Notify62(); virtual void Notify63();
    virtual void Notify64(); virtual void Notify65(); virtual void Notify66(); virtual void Notify67();
    virtual void Notify68(); virtual void Notify69(); virtual void Notify70(); virtual void Notify71();
    virtual void Notify72(); virtual void Notify73(); virtual void Notify74(); virtual void Notify75();
    virtual void Notify76(); virtual void Notify77(); virtual void Notify78(); virtual void Notify79();
    virtual void Notify80(); virtual void Notify81(); virtual void Notify82(); virtual void Notify83();
    virtual void Notify84(); virtual void Notify85(); virtual void Notify86(); virtual void Notify87();
    virtual void Notify88(); virtual void Notify89(); virtual void Notify90();
    virtual void Enable(void* target);   // guess
    virtual void Disable(void* target);  // guess
};

class cTerrainCanvas : public cIGZUnknown {  // guess
public:
    char mPad00[0x18];
    cTerrainVertex* mVertices;  // guess
    char mPad20[0x170];
    int mWidth;  // guess

    void AddCell(const cTerrainPaintCell* cell);     // guess
    void RemoveCell(const cTerrainPaintCell* cell);  // guess
    bool HasCell(unsigned int x, unsigned int y, float value);  // guess
    void Reset();                                    // guess
};

class cTerrainPaintSurface : public cIGZUnknown {  // guess
public:
    void SetMask(const cTerrainPaintCell* cell);  // guess
    void SetVertex(cTerrainVertex vertex);        // guess
    void UpdateCell(unsigned int x, unsigned int y);  // guess
    void Splat(unsigned int x, unsigned int y, float value);  // guess
    float GetValue(unsigned int x, unsigned int y);  // guess
};

class cTerrainTextureRef {  // guess
public:
    cTerrainTextureRef(cIGZUnknown* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTerrainTextureRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;
};

class cTerrainSortItem {  // guess
public:
    virtual void Item00(); virtual void Item01(); virtual void Item02(); virtual void Item03();
    virtual void Item04();
    virtual const char* GetName() const;  // guess
    char mPad04[0x3c];
    unsigned int mField40;  // guess
};

class cTerrainPaintAlphaTextureUpdateStrategy : public nRZSceneGraph::cTextureUpdateStrategy {
public:
    cTerrainPaintAlphaTextureUpdateStrategy(unsigned char type, cIGZUnknown* owner);  // guess
    void AddRect(const cTerrainRect& rect);  // guess

    unsigned char mType;  // guess
    char mPad09[3];
    cTerrainTextureRef mTexture;  // guess
    cTerrainRect mBounds;  // guess
    unsigned char mFlag20;  // guess
    unsigned char mFlag21;  // guess
    char mPad22[2];
};

class cITerrain : public cIGZUnknown {
public:
    virtual void Terrain03();
    virtual void Terrain04();
    virtual void Terrain05();
    virtual void Terrain06();
    virtual void Terrain07();
    virtual void UpdateAll();                                             // guess
    virtual void Terrain09();
    virtual void Terrain10();
    virtual void Terrain11();
    virtual void Terrain12();
    virtual void Terrain13();
    virtual void Terrain14();
    virtual void ProcessPaintRect(const cTerrainPaintRequest* request);  // guess
    virtual void Terrain16();
    virtual void SetHeight(unsigned int x, unsigned int y, float value);  // guess
    virtual void SetValue(unsigned int x, unsigned int y, float value);   // guess
    virtual void Reset();                                                  // guess
    virtual void Terrain20();
    virtual void Terrain21();
    virtual void GetVertex(cTerrainVertex* out, unsigned int row, unsigned int col);  // guess
    virtual float GetHeight(unsigned int x, unsigned int y);               // guess
    virtual void SetChannelEnabled(int index, bool enabled);               // guess
    virtual void SetActive(bool enabled);                                  // guess
};

class cTerrain : public cITerrain, public cIGZMessageTarget2 {
public:
    virtual void UpdateAll();                                              // guess
    virtual void Terrain09();                                              // guess
    virtual void Terrain10();                                              // guess
    virtual void ProcessPaintRect(const cTerrainPaintRequest* request);    // guess
    virtual void SetHeight(unsigned int x, unsigned int y, float value);   // guess
    virtual void SetValue(unsigned int x, unsigned int y, float value);    // guess
    virtual void Reset();                                                  // guess
    virtual void GetVertex(cTerrainVertex* out, unsigned int row, unsigned int col);  // guess
    virtual float GetHeight(unsigned int x, unsigned int y);               // guess
    virtual void SetChannelEnabled(int index, bool enabled);               // guess
    virtual void SetActive(bool enabled);                                  // guess
    virtual ~cTerrain();

    void NotifyTarget();                       // guess
    void SetVertex(cTerrainVertex vertex);     // guess
    void ProcessRect(const cTerrainRect* rect);  // guess
    void ProcessCell(cTerrainPaintCell* cell);  // guess
    void GetWaterTextureName(cRZString& name);  // guess
    bool CompareItems(const cTerrainSortItem* a, const cTerrainSortItem* b);  // guess

    int mUnknown08;              // guess
    bool mFlag0c;                // guess
    bool mFlag0d;                // guess
    bool mFlag0e[3];             // guess
    bool mFlag11;                // guess
    char mPad12[2];
    int mUnknown14[2];           // guess
    cTerrainHeightSource* mField1c;  // guess
    cIGZUnknown* mField20;       // guess
    cTerrainPaintTarget24* mField24;  // guess
    cTerrainPaintNotifier* mNotifier;  // guess
    cIGZUnknown* mTargets2c[3];  // guess
    cIGZUnknown* mField38;       // guess
    cTerrainCanvas* mField3c;    // guess
    cIGZUnknown* mTargets40[3];  // guess
    cTerrainPaintSurface* mField4c;  // guess
    cIGZUnknown* mField50;       // guess
    cIGZUnknown* mField54;       // guess
    cIGZUnknown* mField58;       // guess
    bool mFlag5c;                // guess
    char mPad5d[3];
    int mField60;                // guess
    int mField64;                // guess
    unsigned int mMinX;          // guess
    unsigned int mMinY;          // guess
    unsigned int mMaxX;          // guess
    unsigned int mMaxY;          // guess
    unsigned int mBoundMinX;     // guess
    unsigned int mBoundMinY;     // guess
    unsigned int mBoundMaxX;     // guess
    unsigned int mBoundMaxY;     // guess
    int mField88;                // guess
    int mField8c;                // guess
    int mField90;                // guess
    int mField94;                // guess
    char mTrees98[0x18];         // guess
    char mVectorB0[0xc];         // guess
    char mVectorBc[0xc];         // guess
    char mVectorC8[0xc];         // guess
    char mStringD4[0x1c];        // guess
    int mFieldF0;                // guess
    char mStringF4[0x1c];        // guess
    int mField110;               // guess
};

// Not matching yet
cTerrainPaintAlphaTextureUpdateStrategy::cTerrainPaintAlphaTextureUpdateStrategy(unsigned char type, cIGZUnknown* owner)
    : mType(type), mTexture(owner) {
    mFlag20 = 0;
    mFlag21 = 1;
}

// Not matching yet
void cTerrainPaintAlphaTextureUpdateStrategy::AddRect(const cTerrainRect& rect) {
    if (!mFlag20) {
        mBounds = rect;
        mFlag20 = 1;
    } else {
        mBounds.mLeft = mBounds.mLeft >= rect.mLeft ? rect.mLeft : mBounds.mLeft;
        mBounds.mTop = mBounds.mTop >= rect.mTop ? rect.mTop : mBounds.mTop;
        mBounds.mRight = mBounds.mRight <= rect.mRight ? rect.mRight : mBounds.mRight;
        mBounds.mBottom = mBounds.mBottom <= rect.mBottom ? rect.mBottom : mBounds.mBottom;
    }
}

void cTerrain::SetActive(bool enabled) {
    if (mFlag11 == enabled) return;
    mFlag11 = enabled;
    void* target = mField38;
    if (!target) return;
    if (!mNotifier) return;
    if (enabled) mNotifier->Enable(target);
    else mNotifier->Disable(target);
}

void cTerrain::SetChannelEnabled(int index, bool enabled) {
    if (mFlag0e[index] == enabled) return;
    mFlag0e[index] = enabled;
    void* target = mTargets2c[index];
    if (!target) return;
    if (!mNotifier) return;
    if (enabled) mNotifier->Enable(target);
    else mNotifier->Disable(target);
}

void cTerrain::Reset() {
    mField3c->Reset();
}

void cTerrain::NotifyTarget() {
    mField24->Update();
}

// Not matching yet
void cTerrain::ProcessPaintRect(const cTerrainPaintRequest* request) {
    unsigned int x = request->mX;
    unsigned int y = request->mY;
    if (x >= mMinX && y >= mMinY && x <= mMaxX && y <= mMaxY) {
        if (!mField3c) return;
        cTerrainPaintCell cell;
        cell.mX = x;
        cell.mY = y;
        for (cell.mIndex = 0; cell.mIndex < 4; cell.mIndex++) {
            if (request->mFlags & gTerrainPaintMasks[cell.mIndex]) {
                mField3c->AddCell(&cell);
                mField3c->RemoveCell(&cell);
                mField4c->SetMask(&cell);
            }
        }
    }
}

void cTerrain::SetHeight(unsigned int x, unsigned int y, float value) {
    if (x < mBoundMinX || y < mBoundMinY || x > mBoundMaxX || y > mBoundMaxY) return;
    if (mField3c->HasCell(x, y, value)) mField4c->UpdateCell(x, y);
}

void cTerrain::SetValue(unsigned int x, unsigned int y, float value) {
    if (x < mBoundMinX || y < mBoundMinY || x > mBoundMaxX || y > mBoundMaxY) return;
    mField4c->Splat(x, y, value);
}

// Not matching yet
void cTerrain::GetVertex(cTerrainVertex* out, unsigned int row, unsigned int col) {
    cTerrainCanvas* canvas = mField3c;
    int index = canvas->mWidth * row + col * 2;
    cTerrainVertex* vertex = &canvas->mVertices[index];
    *out = *vertex;
}

float cTerrain::GetHeight(unsigned int x, unsigned int y) {
    if (x < mBoundMinX || y < mBoundMinY || x > mBoundMaxX || y > mBoundMaxY) return 0.0f;
    return mField4c->GetValue(x, y);
}

void cTerrain::SetVertex(cTerrainVertex vertex) {
    mField4c->SetVertex(vertex);
}

// Not matching yet
void cTerrain::ProcessRect(const cTerrainRect* rect) {
    unsigned int x = rect->mLeft;
    unsigned int y = rect->mTop;
    if (x < mMinX || y < mMinY || x > mMaxX || y > mMaxY) return;
    cTerrainPaintCell cell;
    cell.mX = x;
    cell.mY = y;
    for (cell.mIndex = 0; cell.mIndex < 4; cell.mIndex++) {
        ProcessCell(&cell);
    }
}

void cTerrain::GetWaterTextureName(cRZString& name) {
    name.assign("waterOnTerrain", 14);
}

bool cTerrain::CompareItems(const cTerrainSortItem* a, const cTerrainSortItem* b) {
    int cmp = strcmp(a->GetName(), b->GetName());
    if (cmp != 0) return cmp < 0;
    return a->mField40 < b->mField40;
}

void cTerrain::UpdateAll() {
    Terrain09();
    Terrain10();
    Terrain11();
    Terrain12();
}

void cTerrain::Terrain09() {
    for (unsigned int x = mBoundMinX; x <= mBoundMaxX; x++) {
        for (unsigned int y = mBoundMinY; y <= mBoundMaxY; y++) {
            float value = mField1c->GetValue(x, y);
            mField3c->HasCell(x, y, value);
        }
    }
}

void cTerrain::Terrain10() {
    for (unsigned int x = mBoundMinX; x <= mBoundMaxX; x++) {
        for (unsigned int y = mBoundMinY; y <= mBoundMaxY; y++) {
            float value = mField24->GetValue(x, y);
            mField4c->Splat(x, y, value);
        }
    }
}

// Not matching yet
cTerrain::~cTerrain() {
    if (mField1c) mField1c->Release();
    if (mField20) mField20->Release();
    if (mField24) mField24->Release();
    if (mNotifier) mNotifier->Release();
    if (mTargets2c[0]) mTargets2c[0]->Release();
    if (mTargets2c[1]) mTargets2c[1]->Release();
    if (mTargets2c[2]) mTargets2c[2]->Release();
    if (mField38) mField38->Release();
    if (mField3c) mField3c->Release();
    if (mTargets40[0]) mTargets40[0]->Release();
    if (mTargets40[1]) mTargets40[1]->Release();
    if (mTargets40[2]) mTargets40[2]->Release();
    if (mField4c) mField4c->Release();
    if (mField50) mField50->Release();
    if (mField54) mField54->Release();
    if (mField58) mField58->Release();
    for (unsigned int i = 0; i < sizeof(mTrees98); i++) mTrees98[i] = 0;
    for (unsigned int i = 0; i < sizeof(mVectorB0); i++) mVectorB0[i] = 0;
    for (unsigned int i = 0; i < sizeof(mVectorBc); i++) mVectorBc[i] = 0;
    for (unsigned int i = 0; i < sizeof(mVectorC8); i++) mVectorC8[i] = 0;
    for (unsigned int i = 0; i < sizeof(mStringD4); i++) mStringD4[i] = 0;
    for (unsigned int i = 0; i < sizeof(mStringF4); i++) mStringF4[i] = 0;
}

unsigned int GetTerrainClassID() {
    return 0x6b3a33c7;
}

}  // namespace nTSSG
