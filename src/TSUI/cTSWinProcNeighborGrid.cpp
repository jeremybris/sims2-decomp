// cTSWinProcNeighborGrid: the thumbnail grid of sims, with the shared grid methods it uses.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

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

class cRZStopwatch {
public:
    bool IsRunning() const;  // guess
    void Stop();
    void Restart();
    unsigned int GetElapsed() const;
    uint32 mData[6];
};

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
};
cIGZMessageSink* GetGZMessageSink();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void PlayCatalogSound(int a, int b, uint32 id, int c, int d);  // guess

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
    void Select(uint32 index, bool select, bool keep, bool notify);     // guess
    bool IsSelected(uint32 index);                                      // guess
    int GetSelectionMode();                                             // guess
    void ClearSelection();                                              // guess

    std::pair<cIGZWin*, cIGZUnknown*>* mItems;  // guess
    char pad14[8];
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    char pad28[0x2c];
    cIGZWin* mOwner;        // guess
    char pad58[8];
    cWinPtr<cIGZWin> mScrollbar;     // guess
    cWinPtr<cIGZWin> mSlider;        // guess
    cWinPtr<cIGZWin> mViewButton0;   // guess
    cWinPtr<cIGZWin> mViewButton1;   // guess
    char pad70[8];
    uint32 mSavedViewMode;  // guess
    char pad7c[0xc8];
    cWinPtr<cIGZWin> mScrollbarParent;  // guess
    cWinPtr<cIGZWin> mSliderParent;     // guess
    char pad14c[0x14];
};

class cTSSimulatorMode;

class cTSWinProcSimThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumb03();
    virtual void Thumb04();
    virtual void Thumb05();
    virtual void Thumb06();
    virtual void Thumb07();
    virtual void Thumb08();
    virtual void Thumb09();
    virtual void Thumb10();
    virtual void Thumb11();
    virtual void Thumb12();
    virtual void Thumb13();
    virtual void Thumb14();
    virtual void Thumb15();
    virtual void Thumb16();
    virtual void Thumb17();
    virtual void Thumb18();
    virtual void Thumb19();
    virtual void Thumb20();
    virtual void Thumb21();
    virtual void Thumb22();
    virtual void Thumb23();
    virtual void Thumb24();
    virtual void Refresh();                        // guess
    virtual void SetSim(int id, uint32 group);  // guess
    void Update();                                 // guess
    uint32 m4;
    cIGZWin* mWindow;  // guess
    uint32 mReserved;  // guess
    int mSimID;        // guess
    uint32 m14;
    uint32 mGroup;     // guess
};

class cIGZWinGen : public cIGZWin {};  // guess

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool Filter();  // guess
};

uint32 GetCurrentGroupID();         // guess
void OpenNeighbor(uint32 id);       // guess

class cTSWinProcNeighborGrid : public cTSWinProcGrid, public cIGZWinMessageFilter {
public:
    virtual ~cTSWinProcNeighborGrid();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool Init(cIGZWinGen* window, long group, uint32 resource);
    virtual void Update(const std::vector<short>& ids);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item, cTSWinProcSimThumbnail* thumbnail);
    virtual void OnThumbnailClick(cGZMessage& message);
    virtual void OnThumbnailRightClick(cGZMessage& message);

    uint32 mGroup;                   // guess
    uint32 mResource;                // guess
    std::vector<short> mNeighbors;   // guess
    cRZStopwatch mClickTimer;        // guess
};

bool cTSWinProcGrid::IsValidIndex(uint32 index) {
    return index < GetItemCount();
}

void cTSWinProcGrid::DestroyThumbnail(cThumbnailItem& item) {
    cIGZWin* window = item.first;
    if (window && window->GetParentWindow()) window->GetParentWindow()->DeleteChild(window);
}

void cTSWinProcGrid::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) item.first->SetID(id);
}

int cTSWinProcGrid::GetContentWidth() {
    if (HasStyle(1, false)) {
        if (GetGZMessageSink() && mOwner) {
            cIGZWin* main = GetGZMessageSink()->GetMainWindow();
            if (main) return main->GetWidth() - mOwner->GetArea()[0];
        }
    } else if (mOwner) {
        return mOwner->GetWidth();
    }
    return 0;
}

