#include <algorithm>
#include <vector>
#include "IGZUnknown.h"

// Roof triangles: the gable, half hipped and mansard variants.
// guess: class layout and member names are inferred from behaviour and from the Mac version.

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
    virtual void AddPositionIndex(long index);  // guess
    virtual void Polygon36();  // guess
    virtual void AddTexCoordIndex(long index, int unknown);  // guess
};

bool IsMansardDiagonalVertex(uint32 column, uint32 row, uint32 width, uint32 height);  // guess
bool IsHalfHippedDiagonalVertex(uint32 column, uint32 row, uint32 width, uint32 height, bool unknown0,
                                bool unknown1);  // guess

class cBasePolygon {
public:
    virtual void AddPositionIndicesToPolygon() = 0;
    virtual void AddTexCoordIndicesToPolygon() = 0;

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

class cBaseEvenTriangleFirst : public cBasePolygon {};
class cBaseOddTriangleFirst : public cBasePolygon {};

class cBaseEvenTriangleSecond : public cBasePolygon {
public:
    virtual void AddPositionIndicesToPolygon();
};

class cBaseOddTriangleSecond : public cBasePolygon {
public:
    virtual void AddPositionIndicesToPolygon();
};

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
};

class cOddTriangleFirstGable : public cBaseOddTriangleFirst {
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
};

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
};

class cOddTriangleSecondGable : public cBaseOddTriangleSecond {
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
};

class cEvenTriangleFirstHipped : public cEvenTriangleFirstGable {
public:
    virtual int UpdateDiagonalInfo();  // guess
};

class cOddTriangleFirstHipped : public cOddTriangleFirstGable {
public:
    virtual int UpdateDiagonalInfo();  // guess
};

class cEvenTriangleSecondHipped : public cEvenTriangleSecondGable {
public:
    virtual int UpdateDiagonalInfo();  // guess
};

class cOddTriangleSecondHipped : public cOddTriangleSecondGable {
public:
    virtual int UpdateDiagonalInfo();  // guess
};

class cOddTriangleFirstMansard : public cOddTriangleFirstHipped {
public:
    virtual int UpdateDiagonalInfo();
};

class cEvenTriangleSecondMansard : public cEvenTriangleSecondHipped {
public:
    virtual int UpdateDiagonalInfo();
};

class cOddTriangleSecondMansard : public cOddTriangleSecondHipped {
public:
    virtual int UpdateDiagonalInfo();
};

class cOddTriangleFirstHalfHipped : public cOddTriangleFirstHipped {
public:
    virtual int UpdateDiagonalInfo();

    bool mbUnknown5c;  // guess
    bool mbUnknown5d;  // guess
};

class cEvenTriangleSecondHalfHipped : public cEvenTriangleSecondHipped {
public:
    virtual int UpdateDiagonalInfo();

    bool mbUnknown5c;  // guess
    bool mbUnknown5d;  // guess
};

class cOddTriangleSecondHalfHipped : public cOddTriangleSecondHipped {
public:
    virtual int UpdateDiagonalInfo();

    bool mbUnknown5c;  // guess
    bool mbUnknown5d;  // guess
};

class cEvenTriangleFirstHalfGable : public cEvenTriangleFirstGable {
public:
    virtual float GetMaxElevation();
};

float cEvenTriangleFirstHalfGable::GetMaxElevation() {
    return (std::min)((float)(mHeight - 1), (float)(mWidth - 1));
}

int cOddTriangleFirstMansard::UpdateDiagonalInfo() {
    int count = 0;
    if (IsMansardDiagonalVertex(mColumn, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsMansardDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsMansardDiagonalVertex(mColumn, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

int cEvenTriangleSecondMansard::UpdateDiagonalInfo() {
    int count = 0;
    if (IsMansardDiagonalVertex(mColumn, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsMansardDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsMansardDiagonalVertex(mColumn + 1, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

int cOddTriangleSecondMansard::UpdateDiagonalInfo() {
    int count = 0;
    if (IsMansardDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsMansardDiagonalVertex(mColumn + 1, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsMansardDiagonalVertex(mColumn, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

int cOddTriangleFirstHalfHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsHalfHippedDiagonalVertex(mColumn, mRow, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsHalfHippedDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsHalfHippedDiagonalVertex(mColumn, mRow + 1, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

int cEvenTriangleSecondHalfHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsHalfHippedDiagonalVertex(mColumn, mRow, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsHalfHippedDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsHalfHippedDiagonalVertex(mColumn + 1, mRow + 1, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

int cOddTriangleSecondHalfHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsHalfHippedDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight, mbUnknown5c, mbUnknown5d)) {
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

int cOddTriangleSecondGable::UpdatePeakInfo() {
    float peak = GetMaxElevation();
    const std::vector<float>& elevations = *mElevations;
    float corner1 = elevations[(mRow + 1) * mWidth + mColumn + 1];
    float corner2 = elevations[(mRow + 1) * mWidth + mColumn];
    float corner0 = elevations[mRow * mWidth + mColumn + 1];
    int count = 0;
    if (corner0 >= peak) {
        mPeakCorner0.Set(0, true);
        count++;
    }
    if (corner1 >= peak) {
        mPeakCorner1.Set(0, true);
        count++;
    }
    if (corner2 >= peak) {
        mPeakCorner2.Set(0, true);
        count++;
    }
    return count;
}

// Not matching yet
void cBaseOddTriangleSecond::AddPositionIndicesToPolygon() {
    if (mUnknown0c == 0) {
        mPolygon->AddPositionIndex(mRow * mWidth + mColumn + 1 + mUnknown20);
        mPolygon->AddPositionIndex((mRow + 1) * mWidth + mColumn + 1 + mUnknown20);
        mPolygon->AddPositionIndex((mRow + 1) * mWidth + mColumn + mUnknown20);
    } else {
        mPolygon->AddPositionIndex((mRow + 1) * mWidth + mColumn + mUnknown20);
        mPolygon->AddPositionIndex((mRow + 1) * mWidth + mColumn + 1 + mUnknown20);
        mPolygon->AddPositionIndex(mRow * mWidth + mColumn + 1 + mUnknown20);
    }
}

// Not matching yet
void cBaseEvenTriangleSecond::AddPositionIndicesToPolygon() {
    if (mUnknown0c == 0) {
        mPolygon->AddPositionIndex(mRow * mWidth + mColumn + mUnknown20);
        mPolygon->AddPositionIndex(mRow * mWidth + mColumn + 1 + mUnknown20);
        mPolygon->AddPositionIndex((mRow + 1) * mWidth + mColumn + 1 + mUnknown20);
    } else {
        mPolygon->AddPositionIndex((mRow + 1) * mWidth + mColumn + 1 + mUnknown20);
        mPolygon->AddPositionIndex(mRow * mWidth + mColumn + 1 + mUnknown20);
        mPolygon->AddPositionIndex(mRow * mWidth + mColumn + mUnknown20);
    }
}
