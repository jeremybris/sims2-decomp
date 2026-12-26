// cTSWinProcClothingTryOnGrid: the grid of clothes a sim can try on in a shop.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cTSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Grid03();
    virtual void Grid04();
    virtual ~cTSWinProcGrid();

    char mGridData[0x160 - 4];  // guess
};

class cITSWinProcClothingTryOnGrid : public cIGZUnknown {};  // guess

class cTSWinProcClothingTryOnGrid : public cTSWinProcGrid, public cITSWinProcClothingTryOnGrid {
public:
    cTSWinProcClothingTryOnGrid();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcClothingTryOnGrid();

    char mData164[0x19c - 0x164];  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcClothingTryOnGrid::cTSWinProcClothingTryOnGrid() {}

bool cTSWinProcClothingTryOnGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8cec3395) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcClothingTryOnGrid*>(this);
    AddRef();
    return true;
}
