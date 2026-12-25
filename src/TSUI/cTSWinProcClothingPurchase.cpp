// cTSWinProcClothingPurchaseDialog: the dialog for buying clothing.
#include <list>
#include <set>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;  // guess
    long data;  // guess
    uint32 type;  // guess
    long data2;  // guess
};

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cGZPersistResourceKey {  // guess
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mInstanceHigh;  // guess
};
bool operator<(const cGZPersistResourceKey& a, const cGZPersistResourceKey& b);  // guess

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > cKeyList;  // guess

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void IGZWin_4();
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void IGZDialogWindow_3();
    virtual void IGZDialogWindow_4();
    virtual void IGZDialogWindow_5();
    virtual void IGZDialogWindow_6();
    virtual void IGZDialogWindow_7();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int visible);  // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void IGZWinProcOwner_3();
    virtual void IGZWinProcOwner_4();
    virtual void IGZWinProcOwner_5();
    virtual void IGZWinProcOwner_6();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cITSClothingGrid : public cIGZUnknown {  // guess
public:
    virtual void GetItems(cKeyList& keys, int category, int a, int b);  // guess
    virtual void Add(const cGZPersistResourceKey& key);  // guess
    virtual void Remove(const cGZPersistResourceKey& key);  // guess
    virtual void GetSelected(cKeyList& keys);  // guess
    virtual void ITSClothingGrid_7();
    virtual void SetCategory(uint32 category);  // guess
    virtual void SetItemSize(int size);  // guess
    virtual void SetDimensions(int rows, int columns);  // guess
    virtual void ITSClothingGrid_11();
    virtual void ITSClothingGrid_12();
    virtual void ITSClothingGrid_13();
    virtual void ITSClothingGrid_14();
    virtual void ITSClothingGrid_15();
    virtual void Refresh();  // guess
    virtual void ClearSelection();  // guess
};

class cITSCartProc : public cIGZUnknown {  // guess
public:
    virtual void ITSCartProc_3();
    virtual void ITSCartProc_4();
    virtual void ITSCartProc_5();
    virtual void ITSCartProc_6();
    virtual void ITSCartProc_7();
    virtual void ITSCartProc_8();
    virtual void ITSCartProc_9();
    virtual void ITSCartProc_10();
    virtual void ITSCartProc_11();
    virtual bool Contains(const cGZPersistResourceKey& key);  // guess
    virtual void ITSCartProc_13();
    virtual void ITSCartProc_14();
    virtual void ITSCartProc_15();
    virtual void ITSCartProc_16();
    virtual int GetTotalCost();  // guess
    virtual void ITSCartProc_18();
    virtual void ITSCartProc_19();
    virtual int GetCount();  // guess
    virtual void ITSCartProc_21();
    virtual void ITSCartProc_22();
    virtual void ITSCartProc_23();
    virtual void Add(const cGZPersistResourceKey& key);  // guess
    virtual void ITSCartProc_25();
    virtual void Clear();  // guess
};

