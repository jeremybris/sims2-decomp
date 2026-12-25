// cTSWinProcJewelryPurchaseDialog: the dialog for buying and trying on jewelry.
#include <list>
#include <set>
#include <vector>
#include "cRZString.h"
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
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mInstanceHigh;  // guess
};
bool operator<(const cGZPersistResourceKey& a, const cGZPersistResourceKey& b);  // guess

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > cKeyList;  // guess

class cRZWinProc4;
class cIGZWin;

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
    virtual void IGZWin_21();
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual void IGZWin_24();
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void IGZWin_28();
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual void IGZWin_38();
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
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

class cITSJewelryGrid : public cIGZUnknown {  // guess
public:
    virtual void GetItems(cKeyList& keys, int a, int b);  // guess
    virtual void Remove(const cGZPersistResourceKey& key);  // guess
    virtual void Add(const cGZPersistResourceKey& key);  // guess
    virtual void GetSelected(cKeyList& keys);  // guess
    virtual void ITSJewelryGrid_7();
    virtual void SetItemSize(int size);  // guess
    virtual void SetDimensions(int rows, int columns);  // guess
    virtual void ITSJewelryGrid_10();
    virtual void ITSJewelryGrid_11();
    virtual void ITSJewelryGrid_12();
    virtual void ITSJewelryGrid_13();
    virtual void ITSJewelryGrid_14();
    virtual void SetVisible(bool visible);  // guess
    virtual void Proc16();  // guess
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

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void ITSPerson_3();
    virtual void ITSPerson_4();
    virtual void ITSPerson_5();
    virtual void ITSPerson_6();
    virtual void ITSPerson_7();
    virtual void ITSPerson_8();
    virtual void ITSPerson_9();
    virtual short GetData(int index, int a);  // guess
};

class cITSJewelryTarget : public cIGZUnknown {  // guess
public:
    virtual void ITSJewelryTarget_3();
    virtual void ITSJewelryTarget_4();
    virtual void ITSJewelryTarget_5();
    virtual void ITSJewelryTarget_6();
    virtual void ITSJewelryTarget_7();
    virtual void ITSJewelryTarget_8();
    virtual void ITSJewelryTarget_9();
    virtual void ITSJewelryTarget_10();
    virtual void ITSJewelryTarget_11();
    virtual bool Wears(const cGZPersistResourceKey& key);  // guess
};

class cITSPersonManager : public cIGZUnknown {  // guess
public:
    virtual void ITSPersonManager_3();
    virtual void ITSPersonManager_4();
    virtual void ITSPersonManager_5();
    virtual void ITSPersonManager_6();
    virtual void ITSPersonManager_7();
    virtual void ITSPersonManager_8();
    virtual void ITSPersonManager_9();
    virtual void ITSPersonManager_10();
    virtual cITSJewelryTarget* GetPerson(int id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void* System03();  // guess
    virtual void ITSNeighborhoodSystem_4();
    virtual void ITSNeighborhoodSystem_5();
    virtual void ITSNeighborhoodSystem_6();
    virtual void ITSNeighborhoodSystem_7();
    virtual void ITSNeighborhoodSystem_8();
    virtual cITSPersonManager* GetPersonManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
class cTSSimulatorMode;
cTSSimulatorMode* GetSimulatorMode();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* obj, int value);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess

class cUIParams {  // guess
public:
    void Reset();  // guess
    int GetInt(const char* name, int defaultValue);  // guess
    uint32 mUnknown00[9];  // guess
};

template <class T>
class cLocalRef {  // guess
public:
    cLocalRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cLocalRef() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;  // guess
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

class cITSWinProcJewelryPurchaseDialog : public cIGZUnknown {
public:
    virtual void Jewelry03() = 0;
    virtual uint32 GetTheObject() = 0;  // guess
    virtual int GetTotalCost() = 0;  // guess
    virtual bool GetIsInCart(const cGZPersistResourceKey& key) = 0;  // guess
    virtual bool GetIsWorn(const cGZPersistResourceKey& key) = 0;  // guess
    virtual void OnRemoveFromCart() = 0;  // guess
    virtual void Jewelry09() = 0;
    virtual int GetAge() = 0;  // guess
    virtual int GetGender() = 0;  // guess
    virtual std::set<long> GetValidBinIndices() = 0;  // guess
};

class cTSWinProcJewelryPurchaseDialog : public cRZWinProc4,
                                        public cITSWinProcJewelryPurchaseDialog,
                                        public cITSObjectDialog {
public:
    cTSWinProcJewelryPurchaseDialog();
    virtual ~cTSWinProcJewelryPurchaseDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);

    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc26();  // guess
    virtual bool Show();  // guess
    virtual bool OnOk();
    virtual bool OnCancel();
    virtual bool OnAddToCart(cITSJewelryGrid* grid);  // guess
    virtual bool OnRemoveSelected();  // guess
    virtual bool UpdatePreviewWindow();  // guess
    virtual bool ShowGrid(uint32 id);
    virtual void Proc34();  // guess
    virtual void Proc35();  // guess
    virtual void Proc36();  // guess
    virtual void UpdateGridSettings();  // guess

