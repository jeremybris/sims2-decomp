// cTSWinProcCollectionsCatalog: the catalog grid that lists the user's collections.
#include <stddef.h>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

class cITSStateRenderer : public cIGZUnknown {  // guess
public:
    virtual void R03(); virtual void R04(); virtual void R05(); virtual void R06(); virtual void R07(); virtual void R08(); virtual void R09(); virtual void R10();
    virtual void R11(); virtual void R12(); virtual void R13(); virtual void R14(); virtual void R15(); virtual void R16(); virtual void R17(); virtual void R18();
    virtual void R19(); virtual void R20(); virtual void R21(); virtual void R22(); virtual void R23(); virtual void R24(); virtual void R25(); virtual void R26();
    virtual void R27(); virtual void R28(); virtual void R29(); virtual void R30(); virtual void R31(); virtual void R32(); virtual void R33(); virtual void R34();
    virtual void R35(); virtual void R36(); virtual void R37(); virtual void R38(); virtual void R39(); virtual void R40(); virtual void R41(); virtual void R42();
    virtual void R43(); virtual void R44(); virtual void R45(); virtual void R46(); virtual void R47(); virtual void R48(); virtual void R49(); virtual void R50();
    virtual void R51(); virtual void R52(); virtual void R53(); virtual void R54(); virtual void R55(); virtual void R56(); virtual void R57(); virtual void R58();
    virtual void R59(); virtual void R60(); virtual void R61(); virtual void R62(); virtual void R63(); virtual void R64(); virtual void R65(); virtual void R66();
    virtual void R67(); virtual void R68(); virtual void R69(); virtual void R70(); virtual void R71(); virtual void R72(); virtual void R73(); virtual void R74();
    virtual void R75(); virtual void R76(); virtual void R77(); virtual void R78(); virtual void R79(); virtual void R80(); virtual void R81(); virtual void R82();
    virtual void SetState(uint32 a, bool b);  // guess
};
class cTSSimulator;

struct cGZMessage {  // guess
    uint32 m0;
    long data;
    uint32 type;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual cIGZWin* GetDesktop();  // guess
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual void Win08();
    virtual void Win09();
    virtual void SetCapture(cIGZUnknown* target);  // guess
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
    virtual cITSStateRenderer* GetRenderer(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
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
    virtual cIGZUnknown* GetRoot(int kind, uint32 type, int a, int b);  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
struct cGZPersistResourceKey {
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    bool operator==(const cGZPersistResourceKey& other) const;
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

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

class cIGZMessage2 : public cIGZUnknown {};
class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual uint32 GetData();  // guess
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
    virtual void Proc24();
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
    void SetMaxItems(uint32 count);
    virtual bool QueryInterface(uint32 id, void** out);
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
    virtual void Grid31();
    virtual bool IsValidIndex(uint32 index);                            // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void Grid35();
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

    bool HasStyle(uint32 flag, bool value);                             // guess
    void SetStyle(uint32 flag, bool value);                             // guess
    int GetSelectedKey();                                               // guess
    void Select(uint32 index, bool select, bool keep, bool notify);     // guess
    bool IsSelected(uint32 index);                                      // guess
    int GetSelectionMode();                                             // guess
    void ClearSelection();                                              // guess

    std::pair<cIGZWin*, cIGZUnknown*>* mItems;  // guess
    char pad14[8];
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    char pad28[0xc];
    int mLayout[8];         // guess
    cIGZWin* mOwner;        // guess
    char pad58[8];
    cWinPtr<cIGZWin> mScrollbar;     // guess
    cWinPtr<cIGZWin> mSlider;        // guess
    cWinPtr<cIGZWin> mViewButton0;   // guess
    cWinPtr<cIGZWin> mViewButton1;   // guess
    char pad70[8];
    uint32 mSavedViewMode;  // guess
    char pad7c[0x28];
    uint32 mHasSelection;               // guess
    char padA8[0x9c];
    cWinPtr<cIGZWin> mScrollbarParent;  // guess
    cWinPtr<cIGZWin> mSliderParent;     // guess
    char pad14c[0x14];
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};

class cITSCollection : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void Collection04();
    virtual void Collection05();
    virtual void Collection06();
    virtual void Collection07();
    virtual void Collection08();
    virtual void Collection09();
    virtual void Collection10();
    virtual void Collection11();
    virtual uint32 GetType();  // guess
};

class cITSCollectionManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual bool Contains(cITSCollection* collection, const cGZPersistResourceKey& key);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Dialog00();
    virtual void Dialog01();
    virtual void Dialog02();
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual cITSCollectionManager* GetCollectionManager();  // guess
};
cITSDialogSource* GetDialogSource();

class cTSCollectionThumbnail : public cIGZUnknown {  // guess
public:
    cTSCollectionThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetCollection(uint32 collection, uint32 index);  // guess
    void Destroy();                                       // guess
    void SetAvailable(bool available);                    // guess

    uint32 mData[8];
};

