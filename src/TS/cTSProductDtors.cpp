// Catalog products: their deleting destructors.
#include "IGZUnknown.h"

// guess: member names and sizes here are inferred from behaviour.

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Product00();
};
class cITSProduct32BitGUID : public virtual cITSProduct {
public:
    virtual void Product32BitGUID00();
};
class cTSProduct : public virtual cITSProduct {
public:
    cTSProduct();
    virtual ~cTSProduct();
    uint32 mUnknown[62];  // guess
};
class cTSProduct32BitGUID : public cTSProduct, public virtual cITSProduct32BitGUID {
public:
    cTSProduct32BitGUID();
    virtual ~cTSProduct32BitGUID();
    uint32 mUnknownGUID[3];  // guess
};

class cITSProductStringID : public virtual cITSProduct {
public:
    virtual void StringIDUnknown();  // guess
};

class cTSProductStringID : public cTSProduct, public virtual cITSProductStringID {
public:
    cTSProductStringID();
    virtual ~cTSProductStringID();
    uint32 mUnknownStringID[19];  // guess
};

class cITSProductObject : public virtual cITSProduct {
public:
    virtual void ObjectUnknown();  // guess
};

class cTSProductObject : public cTSProduct, public virtual cITSProductObject {
public:
    cTSProductObject();
    virtual ~cTSProductObject();
    uint32 mUnknownObject[3];  // guess
};

class cITSProductRoof : public virtual cITSProduct32BitGUID {
public:
    virtual void RoofUnknown();  // guess
};

class cTSProductRoof : public cTSProduct32BitGUID, public virtual cITSProductRoof {
public:
    cTSProductRoof();
    virtual ~cTSProductRoof();
    uint32 mUnknownRoof[20];  // guess
};

class cITSProductRoofPattern : public virtual cITSProduct32BitGUID {
public:
    virtual void RoofPatternUnknown();  // guess
};

class cTSProductRoofPattern : public cTSProduct32BitGUID, public virtual cITSProductRoofPattern {
public:
    cTSProductRoofPattern();
    virtual ~cTSProductRoofPattern();
    uint32 mUnknownRoofPattern[44];  // guess
};

class cITSProductPartition : public virtual cITSProduct32BitGUID {
public:
    virtual void PartitionUnknown();  // guess
};

class cTSProductPartition : public cTSProduct32BitGUID, public virtual cITSProductPartition {
public:
    cTSProductPartition();
    virtual ~cTSProductPartition();
    uint32 mUnknownPartition[15];  // guess
};

class cITSProductNeighborhoodObject : public virtual cITSProduct32BitGUID {
public:
    virtual void NeighborhoodObjectUnknown();  // guess
};

class cTSProductNeighborhoodObject : public cTSProduct32BitGUID, public virtual cITSProductNeighborhoodObject {
public:
    cTSProductNeighborhoodObject();
    virtual ~cTSProductNeighborhoodObject();
    uint32 mUnknownNeighborhoodObject[15];  // guess
};

class cITSProductModularStairs : public virtual cITSProduct32BitGUID {
public:
    virtual void ModularStairsUnknown();  // guess
};

class cTSProductModularStairs : public cTSProduct32BitGUID, public virtual cITSProductModularStairs {
public:
    cTSProductModularStairs();
    virtual ~cTSProductModularStairs();
    uint32 mUnknownModularStairs[8];  // guess
};

class cITSProductFireplace : public virtual cITSProduct32BitGUID {
public:
    virtual void FireplaceUnknown();  // guess
};

class cTSProductFireplace : public cTSProduct32BitGUID, public virtual cITSProductFireplace {
public:
    cTSProductFireplace();
    virtual ~cTSProductFireplace();
    uint32 mUnknownFireplace[43];  // guess
};

class cITSProductDeckFoundation : public virtual cITSProduct32BitGUID {
public:
    virtual void DeckFoundationUnknown();  // guess
};

class cTSProductDeckFoundation : public cTSProduct32BitGUID, public virtual cITSProductDeckFoundation {
public:
    cTSProductDeckFoundation();
    virtual ~cTSProductDeckFoundation();
    uint32 mUnknownDeckFoundation[35];  // guess
};

class cITSProductTerrainSculptBrush : public virtual cITSProductStringID {
public:
    virtual void TerrainSculptBrushUnknown();  // guess
};

class cTSProductTerrainSculptBrush : public cTSProductStringID, public virtual cITSProductTerrainSculptBrush {
public:
    cTSProductTerrainSculptBrush();
    virtual ~cTSProductTerrainSculptBrush();
    uint32 mUnknownTerrainSculptBrush[20];  // guess
};

class cITSProductTerrainPaint : public virtual cITSProductStringID {
public:
    virtual void TerrainPaintUnknown();  // guess
};

class cTSProductTerrainPaint : public cTSProductStringID, public virtual cITSProductTerrainPaint {
public:
    cTSProductTerrainPaint();
    virtual ~cTSProductTerrainPaint();
    uint32 mUnknownTerrainPaint[11];  // guess
};

class cITSProductPattern : public virtual cITSProductStringID {
public:
    virtual void PatternUnknown();  // guess
};

class cTSProductPattern : public cTSProductStringID, public virtual cITSProductPattern {
public:
    cTSProductPattern();
    virtual ~cTSProductPattern();
    uint32 mUnknownPattern[27];  // guess
};

class cITSProductWall : public virtual cITSProductPartition {
public:
    virtual void WallUnknown();  // guess
};

class cTSProductWall : public cTSProductPartition, public virtual cITSProductWall {
public:
    cTSProductWall();
    virtual ~cTSProductWall();
};

class cITSProductHalfWall : public virtual cITSProductWall {
public:
    virtual void HalfWallUnknown();  // guess
};

class cTSProductHalfWall : public cTSProductWall, public virtual cITSProductHalfWall {
public:
    cTSProductHalfWall();
    virtual ~cTSProductHalfWall();
    uint32 mUnknownHalfWall[15];  // guess
};

class cITSProductFence : public virtual cITSProductPartition {
public:
    virtual void FenceUnknown();  // guess
};

class cTSProductFence : public cTSProductPartition, public virtual cITSProductFence {
public:
    cTSProductFence();
    virtual ~cTSProductFence();
    uint32 mUnknownFence[27];  // guess
};

class cITSProductFenceArch : public virtual cITSProductPartition {
public:
    virtual void FenceArchUnknown();  // guess
};

class cTSProductFenceArch : public cTSProductPartition, public virtual cITSProductFenceArch {
public:
    cTSProductFenceArch();
    virtual ~cTSProductFenceArch();
    uint32 mUnknownFenceArch[33];  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSProductStringID::cTSProductStringID() {}

cTSProductObject::cTSProductObject() {}

cTSProductRoof::cTSProductRoof() {}

cTSProductRoofPattern::cTSProductRoofPattern() {}

cTSProductPartition::cTSProductPartition() {}

cTSProductNeighborhoodObject::cTSProductNeighborhoodObject() {}

cTSProductModularStairs::cTSProductModularStairs() {}

cTSProductFireplace::cTSProductFireplace() {}

cTSProductDeckFoundation::cTSProductDeckFoundation() {}

cTSProductTerrainSculptBrush::cTSProductTerrainSculptBrush() {}

cTSProductTerrainPaint::cTSProductTerrainPaint() {}

cTSProductPattern::cTSProductPattern() {}

cTSProductHalfWall::cTSProductHalfWall() {}

cTSProductFence::cTSProductFence() {}

cTSProductFenceArch::cTSProductFenceArch() {}
