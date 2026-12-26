#include "IGZUnknown.h"

// Hipped roof triangles.
// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cVector3 {  // guess
    float x, y, z;
};

class cFlagSet {
public:
    void Set(unsigned int index, bool value);
    bool Test(unsigned int index) const;  // guess

    uint32 mBits;  // guess
};

bool IsDiagonalVertex(uint32 column, uint32 row, uint32 width, uint32 height);  // guess
bool IsNormalNegativeX(const cVector3& normal);                                 // guess
bool IsNormalPositiveX(const cVector3& normal);                                 // guess
bool IsNormalNegativeY(const cVector3& normal);                                 // guess
bool IsNormalPositiveY(const cVector3& normal);                                 // guess

class cBasePolygon {
public:
    virtual void Polygon00() = 0;  // guess
    virtual void AddTexCoordIndicesToPolygon() = 0;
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
    virtual uint32 UpdatePeakInfo();
    virtual float GetMaxElevation();

    uint32 mUnknown04;                  // guess
    void* mPolygon;                     // guess
    uint32 mUnknown0c;                  // guess
    uint32 mWidth;                      // guess
    uint32 mHeight;                     // guess
    uint32 mColumn;                     // guess
    uint32 mRow;                        // guess
    uint32 mUnknown20;                  // guess
    void* mElevations;                  // guess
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
    cEvenTriangleFirstHipped();
    virtual void ComputeBaseTextureIndex();
    virtual int UpdateDiagonalInfo();
    virtual void UpdateTextureMirrorForOneDiagonalVertex();
    virtual void UpdateTextureMirrorForTwoDiagonalVertices();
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
    virtual uint32 UpdatePeakInfo();
    virtual float GetMaxElevation();

    uint32 mUnknown04;                  // guess
    void* mPolygon;                     // guess
    uint32 mUnknown0c;                  // guess
    uint32 mWidth;                      // guess
    uint32 mHeight;                     // guess
    uint32 mColumn;                     // guess
    uint32 mRow;                        // guess
    uint32 mUnknown20;                  // guess
    void* mElevations;                  // guess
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

class cOddTriangleFirstHipped : public cOddTriangleFirstGable {
public:
    cOddTriangleFirstHipped();
    virtual int UpdateDiagonalInfo();
    virtual void UpdateTextureMirrorForOneDiagonalVertex();
    virtual void UpdateTextureMirrorForTwoDiagonalVertices();
};

class cBaseOddTriangleSecond : public cBasePolygon {};

class cOddTriangleSecondGable : public cBaseOddTriangleSecond {
public:
    virtual void AddTexCoordIndicesToPolygon();
    virtual void SetTextureSelectionNormal(cVector3 normal);
    virtual void ComputeBaseTextureIndex();
    virtual void TexCoordIndicesForNormalNegativeX();
    virtual void TexCoordIndicesForNormalPositiveX();
    virtual void TexCoordIndicesForNormalNegativeY();
    virtual void TexCoordIndicesForNormalPositiveY();
    virtual uint32 UpdatePeakInfo();
    virtual float GetMaxElevation();

