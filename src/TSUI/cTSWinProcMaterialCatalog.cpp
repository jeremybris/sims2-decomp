// cTSWinProcMaterialCatalog: the grid of model materials.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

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
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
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
    virtual void Win77();
    virtual uint32 GetOwnerTag();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void SetShown(int value);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual int GetSoundID();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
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
    virtual bool Proc24(void* a);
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
    virtual int Grid31(int key);  // guess
    virtual bool IsValidIndex(uint32 index);                            // guess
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

    void SetStyle(uint32 flag, bool value);                             // guess
    void UpdateSelection();                                             // guess
    void Select(uint32 index, bool select, bool keep, bool notify);     // guess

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
    cIGZWin* mOwner;        // guess
    char pad58[0x108];      // guess
};

class cITSModelMaterialEntry {  // guess
public:
    virtual void Entry00();
    virtual void Entry01();
    virtual void Entry02();
    virtual void Entry03();
    virtual void Entry04();
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual bool Equals(cITSModelMaterialEntry* other);  // guess
};

class cITSMaterialList {  // guess
public:
    virtual void List00();
    virtual void List01();
    virtual void List02();
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual void List19();
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual class cITSObject* GetObject();  // guess
};

class cITSObjectSelector {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Selector03();
    virtual void Selector04();
    virtual void Selector05();
    virtual void Selector06();
    virtual void Selector07();
    virtual void Selector08();
    virtual void Selector09();
    virtual void Selector10();
    virtual void Selector11();
    virtual void Selector12();
    virtual void Selector13();
    virtual void Selector14();
    virtual void Selector15();
    virtual void Selector16();
    virtual void Selector17();
    virtual void Selector18();
    virtual void Selector19();
    virtual void Selector20();
    virtual void Selector21();
    virtual void Selector22();
    virtual void Selector23();
    virtual void Selector24();
    virtual void Selector25();
    virtual void Selector26();
    virtual void Selector27();
    virtual void Selector28();
    virtual void Selector29();
    virtual void Selector30();
    virtual void Selector31();
    virtual void Selector32();
    virtual void Selector33();
    virtual void Selector34();
    virtual void Selector35();
    virtual void Selector36();
    virtual void Selector37();
    virtual void Selector38();
    virtual void Selector39();
    virtual void Selector40();
    virtual void Selector41();
    virtual void Selector42();
    virtual void Selector43();
    virtual void Selector44();
    virtual void Selector45();
    virtual void Selector46();
    virtual void Selector47();
    virtual void Selector48();
    virtual void Selector49();
    virtual void Selector50();
    virtual void Selector51();
    virtual void Selector52();
    virtual void Selector53();
    virtual void Selector54();
    virtual void Selector55();
    virtual void Selector56();
    virtual void Selector57();
    virtual void Selector58();
    virtual void Selector59();
    virtual void Selector60();
    virtual cITSMaterialList* GetList();  // guess
};

class cIGZString;

class cITSWinProcMaterialThumbnail : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual void SetMaterial(cIGZUnknown* object, cITSModelMaterialEntry* material);  // guess
    virtual void SetIndex(uint32 index);  // guess
};

class cMaterialThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcMaterialThumbnail : public cMaterialThumbnailBase, public cITSWinProcMaterialThumbnail {  // guess
public:
    cTSWinProcMaterialThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x14];  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void PlayCatalogSound(int a, int b, uint32 id, int c, int d);  // guess

class cITSWinProcMaterialCatalog : public cIGZUnknown {  // guess
public:
    virtual bool Show();  // guess
    virtual bool Hide();  // guess
    virtual void Catalog05();
    virtual void Catalog06();
    virtual cITSModelMaterialEntry* GetSelectedMaterial();  // guess
    virtual bool SetSelectedMaterial(cITSModelMaterialEntry* material);  // guess
    virtual bool LoadAvailableMaterials(cITSObject* object, const cIGZString& a, const cIGZString& b);  // guess
    virtual bool LoadAvailableMaterials(cITSObjectSelector* selector, const cIGZString& a, const cIGZString& b);  // guess
    virtual void Catalog11();
    virtual void Catalog12();
    virtual cITSModelMaterialEntry* GetMaterial(uint32 index);  // guess
};

class cTSWinProcMaterialCatalog : public cTSWinProcGrid, public cITSWinProcMaterialCatalog {
public:
    cTSWinProcMaterialCatalog();
    virtual ~cTSWinProcMaterialCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual bool Show();
    virtual bool Hide();
    virtual cITSModelMaterialEntry* GetSelectedMaterial();
    virtual bool SetSelectedMaterial(cITSModelMaterialEntry* material);
    virtual bool LoadAvailableMaterials(cITSObject* object, const cIGZString& a, const cIGZString& b);
    virtual bool LoadAvailableMaterials(cITSObjectSelector* selector, const cIGZString& a, const cIGZString& b);
    virtual cITSModelMaterialEntry* GetMaterial(uint32 index);