class cIGZCatalogResource : public cIGZUnknown {  // guess
public:
    virtual void IGZCatalogResource_3();
    virtual void IGZCatalogResource_4();
    virtual void IGZCatalogResource_5();
    virtual void IGZCatalogResource_6();
    virtual void IGZCatalogResource_7();
    virtual void IGZCatalogResource_8();
    virtual void IGZCatalogResource_9();
    virtual void IGZCatalogResource_10();
    virtual void IGZCatalogResource_11();
    virtual void IGZCatalogResource_12();
    virtual void IGZCatalogResource_13();
    virtual void IGZCatalogResource_14();
    virtual void IGZCatalogResource_15();
    virtual void IGZCatalogResource_16();
    virtual void IGZCatalogResource_17();
    virtual void IGZCatalogResource_18();
    virtual void IGZCatalogResource_19();
    virtual void IGZCatalogResource_20();
    virtual void IGZCatalogResource_21();
    virtual int Catalog22();  // guess
    virtual int Catalog23();  // guess
    virtual void IGZCatalogResource_24();
    virtual void IGZCatalogResource_25();
    virtual void IGZCatalogResource_26();
    virtual void IGZCatalogResource_27();
    virtual void IGZCatalogResource_28();
    virtual void IGZCatalogResource_29();
    virtual void IGZCatalogResource_30();
    virtual void IGZCatalogResource_31();
    virtual void IGZCatalogResource_32();
    virtual void IGZCatalogResource_33();
    virtual void IGZCatalogResource_34();
    virtual void IGZCatalogResource_35();
    virtual void IGZCatalogResource_36();
    virtual void IGZCatalogResource_37();
    virtual void IGZCatalogResource_38();
    virtual void IGZCatalogResource_39();
    virtual void IGZCatalogResource_40();
    virtual void IGZCatalogResource_41();
    virtual void IGZCatalogResource_42();
    virtual void IGZCatalogResource_43();
    virtual void IGZCatalogResource_44();
    virtual void IGZCatalogResource_45();
    virtual void IGZCatalogResource_46();
    virtual void IGZCatalogResource_47();
    virtual void IGZCatalogResource_48();
    virtual void IGZCatalogResource_49();
    virtual void SetAge(uint32 age);  // guess
    virtual void SetGender(uint32 gender);  // guess
    virtual void SetSpecies(uint32 species);  // guess
    virtual void IGZCatalogResource_53();
    virtual void IGZCatalogResource_54();
    virtual void IGZCatalogResource_55();
    virtual void IGZCatalogResource_56();
    virtual void IGZCatalogResource_57();
    virtual void IGZCatalogResource_58();
    virtual void IGZCatalogResource_59();
    virtual void IGZCatalogResource_60();
    virtual void IGZCatalogResource_61();
    virtual void IGZCatalogResource_62();
    virtual void IGZCatalogResource_63();
    virtual void IGZCatalogResource_64();
    virtual void IGZCatalogResource_65();
    virtual void IGZCatalogResource_66();
    virtual void IGZCatalogResource_67();
    virtual void IGZCatalogResource_68();
    virtual void IGZCatalogResource_69();
    virtual void SetOutfit(int category, uint32 part, const cGZPersistResourceKey& key);  // guess
};

class cITSProductInfo : public cIGZUnknown {  // guess
public:
    virtual void ITSProductInfo_3();
    virtual void ITSProductInfo_4();
    virtual void ITSProductInfo_5();
    virtual void ITSProductInfo_6();
    virtual void ITSProductInfo_7();
    virtual void ITSProductInfo_8();
    virtual void ITSProductInfo_9();
    virtual void ITSProductInfo_10();
    virtual void ITSProductInfo_11();
    virtual void ITSProductInfo_12();
    virtual void ITSProductInfo_13();
    virtual void ITSProductInfo_14();
    virtual void ITSProductInfo_15();
    virtual void ITSProductInfo_16();
    virtual void ITSProductInfo_17();
    virtual void ITSProductInfo_18();
    virtual void ITSProductInfo_19();
    virtual void ITSProductInfo_20();
    virtual void ITSProductInfo_21();
    virtual int GetCategory();  // guess
    virtual void ITSProductInfo_23();
    virtual void ITSProductInfo_24();
    virtual unsigned char GetFlags();  // guess
};

class cITSProduct : public cIGZUnknown {  // guess
public:
    virtual cITSProductInfo* GetInfo();  // guess
};