    uint32 mUnknown04;                  // guess
    void* mPolygon;                     // guess
    uint32 mUnknown0c;                  // guess
    uint32 mWidth;                      // guess
    uint32 mHeight;                     // guess
    uint32 mColumn;                     // guess
    uint32 mRow;                        // guess
    uint32 mUnknown20;                  // guess
    void* mElevations;                  // guess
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

class cOddTriangleSecondHipped : public cOddTriangleSecondGable {
public:
    cOddTriangleSecondHipped();
    virtual int UpdateDiagonalInfo();
    virtual void UpdateTextureMirrorForOneDiagonalVertex();
    virtual void UpdateTextureMirrorForTwoDiagonalVertices();
};

// guess: each stands in for the constructor, so the vtable is emitted here
cEvenTriangleFirstHipped::cEvenTriangleFirstHipped() {}
cOddTriangleFirstHipped::cOddTriangleFirstHipped() {}
cOddTriangleSecondHipped::cOddTriangleSecondHipped() {}

void cEvenTriangleFirstHipped::ComputeBaseTextureIndex() {
    int count = UpdateDiagonalInfo();
    if (count == 2)
        UpdateTextureMirrorForTwoDiagonalVertices();
    else if (count == 1)
        UpdateTextureMirrorForOneDiagonalVertex();
    else
        cEvenTriangleFirstGable::ComputeBaseTextureIndex();
}

int cEvenTriangleFirstHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsDiagonalVertex(mColumn, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn + 1, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

void cEvenTriangleFirstHipped::UpdateTextureMirrorForOneDiagonalVertex() {
    uint32 peaks = UpdatePeakInfo();
    if (peaks == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = peaks > 0 ? 0x42 : 2;
    if (IsNormalNegativeY(mNormal)) {
        mbFlip = mPeakCorner1.Test(1);
    } else if (IsNormalNegativeX(mNormal)) {
        mbFlip = false;
    } else if (IsNormalPositiveX(mNormal)) {
        mbFlip = !mPeakCorner0.Test(1);
    } else if (IsNormalPositiveY(mNormal)) {
        mbFlip = true;
    }
}

void cEvenTriangleFirstHipped::UpdateTextureMirrorForTwoDiagonalVertices() {
    if (UpdatePeakInfo() == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = 0;
    if (IsNormalNegativeX(mNormal)) {
        mBaseTextureIndex = 0x52;
    }
    mbFlip = false;
}

int cOddTriangleFirstHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsDiagonalVertex(mColumn, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

// Not matching yet
void cOddTriangleFirstHipped::UpdateTextureMirrorForOneDiagonalVertex() {
    uint32 peaks = UpdatePeakInfo();
    if (peaks == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = peaks > 0 ? 0x42 : 2;
    if (IsNormalNegativeY(mNormal)) {
        mbFlip = false;
    } else if (IsNormalNegativeX(mNormal)) {
        mbFlip = true;
    } else if (IsNormalPositiveX(mNormal)) {
        mbFlip = !mPeakCorner0.Test(1);
    } else if (IsNormalPositiveY(mNormal)) {
        mbFlip = mPeakCorner0.Test(1);
    }
}

void cOddTriangleFirstHipped::UpdateTextureMirrorForTwoDiagonalVertices() {
    if (UpdatePeakInfo() == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = 0;
    if (IsNormalNegativeY(mNormal)) {
        mBaseTextureIndex = 0x52;
    }
    mbFlip = false;
}

int cOddTriangleSecondHipped::UpdateDiagonalInfo() {
    int count = 0;
    if (IsDiagonalVertex(mColumn + 1, mRow, mWidth, mHeight)) {
        count++;
        mPeakCorner0.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn + 1, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner1.Set(1, true);
    }
    if (IsDiagonalVertex(mColumn, mRow + 1, mWidth, mHeight)) {
        count++;
        mPeakCorner2.Set(1, true);
    }
    return count;
}

void cOddTriangleSecondHipped::UpdateTextureMirrorForOneDiagonalVertex() {
    uint32 peaks = UpdatePeakInfo();
    if (peaks == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = peaks > 0 ? 0x42 : 2;
    if (IsNormalNegativeY(mNormal)) {
        mbFlip = mPeakCorner1.Test(1);
    } else if (IsNormalNegativeX(mNormal)) {
        mbFlip = mPeakCorner0.Test(1);
    } else if (IsNormalPositiveX(mNormal)) {
        mbFlip = true;
    } else if (IsNormalPositiveY(mNormal)) {
        mbFlip = false;
    }
}

void cOddTriangleSecondHipped::UpdateTextureMirrorForTwoDiagonalVertices() {
    if (UpdatePeakInfo() == 3) {
        mBaseTextureIndex = 4;
        return;
    }
    mBaseTextureIndex = 0;
    if (IsNormalPositiveY(mNormal)) {
        mBaseTextureIndex = 0x52;
    }
    mbFlip = false;
}
