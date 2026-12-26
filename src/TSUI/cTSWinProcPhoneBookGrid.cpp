// cTSWinProcNeighborsPhoneBookGrid: a thumbnail grid of neighbors to call.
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

    void SetStyle(uint32 flag, bool value);                             // guess
    void SetMaxItems(uint32 count);                                     // guess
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
    cRZAutoRefCount<cIGZWin> mOwner;  // guess
    cWinPtr<cIGZWin> mLeftWindow[2];  // guess
    cWinPtr<cIGZWin> mBottomWindow[2];     // guess
    char pad68[8];
    cIGZWin* mPriceWindow;  // guess
    cIGZWin* mInfoWindow;   // guess
    char pad78[0xe8];       // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void PlayCatalogSound(int root, int type, uint32 sound, int a, int b);  // guess

class cITSUIPhoneBookEntryNeighbor : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();  // guess
};

class cITSWinProcNeighborsPhoneBookGridThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetEntry(cITSUIPhoneBookEntryNeighbor* entry, uint32 index);  // guess
    virtual void SetSelected(bool selected);                                   // guess
    virtual uint32 GetIndex();                                                 // guess
    virtual cIGZWin* GetWindow();                                              // guess
};

class cTSWinProcNeighborsPhoneBookGridThumbnail : public cRZWinProc4,
                                                  public cITSWinProcNeighborsPhoneBookGridThumbnail {
public:
    cTSWinProcNeighborsPhoneBookGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[6];  // guess
};

// Owning pointer built from a new object.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Counted reference that can be kept in a container.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(const cRefHolder& other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

typedef std::vector<cRefHolder<cITSUIPhoneBookEntryNeighbor> > cPhoneBookEntryList;  // guess

class cITSWinProcNeighborsPhoneBookGrid : public cIGZUnknown {  // guess
public:
    virtual void SetCallList(const cPhoneBookEntryList& list, uint32 selectedID) = 0;  // guess
    virtual void SetGridSize(uint32 columns, uint32 rows) = 0;                        // guess
    virtual cITSUIPhoneBookEntryNeighbor* GetSelectedCallEntry() = 0;                 // guess
};

class cTSWinProcNeighborsPhoneBookGrid : public cTSWinProcGrid,
                                         public cITSWinProcNeighborsPhoneBookGrid {
public:
    cTSWinProcNeighborsPhoneBookGrid();
    virtual ~cTSWinProcNeighborsPhoneBookGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void SetCallList(const cPhoneBookEntryList& list, uint32 selectedID);
    virtual void SetGridSize(uint32 columns, uint32 rows);
    virtual cITSUIPhoneBookEntryNeighbor* GetSelectedCallEntry();

    uint32 mUnknown164[2];        // guess
    uint32 mSelected;             // guess
    cPhoneBookEntryList mEntries;  // guess
};

cTSWinProcNeighborsPhoneBookGrid::cTSWinProcNeighborsPhoneBookGrid() {}  // guess

cTSWinProcNeighborsPhoneBookGrid::~cTSWinProcNeighborsPhoneBookGrid() {}

bool cTSWinProcNeighborsPhoneBookGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcd210f10) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborsPhoneBookGrid*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcNeighborsPhoneBookGrid::Shutdown(void* a, void* b) {
    mEntries.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcNeighborsPhoneBookGrid::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type != 0xcd21120b) return cTSWinProcGrid::onCommand(window, message);
    mSelected = message.data;
    for (uint32 i = 0; i < mItemsPerPage; i++) {
        if (mItems[i].second) {
            cRefLocal<cITSWinProcNeighborsPhoneBookGridThumbnail> thumbnail;
            if (mItems[i].second->QueryInterface(0xad2111fd, thumbnail.AsPPVoid())) {
                thumbnail->SetSelected(thumbnail->GetIndex() == mSelected);
            }
        }
    }
    if (mOwner && mOwner->GetRoot()) PlayCatalogSound((int)mOwner->GetRoot(), 3, 0x2d210f7a, 0, 0);
    return true;
}

uint32 cTSWinProcNeighborsPhoneBookGrid::GetItemCount() {
    return mEntries.size();
}

bool cTSWinProcNeighborsPhoneBookGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mEntries.size()) {
        cRefLocal<cITSWinProcNeighborsPhoneBookGridThumbnail> thumbnail;
        if (item.second->QueryInterface(0xad2111fd, thumbnail.AsPPVoid())) {
            thumbnail->SetEntry(mEntries[index], index);
            thumbnail->SetSelected(index == mSelected);
            return true;
        }
    }
    return false;
}

bool cTSWinProcNeighborsPhoneBookGrid::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcNeighborsPhoneBookGridThumbnail> thumbnail(
        new cTSWinProcNeighborsPhoneBookGridThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> window;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)window.AsPPObj()) &&
            LoadWindow(0x8c159245, (int)parent, window, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcNeighborsPhoneBookGrid::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRefLocal<cITSWinProcNeighborsPhoneBookGridThumbnail> thumbnail;
        if (item.second->QueryInterface(0xad2111fd, thumbnail.AsPPVoid())) thumbnail->SetEntry(0, 0);
    }
}

void cTSWinProcNeighborsPhoneBookGrid::SetCallList(const cPhoneBookEntryList& list,
                                                   uint32 selectedID) {
    mSelected = -1;
    mEntries.clear();
    uint32 index = 0;
    for (cPhoneBookEntryList::const_iterator it = list.begin(); it != list.end(); ++it) {
        cRefHolder<cITSUIPhoneBookEntryNeighbor> entry(*it);
        if (entry) {
            if (entry->GetID() == selectedID) mSelected = index;
            mEntries.push_back(entry);
            index++;
        }
    }
    if (mSelected == -1) mSelected = 0;
    Refresh();
    if (mItemsPerPage) SetPage(mSelected / mItemsPerPage);
    if (mOwner && mOwner->GetRoot()) PlayCatalogSound((int)mOwner->GetRoot(), 3, 0x2d210f7a, 0, 0);
}

cITSUIPhoneBookEntryNeighbor* cTSWinProcNeighborsPhoneBookGrid::GetSelectedCallEntry() {
    if (mSelected != -1 && mSelected < mEntries.size()) return mEntries[mSelected];
    return 0;
}
