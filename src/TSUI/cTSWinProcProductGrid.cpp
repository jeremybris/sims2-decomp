// cTSWinProcProductGrid: a grid of product thumbnails.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {};  // guess

class cITSProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void Product00();
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    tProductPtr(const tProductPtr& other);
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSCatalogThumbnail : public cIGZUnknown {  // guess
public:
    cTSCatalogThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetProduct(cITSProduct* product, unsigned int index, bool visible);
    char mUnknown04[0x44 - 4];  // guess
};

template <class T>
class cThumbnailRef {  // guess
public:
    cThumbnailRef() : mPtr(0) {}
    ~cThumbnailRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() { return reinterpret_cast<void**>(&mPtr); }
    T* operator->() const { return mPtr; }
    T* mPtr;
};


typedef std::pair<cRZAutoRefCount<cIGZWin>, cRZAutoRefCount<cIGZUnknown> > cThumbnailItem;  // guess

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSWinProcGrid : public cIGZUnknown {};    // guess
class cIGZMessageTarget : public cIGZUnknown {};  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {  // guess
public:
    cTSWinProcGrid();
    virtual ~cTSWinProcGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetItemCount();                                      // guess
    virtual void Grid26();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual void Grid28();
    virtual void Grid29();
    virtual void Grid30();
    virtual void Grid31();
    virtual void Grid32();
    virtual void Grid33();
    virtual void Grid34();
    virtual void Grid35();
    virtual void Grid36();
    virtual void Grid37();
    virtual void Grid38();
    virtual void Grid39();
    virtual void Grid40();
    virtual void Grid41();
    virtual void Grid42();
    virtual void Grid43();
    virtual void Grid44();
    virtual void Grid45();
    virtual cTSCatalogThumbnail* CreateThumbnail();  // guess

    char mUnknown10[0x160 - 0x10];  // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};  // guess

class cTSWinProcProductGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcProductGrid();
    virtual ~cTSWinProcProductGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual cTSCatalogThumbnail* CreateThumbnail();

    std::vector<tProductPtr<cITSProduct> >* mProducts;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcProductGrid::cTSWinProcProductGrid() {}

cTSWinProcProductGrid::~cTSWinProcProductGrid() {}  // guess

bool cTSWinProcProductGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf1678627) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcProductGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (!item.second || index >= GetItemCount()) return false;
    bool result = false;
    cThumbnailRef<cTSCatalogThumbnail> thumbnail;
    if (item.second->QueryInterface(0xbd78a90, thumbnail.AsPPVoid())) {
        cITSProduct* product = mProducts ? mProducts->at(index) : 0;
        thumbnail->SetProduct(product, index, true);
        result = true;
    }
    return result;
}

cTSCatalogThumbnail* cTSWinProcProductGrid::CreateThumbnail() {
    return new cTSCatalogThumbnail;
}