class cTerrainMessageRegistration {
public:
    ~cTerrainMessageRegistration();
    void Attach(cTSSimulator* target, int flags);
    void RemoveAll(cTSSimulator* target, int flags);

    uint32 mData[2];
};

class cRendererHolder {  // guess
public:
    ~cRendererHolder() {
        if (mPtr) mPtr->Release();
    }
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* operator->() const { return mPtr; }
    operator cITSStateRenderer*() const { return mPtr; }
    cITSStateRenderer* mPtr;
};

class cITSWinProcCollectionsCatalog : public cIGZUnknown {
public:
    virtual void Catalog03() = 0;
    virtual void LoadCollections() = 0;
    virtual void SetCatalogSize(uint32 columns, uint32 rows) = 0;
    virtual void Catalog06() = 0;
    virtual void SetObjectToExclude(const cGZPersistResourceKey& key) = 0;
    virtual void Catalog08() = 0;
    virtual void SelectFirstAvailableCollection(bool notify) = 0;
    virtual void ClearSelected(bool notify) = 0;
    virtual void SetAllowIconAreaResizing(bool allow) = 0;
    virtual void SetIconMargins(long horizontal, long vertical) = 0;
    virtual void SetCatalogMaxItems(uint32 count) = 0;  // guess
    virtual uint32 GetSelCollectionType() = 0;
    virtual void Catalog15() = 0;
    virtual cITSCollection* GetSelectedCollection() = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);    // guess

class cTSWinProcCollectionsCatalog : public cTSWinProcGrid2,
                                     public cITSWinProcCollectionsCatalog,
                                     public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcCollectionsCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual void DestroyThumbnail(cThumbnailItem& item);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual cTSCollectionThumbnail* NewThumbnail();  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    virtual void LoadCollections();
    virtual void SetCatalogSize(uint32 columns, uint32 rows);
    virtual void SetObjectToExclude(const cGZPersistResourceKey& key);
    virtual void SelectFirstAvailableCollection(bool notify);
    virtual void ClearSelected(bool notify);
    virtual void SetAllowIconAreaResizing(bool allow);
    virtual void SetIconMargins(long horizontal, long vertical);
    virtual uint32 GetSelCollectionType();
    virtual void SetCatalogMaxItems(uint32 count);  // guess
    virtual cITSCollection* GetSelectedCollection();

    void SelectCollection(long index, bool notify);
    void UpdateButtons();           // guess
    void CreateNewCollection();     // guess
    void DeleteCollection();        // guess
    void EditSelCollection();       // guess
    void ReorderCollections();      // guess
    int FindCollection(const cGZPersistResourceKey& key);                  // guess
    void SelectCollectionByKey(const cGZPersistResourceKey& key);          // guess

    std::vector<cITSCollection*> mCollections;  // guess
    cRendererHolder mRenderer174;  // guess
    cRendererHolder mRenderer178;  // guess
    uint32 m17C;                   // guess
    uint32 mChangeMask;            // guess
    uint32 mColumns;               // guess
    uint32 mRows;                  // guess
    cGZPersistResourceKey mExclude;  // guess
    cTerrainMessageRegistration mRegistration;
};

bool cTSWinProcCollectionsCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xccacf467) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcCollectionsCatalog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcCollectionsCatalog::Init(void* a, void* b) {
    mLayout[6] = mColumns;
    mLayout[7] = mColumns;
    mLayout[4] = mColumns * mRows;
    mLayout[5] = mColumns * mRows;
    if (cTSWinProcGrid::Init(a, b)) {
        mRegistration.Attach((cTSSimulator*)static_cast<cIGZMessageTarget2*>(this), 0);
        mRenderer174 = mOwner->GetRenderer(0xf002);
        mRenderer178 = mOwner->GetRenderer(0xf004);
        return true;
    }
    return false;
}

bool cTSWinProcCollectionsCatalog::Shutdown(void* a, void* b) {
    mRegistration.RemoveAll((cTSSimulator*)static_cast<cIGZMessageTarget2*>(this), 0);
    mRenderer174 = 0;
    mRenderer178 = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

uint32 cTSWinProcCollectionsCatalog::GetItemCount() {
    return mCollections.size();
}

bool cTSWinProcCollectionsCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mCollections.size()) {
        cRZAutoRefCount<cTSCollectionThumbnail> thumbnail;
        if (item.second->QueryInterface(0xecacf578, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetCollection((uint32)mCollections[index], index);
            if (!(mExclude == cGZPersistResourceKey())) {
                if (GetDialogSource() && GetDialogSource()->GetCollectionManager()) {
                    thumbnail->SetAvailable(
                        !GetDialogSource()->GetCollectionManager()->Contains(mCollections[index], mExclude));
                }
            } else {
                thumbnail->SetAvailable(true);
            }
            return true;
        }
    }
    return false;
}

void cTSWinProcCollectionsCatalog::DestroyThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cTSCollectionThumbnail> thumbnail;
        if (item.second->QueryInterface(0xecacf578, (void**)thumbnail.AsPPObj())) thumbnail->Destroy();
    }
}