class cITSStateRegistry : public cIGZUnknown {  // guess
public:
    virtual void ITSStateRegistry_3();
    virtual void ITSStateRegistry_4();
    virtual void ITSStateRegistry_5();
    virtual void ITSStateRegistry_6();
    virtual void ITSStateRegistry_7();
    virtual void ITSStateRegistry_8();
    virtual void ITSStateRegistry_9();
    virtual void ITSStateRegistry_10();
    virtual void ITSStateRegistry_11();
    virtual void ITSStateRegistry_12();
    virtual void ITSStateRegistry_13();
    virtual void ITSStateRegistry_14();
    virtual void ITSStateRegistry_15();
    virtual void ITSStateRegistry_16();
    virtual void ITSStateRegistry_17();
    virtual void ITSStateRegistry_18();
    virtual void ITSStateRegistry_19();
    virtual void ITSStateRegistry_20();
    virtual void ITSStateRegistry_21();
    virtual void ITSStateRegistry_22();
    virtual void ITSStateRegistry_23();
    virtual void ITSStateRegistry_24();
    virtual void ITSStateRegistry_25();
    virtual void ITSStateRegistry_26();
    virtual void ITSStateRegistry_27();
    virtual void ITSStateRegistry_28();
    virtual void ITSStateRegistry_29();
    virtual void ITSStateRegistry_30();
    virtual void ITSStateRegistry_31();
    virtual void ITSStateRegistry_32();
    virtual void ITSStateRegistry_33();
    virtual void ITSStateRegistry_34();
    virtual void ITSStateRegistry_35();
    virtual void ITSStateRegistry_36();
    virtual bool GetProduct(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};

class cITSStateRegistryOwner {  // guess
public:
    static cITSStateRegistry* GetRegistry();  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* obj, int value);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess

class cUIParams {  // guess
public:
    void Reset();  // guess
    int GetInt(const char* name, int defaultValue);  // guess
    uint32 mUnknown00[9];  // guess
};

class cITSStateRenderer;

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
};

template <class T>
class cDialogPtr {  // guess
public:
    cDialogPtr() : mPtr(0) {}
    ~cDialogPtr() {
        if (mPtr) mPtr->Release();
    }
    cDialogPtr& operator=(cITSStateRenderer* renderer) {
        reinterpret_cast<cRendererHolder*>(this)->operator=(renderer);
        return *this;
    }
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
    virtual void Proc24();
    uint32 mRefCount;
};

class cITSObjectDialog : public cIGZUnknown {
public:
    virtual void Dialog03() = 0;
};

class cITSWinProcClothingPurchaseDialog : public cIGZUnknown {
public:
    virtual void Clothing03() = 0;
    virtual void Clothing04() = 0;
    virtual int GetTotalCost() = 0;  // guess
    virtual bool GetIsInCart(const cGZPersistResourceKey& key) = 0;  // guess
    virtual bool GetIsInFamilyClothingBin(const cGZPersistResourceKey& key) = 0;  // guess
    virtual void Refresh(bool clear) = 0;  // guess
};

