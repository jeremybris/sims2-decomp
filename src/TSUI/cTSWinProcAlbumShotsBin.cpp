// cTSWinProcAlbumShotsBin: the grid of shots in a photo album.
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

class cIGZString;
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};
class cIGZMessageTarget;

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual void Standard04();
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasData();  // guess
    virtual long GetData();  // guess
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
    virtual void AddNotification(void* target, uint32 id);     // guess
    virtual void RemoveNotification(void* target, uint32 id);  // guess
};
cTSMessageServer* GetMessageServer();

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
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void SetActiveWindow(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);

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
    virtual void RefreshThumbnails(uint32 page);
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

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

namespace nTSUI {
class cIAlbum : public cIGZUnknown {  // guess
public:
    virtual void Album03();
    virtual uint32 GetID();  // guess
};
}

class cIAlbumEntry : public cIGZUnknown {};  // guess

class cITSAlbumShotThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumb03();
    virtual void Thumb04();
    virtual void Thumb05();
    virtual cIGZWin* GetWindow();             // guess
    virtual void SetImageID(uint32 id);       // guess
    virtual void Thumb08();
    virtual void SetIndex(uint32 index);      // guess
    virtual void Thumb10();
    virtual void SetEntry(cIAlbumEntry* entry);  // guess
};

class cTSAlbumShotThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 m4;
};

class cTSAlbumShotThumbnail : public cTSAlbumShotThumbnailBase, public cITSAlbumShotThumbnail {  // guess
public:
    cTSAlbumShotThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char padc[0x50];
};

class cITSWinProcAlbumShotsBin : public cIGZUnknown {
public:
    virtual void SetAlbumId(uint32 id) = 0;                // guess
    virtual void SetAlbum(nTSUI::cIAlbum* album) = 0;
    virtual void Bin05() = 0;
    virtual void UpdateAlbumShotsBin() = 0;
    virtual void Bin07() = 0;
    virtual void Bin08() = 0;
    virtual void Bin09() = 0;
    virtual void Bin10() = 0;
    virtual void Bin11() = 0;
    virtual void Bin12() = 0;
    virtual void onCatalogThumbnailSelected(long id) = 0;  // guess
};

class cTSWinProcAlbumShotsBin : public cTSWinProcGrid, public cITSWinProcAlbumShotsBin, public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcAlbumShotsBin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();
    virtual void RefreshThumbnails(uint32 page);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);

    virtual void SetAlbum(nTSUI::cIAlbum* album);
    virtual void UpdateAlbumShotsBin();
    virtual bool DoMessage(cIGZMessage2* message);

    void SetSelectedThumbnailIndex(uint32 index);  // guess
    void UpdateMoveRowButtons();                   // guess
    void LoadAlbumEntries();                       // guess
    void MoveEntryRow(long direction);             // guess

    int mSelected;                        // guess
    uint32 m16c;                          // guess
    int mAlbumType;                       // guess
    cRZAutoRefCount<nTSUI::cIAlbum> mAlbum;  // guess
    std::vector<cWinPtr<cIAlbumEntry>, cRZAllocator<cWinPtr<cIAlbumEntry> > > mEntries;  // guess
    char pad184[0x20];
};

bool cTSWinProcAlbumShotsBin::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0x4debd8b7:
        *out = static_cast<cITSWinProcAlbumShotsBin*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

cTSWinProcAlbumShotsBin::~cTSWinProcAlbumShotsBin() {}

// Not matching yet
bool cTSWinProcAlbumShotsBin::Init(void* a, void* b) {
    mLayout[0] = 0;
    mLayout[1] = 0;
    mLayout[2] = 4;
    mLayout[3] = 4;
    mLayout[4] = 4;
    mLayout[5] = 4;
    int size;
    switch (mAlbumType) {
    case 1:
        size = 3;
        break;
    case 0:
    default:
        size = 5;
        break;
    }
    mLayout[6] = size;
    mLayout[7] = size;
    if (cTSWinProcGrid::Init(a, b)) {
        GetMessageServer()->AddNotification(static_cast<cIGZMessageTarget2*>(this), 0x2debcbac);
        GetMessageServer()->AddNotification(static_cast<cIGZMessageTarget2*>(this), 0xcded0e1a);
        GetMessageServer()->AddNotification(static_cast<cIGZMessageTarget2*>(this), 0x2dee4658);
        return true;
    }
    return false;
}

