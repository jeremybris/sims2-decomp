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

int cEvenTriangleSecondGable::UpdatePeakInfo() {
    float peak = GetMaxElevation();
    const std::vector<float>& elevations = *mElevations;
    float corner1 = elevations[mRow * mWidth + mColumn + 1];
    float corner2 = elevations[(mRow + 1) * mWidth + mColumn + 1];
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

float cEvenTriangleSecondGable::GetMaxElevation() {
    float height = (float)(mHeight / 2);
    float width = (float)(mWidth / 2);
    return !mbUsesMaximum ? (std::min)(width, height) : (std::max)(width, height);
}
