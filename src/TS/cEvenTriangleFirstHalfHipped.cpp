#include <algorithm>
#include <vector>
#include "IGZUnknown.h"

// guess: class layout and member names are inferred from behaviour.

struct cVector3 {  // guess
    float x, y, z;
};

class cFlagSet {
public:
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

class cBaseEvenTriangleFirst : public cBasePolygon {};

class cEvenTriangleFirstGable : public cBaseEvenTriangleFirst {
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
    bool mbUsesMaximum;                 // guess
    cFlagSet mPeakCorner0;              // guess
    cFlagSet mPeakCorner1;              // guess
    cFlagSet mPeakCorner2;              // guess
    cVector3 mNormal;                   // guess
};

class cEvenTriangleFirstHipped : public cEvenTriangleFirstGable {
public:
    virtual int UpdateDiagonalInfo();  // guess
};

bool IsHalfHippedDiagonalVertex(uint32 column, uint32 row, uint32 width, uint32 height, bool unknown0,
                                bool unknown1);  // guess

class cEvenTriangleFirstHalfHipped : public cEvenTriangleFirstHipped {
public:
    virtual float GetMaxElevation();
    virtual int UpdateDiagonalInfo();

    bool mbUnknown5c;  // guess
    bool mbUnknown5d;  // guess
};

// Not matching yet
float cEvenTriangleFirstHalfHipped::GetMaxElevation() {
    float limit = (std::min)((float)(mWidth - 1), (float)(mHeight - 1));
    return (std::min)(limit, (std::max)((float)(mWidth / 2), (float)(mHeight / 2)));
}

int cEvenTriangleFirstHalfHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsHalfHippedDiagonalVertex(mColumn, mRow, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsHalfHippedDiagonalVertex(mColumn + 1, mRow + 1, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsHalfHippedDiagonalVertex(mColumn, mRow + 1, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}