bool cTSWinProcCollectionsCatalog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
        case 0xf004:
            UpdateButtons();
            break;
        case 0xf003:
            ReorderCollections();
            break;
        case 0xf002:
            SetButtonEnabled(mOwner, 0xf002, true);
            DeleteCollection();
            SetButtonEnabled(mOwner, 0xf002, false);
            break;
        case 0xf001:
            SetButtonEnabled(mOwner, 0xf001, true);
            CreateNewCollection();
            SetButtonEnabled(mOwner, 0xf001, false);
            break;
        default:
            return cTSWinProcGrid::DoWinProcMessage(window, message);
    }
    return true;
}

bool cTSWinProcCollectionsCatalog::onThumbnailClicked(cIGZWin* window, cGZMessage& message) {
    if (cTSWinProcGrid::onThumbnailClicked(window, message)) {
        EditSelCollection();
        cIGZWin* owner = mOwner;
        if (owner) {
            cIGZWin* desktop = owner->GetDesktop();
            desktop->SetCapture(owner->GetRoot(3, 0x2cb0dc32, 0, 0));
        }
    }
    return false;
}

cTSCollectionThumbnail* cTSWinProcCollectionsCatalog::NewThumbnail() {
    return new cTSCollectionThumbnail;
}

// Not matching yet.
bool cTSWinProcCollectionsCatalog::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!CheckOwnerTree((cITSCatalogOwner*)mOwner) || !message) return false;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return false;
    switch (standard->GetType()) {
        case 0x9162ed11:
            UpdateButtons();
            return true;
        case 0xed474b84:
        case 0xed474b89:
            if (mChangeMask & standard->GetData()) LoadCollections();
            return true;
        default:
            return false;
    }
}

void cTSWinProcCollectionsCatalog::SetCatalogSize(uint32 columns, uint32 rows) {
    mColumns = columns;
    mRows = rows;
}

void cTSWinProcCollectionsCatalog::SetObjectToExclude(const cGZPersistResourceKey& key) {
    mExclude = key;
}

void cTSWinProcCollectionsCatalog::SelectFirstAvailableCollection(bool notify) {
    uint32 i = 0;
    if (!(mExclude == cGZPersistResourceKey())) {
        if (!GetDialogSource() || !GetDialogSource()->GetCollectionManager()) return;
        for (; i < mCollections.size(); i++) {
            if (!GetDialogSource()->GetCollectionManager()->Contains(mCollections[i], mExclude)) {
                SelectCollection(i, notify);
                return;
            }
        }
        SelectCollection(-1, notify);
        return;
    }
    SelectCollection(i, notify);
}

void cTSWinProcCollectionsCatalog::ClearSelected(bool notify) {
    SelectCollection(-1, notify);
}

void cTSWinProcCollectionsCatalog::SetAllowIconAreaResizing(bool allow) {
    SetStyle(3, allow);
}

void cTSWinProcCollectionsCatalog::SetIconMargins(long horizontal, long vertical) {
    mLayout[0] = horizontal;
    mLayout[1] = horizontal;
    mLayout[2] = vertical;
    mLayout[3] = vertical;
}

uint32 cTSWinProcCollectionsCatalog::GetSelCollectionType() {
    cITSCollection* collection = GetSelectedCollection();
    return collection ? collection->GetType() : 0;
}

cTSWinProcCollectionsCatalog::~cTSWinProcCollectionsCatalog() {
}

void cTSWinProcCollectionsCatalog::SelectCollection(long index, bool notify) {
    if (index != -1 && (uint32)index < mCollections.size()) {
        Select((uint32)index, true, false, true);
    } else {
        ClearSelection();
    }
    EditSelCollection();
    cIGZWin* owner = mOwner;
    if (owner && notify) {
        cIGZWin* desktop = owner->GetDesktop();
        desktop->SetCapture(owner->GetRoot(3, 0x2cb0dc32, 0, 0));
    }
}

void cTSWinProcCollectionsCatalog::EditSelCollection() {
    bool selected = mHasSelection != 0;
    if (mRenderer174.mPtr) mRenderer174.mPtr->SetState(2, selected);
    if (mRenderer178.mPtr) mRenderer178.mPtr->SetState(2, selected);
}

int cTSWinProcCollectionsCatalog::FindCollection(const cGZPersistResourceKey& key) {
    for (uint32 i = 0, count = mCollections.size(); i < count; i++) {
        if (mCollections[i]->GetKey() == key) return i;
    }
    return -1;
}

void cTSWinProcCollectionsCatalog::SelectCollectionByKey(const cGZPersistResourceKey& key) {
    int index = FindCollection(key);
    if (index != -1) Select((uint32)index, true, false, true);
}

// Not matching yet.
cITSCollection* cTSWinProcCollectionsCatalog::GetSelectedCollection() {
    cRZAutoRefCount<cITSCollection> collection;
    int key = GetSelectedKey();
    if ((uint32)key < mCollections.size()) collection = mCollections[key];
    return collection;
}

void cTSWinProcCollectionsCatalog::SetCatalogMaxItems(uint32 count) {
    SetMaxItems(count);
}
