// cTSWinProcPanelRelationships: the relationships sub-panel of the control panel.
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

namespace nTSUI {
enum tFilter {  // guess
    kFilterNone,
    kFilter1,
    kFilter2,
    kFilter3,
    kFilter4,
    kFilter5
};
}

class cITSUIPhoneBookEntryNeighbor : public cIGZUnknown {};  // guess

class cNeighborRef {  // guess
public:
    cNeighborRef(const cNeighborRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cNeighborRef& operator=(const cNeighborRef& other) {
        if (other.mPtr) other.mPtr->AddRef();
        if (mPtr) mPtr->Release();
        mPtr = other.mPtr;
        return *this;
    }
    operator cITSUIPhoneBookEntryNeighbor*() const { return mPtr; }
    cITSUIPhoneBookEntryNeighbor* mPtr;  // guess
};

class cITSWinProcRelationshipThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetNeighbor(cITSUIPhoneBookEntryNeighbor* neighbor, bool family);  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual long GetNeighborID();             // guess
    virtual cIGZWin* GetWindow();             // guess
};

class cRelationshipThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcRelationshipThumbnail : public cRelationshipThumbnailBase,
                                        public cITSWinProcRelationshipThumbnail {  // guess
public:
    cTSWinProcRelationshipThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x88];  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual long GetSelectedFamily();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);                  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void PlayCatalogSound(int a, int b, uint32 id, int c, int d);  // guess

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[1];
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
};

class cITSWinProcPanelRelationships : public cIGZUnknown {  // guess
public:
    virtual void Relationships03();
};

class cTSWinProcPanelRelationships : public cTSWinProcGrid,
                                     public cITSWinProcUCPSubPanel,
                                     public cITSWinProcPanelRelationships {
public:
    virtual ~cTSWinProcPanelRelationships();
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
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void onResize();
    virtual void RefreshPanel();

    void LoadRelationships(nTSUI::tFilter filter);  // guess
    void HideRelationshipDescription();             // guess
    void ShowRelationshipDescription(uint32 id);    // guess
    void ShowFamilyTree();                          // guess

    cUIDragHelper mDragHelper;  // guess
    uint32 mUnknown170;         // guess
    nTSUI::tFilter mFilter;     // guess
    std::vector<cNeighborRef> mNeighbors;  // guess
    long mFamily;      // guess
    int mSoundID;      // guess
    long mSelected;    // guess
    uint32 mUnknown190;  // guess
    cRZAutoRefCount<cITSRelationshipDescription> mDescription;  // guess
};

bool cTSWinProcPanelRelationships::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcbb39432:
        *out = static_cast<cITSWinProcUCPSubPanel*>(this);
        break;
    case 0x47e17d0f:
        *out = static_cast<cITSWinProcPanelRelationships*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

cTSWinProcPanelRelationships::~cTSWinProcPanelRelationships() {}

bool cTSWinProcPanelRelationships::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    if (message.m0 != 0x3abe8f7f) return cTSWinProcGrid::DoWinProcMessage0(window, message);
    if (CheckOwnerTree((cITSCatalogOwner*)window)) LoadRelationships(mFilter);
    return true;
}

bool cTSWinProcPanelRelationships::Init(void* a, void* b) {
    mField34[0] = 0;
    mField34[1] = 0;
    mField3c[0] = 0;
    mField3c[1] = 0;
    mField44[0] = 5;
    mField44[1] = 10;
    mField4c[0] = 1;
    mField4c[1] = 2;
    SetStyle(1, false);
    if (cTSWinProcGrid::Init(a, b)) {
        mDragHelper.Attach(0, static_cast<cIGZWin*>(a));
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mFamily = system->GetSelectedFamily();
        return true;
    }
    return false;
}

bool cTSWinProcPanelRelationships::Shutdown(void* a, void* b) {
    mDragHelper.Detach(0, static_cast<cIGZWin*>(a));
    mNeighbors.clear();
    if (mDescription) {
        mDescription->GetWindow()->Close();
        mDescription = 0;
    }
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcPanelRelationships::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type != 0x6d59a395) return cTSWinProcGrid::onCommand(window, message);
    ShowRelationshipDescription(message.data);
    return true;
}

bool cTSWinProcPanelRelationships::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mNeighbors.size()) {
        cRZAutoRefCount<cITSWinProcRelationshipThumbnail> thumbnail;
        if (item.second->QueryInterface(0x6ba17dc8, (void**)thumbnail.AsPPObj())) {
            bool family = mFilter == 4 || mFilter == 5;
            thumbnail->SetNeighbor(mNeighbors[index], family);
            thumbnail->SetSelected(mSelected == thumbnail->GetNeighborID());
            return true;
        }
    }
    return false;
}

bool cTSWinProcPanelRelationships::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcRelationshipThumbnail> thumbnail(new cTSWinProcRelationshipThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
            LoadWindow(0x49065005, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcPanelRelationships::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cITSWinProcRelationshipThumbnail> thumbnail;
        if (item.second->QueryInterface(0x6ba17dc8, (void**)thumbnail.AsPPObj()))
            thumbnail->SetNeighbor(0, false);
    }
}

bool cTSWinProcPanelRelationships::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0xba1677f:
        ShowFamilyTree();
        break;
    case 0xba16779:
        HideRelationshipDescription();
        LoadRelationships(nTSUI::kFilter2);
        break;
    case 0xba16778:
        HideRelationshipDescription();
        LoadRelationships(nTSUI::kFilter3);
        break;
    case 0xba16777:
        HideRelationshipDescription();
        LoadRelationships(nTSUI::kFilter5);
        break;
    case 0xba16776:
        HideRelationshipDescription();
        LoadRelationships(nTSUI::kFilter1);
        break;
    case 0xba16775:
        HideRelationshipDescription();
        LoadRelationships(nTSUI::kFilter4);
        break;
    default:
        return cTSWinProcGrid::DoWinProcMessage(window, message);
    }
    return true;
}

void cTSWinProcPanelRelationships::onResize() {
    if (mDescription && mDescription->GetWindow()->IsVisible()) {
        if (mBottomWindow[mViewMode] && mLeftWindow[mViewMode]) {
            int left = mLeftWindow[mViewMode]->GetArea()[0];
            int width = mLeftWindow[mViewMode]->GetWidth();
            int bottom = mBottomWindow[mViewMode]->GetArea()[3];
            mDescription->GetWindow()->SetPosition(left, bottom, width);
        }
        if (mLeftWindow[mViewMode])
            mDescription->GetWindow()->SetArea(mLeftWindow[mViewMode]->GetArea());
        else
            mDescription->GetWindow()->SetArea(mOwner->GetArea());
    }
    if (mSoundID) PlayCatalogSound(mSoundID, 3, 0x2c6b2ef8, 0, 0);
}

void cTSWinProcPanelRelationships::RefreshPanel() {
    HideRelationshipDescription();
    LoadRelationships(mFilter);
}