bool cTSWinProcAlbumShotsBin::Shutdown(void* a, void* b) {
    GetMessageServer()->RemoveNotification(static_cast<cIGZMessageTarget2*>(this), 0x2debcbac);
    GetMessageServer()->RemoveNotification(static_cast<cIGZMessageTarget2*>(this), 0xcded0e1a);
    GetMessageServer()->RemoveNotification(static_cast<cIGZMessageTarget2*>(this), 0x2dee4658);
    mEntries.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcAlbumShotsBin::onCommand(cIGZWin* window, cGZMessage& message) {
    switch ((uint32)message.data) {
    default:
        return cTSWinProcGrid::onCommand(window, message);
    case 0x2debcbac: {
        uint32 index = message.data2;
        if (index < mEntries.size()) {
            mSelected = index;
            SetSelectedThumbnailIndex(index);
        }
        UpdateMoveRowButtons();
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        if (want) {
            want->SetType(0xcdecfa41);
            GetMessageServer()->Post(want, 0);
        }
        return true;
    }
    case 0x287259f6:
        return DoWinProcMessage(window, message);
    }
}

uint32 cTSWinProcAlbumShotsBin::GetItemCount() {
    return mEntries.size();
}

void cTSWinProcAlbumShotsBin::RefreshThumbnails(uint32 page) {
    mPageNumber = page;
    cTSWinProcGrid::RefreshThumbnails(page);
    GetGZMessageSink()->SetActiveWindow(mOwner);
    SetSelectedThumbnailIndex(mSelected);
}

bool cTSWinProcAlbumShotsBin::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mEntries.size()) {
        cRZAutoRefCount<cITSAlbumShotThumbnail> thumbnail;
        if (item.second->QueryInterface(0x2debcbac, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetEntry(mEntries[index]);
            thumbnail->SetIndex(index);
            return true;
        }
    }
    return false;
}

void cTSWinProcAlbumShotsBin::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) item.first->SetID(id);
    if (item.second) {
        cRZAutoRefCount<cITSAlbumShotThumbnail> thumbnail;
        if (item.second->QueryInterface(0x2debcbac, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetImageID(id);
        }
    }
}

bool cTSWinProcAlbumShotsBin::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSAlbumShotThumbnail> thumbnail(new cTSAlbumShotThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> window;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)window.AsPPObj()) &&
            LoadWindow(0xc7d4612, (int)parent, window, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

bool cTSWinProcAlbumShotsBin::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0x4c8006d8:
        MoveEntryRow(1);
        return true;
    case 0x4c8006db:
        MoveEntryRow(-1);
        return true;
    default:
        return cTSWinProcGrid::DoWinProcMessage(window, message);
    }
}

void cTSWinProcAlbumShotsBin::SetAlbum(nTSUI::cIAlbum* album) {
    mAlbum = album;
    SetAlbumId(mAlbum->GetID());
}

void cTSWinProcAlbumShotsBin::UpdateAlbumShotsBin() {
    LoadAlbumEntries();
    if (mEntries.empty()) {
        mSelected = -1;
    } else if (mSelected == -1) {
        mSelected = 0;
        SetSelectedThumbnailIndex(0);
    }
    UpdateMoveRowButtons();
}

bool cTSWinProcAlbumShotsBin::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0x2dee4658: {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        message->QueryInterface(0x65297976, (void**)standard.AsPPObj());
        if (standard && standard->HasData()) {
            long data = standard->GetData();
            onCatalogThumbnailSelected(data);
        }
        return true;
    }
    case 0xcded0e1a:
        SetSelectedThumbnailIndex(mSelected);
        return true;
    }
    return false;
}
