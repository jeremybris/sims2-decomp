// cTSWinProcSnapshotBin: the grid of photos in a snapshot album.
#include <stddef.h>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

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

class cIGZString;
class cIGZMessage2 : public cIGZUnknown {};
class cIGZMessageTarget;

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Server04();
    virtual void AddNotification(cIGZMessageTarget* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget* target, uint32 id);  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData(uint32 data);  // guess
    char pad4[0x28];
};

class cTSMessageServer {  // guess
public:
    virtual void Queue00();
    virtual void Queue01();
    virtual void Queue02();
    virtual void Queue03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

class cServiceRef {
public:
    void Release();
};
class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef();
    cIGZMessageServer* operator->() const { return mPtr; }
    cIGZMessageServer* mPtr;
};

// Owning pointer constructed from a new object.
template <class T>
class cAutoRef {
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
    char pad7c[0xc8];
    cWinPtr<cIGZWin> mScrollbarParent;  // guess
    cWinPtr<cIGZWin> mSliderParent;     // guess
    char pad14c[0x14];
};

namespace nTSUI {
class cIAlbum : public cIGZUnknown {  // guess
public:
    virtual void Album03();
    virtual uint32 GetID();  // guess
};
}

class cITSSnapshotThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Snapshot03();
    virtual void Snapshot04();
    virtual void SetSelected(bool selected);  // guess
    virtual void Snapshot06();
    virtual void Snapshot07();
    virtual void SetFilename(const char* name, uint32 index);  // guess
    virtual cIGZWin* GetWindow();               // guess
    virtual void SetImageID(uint32 id);         // guess
    virtual void Snapshot11();
    virtual void LoadImage(uint32 id);          // guess
};

class cTSSnapshotThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 m4;
};

class cTSSnapshotThumbnail : public cTSSnapshotThumbnailBase, public cITSSnapshotThumbnail {  // guess
public:
    cTSSnapshotThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char padc[0x54];
};

class cITSWinProcSnapshotBin : public cIGZUnknown {
public:
    virtual void SetAlbumId(uint32 id) = 0;
    virtual void SetAlbum(nTSUI::cIAlbum* album) = 0;
    virtual void Bin05() = 0;
    virtual void Bin06(int mode) = 0;
    virtual void Bin07() = 0;
    virtual void Bin08() = 0;
    virtual void Bin09() = 0;
    virtual void Bin10() = 0;
    virtual void Bin11() = 0;
    virtual const char* SnapshotFilename(uint32 index) = 0;
    virtual uint32 NumSnapshots() = 0;
    virtual void ClearSnapshotList() = 0;
    virtual void SetSelectedThumbnailFilename(const char* name) = 0;
    virtual void SetSelectedThumbnailIndex(uint32 index) = 0;
    virtual bool GetSelectedThumbnailFilename(cIGZString& name) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSWinProcSnapshotBin : public cTSWinProcGrid, public cITSWinProcSnapshotBin, public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcSnapshotBin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void onResize();

    virtual void SetAlbumId(uint32 id);
    virtual void SetAlbum(nTSUI::cIAlbum* album);
    virtual const char* SnapshotFilename(uint32 index);
    virtual uint32 NumSnapshots();
    virtual void ClearSnapshotList();
    virtual void SetSelectedThumbnailFilename(const char* name);
    virtual void SetSelectedThumbnailIndex(uint32 index);
    virtual bool GetSelectedThumbnailFilename(cIGZString& name);
    virtual bool DoMessage(cIGZMessage2* message);

    void OnSelect(uint32 index, uint32 data);  // guess
    void ResetPage();                          // guess

    int mSelected;                                  // guess
    uint32 m16c;                                    // guess
    int mThumbnailHeight;                           // guess
    cRZAutoRefCount<nTSUI::cIAlbum> mAlbum;         // guess
    std::vector<cWinPtr<cIGZString>, cRZAllocator<cWinPtr<cIGZString> > > mSnapshots;  // guess
    char pad188[0x20];
};

bool cTSWinProcSnapshotBin::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0xc856a97:
        *out = static_cast<cITSWinProcSnapshotBin*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

cTSWinProcSnapshotBin::~cTSWinProcSnapshotBin() {}