    void SetSelection(uint32 index, bool notify);  // guess

    uint32 mRows;     // guess
    uint32 mColumns;  // guess
    uint32 mSelected;  // guess
    uint32 mUnknown170;  // guess
    std::vector<cITSModelMaterialEntry*> mMaterials;  // guess
    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
    cRZAutoRefCount<cITSObjectSelector> mSelector;  // guess
};

cTSWinProcMaterialCatalog::cTSWinProcMaterialCatalog() {}  // guess

bool cTSWinProcMaterialCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2c58baaf) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMaterialCatalog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcMaterialCatalog::Init(void* a, void* b) {
    mField4c[0] = mRows;
    mField4c[1] = mRows;
    mField44[0] = mRows * mColumns;
    mField44[1] = mRows * mColumns;
    mField34[0] = 0;
    mField34[1] = 0;
    mField3c[0] = 0;
    mField3c[1] = 0;
    SetStyle(3, false);
    return cTSWinProcGrid::Init(a, b);
}

// Not matching yet
bool cTSWinProcMaterialCatalog::Shutdown(void* a, void* b) {
    mMaterials.clear();
    mSelector = 0;
    mObject = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcMaterialCatalog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0xc58bb8c:
        SetSelection(message.data, false);
        break;
    case 0xfb2d407:
        if (mOwner && mOwner->GetSoundID()) {
            cIGZWin* owner = mOwner;
            PlayCatalogSound(owner->GetSoundID(), 3, 0xfb2d407, owner->GetOwnerTag(), 0);
        }
        break;
    default:
        return cTSWinProcGrid::onCommand(window, message);
    }
    return true;
}

uint32 cTSWinProcMaterialCatalog::GetItemCount() {
    return mMaterials.size();
}

bool cTSWinProcMaterialCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mMaterials.size()) {
        cRZAutoRefCount<cITSWinProcMaterialThumbnail> thumbnail;
        if (item.second->QueryInterface(0xec58bb6b, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetMaterial(mObject, mMaterials[index]);
            thumbnail->SetIndex(index);
            thumbnail->SetSelected(index == mSelected);
            return true;
        }
    }
    return false;
}

template <class T>
class cThumbnailRef {  // guess
public:
    cThumbnailRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cThumbnailRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

bool cTSWinProcMaterialCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cThumbnailRef<cITSWinProcMaterialThumbnail> thumbnail(new cTSWinProcMaterialThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
            LoadWindow(0x3c605f86, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcMaterialCatalog::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cITSWinProcMaterialThumbnail> thumbnail;
        if (item.second->QueryInterface(0xec58bb6b, (void**)thumbnail.AsPPObj())) thumbnail->SetMaterial(0, 0);
    }
}

bool cTSWinProcMaterialCatalog::Show() {
    if (mOwner) {
        mOwner->SetShown(1);
        return true;
    }
    return false;
}

bool cTSWinProcMaterialCatalog::Hide() {
    if (mOwner) {
        mOwner->HideWindow();
        return true;
    }
    return false;
}

cITSModelMaterialEntry* cTSWinProcMaterialCatalog::GetSelectedMaterial() {
    if (mSelected != -1 && mSelected < mMaterials.size()) return mMaterials[mSelected];
    return 0;
}

bool cTSWinProcMaterialCatalog::SetSelectedMaterial(cITSModelMaterialEntry* material) {
    if (material) {
        for (uint32 i = 0; i < mMaterials.size(); i++) {
            if (mMaterials[i] && mMaterials[i]->Equals(material)) {
                mSelected = i;
                if (mItemsPerPage) SetPage(i / mItemsPerPage);
                UpdateSelection();
                return true;
            }
        }
    }
    return false;
}

bool cTSWinProcMaterialCatalog::LoadAvailableMaterials(cITSObjectSelector* selector, const cIGZString& a,
                                                       const cIGZString& b) {
    if (selector) {
        mSelector = selector;
        cITSMaterialList* list = mSelector->GetList();
        if (list) {
            cITSObject* object = list->GetObject();
            if (object) return LoadAvailableMaterials(object, a, b);
        }
    }
    return false;
}

cITSModelMaterialEntry* cTSWinProcMaterialCatalog::GetMaterial(uint32 index) {
    if (index >= mMaterials.size()) return 0;
    return mMaterials[index];
}
