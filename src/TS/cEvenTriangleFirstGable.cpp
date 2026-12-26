#include <algorithm>
#include <vector>
#include "IGZUnknown.h"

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

class cBaseOddTriangleFirst : public cBasePolygon {};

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

long cBasePolygon::TexCoordIndex(long corner, bool flip) {
    if (flip) {
        switch (corner) {
            case 10:
                return 11;
            case 11:
                return 10;
            case 1:
            default:
                return 0;
            case 0:
                return 1;
        }
    }
    return corner;
}

void cEvenTriangleFirstGable::AddTexCoordIndicesToPolygon() {
    ComputeBaseTextureIndex();
    if (mNormal.x < -0.1f) {
        TexCoordIndicesForNormalNegativeX();
    } else if (mNormal.x > 0.1f) {
        TexCoordIndicesForNormalPositiveX();
    } else if (mNormal.y < -0.1f) {
        TexCoordIndicesForNormalNegativeY();
    } else if (mNormal.y > 0.1f) {
        TexCoordIndicesForNormalPositiveY();
    } else {
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
        mPolygon->AddTexCoordIndex(mBaseTextureIndex, 0);
    }
}

void cEvenTriangleFirstGable::SetTextureSelectionNormal(cVector3 normal) {
    mNormal = normal;
}

void cEvenTriangleFirstGable::ComputeBaseTextureIndex() {
    if (UpdatePeakInfo()) {
        mbFlip = false;
        mBaseTextureIndex = 4;
    } else {
        mBaseTextureIndex = mTextureSet == 0 ? 0x3c : 0x50;
    }
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalNegativeX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalPositiveX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalNegativeY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
}

void cEvenTriangleFirstGable::TexCoordIndicesForNormalPositiveY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
}

int cEvenTriangleFirstGable::UpdatePeakInfo() {
    float peak = GetMaxElevation();
    const std::vector<float>& elevations = *mElevations;
    float corner2 = elevations[(mRow + 1) * mWidth + mColumn + 1];
    float corner1 = elevations[(mRow + 1) * mWidth + mColumn];
    float corner0 = elevations[mRow * mWidth + mColumn];
    int count = 0;
    if (corner0 >= peak) {
        mPeakCorner0.Set(0, true);
        count++;
    }
    if (corner2 >= peak) {
        mPeakCorner1.Set(0, true);
        count++;
    }
    if (corner1 >= peak) {
        mPeakCorner2.Set(0, true);
        count++;
    }
    return count;
}

float cEvenTriangleFirstGable::GetMaxElevation() {
    float height = (float)(mHeight / 2);
    float width = (float)(mWidth / 2);
    return !mbUsesMaximum ? (std::min)(width, height) : (std::max)(width, height);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalNegativeX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalPositiveX() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalNegativeY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(10, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
}

void cOddTriangleFirstGable::TexCoordIndicesForNormalPositiveY() {
    mPolygon->AddTexCoordIndex(TexCoordIndex(1, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(0, mbFlip) + mBaseTextureIndex, 0);
    mPolygon->AddTexCoordIndex(TexCoordIndex(11, mbFlip) + mBaseTextureIndex, 0);
}

int cOddTriangleFirstGable::UpdatePeakInfo() {
    float peak = GetMaxElevation();
    const std::vector<float>& elevations = *mElevations;
    float corner1 = elevations[mRow * mWidth + mColumn + 1];
    float corner2 = elevations[(mRow + 1) * mWidth + mColumn];
    float corner0 = elevations[mRow * mWidth + mColumn];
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
