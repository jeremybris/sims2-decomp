#include <string>
#include <vector>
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
    virtual void ProcUnknown07();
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

class cTSWinProcThumbnail : public cRZWinProc4 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ProcUnknown03();
    virtual void ProcUnknown04();
public:
    char mUnknown08[0x1c];  // guess
};

class cTSWinProcFileThumbnail : public cTSWinProcThumbnail {  // guess
public:
    cTSWinProcFileThumbnail();
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSWinProcGrid();
    virtual uint32 GetItemCount();                 // guess
    virtual void Reset(bool value);                // guess
    virtual cTSWinProcThumbnail* NewThumbnail();   // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {
public:

    int mUnknown10[84];
};

struct sFileEntry {  // guess
    ~sFileEntry();
    char mData[0x30];
};

class cTSWinProcFileThumbnailGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcFileThumbnailGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSWinProcFileThumbnailGrid();
    virtual uint32 GetItemCount();                 // guess
    virtual void Reset(bool value);                // guess
    virtual cTSWinProcThumbnail* NewThumbnail();   // guess

    std::vector<sFileEntry> mFiles;  // guess
    int mUnknown16c;                 // guess
    std::string mUnknown170;         // guess
    int mUnknown188[6];
};

cTSWinProcFileThumbnailGrid::cTSWinProcFileThumbnailGrid() {}

bool cTSWinProcFileThumbnailGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x70ecc699) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cRZWinProc4*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

uint32 cTSWinProcFileThumbnailGrid::GetItemCount() {
    return mFiles.size();
}

void cTSWinProcFileThumbnailGrid::Reset(bool value) {
    mFiles.clear();
    mUnknown170.clear();
    cTSWinProcGrid::Reset(value);
}

cTSWinProcThumbnail* cTSWinProcFileThumbnailGrid::NewThumbnail() {
    return new cTSWinProcFileThumbnail;
}