    virtual uint32 GetTheObject();
    virtual int GetTotalCost();
    virtual bool GetIsInCart(const cGZPersistResourceKey& key);
    virtual bool GetIsWorn(const cGZPersistResourceKey& key);
    virtual void OnRemoveFromCart();
    virtual int GetAge();
    virtual int GetGender();
    virtual std::set<long> GetValidBinIndices();

    void SaveCartForOwnableCommunityLot();  // guess
    void SaveCartStandard();  // guess
    void SelectJewelry(uint32 id);  // guess
    void UpdateTotal();  // guess
    void ShowCartThumbnails();  // guess

    // Offsets are absolute within the object.
    cDialogPtr<cIGZUnknown> mHolder10;  // guess
    cDialogPtr<cIGZWin> mWindow;  // guess
    cDialogPtr<cITSJewelryGrid> mCartGrid;  // guess
    cDialogPtr<cITSJewelryGrid> mShopGrid;  // guess
    uint32 mUnknown20[2];  // guess
    cRZAutoRefCount<cIGZCatalogResource> mPreview;  // guess
    uint32 mUnknown2C;  // guess
    cDialogPtr<cIGZUnknown> mHolder30;  // guess
    uint32 mUnknown34[17];  // guess
    cUIParams mParams;  // guess
    uint32 mTab;  // guess
    bool mbCommunityLot;  // guess
    uint32 mSpecies;  // guess
    uint32 mAge;  // guess
    uint32 mGender;  // guess
    uint32 mUnknownB0;  // guess
    std::set<cGZPersistResourceKey> mCartKeys;  // guess
    cDialogPtr<cITSCartProc> mCartProc;  // guess
    bool mbPreviewDirty;  // guess
    int mMaxCost;  // guess
    int mMaxCount;  // guess
    uint32 mUnknownCC[4];  // guess
    uint32 mOutfitTab;  // guess
    uint32 mTheObject;  // guess
    uint32 mStatus;  // guess
    cDialogPtr<cIGZUnknown> mObject;  // guess
    std::list<long> mBinIndices;  // guess
    uint32 mUnknownF4;  // guess
    uint32 mSelection;  // guess
    uint32 mUnknownFC[2];  // guess
};

cTSWinProcJewelryPurchaseDialog::cTSWinProcJewelryPurchaseDialog() {}  // guess

bool cTSWinProcJewelryPurchaseDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
        case 0x72f101eb:
            *out = static_cast<cITSWinProcJewelryPurchaseDialog*>(this);
            break;
        default:
            return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcJewelryPurchaseDialog::Shutdown(void* a, void* b) {
    mWindow = 0;
    mHolder30 = 0;
    mPreview = 0;
    mHolder10 = 0;
    mCartKeys.clear();
    mCartProc->Clear();
    mParams.Reset();
    mCartGrid = 0;
    mShopGrid = 0;
    return true;
}

bool cTSWinProcJewelryPurchaseDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.type) {
            case 0x200:
                mAge = 1;
                return UpdatePreviewWindow();
            case 0x201:
                mAge = 2;
                return UpdatePreviewWindow();
            case 0x202:
                mAge = 4;
                return UpdatePreviewWindow();
            case 0x203:
                mAge = 8;
                return UpdatePreviewWindow();
            case 0x204:
                mAge = 0x10;
                return UpdatePreviewWindow();
            case 0x205:
                mAge = 0x40;
                return UpdatePreviewWindow();
            case 0x400:
                mGender = 1;
                return UpdatePreviewWindow();
            case 0x401:
                mGender = 2;
                return UpdatePreviewWindow();
            case 0x6cc7318b:
                return OnOk();
            case 0x6cc73195:
                return OnCancel();
            case 0x6ccdf7d7:
                return OnRemoveSelected();
            case 0x8ccd0000:
                mTab = 0x8ccd0000;
                UpdateGridSettings();
                Proc36();
                return ShowGrid(0xeccdf759);
            case 0x8ccd0001:
                mTab = 0x8ccd0001;
                UpdateGridSettings();
                Proc36();
                return ShowGrid(0x2ccdf792);
            case 0x921bfda1:
            case 0x921bfda2:
            case 0x921bfda3:
            case 0x921bfda4:
            case 0x921bfda5:
            case 0x921bfda6:
            case 0x921bfda7:
                SelectJewelry(message.type);
                return true;
            case 0xeccdf663:
                return OnAddToCart(mCartGrid);
            default:
                if (message.type & 0x6600) {
                    cLocalRef<cIGZWin> panel(mWindow->GetChildFromID(0xeccdf759));
                    if (panel) {
                        cLocalRef<cIGZWin> child(panel->GetChildFromID(message.type));
                        if (child) {
                            mOutfitTab = message.type;
                            UpdateGridSettings();
                            Proc36();
                            return true;
                        }
                    }
                }
                break;
        }
    }
    return false;
}

bool cTSWinProcJewelryPurchaseDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cRZAutoRefCount<cIGZDialogWindow> window;
        if (LoadWindow(0xacdc3000, 0, 0, (cIGZUnknown**)window.AsPPObj(), 1) && window) {
            window->SetVisible(0);
            cIGZWin* child = window->GetChild(0);
            if (child) {
                if (child->GetParentWin()) child->GetParentWin()->ChildRemove(child);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (child->QueryInterface(0x5386d516, (void**)owner.AsPPObj())) {
                    result = owner->SetWinProc(this);
                }
            }
        }
    }
    mOutfitTab = 0x6600;
    return result;
}

bool cTSWinProcJewelryPurchaseDialog::OnOk() {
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

bool cTSWinProcJewelryPurchaseDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcJewelryPurchaseDialog::OnAddToCart(cITSJewelryGrid* grid) {
    if (grid && mShopGrid) {
        cITSStateRegistry* registry = GetStateRegistry()->GetRegistry();
        cKeyList keys;
        grid->GetSelected(keys);
        std::set<cGZPersistResourceKey>::iterator found;
        for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) {
            if (!mCartProc->Contains(*it) &&
                (found = mCartKeys.find(*it)) == mCartKeys.end() &&
                (mMaxCount <= 0 || mCartProc->GetCount() < mMaxCost)) {
                cRZAutoRefCount<cITSProduct> product;
                if (registry->GetProduct(*it, 0xc1fe23e, (void**)product.AsPPObj()) &&
                    product->GetInfo()->GetCategory() == 0x20) {
                    mShopGrid->Remove(*it);
                    mCartProc->Add(*it);
                }
            }
        }
        grid->Proc16();
        UpdateTotal();
        Proc36();
    }
    return true;
}