class cTSWinProcClothingPurchaseDialog : public cRZWinProc4,
                                         public cITSWinProcClothingPurchaseDialog,
                                         public cITSObjectDialog {
public:
    cTSWinProcClothingPurchaseDialog();
    virtual ~cTSWinProcClothingPurchaseDialog();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown(void* a, void* b);

    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc26();  // guess
    virtual bool Show();  // guess
    virtual bool OnOk();
    virtual bool OnCancel();
    virtual bool OnAddToCart();  // guess
    virtual bool OnRemoveFromCart();  // guess
    virtual bool ApplyDefault();  // guess
    virtual bool ShowGrid(uint32 id);
    virtual void Proc34();  // guess
    virtual cGZPersistResourceKey ApplyClothingChoice(int category);  // guess
    virtual void SyncGrid(uint32 category);  // guess
    virtual void Proc37();  // guess
    virtual void UpdateGridSettings();  // guess

    virtual int GetTotalCost();
    virtual bool GetIsInCart(const cGZPersistResourceKey& key);
    virtual bool GetIsInFamilyClothingBin(const cGZPersistResourceKey& key);
    virtual void Refresh(bool clear);

    cITSWinProcClothingPurchaseDialog& Interface() { return *this; }  // guess
    void SaveCartForOwnableCommunityLot();  // guess
    void SaveCartStandard();  // guess
    void UpdateTotal();  // guess

    // Offsets are absolute within the object.
    cDialogPtr<cIGZUnknown> mHolder10;  // guess
    cDialogPtr<cIGZWin> mWindow;  // guess
    cDialogPtr<cITSClothingGrid> mBinGrid;  // guess
    cDialogPtr<cITSClothingGrid> mCartGrid;  // guess
    cRZAutoRefCount<cIGZCatalogResource> mPreview;  // guess
    uint32 mUnknown24;  // guess
    cDialogPtr<cIGZUnknown> mHolder28;  // guess
    uint32 mUnknown2C[18];  // guess
    uint32 mCategory;  // guess
    uint32 mUnknown78;  // guess
    cUIParams mParams;  // guess
    std::list<cGZPersistResourceKey> mTops;  // guess
    std::list<cGZPersistResourceKey> mBottoms;  // guess
    std::list<cGZPersistResourceKey> mBodies;  // guess
    uint32 mTab;  // guess
    bool mbCommunityLot;  // guess
    uint32 mSpecies;  // guess
    uint32 mAge;  // guess
    uint32 mGender;  // guess
    uint32 mUnknownCC;  // guess
    std::set<cGZPersistResourceKey> mFamilyKeys;  // guess
    cDialogPtr<cITSCartProc> mCartProc;  // guess
    bool mbPreviewDirty;  // guess
    int mMaxCount;  // guess
    int mMaxItems;  // guess
    uint32 mUnknownE8[8];  // guess
    uint32 mStatus;  // guess
    uint32 mUnknown10C[2];  // guess
};

cTSWinProcClothingPurchaseDialog::cTSWinProcClothingPurchaseDialog() {}  // guess

cTSWinProcClothingPurchaseDialog::~cTSWinProcClothingPurchaseDialog() {}  // guess

bool cTSWinProcClothingPurchaseDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
        case 0x8ccde0f9:
            *out = static_cast<cITSWinProcClothingPurchaseDialog*>(this);
            break;
        default:
            return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcClothingPurchaseDialog::Shutdown(void* a, void* b) {
    mWindow = 0;
    mHolder28 = 0;
    mPreview = 0;
    mHolder10 = 0;
    mBinGrid = 0;
    mCartGrid = 0;
    mFamilyKeys.clear();
    mCartProc->Clear();
    mParams.Reset();
    return true;
}

bool cTSWinProcClothingPurchaseDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.type) {
            case 0x200:
                mAge = 1;
                return ApplyDefault();
            case 0x201:
                mAge = 2;
                return ApplyDefault();
            case 0x202:
                mAge = 4;
                return ApplyDefault();
            case 0x203:
                mAge = 8;
                return ApplyDefault();
            case 0x204:
                mAge = 0x10;
                return ApplyDefault();
            case 0x205:
                mAge = 0x40;
                return ApplyDefault();
            case 0x400:
                mGender = 1;
                return ApplyDefault();
            case 0x401:
                mGender = 2;
                return ApplyDefault();
            case 0x6cc7318b:
                return OnOk();
            case 0x6cc73195:
                return OnCancel();
            case 0x6ccdf7d7:
                return OnRemoveFromCart();
            case 0x8ccd0000:
                mTab = 0x8ccd0000;
                UpdateGridSettings();
                Proc37();
                return ShowGrid(0xeccdf759);
            case 0x8ccd0001:
                mTab = 0x8ccd0001;
                UpdateGridSettings();
                Proc37();
                return ShowGrid(0x2ccdf792);
            case 0xeccdf663:
                return OnAddToCart();
            case 0xecc70000:
                mCategory = 4;
                UpdateGridSettings();
                Proc37();
                return true;
            case 0xecc70001:
                mCategory = 0x10;
                UpdateGridSettings();
                Proc37();
                return true;
            case 0xecc70002:
                mCategory = 8;
                UpdateGridSettings();
                Proc37();
                return true;
        }
    }
    return false;
}

bool cTSWinProcClothingPurchaseDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cRZAutoRefCount<cIGZDialogWindow> dialog;
        if (LoadWindow(0x8c159251, 0, 0, (cIGZUnknown**)dialog.AsPPObj(), 1) && dialog) {
            dialog->SetVisible(0);
            cIGZWin* window = dialog->GetChild(0);
            if (window) {
                if (window->GetParentWin()) window->GetParentWin()->ChildRemove(window);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (window->QueryInterface(0x5386d516, (void**)owner.AsPPObj())) result = owner->SetWinProc(this);
            }
        }
    }
    return result;
}

bool cTSWinProcClothingPurchaseDialog::OnOk() {
    if (mWindow) {
        if (mbCommunityLot) {
            SaveCartForOwnableCommunityLot();
        } else {
            SaveCartStandard();
        }
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcClothingPurchaseDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcClothingPurchaseDialog::OnAddToCart() {
    if (mBinGrid && mCartGrid) {
        cITSStateRegistry* registry = GetStateRegistry()->GetRegistry();
        cKeyList keys;
        mBinGrid->GetSelected(keys);
        std::set<cGZPersistResourceKey>::iterator found;
        for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) {
            if (!mCartProc->Contains(*it) && (found = mFamilyKeys.find(*it)) == mFamilyKeys.end() &&
                (mMaxItems <= 0 || mCartProc->GetCount() < mMaxCount)) {
                cRZAutoRefCount<cITSProduct> product;
                if (registry->GetProduct(*it, 0xebcf3e20, (void**)product.AsPPObj()) &&
                    product->GetInfo()->GetCategory() == mCategory) {
                    mCartGrid->Add(*it);
                    mCartProc->Add(*it);
                }
            }
        }
        mBinGrid->ClearSelection();
        UpdateTotal();
        Proc37();
    }
    return true;
}

bool cTSWinProcClothingPurchaseDialog::OnRemoveFromCart() {
    if (mCartGrid) {
        cKeyList keys;
        mCartGrid->GetSelected(keys);
        for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) {
            mCartGrid->Remove(*it);
        }
        mCartProc->Clear();
        mCartGrid->GetItems(keys, -1, -1, -1);
        for (cKeyList::iterator it2 = keys.begin(); it2 != keys.end(); ++it2) {
            mCartProc->Add(*it2);
        }
        UpdateGridSettings();
        UpdateTotal();
        Proc37();
    }
    return true;
}

// Not matching yet
bool cTSWinProcClothingPurchaseDialog::ApplyDefault() {
    if (mPreview) {
        mPreview->SetSpecies(mSpecies);
        mPreview->SetAge(mAge);
        mPreview->SetGender(mGender);
    }
    mbPreviewDirty = true;
    if (mBinGrid && mPreview) {
        bool hasTops;
        bool hasBottoms;
        {
            cKeyList keys;
            mBinGrid->GetItems(keys, 4, mPreview->Catalog22(), mPreview->Catalog23());
            hasTops = !keys.empty();
            mBinGrid->GetItems(keys, 0x10, mPreview->Catalog22(), mPreview->Catalog23());
            hasBottoms = !keys.empty();
            mBinGrid->GetItems(keys, 8, mPreview->Catalog22(), mPreview->Catalog23());
        }
        if ((!hasTops && mCategory == 4) || (!hasBottoms && mCategory == 0x10)) mCategory = 8;
    }
    UpdateGridSettings();
    Interface().Refresh(true);
    return true;
}

bool cTSWinProcClothingPurchaseDialog::ShowGrid(uint32 id) {
    if (mWindow) {
        cITSClothingGrid* grid = mBinGrid;
        if (id != 0xeccdf759) grid = mCartGrid;
        uint32 other = id == 0xeccdf759 ? 0x2ccdf792 : 0xeccdf759;
        if (grid) grid->Refresh();
        UpdateThumbnailButton(mWindow, id, true, 1);
        UpdateThumbnailButton(mWindow, other, false, 1);
        return true;
    }
    return false;
}

