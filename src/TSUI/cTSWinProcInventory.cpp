#include "IGZUnknown.h"

class cTSThumbnailList {  // guess
public:
    void Clear();
    int mUnknown00[3];
};

class cTSItemList {  // guess
public:
    void Clear();
    int mUnknown00[3];
};

class cIGZWinProc : public cIGZUnknown {
public:
    virtual void ProcUnknown03();
    virtual void ProcUnknown04();
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual ~cRZWinProc4();
    virtual void ProcUnknown06();
    virtual bool Shutdown(int a, int b);  // guess
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual void ProcUnknown13();
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void GridUnknown03();
};

class cGZMessage;

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual void TableUnknown25();
    virtual void TableUnknown26();
    virtual void TableUnknown27();
    virtual void TableUnknown28();
    virtual void TableUnknown29();
    virtual void TableUnknown30();
    virtual void TableUnknown31();
    virtual void TableUnknown32();
    virtual void TableUnknown33();
    virtual void TableUnknown34();
    virtual void TableUnknown35();
    virtual void TableUnknown36();
    virtual void TableUnknown37();
    virtual void TableUnknown38();
    virtual void TableUnknown39();
    virtual void TableUnknown40();
    virtual void TableUnknown41();
    virtual void TableUnknown42();
    virtual void TableUnknown43();
    virtual void TableUnknown44();
    virtual void TableUnknown45();
    virtual void TableUnknown46();
};

class cTSWinProcGrid2 : public cTSWinProcGrid {
public:

    int mUnknown10[84];
};

class cITSWinProcRewardsCatalog : public cIGZUnknown {
public:
    virtual void CatalogUnknown03();
};

class cTSWinProcInventoryPanelBase : public cTSWinProcGrid2, public cITSWinProcRewardsCatalog {
public:
    virtual void PanelUnknown47();
    virtual void PanelUnknown48();
    virtual void PanelUnknown49();
    virtual void PanelUnknown50();
    virtual void PanelUnknown51();
    virtual void PanelUnknown52();
    virtual void PanelUnknown53();
    virtual void PanelUnknown54();
    virtual void PanelUnknown55();
    virtual void PanelUnknown56();
    virtual void PanelUnknown57();
    virtual void PanelUnknown58();
    virtual void PanelUnknown59();
    virtual void PanelUnknown60();
    virtual void PanelUnknown61();
    virtual void PanelUnknown62();
    virtual void PanelUnknown63();
    virtual void PanelUnknown64();
    virtual void PanelUnknown65();
    virtual void PanelUnknown66();
    virtual void Clear();  // guess
};

class cTSWinProcInventory : public cTSWinProcInventoryPanelBase {
public:
    virtual void Clear();  // guess

    char mUnknown164[0x18];
    cTSThumbnailList mThumbnails;
    cTSItemList mItems;
};

void cTSWinProcInventory::Clear() {
    mThumbnails.Clear();
    mItems.Clear();
}
