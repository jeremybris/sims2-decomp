#include "IGZUnknown.h"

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
    virtual ~cTSWinProcGrid();
    virtual void TableUnknown25();
    virtual void TableUnknown26();
    virtual void TableUnknown27();
    virtual void TableUnknown28();
    virtual void TableUnknown29();
    virtual void TableUnknown30();
    virtual void TableUnknown31();
    virtual void TableUnknown32();
};

class cTSWinProcGrid2 : public cTSWinProcGrid {
public:

    int mUnknown10[84];
};

class cTSWinProcFileThumbnailGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcFileThumbnailGrid();
    virtual ~cTSWinProcFileThumbnailGrid();

    int mUnknown160[16];
};

cTSWinProcFileThumbnailGrid::cTSWinProcFileThumbnailGrid() {}