void cTSWinProcGrid::PreviousPage() {
    if (mPageNumber) SetPage(mPageNumber - 1);
}

void cTSWinProcGrid::NextPage() {
    uint32 next = mPageNumber + 1;
    if (GetItemCount() > mItemsPerPage * next) SetPage(next);
}

void cTSWinProcGrid::Reset(bool refresh) {
    mPageNumber = 0;
    ClearSelection();
    if (refresh) Refresh();
}

uint32 cTSWinProcGrid::GetSliderThumbImageID() {
    return 0xa9590230;
}

uint32 cTSWinProcGrid::GetSliderContainerImageID() {
    return 0xa9590235;
}

void cTSWinProcGrid::SetCustomFlag(bool value) {
    SetStyle(0x4000, !value);
}

void cTSWinProcGrid::SetViewMode(uint32 mode, bool remember) {
    mViewMode = mode;
    if (remember) mSavedViewMode = mode;
    if (mViewButton0) mViewButton0->SetFlag(1, mode == 0);
    if (mViewButton1) mViewButton1->SetFlag(1, mode == 1);
    if (mScrollbar) {
        cIGZWin* parent = mScrollbar->GetParentWindow();
        if (mode == 1) {
            if (parent) {
                mScrollbarParent = mScrollbar->GetParentWindow();
                mScrollbarParent->RemoveChild(mScrollbar);
            }
        } else if (!parent && mScrollbarParent) {
            mScrollbarParent->AddChild(mScrollbar);
        }
    }
    if (mSlider) {
        cIGZWin* parent = mSlider->GetParentWindow();
        if (mode == 0) {
            if (parent) {
                mSliderParent = mSlider->GetParentWindow();
                mSliderParent->RemoveChild(mSlider);
            }
        } else if (!parent && mSliderParent) {
            mSliderParent->AddChild(mSlider);
        }
    }
}

cTSWinProcNeighborGrid::~cTSWinProcNeighborGrid() {}

bool cTSWinProcNeighborGrid::Shutdown(void* a, void* b) {
    mClickTimer.Stop();
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcNeighborGrid::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0x508eb165:
        OnThumbnailClick(message);
        break;
    case 0x508eb166:
        OnThumbnailRightClick(message);
        break;
    default:
        return cTSWinProcGrid::onCommand(window, message);
    }
    return true;
}

uint32 cTSWinProcNeighborGrid::GetItemCount() {
    return mNeighbors.size();
}

bool cTSWinProcNeighborGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cTSWinProcSimThumbnail* thumbnail = static_cast<cTSWinProcSimThumbnail*>((cIGZUnknown*)item.second);
        if (thumbnail->mSimID == mNeighbors[index] && thumbnail->mGroup == mGroup) {
            thumbnail->Refresh();
        } else {
            thumbnail->SetSim(mNeighbors[index], mGroup);
            thumbnail->Update();
        }
        return true;
    }
    return false;
}

bool cTSWinProcNeighborGrid::Init(cIGZWinGen* window, long group, uint32 resource) {
    if (!window) return false;
    SetStyle(0xb, false);
    mGroup = group;
    mResource = resource;
    window->SetWinProc(static_cast<cRZWinProc4*>(this));
    return true;
}

void cTSWinProcNeighborGrid::Update(const std::vector<short>& ids) {
    if (mNeighbors == ids) {
        SetPage(mPageNumber);
    } else {
        mNeighbors = ids;
        Refresh();
    }
}

bool cTSWinProcNeighborGrid::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item, cTSWinProcSimThumbnail* thumbnail) {
    if (!LoadWindow(mResource, (int)parent, thumbnail, 0, 1)) return false;
    item.first = thumbnail->mWindow;
    thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
    return item.first && item.second;
}

void cTSWinProcNeighborGrid::OnThumbnailClick(cGZMessage& message) {
    if (mGroup == GetCurrentGroupID()) {
        if (mClickTimer.IsRunning()) {
            if (mClickTimer.GetElapsed() < 250) {
                OpenNeighbor(message.type);
                mClickTimer.Stop();
            } else {
                mClickTimer.Restart();
            }
        } else {
            mClickTimer.Restart();
        }
    }
}