cGZPersistResourceKey cTSWinProcClothingPurchaseDialog::ApplyClothingChoice(int category) {
    cGZPersistResourceKey result;
    if (mBinGrid) {
        cITSStateRegistry* registry = cITSStateRegistryOwner::GetRegistry();
        cDialogPtr<cITSProduct> product;
        cKeyList keys;
        mBinGrid->GetItems(keys, category, mPreview->Catalog22(), mPreview->Catalog23());
        for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) {
            if (registry->GetProduct(*it, 0xebcf3e20, (void**)product.AsPPObj()) &&
                (product->GetInfo()->GetFlags() & 4)) {
                result = *it;
                mPreview->SetOutfit(category, 0x400, result);
                return result;
            }
        }
        if (keys.begin() != keys.end()) {
            result = *keys.begin();
            mPreview->SetOutfit(category, 0x400, result);
            return result;
        }
    }
    return result;
}

// Not matching yet
void cTSWinProcClothingPurchaseDialog::UpdateGridSettings() {
    if (mTab == 0x8ccd0000) {
        cITSClothingGrid* grid = mBinGrid;
        if (!grid) return;
        switch (mCategory) {
            case 0x10:
                grid->SetItemSize(mParams.GetInt("kClothingBinBottomsThumbnail", 1));
                grid->SetDimensions(mParams.GetInt("kClothingBinNumBottomRows", 0),
                                    mParams.GetInt("kClothingBinNumBottomColumns", 0));
                break;
            case 8:
                grid->SetItemSize(mParams.GetInt("kClothingBinBodyThumbnail", 1));
                grid->SetDimensions(mParams.GetInt("kClothingBinNumBodyRows", 0),
                                    mParams.GetInt("kClothingBinNumBodyColumns", 0));
                break;
            case 4:
                grid->SetItemSize(mParams.GetInt("kClothingBinTopsThumbnail", 1));
                grid->SetDimensions(mParams.GetInt("kClothingBinNumTopRows", 0),
                                    mParams.GetInt("kClothingBinNumTopColumns", 0));
                break;
        }
        grid->SetCategory(mCategory);
        grid->Refresh();
    } else if (mTab == 0x8ccd0001) {
        cITSClothingGrid* grid = mCartGrid;
        if (!grid) return;
        grid->SetItemSize(mParams.GetInt("kShoppingCartThumbnail", 1));
        grid->SetDimensions(mParams.GetInt("kShoppingCartNumRows", 0),
                            mParams.GetInt("kShoppingCartNumColumns", 0));
        grid->SetCategory(mCategory);
        grid->Refresh();
    }
}

int cTSWinProcClothingPurchaseDialog::GetTotalCost() {
    return mCartProc->GetTotalCost();
}

bool cTSWinProcClothingPurchaseDialog::GetIsInCart(const cGZPersistResourceKey& key) {
    return mCartProc->Contains(key);
}

bool cTSWinProcClothingPurchaseDialog::GetIsInFamilyClothingBin(const cGZPersistResourceKey& key) {
    std::set<cGZPersistResourceKey>::iterator found = mFamilyKeys.find(key);
    return found != mFamilyKeys.end();
}

// Not matching yet
void cTSWinProcClothingPurchaseDialog::Refresh(bool clear) {
    if (clear) {
        mTops.clear();
        mBottoms.clear();
        mBodies.clear();
    }
    if (mBinGrid) {
        cKeyList keys;
        mBinGrid->GetSelected(keys);
        if (mCategory == 4) {
            mTops.clear();
            for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) mTops.push_back(*it);
        } else if (mCategory == 0x10) {
            mBottoms.clear();
            for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) mBottoms.push_back(*it);
        } else if (mCategory == 8) {
            mBodies.clear();
            for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) mBodies.push_back(*it);
        }
        SyncGrid(mCategory);
        Proc37();
    }
}
