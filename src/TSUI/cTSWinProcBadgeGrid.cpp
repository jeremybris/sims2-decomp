// cTSWinProcBadgeGrid: the grid of badges a sim has earned.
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

// Owning pointer constructed from an existing object.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSBadge : public cIGZUnknown {};  // guess

class cTSBadgeArray : public std::vector<cRZAutoRefCount<cITSBadge> > {  // guess
public:
    bool operator==(const cTSBadgeArray& other) const;  // guess
};

class cITSWinProcBadgeThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetBadge(cITSBadge* badge);  // guess
    virtual void Update();                    // guess
    virtual cIGZWin* GetWindow();             // guess
};

class cBadgeThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcBadgeThumbnail : public cBadgeThumbnailBase, public cITSWinProcBadgeThumbnail {  // guess
public:
    cTSWinProcBadgeThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x18];  // guess
};

class cITSBadgeDescription {  // guess
public:
    virtual void Description00();
    virtual void Description01();
    virtual void Description02();
    virtual void Description03();
    virtual void Close();  // guess
};

class cBadgeDescriptionBase {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mBase04;  // guess
};

class cTSWinProcBadgeDescription : public cBadgeDescriptionBase, public cITSBadgeDescription {};  // guess

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cITSWinProcBadgeGrid : public cIGZUnknown {  // guess
public:
    virtual bool Init(cIGZWin* window, uint32 count);  // guess
    virtual void Update(const cTSBadgeArray& badges);  // guess
    virtual void Show();                               // guess
    virtual void Clear();                              // guess
};

class cTSWinProcBadgeGrid : public cTSWinProcGrid, public cITSWinProcBadgeGrid {
public:
    cTSWinProcBadgeGrid();
    virtual ~cTSWinProcBadgeGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual bool Init(cIGZWin* window, uint32 count);
    virtual void Update(const cTSBadgeArray& badges);
    virtual void Clear();

    void ShowBadgeDescription(cITSBadge* badge, cIGZWin* window);  // guess
    uint32 GetThumbnailScriptID();                                 // guess

    cTSBadgeArray mBadges;                                         // guess
    cRZAutoRefCount<cTSWinProcBadgeDescription> mDescription;      // guess
};

cTSWinProcBadgeGrid::cTSWinProcBadgeGrid() {}  // guess

cTSWinProcBadgeGrid::~cTSWinProcBadgeGrid() {}

bool cTSWinProcBadgeGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x307220f9) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcBadgeGrid*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcBadgeGrid::Shutdown(void* a, void* b) {
    if (mDescription) {
        mDescription->Close();
        mDescription = 0;
    }
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcBadgeGrid::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type != 0x108d4a6f) return cTSWinProcGrid::onCommand(window, message);
    ShowBadgeDescription((cITSBadge*)message.data, (cIGZWin*)message.data2);
    return true;
}

bool cTSWinProcBadgeGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRefLocal<cITSWinProcBadgeThumbnail> thumbnail;
        if (!item.second->QueryInterface(0x3071b94f, thumbnail.AsPPVoid())) return false;
        thumbnail->SetBadge(mBadges[index]);
        thumbnail->Update();
        return true;
    }
    return false;
}

bool cTSWinProcBadgeGrid::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcBadgeThumbnail> thumbnail(new cTSWinProcBadgeThumbnail);
    cRefLocal<cIGZUnknown> proc;
    if (!thumbnail->QueryInterface(0x22e85d8e, proc.AsPPVoid())) return false;
    if (!LoadWindow(GetThumbnailScriptID(), (int)parent, proc, 0, 1)) return false;
    item.first = thumbnail->GetWindow();
    thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
    return item.first && item.second;
}

bool cTSWinProcBadgeGrid::Init(cIGZWin* window, uint32 count) {
    if (!window) return false;
    SetMaxItems(count);
    window->SetWinProc(static_cast<cRZWinProc4*>(this));
    return true;
}

void cTSWinProcBadgeGrid::Update(const cTSBadgeArray& badges) {
    if (mBadges == badges) {
        SetPage(mPageNumber);
    } else {
        mBadges = badges;
        mPageNumber = 0;
        Refresh();
    }
    Show();
}

void cTSWinProcBadgeGrid::Clear() {
    mBadges.clear();
    mPageNumber = 0;
    Refresh();
    Show();
}
