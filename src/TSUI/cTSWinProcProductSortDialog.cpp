// cTSWinProcProductSortDialog: sorts the products of one collection bin.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual const cIGZString& GetCaption();             // guess
    virtual void SetCaption(const cIGZString& text);    // guess
};

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mResource;  // guess
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void UpdateGrid();  // guess
};

class cRZWinProc4 : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
    virtual void Proc14();
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SelectIndex(int index, bool a, bool b, bool c);  // guess
    void Attach(cIGZWin* window, uint32 id);               // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    cRZAutoRefCount<cIGZWin> mDialog;  // guess
    uint32 mUnknown0c;  // guess
    uint32 mUnknown10;  // guess

    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();              // guess
    virtual bool OnButtonPressed(uint32 id);     // guess
    virtual void OnOk();                         // guess
    virtual void OnCancel();                     // guess
};

class cTSWinProcSortDialog : public cTSWinProcBaseDialog {
public:
    enum eMoveDir { kMoveDir0, kMoveDir1, kMoveDir2, kMoveDir3 };  // guess

    cTSWinProcSortDialog();
    virtual ~cTSWinProcSortDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual void UpdateData();                                   // guess
    virtual void UpdateControls();                               // guess
    virtual bool GetSelName(cIGZString& name);                   // guess
    virtual uint32 DoMove(uint32 index, eMoveDir dir);           // guess
    virtual bool GetCaptionText(cIGZString& text);               // guess
    virtual void UpdateButtons();                                // guess
    virtual void UpdateSelName();                                // guess
    virtual void UpdateCaption();                                // guess
    virtual void OnSelChange();                                  // guess
    virtual void OnMove(eMoveDir dir);                           // guess

    void SetGridCtrl(cTSWinProcGrid* grid);  // guess
    int GetSelIdx();      // guess
    bool CanMoveLeft();   // guess
    bool CanMoveRight();  // guess

    cRZAutoRefCount<cTSWinProcGrid> mGrid;  // guess
    cWinPtr<cIGZWin> mCaptionWin;           // guess
    cWinPtr<cIGZWin> mSelNameWin;           // guess
    cWinPtr<cIGZWin> mLeftButton;           // guess
    cWinPtr<cIGZWin> mUpButton;             // guess
    cWinPtr<cIGZWin> mRightButton;          // guess
    cWinPtr<cIGZWin> mDownButton;           // guess
    cRZString mName;                        // guess
};

class cITSProduct : public cIGZUnknown {  // guess
public:
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual void Product11();
    virtual void Product12();
    virtual void Product13();
    virtual void Product14();
    virtual void Product15();
    virtual void Product16();
    virtual void Product17();
    virtual const char* GetName();  // guess
};

namespace nTSCASCore {
class cITSBinInfo : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
};
}

typedef std::vector<cRZAutoRefCount<cITSProduct> > cProductList;  // guess

class cITSFragmentManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual uint32 GetFragmentCount(nTSCASCore::cITSBinInfo* bin);  // guess
    virtual void Manager10();
    virtual uint32 MoveFragment(uint32 index, cTSWinProcSortDialog::eMoveDir dir,
                                const cGZPersistResourceKey& key);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual cITSFragmentManager* GetFragmentManager();  // guess
};

class cTSWinProcProductsGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcProductsGrid();
    void SetProducts(cProductList& products);  // guess

    char mUnknown0c[0x164 - 0x0c];  // guess
};

cITSDialogSource* GetDialogSource();
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool enabled, uint32 flags);
bool GetBinName(nTSCASCore::cITSBinInfo* bin, cIGZString& name);  // guess

class cITSWinProcProductSortDialog : public cIGZUnknown {  // guess
public:
    virtual void SetCollection(nTSCASCore::cITSBinInfo* bin) = 0;  // guess
};

class cTSWinProcProductSortDialog : public cTSWinProcSortDialog, public cITSWinProcProductSortDialog {
public:
    cTSWinProcProductSortDialog();
    virtual ~cTSWinProcProductSortDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void UpdateData();
    virtual bool GetSelName(cIGZString& name);
    virtual uint32 DoMove(uint32 index, eMoveDir dir);
    virtual bool GetCaptionText(cIGZString& text);
    virtual void SetCollection(nTSCASCore::cITSBinInfo* bin);

    cITSProduct* GetSelProduct();                   // guess
    void UpdateProductsFromFragments();             // guess
    uint32 GetFragIdxFromProdIdx(uint32 index);     // guess
    uint32 GetProdIdxFromFragIdx(uint32 index);     // guess

    cRZAutoRefCount<cITSFragmentManager> mManager;    // guess
    nTSCASCore::cITSBinInfo* mCollection;             // guess
    cProductList mProducts;                           // guess
    uint32 mFragmentCount;                            // guess
    std::vector<uint32> mProductFragments;            // guess
};

cTSWinProcProductSortDialog::cTSWinProcProductSortDialog() {}  // guess

cTSWinProcProductSortDialog::~cTSWinProcProductSortDialog() {}

bool cTSWinProcProductSortDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb165c973) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcProductSortDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcProductSortDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcSortDialog::onAttach(window, message)) return false;
    cRZAutoRefCount<cIGZWin> gridWindow;
    if (!mDialog->GetChildAs(0x100000a3, 0x5386d516, (void**)gridWindow.AsPPObj())) return false;
    cTSWinProcProductsGrid* grid = new cTSWinProcProductsGrid;
    grid->Attach(gridWindow, 0x49063002);
    SetGridCtrl(grid);
    return true;
}

bool cTSWinProcProductSortDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mProducts.clear();
    mFragmentCount = 0;
    mProductFragments.clear();
    mManager = 0;
    return cTSWinProcSortDialog::onDetach(window, message);
}

// Not matching yet
void cTSWinProcProductSortDialog::UpdateData() {
    if (!mManager) {
        cITSDialogSource* source = GetDialogSource();
        mManager = source ? source->GetFragmentManager() : 0;
    }
    if (mManager) mFragmentCount = mManager->GetFragmentCount(mCollection);
    UpdateProductsFromFragments();
    cTSWinProcGrid* current = mGrid;
    cRZAutoRefCount<cTSWinProcProductsGrid> grid;
    if (current && current->QueryInterface(0xf1678627, (void**)grid.AsPPObj())) {
        grid->SetProducts(mProducts);
        grid->UpdateGrid();
        UpdateThumbnailButton(mDialog, 0x10000001, true, 0);
        UpdateThumbnailButton(mDialog, 0x10000002, false, 0);
    }
}

bool cTSWinProcProductSortDialog::GetSelName(cIGZString& name) {
    cITSProduct* product = GetSelProduct();
    cRZString text;
    if (product) {
        name.FromChar(product->GetName());
        return true;
    }
    return false;
}

uint32 cTSWinProcProductSortDialog::DoMove(uint32 index, eMoveDir dir) {
    uint32 fragment = GetFragIdxFromProdIdx(index);
    uint32 moved = mManager->MoveFragment(fragment, dir, mCollection->GetKey());
    if (moved != fragment) UpdateProductsFromFragments();
    return GetProdIdxFromFragIdx(moved);
}

bool cTSWinProcProductSortDialog::GetCaptionText(cIGZString& text) {
    return mCollection && GetBinName(mCollection, text) ? true : false;
}
