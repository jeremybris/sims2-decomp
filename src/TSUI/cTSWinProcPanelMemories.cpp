// cTSWinProcPanelMemories: the memories sub-panel of the control panel.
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

class cITSDescriptionWindow {  // guess
public:
    virtual void Description00();
    virtual void Description01();
    virtual void Description02();
    virtual void Description03();
    virtual void Close();  // guess
    virtual void Description05();
    virtual void Description06();
    virtual bool IsVisible();  // guess
    virtual void SetPosition(int left, int top, int width);  // guess
    virtual void Description09();
    virtual void SetArea(int* area);  // guess
};

class cITSRelationshipDescription : public cIGZUnknown {  // guess
public:
    virtual cITSDescriptionWindow* GetWindow();  // guess
};

class cITSUIMemory : public cIGZUnknown {};  // guess

class cMemoryRef {  // guess
public:
    cMemoryRef(const cMemoryRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMemoryRef() {
        if (mPtr) mPtr->Release();
    }
    cMemoryRef& operator=(const cMemoryRef& other) {
        if (other.mPtr) other.mPtr->AddRef();
        if (mPtr) mPtr->Release();
        mPtr = other.mPtr;
        return *this;
    }
    operator cITSUIMemory*() const { return mPtr; }
    cITSUIMemory* mPtr;  // guess
};

class cITSWinProcMemoryThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetMemory(cITSUIMemory* memory);  // guess
    virtual void SetSelected(bool selected);       // guess
    virtual void SetIndex(uint32 index);           // guess
    virtual void Thumbnail06();
    virtual cIGZWin* GetWindow();                  // guess
};

class cMemoryThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcMemoryThumbnail : public cMemoryThumbnailBase, public cITSWinProcMemoryThumbnail {  // guess
public:
    cTSWinProcMemoryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x14];  // guess
};

class cMemoryTreeBase {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mBase04;  // guess
};

class cITSMemoryTree {  // guess
public:
    virtual void Tree00();
    virtual void Tree01();
    virtual void Tree02();
    virtual void Show();  // guess
};

class cTSWinProcMemoryTree : public cMemoryTreeBase, public cITSMemoryTree {  // guess
public:
    cTSWinProcMemoryTree();
    char pad0c[0x4c];  // guess
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);                                              // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess
bool IsExpansionInstalled(uint32 pack);                           // guess

class cITSWinProcPanelMemories : public cIGZUnknown {  // guess
public:
    virtual void Memories03();
};

class cTSWinProcPanelMemories : public cTSWinProcGrid,
                                public cITSWinProcUCPSubPanel,
                                public cITSWinProcPanelMemories {
public:
    cTSWinProcPanelMemories();
    virtual ~cTSWinProcPanelMemories();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void RefreshPanel();

    void LoadMemories();                        // guess
    void UpdateLayout();                        // guess
    void ShowMemoryDescription(long id);        // guess

    cUIDragHelper mDragHelper;              // guess
    std::vector<cMemoryRef> mMemories;      // guess
    uint32 mSelected;                       // guess
    cRZAutoRefCount<cITSRelationshipDescription> mDescription;  // guess
    cRZAutoRefCount<cTSWinProcMemoryTree> mTree;                // guess
};

cTSWinProcPanelMemories::cTSWinProcPanelMemories() {}  // guess

bool cTSWinProcPanelMemories::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcbb39432:
        *out = static_cast<cITSWinProcUCPSubPanel*>(this);
        break;
    case 0xc703ab5:
        *out = static_cast<cITSWinProcPanelMemories*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPanelMemories::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    if (message.m0 != 0xeddeaf8d) return cTSWinProcGrid::DoWinProcMessage0(window, message);
    if (CheckOwnerTree((cITSCatalogOwner*)window)) UpdateLayout();
    return true;
}

bool cTSWinProcPanelMemories::Init(void* a, void* b) {
    mField34[0] = 0;
    mField34[1] = 0;
    mField3c[0] = 0;
    mField3c[1] = 0;
    mField44[0] = 6;
    mField44[1] = 12;
    mField4c[0] = 2;
    mField4c[1] = 4;
    SetStyle(1, false);
    SetWindowVisible(static_cast<cIGZWin*>(a), 0x100d, IsExpansionInstalled(0x400));
    if (cTSWinProcGrid::Init(a, b)) {
        mDragHelper.Attach(0, static_cast<cIGZWin*>(a));
        return true;
    }
    return false;
}

bool cTSWinProcPanelMemories::Shutdown(void* a, void* b) {
    mDragHelper.Detach(0, static_cast<cIGZWin*>(a));
    mMemories.clear();
    if (mDescription) {
        mDescription->GetWindow()->Close();
        mDescription = 0;
    }
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcPanelMemories::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0x287259f6:
        if (message.data != 0x100d) return cTSWinProcGrid::onCommand(window, message);
        mTree = new cTSWinProcMemoryTree;
        if (mTree) mTree->Show();
        return true;
    case 0xbd78a8b:
        ShowMemoryDescription(message.data);
        return true;
    }
    return false;
}

bool cTSWinProcPanelMemories::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mMemories.size()) {
        cRZAutoRefCount<cITSWinProcMemoryThumbnail> thumbnail;
        if (item.second->QueryInterface(0xec703b8f, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetMemory(mMemories[index]);
            thumbnail->SetIndex(index);
            thumbnail->SetSelected(mSelected == index);
            return true;
        }
    }
    return false;
}

bool cTSWinProcPanelMemories::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcMemoryThumbnail> thumbnail(new cTSWinProcMemoryThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
            LoadWindow(0x4906500a, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcPanelMemories::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cITSWinProcMemoryThumbnail> thumbnail;
        if (item.second->QueryInterface(0xec703b8f, (void**)thumbnail.AsPPObj())) thumbnail->SetMemory(0);
    }
}

void cTSWinProcPanelMemories::RefreshPanel() {
    LoadMemories();
    UpdateLayout();
}