bool cTSWinProcSnapshotBin::Init(void* a, void* b) {
    mLayout[0] = 4;
    mLayout[1] = 4;
    mLayout[2] = 4;
    mLayout[3] = 4;
    mLayout[4] = 0x1c;
    mLayout[5] = 0x1c;
    mLayout[6] = mThumbnailHeight;
    mLayout[7] = mThumbnailHeight;
    if (cTSWinProcGrid::Init(a, b)) return true;
    return false;
}

bool cTSWinProcSnapshotBin::Shutdown(void* a, void* b) {
    cMessageServerRef()->RemoveNotification(this, 0x5ab4fe71);
    mSnapshots.clear();
    mAlbum = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcSnapshotBin::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.data != 0x287259f6) {
        if (message.data == 0x8c854934 && (uint32)message.data2 < mItemsPerPage && message.type < mSnapshots.size())
            OnSelect(message.type, message.data2);
        return cTSWinProcGrid::onCommand(window, message);
    }
    return DoWinProcMessage(window, message);
}

bool cTSWinProcSnapshotBin::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mSnapshots.size()) {
        cRZAutoRefCount<cITSSnapshotThumbnail> thumbnail;
        if (item.second->QueryInterface(0xc856aa6, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetFilename(mSnapshots[index]->ToChar(), index);
            thumbnail->SetSelected(index == mSelected);
            return true;
        }
    }
    return false;
}

bool cTSWinProcSnapshotBin::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSSnapshotThumbnail> thumbnail(new cTSSnapshotThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> window;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)window.AsPPObj()) &&
            LoadWindow(0xc7d4615, (int)parent, window, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcSnapshotBin::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) item.first->SetID(id);
    if (item.second) {
        cRZAutoRefCount<cITSSnapshotThumbnail> thumbnail;
        if (item.second->QueryInterface(0xc856aa6, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetImageID(id);
            thumbnail->LoadImage(id);
        }
    }
}

bool cTSWinProcSnapshotBin::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0xec80057a: {
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xad6c1a20);
        want->SetData(mSelected);
        GetMessageServer()->Post(want, 0);
        return true;
    }
    case 0x4c86a436:
    case 0x4c86a43c:
        Bin06(message.type == 0x4c86a43c ? 6 : 0);
        return true;
    case 0x4c86a430: {
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0x6c802ae8);
        want->SetData(1);
        GetMessageServer()->Post(want, 0);
        return true;
    }
    default:
        return cTSWinProcGrid::DoWinProcMessage(window, message);
    }
}

void cTSWinProcSnapshotBin::onResize() {
    if (mOwner && mOwner->GetRoot()) PlayCatalogSound((int)mOwner->GetRoot(), 3, 0x8c73179e, 0, 0);
}

void cTSWinProcSnapshotBin::SetAlbum(nTSUI::cIAlbum* album) {
    mAlbum = album;
    SetAlbumId(album->GetID());
}

const char* cTSWinProcSnapshotBin::SnapshotFilename(uint32 index) {
    if (index >= mSnapshots.size()) return 0;
    return mSnapshots[index]->ToChar();
}

uint32 cTSWinProcSnapshotBin::NumSnapshots() {
    return mSnapshots.size();
}

void cTSWinProcSnapshotBin::ResetPage() {
    mPageNumber = 0;
    mSelected = -1;
    Refresh();
}

void cTSWinProcSnapshotBin::ClearSnapshotList() {
    mSnapshots.clear();
    ResetPage();
}

void cTSWinProcSnapshotBin::SetSelectedThumbnailFilename(const char* name) {
    mSelected = -1;
    if (name) {
        for (uint32 i = 0; i < mSnapshots.size(); i++) {
            void* wanted = new cRZString(name);
            if (mSnapshots[i] == wanted) {
                mSelected = i;
                break;
            }
        }
    }
    if (mItemsPerPage) SetPage(mSelected / mItemsPerPage);
}

void cTSWinProcSnapshotBin::SetSelectedThumbnailIndex(uint32 index) {
    mPageNumber = index / mItemsPerPage;
    Refresh();
}

bool cTSWinProcSnapshotBin::GetSelectedThumbnailFilename(cIGZString& name) {
    if (mSelected == -1) return false;
    cIGZString* filename = mSnapshots[mSelected];
    if (filename) name.Copy(*filename);
    return filename != 0;
}

bool cTSWinProcSnapshotBin::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZUnknown> standard;
    message->QueryInterface(0x65297976, (void**)standard.AsPPObj());
    return false;
}
