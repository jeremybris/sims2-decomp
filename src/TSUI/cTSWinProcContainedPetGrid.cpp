// cTSWinProcPurchaseContainedPetGrid: a thumbnail grid of the materials of a pet sold in a container.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

class cIGZString;

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString* GetCaption();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual cIGZUnknown* GetRoot();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Owning pointer for a local interface reference.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    virtual bool onTick(cIGZWin* window);
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();  // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);                // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);       // guess
    virtual int FindItemIndex(uint32 id);  // guess
    virtual bool ContainsItem(uint32 id);                               // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();                                        // guess
    virtual void NextPage();                                            // guess
    virtual void Reset(bool refresh);                                   // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                            // guess
    virtual uint32 GetSliderThumbImageID();                             // guess
    virtual uint32 GetSliderContainerImageID();                         // guess
    virtual void SetCustomFlag(bool value);                             // guess
    virtual void SetViewMode(uint32 mode, bool remember);               // guess
    virtual void Grid45();
    virtual void Refresh();                                             // guess
    virtual ~cTSWinProcGrid();

    void SetStyle(uint32 flag, bool value);                             // guess
    void UpdateSelection();                                             // guess
    void SelectIndex(int index, bool select, bool keep, bool notify);   // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    uint32 mPageStep;       // guess
    uint32 mField2c;        // guess
    uint32 mField30;        // guess
    uint32 mField34[2];     // guess
    uint32 mField3c[2];     // guess
    uint32 mField44[2];     // guess
    uint32 mField4c[2];     // guess
    cRZAutoRefCount<cIGZWin> mOwner;  // guess
    cWinPtr<cIGZWin> mLeftWindow[2];  // guess
    cWinPtr<cIGZWin> mBottomWindow[2];     // guess
    char pad68[8];
    cIGZWin* mPriceWindow;  // guess
    cIGZWin* mInfoWindow;   // guess
    char pad78[0x2c];       // guess
    uint32 mSelectedCount;  // guess
    char padA8[0xb8];       // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};

class cITSPetMaterialCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03();
    virtual void Catalog04();
    virtual void Catalog05();
    virtual void Catalog06();
    virtual void Catalog07();
    virtual void Catalog08();
    virtual void Catalog09();
    virtual void Catalog10();
    virtual void Catalog11();
    virtual uint32 GetCount();                             // guess
    virtual cIGZUnknown* GetMaterial(uint32 index);        // guess
};

class cITSPetModel : public cIGZUnknown {  // guess
public:
    virtual void Model03();
    virtual void Model04();
    virtual void Model05();
    virtual void Model06();
    virtual void Model07();
    virtual void Model08();
    virtual void Model09();
    virtual void Model10();
    virtual void Model11();
    virtual void Model12();
    virtual void Model13();
    virtual void Model14();
    virtual void Model15();
    virtual void Model16();
    virtual void Model17();
    virtual void Model18();
    virtual void Model19();
    virtual void Model20();
    virtual void Model21();
    virtual void Model22();
    virtual void Model23();
    virtual void Model24();
    virtual void Model25();
    virtual void Model26();
    virtual void Model27();
    virtual void Model28();
    virtual void Model29();
    virtual void Model30();
    virtual void Model31();
    virtual void Model32();
    virtual void Model33();
    virtual void Model34();
    virtual void Model35();
    virtual void Model36();
    virtual void Model37();
    virtual void Model38();
    virtual void Model39();
    virtual void Model40();
    virtual void Model41();
    virtual void Model42();
    virtual void Model43();
    virtual void Model44();
    virtual void Model45();
    virtual void Model46();
    virtual void Model47();
    virtual void Model48();
    virtual void Model49();
    virtual void Model50();
    virtual void Model51();
    virtual void Model52();
    virtual void Model53();
    virtual void Model54();
    virtual void Model55();
    virtual void Model56();
    virtual void Model57();
    virtual void Model58();
    virtual void Model59();
    virtual void Model60();
    virtual cIGZUnknown* GetSkin();  // guess
};

class cTSWinProcThumbnail : public cIGZUnknown {  // guess
public:
    cTSWinProcThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x10];  // guess
};

class cTSWinProcContainedPetThumbnail : public cTSWinProcThumbnail {  // guess
public:
    cTSWinProcContainedPetThumbnail() : mIndex(-1) {}
    void SetMaterial(long index, cIGZUnknown* skin, cIGZUnknown* material);  // guess
    long mIndex;  // guess
};

class cTSWinProcPurchaseContainedPetGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcPurchaseContainedPetGrid();
    virtual ~cTSWinProcPurchaseContainedPetGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(void* a, void* b);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual void Refresh();
    virtual cTSWinProcContainedPetThumbnail* CreateThumbnail();  // guess

    void CreateMaterialCatalogs();  // guess
    cITSWinProcGrid& GridWindow() { return *this; }  // guess

    cRZAutoRefCount<cIGZUnknown> mOwnerDialog;          // guess
    cRZAutoRefCount<cITSPetModel> mModel;               // guess
    cRZAutoRefCount<cITSPetMaterialCatalog> mCatalog;   // guess
    std::vector<cRZAutoRefCount<cIGZUnknown> > mMaterials;  // guess
};

// Not matching yet
cTSWinProcPurchaseContainedPetGrid::cTSWinProcPurchaseContainedPetGrid() {}  // guess

cTSWinProcPurchaseContainedPetGrid::~cTSWinProcPurchaseContainedPetGrid() {}

bool cTSWinProcPurchaseContainedPetGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x71c8efd9) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcPurchaseContainedPetGrid::Init(void* a, void* b) {
    if (!cTSWinProcGrid::Init(a, b)) return false;
    CreateMaterialCatalogs();
    GridWindow().Refresh();
    return true;
}

uint32 cTSWinProcPurchaseContainedPetGrid::GetItemCount() {
    return mCatalog->GetCount();
}

bool cTSWinProcPurchaseContainedPetGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRefLocal<cTSWinProcContainedPetThumbnail> thumbnail;
        if (!item.second->QueryInterface(0x71c8efe7, thumbnail.AsPPVoid())) return false;
        cIGZUnknown* material = mCatalog->GetMaterial(index);
        if (mModel && material) thumbnail->SetMaterial(index, mModel->GetSkin(), material);
        return true;
    }
    return false;
}

void cTSWinProcPurchaseContainedPetGrid::Refresh() {
    cTSWinProcGrid::Refresh();
    if (GetItemCount()) SelectIndex(0, true, false, true);
}

cTSWinProcContainedPetThumbnail* cTSWinProcPurchaseContainedPetGrid::CreateThumbnail() {
    return new cTSWinProcContainedPetThumbnail;
}
