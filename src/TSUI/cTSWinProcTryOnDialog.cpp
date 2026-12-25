// cTSWinProcClothingTryOnDialog: the dialog for trying on clothing.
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
    virtual cRZWinProc4* AsIGZWinProc();  // guess
    virtual void ITSClothingGrid_19();
    virtual void ITSClothingGrid_20();
    virtual void ITSClothingGrid_21();
    virtual void ITSClothingGrid_22();
    virtual void ITSClothingGrid_23();
    virtual void ITSClothingGrid_24();
    virtual void ITSClothingGrid_25();
    virtual void ITSClothingGrid_26();
    virtual void ITSClothingGrid_27();
    virtual void ITSClothingGrid_28();
    virtual void ITSClothingGrid_29();
    virtual void ITSClothingGrid_30();
    virtual void ITSClothingGrid_31();
    virtual void ITSClothingGrid_32();
    virtual void ITSClothingGrid_33();
    virtual void ITSClothingGrid_34();
    virtual void ITSClothingGrid_35();
    virtual void ITSClothingGrid_36();
    virtual void ITSClothingGrid_37();
    virtual void ITSClothingGrid_38();
    virtual void ITSClothingGrid_39();
    virtual void ITSClothingGrid_40();
    virtual void ITSClothingGrid_41();
    virtual void ITSClothingGrid_42();
    virtual void ITSClothingGrid_43();
    virtual void ITSClothingGrid_44();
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
    virtual bool HasOutfit(uint32 category, uint32 part, int index);  // guess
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
    virtual void Owner00();
    virtual void Owner01();
    virtual void Owner02();
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Save(cIGZCatalogResource* resource, int flags);  // guess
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

void SetWindowVisible(cIGZWin* window, uint32 id, bool value);  // guess
void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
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

class cITSWinProcClothingTryOnDialog : public cIGZUnknown {  // guess
public:
    virtual void TryOn03() = 0;
    virtual void TryOn04() = 0;
    virtual bool GetIsInFamilyClothingBin(const cGZPersistResourceKey& key) = 0;  // guess
};

class cTSWinProcClothingTryOnDialog : public cRZWinProc4,
                                      public cITSWinProcClothingTryOnDialog,
                                      public cITSObjectDialog {
public:
    cTSWinProcClothingTryOnDialog();
    virtual ~cTSWinProcClothingTryOnDialog();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);

    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc26();  // guess
    virtual bool Show();    // guess
    virtual bool OnOk();
    virtual bool OnCancel();
    virtual void EnableOkButton(bool enable);  // guess
    virtual void SyncUI();                     // guess
    virtual void SyncGrids();                  // guess

    virtual bool GetIsInFamilyClothingBin(const cGZPersistResourceKey& key);

    cDialogPtr<cIGZWin> mWindow;                    // guess
    cDialogPtr<cITSClothingGrid> mGrid;             // guess
    cRZAutoRefCount<cIGZCatalogResource> mPreview;  // guess
    uint32 mUnknown1C[2];                           // guess
    uint32 mCategory;                               // guess
    bool mbAllowSeparates;                          // guess
    cUIParams mParams;                              // guess
    uint32 mUnknown50[6];                           // guess
    std::set<cGZPersistResourceKey> mFamilyKeys;    // guess
    uint32 mStatus;                                 // guess
    uint32 mUnknown74[2];                           // guess
};

cTSWinProcClothingTryOnDialog::cTSWinProcClothingTryOnDialog() {}  // guess

cTSWinProcClothingTryOnDialog::~cTSWinProcClothingTryOnDialog() {}  // guess

bool cTSWinProcClothingTryOnDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
        case 0xcec2513:
            *out = static_cast<cITSWinProcClothingTryOnDialog*>(this);
            break;
        default:
            return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcClothingTryOnDialog::Shutdown(cIGZWin* window, cGZMessage& message) {
    mWindow = 0;
    mPreview = 0;
    mGrid = 0;
    mFamilyKeys.clear();
    mParams.Reset();
    return true;
}

bool cTSWinProcClothingTryOnDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.type) {
            case 0x6cc7318b:
                return OnOk();
            case 0x6cc73195:
                return OnCancel();
            case 0xecc70000:
                mCategory = 4;
                SyncUI();
                SyncGrids();
                return true;
            case 0xecc70001:
                mCategory = 0x10;
                SyncUI();
                SyncGrids();
                return true;
            case 0xecc70002:
                mCategory = 8;
                SyncUI();
                SyncGrids();
                return true;
        }
    }
    return false;
}

bool cTSWinProcClothingTryOnDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cRZAutoRefCount<cIGZDialogWindow> dialog;
        if (LoadWindow(0x8c159255, 0, 0, (cIGZUnknown**)dialog.AsPPObj(), 1) && dialog) {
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

bool cTSWinProcClothingTryOnDialog::OnOk() {
    if (mWindow) {
        if (mPreview) GetStateRegistry()->Save(mPreview, 0);
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcClothingTryOnDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

void cTSWinProcClothingTryOnDialog::EnableOkButton(bool enable) {
    if (mWindow) SetWindowVisible(mWindow, 0x6cc7318b, enable);
}

// Not matching yet
void cTSWinProcClothingTryOnDialog::SyncUI() {
    if (mWindow) {
        bool showTops = true;
        bool showBottoms = true;
        bool showBodies = true;
        if (mGrid && mPreview) {
            cKeyList keys;
            mGrid->GetItems(keys, 4, mPreview->Catalog22(), mPreview->Catalog23());
            showTops = !keys.empty();
            mGrid->GetItems(keys, 0x10, mPreview->Catalog22(), mPreview->Catalog23());
            showBottoms = !keys.empty();
            mGrid->GetItems(keys, 8, mPreview->Catalog22(), mPreview->Catalog23());
            showBodies = !keys.empty();
        }
        if ((!showTops && mCategory == 4) || (!showBottoms && mCategory == 0x10)) mCategory = 8;
        SetWindowVisible(mWindow, 0xecc70000, showTops);
        SetWindowVisible(mWindow, 0xecc70001, showBottoms);
        SetWindowVisible(mWindow, 0xecc70002, showBodies);
        uint32 selected = 0xecc70000;
        switch (mCategory) {
            case 4:
                selected = 0xecc70000;
                break;
            case 8:
                selected = 0xecc70002;
                break;
            case 0x10:
                selected = 0xecc70001;
                break;
        }
        bool enable = mbAllowSeparates && showTops && showBottoms;
        SetRadioButtons(mWindow, 0xecc70000, 3, selected);
        UpdateThumbnailButton(mWindow, 0xecc70000, enable, 1);
        UpdateThumbnailButton(mWindow, 0xecc70001, enable, 1);
        UpdateThumbnailButton(mWindow, 0xecc70002, enable, 1);
        bool complete = mPreview->HasOutfit(mCategory, 0x400, 0);
        EnableOkButton(complete);
    }
}

void cTSWinProcClothingTryOnDialog::SyncGrids() {
    cITSClothingGrid* grid = mGrid;
    if (grid) {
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
    }
}

bool cTSWinProcClothingTryOnDialog::GetIsInFamilyClothingBin(const cGZPersistResourceKey& key) {
    std::set<cGZPersistResourceKey>::iterator found = mFamilyKeys.find(key);
    return found != mFamilyKeys.end();
}

