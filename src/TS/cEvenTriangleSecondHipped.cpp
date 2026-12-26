#include <algorithm>
#include <vector>
#include "IGZUnknown.h"

// guess: class layout and member names are inferred from behaviour.

struct cVector3 {  // guess
    float x, y, z;
};

class cFlagSet {
public:
    bool Test(unsigned int index) const;
    void Set(unsigned int index, bool value);

    uint32 mBits;  // guess
};

class cTSPolygon {  // guess
public:
    virtual void Polygon00();  // guess
    virtual void Polygon01();  // guess
    virtual void Polygon02();  // guess
    virtual void Polygon03();  // guess
    virtual void Polygon04();  // guess
    virtual void Polygon05();  // guess
    virtual void Polygon06();  // guess
    virtual void Polygon07();  // guess
    virtual void Polygon08();  // guess
    virtual void Polygon09();  // guess
    virtual void Polygon10();  // guess
    virtual void Polygon11();  // guess
    virtual void Polygon12();  // guess
    virtual void Polygon13();  // guess
    virtual void Polygon14();  // guess
    virtual void Polygon15();  // guess
    virtual void Polygon16();  // guess
    virtual void Polygon17();  // guess
    virtual void Polygon18();  // guess
    virtual void Polygon19();  // guess
    virtual void Polygon20();  // guess
    virtual void Polygon21();  // guess
    virtual void Polygon22();  // guess
    virtual void Polygon23();  // guess
    virtual void Polygon24();  // guess
    virtual void Polygon25();  // guess
    virtual void Polygon26();  // guess
    virtual void Polygon27();  // guess
    virtual void Polygon28();  // guess
    virtual void Polygon29();  // guess
    virtual void Polygon30();  // guess
    virtual void Polygon31();  // guess
    virtual void Polygon32();  // guess
    virtual void Polygon33();  // guess
    virtual void Polygon34();  // guess
    virtual void Polygon35();  // guess
    virtual void Polygon36();  // guess
    virtual void AddTexCoordIndex(long index, int unknown);  // guess
};

class cBasePolygon {
public:
    virtual void Polygon00() = 0;  // guess
    virtual void AddTexCoordIndicesToPolygon() = 0;

    long TexCoordIndex(long corner, bool flip);  // guess
};

class cBaseEvenTriangleSecond : public cBasePolygon {};

class cEvenTriangleSecondGable : public cBaseEvenTriangleSecond {
public:
    virtual void AddTexCoordIndicesToPolygon();
    virtual void SetTextureSelectionNormal(cVector3 normal);
    virtual void ComputeBaseTextureIndex();
    virtual void TexCoordIndicesForNormalNegativeX();
    virtual void TexCoordIndicesForNormalPositiveX();
    virtual void TexCoordIndicesForNormalNegativeY();
    virtual void TexCoordIndicesForNormalPositiveY();
    virtual int UpdatePeakInfo();
    virtual float GetMaxElevation();

    uint32 mUnknown04;                  // guess
    cTSPolygon* mPolygon;               // guess
    uint32 mUnknown0c;                  // guess
    uint32 mWidth;                      // guess
    uint32 mHeight;                     // guess
    uint32 mColumn;                     // guess
    uint32 mRow;                        // guess
    uint32 mUnknown20;                  // guess
    std::vector<float>* mElevations;    // guess
    uint32 mUnknown28[3];               // guess
    long mBaseTextureIndex;             // guess
    bool mbFlip;                        // guess
    uint32 mTextureSet;                 // guess
    char mUnknown40[2];                 // guess
    bool mbUsesMaximum;                 // guess
    cFlagSet mPeakCorner0;              // guess
    cFlagSet mPeakCorner1;              // guess
    cFlagSet mPeakCorner2;              // guess
    cVector3 mNormal;                   // guess
};

bool IsDiagonalVertex(uint32 column, uint32 row, uint32 width, uint32 height);
bool IsNormalNegativeX(const cVector3& normal);
bool IsNormalNegativeY(const cVector3& normal);
bool IsNormalPositiveX(const cVector3& normal);
bool IsNormalPositiveY(const cVector3& normal);

class cEvenTriangleSecondHipped : public cEvenTriangleSecondGable {
public:
    virtual int UpdateDiagonalInfo();                       // guess
    virtual void UpdateTextureMirrorForOneDiagonalVertex();  // guess
    virtual void UpdateTextureMirrorForTwoDiagonalVertices();  // guess
};

int cEvenTriangleSecondHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsDiagonalVertex(mColumn, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn + 1, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

// Not matching yet
void cEvenTriangleSecondHipped::UpdateTextureMirrorForOneDiagonalVertex() {
    int peak = UpdatePeakInfo();
    if (peak == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = 0 < static_cast<uint32>(peak) ? 0x42 : 2;
    if (IsNormalNegativeY(mNormal)) {
        mbFlip = true;
    } else if (IsNormalNegativeX(mNormal)) {
        mbFlip = mPeakCorner1.Test(1);
    } else if (IsNormalPositiveX(mNormal)) {
        mbFlip = false;
    } else if (IsNormalPositiveY(mNormal)) {
        mbFlip = mPeakCorner0.Test(1) ? true : false;
    }
}

void cEvenTriangleSecondHipped::UpdateTextureMirrorForTwoDiagonalVertices() {
    if (UpdatePeakInfo() == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = 0;
    if (IsNormalPositiveX(mNormal))
        mBaseTextureIndex = 0x52;
    mbFlip = false;
}