bool cTSWinProcJewelryPurchaseDialog::OnRemoveSelected() {
    if (mShopGrid) {
        cKeyList keys;
        mShopGrid->GetSelected(keys);
        for (cKeyList::iterator it = keys.begin(); it != keys.end(); ++it) {
            mShopGrid->Add(*it);
        }
        mCartProc->Clear();
        mShopGrid->GetItems(keys, -1, -1);
        for (cKeyList::iterator it2 = keys.begin(); it2 != keys.end(); ++it2) {
            mCartProc->Add(*it2);
        }
        UpdateGridSettings();
        UpdateTotal();
        Proc36();
    }
    return true;
}

bool cTSWinProcJewelryPurchaseDialog::UpdatePreviewWindow() {
    if (mPreview) {
        mPreview->SetSpecies(mSpecies);
        mPreview->SetAge(mAge);
        mPreview->SetGender(mGender);
    }
    mbPreviewDirty = true;
    if (mPreview) {
        cKeyList keys;
        if (mCartGrid) mCartGrid->GetItems(keys, mPreview->Catalog22(), mPreview->Catalog23());
    }
    SelectJewelry(mSelection);
    return true;
}

bool cTSWinProcJewelryPurchaseDialog::ShowGrid(uint32 id) {
    if (mWindow) {
        uint32 other = id == 0xeccdf759 ? 0x2ccdf792 : 0xeccdf759;
        if (mShopGrid) mShopGrid->SetVisible(true);
        if (mCartGrid) mCartGrid->SetVisible(false);
        UpdateThumbnailButton(mWindow, id, true, 1);
        UpdateThumbnailButton(mWindow, other, false, 1);
        return true;
    }
    return false;
}

void cTSWinProcJewelryPurchaseDialog::UpdateGridSettings() {
    if (mTab == 0x8ccd0000) {
        ShowCartThumbnails();
    } else if (mTab == 0x8ccd0001) {
        if (mShopGrid) {
            mShopGrid->SetItemSize(mParams.GetInt("kShoppingCartThumbnail", 1));
            mShopGrid->SetDimensions(mParams.GetInt("kShoppingCartNumRows", 0),
                                     mParams.GetInt("kShoppingCartNumColumns", 0));
        }
        mShopGrid->SetVisible(true);
    }
}

uint32 cTSWinProcJewelryPurchaseDialog::GetTheObject() {
    return mTheObject;
}

int cTSWinProcJewelryPurchaseDialog::GetTotalCost() {
    return mCartProc->GetTotalCost();
}

bool cTSWinProcJewelryPurchaseDialog::GetIsInCart(const cGZPersistResourceKey& key) {
    return mCartProc->Contains(key);
}

bool cTSWinProcJewelryPurchaseDialog::GetIsWorn(const cGZPersistResourceKey& key) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    GetSimulatorMode();
    if (system && system->GetPersonManager() && system->System03() && mObject) {
        cRZAutoRefCount<cITSPerson> person;
        if (mObject->QueryInterface(0x5a69d3d5, (void**)person.AsPPObj())) {
            cITSPersonManager* manager = system->GetPersonManager();
            cITSJewelryTarget* target = manager->GetPerson(person->GetData(0x3d, 1));
            if (target) return target->Wears(key);
        }
    }
    return false;
}

// Not matching yet
void cTSWinProcJewelryPurchaseDialog::OnRemoveFromCart() {
    if (mCartGrid) {
        cKeyList keys;
        mCartGrid->GetSelected(keys);
        Proc36();
        Proc35();
    }
}

int cTSWinProcJewelryPurchaseDialog::GetAge() {
    switch (mAge) {
        case 1:
            return 0;
        case 2:
            return 1;
        case 4:
            return 2;
        case 8:
            return 3;
        case 16:
            return 4;
        case 64:
            return 7;
        default:
            return 3;
    }
}

int cTSWinProcJewelryPurchaseDialog::GetGender() {
    switch (mGender) {
        case 1:
            return 1;
        default:
            return 0;
    }
}

std::set<long> cTSWinProcJewelryPurchaseDialog::GetValidBinIndices() {
    std::set<long> result;
    for (std::list<long>::iterator it = mBinIndices.begin(); it != mBinIndices.end(); ++it) {
        result.insert(*it);
    }
    return result;
}
