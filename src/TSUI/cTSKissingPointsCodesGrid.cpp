// cTSKissingPointsCodesGrid: a thumbnail grid of the codes bought with kissing points.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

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
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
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
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void SetVisible(bool visible);  // guess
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
    virtual void Refresh();
    virtual uint32 GetItemCount();                                      // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);           // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);  // guess
    virtual int FindItemIndex(uint32 id);                          // guess
    virtual bool ContainsItem(uint32 id);                          // guess
    virtual int GetContentWidth();                                 // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();       // guess
    virtual void NextPage();           // guess
    virtual void Reset(bool refresh);  // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                              // guess
    virtual uint32 GetSliderThumbImageID();               // guess
    virtual uint32 GetSliderContainerImageID();           // guess
    virtual void SetCustomFlag(bool value);               // guess
    virtual void SetViewMode(uint32 mode, bool remember);  // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mGridData[14];                // guess
    cRZAutoRefCount<cIGZWin> mOwner;     // guess
    char mGridData58[0x160 - 0x58];      // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};

struct cKissingPointsCodeRef {  // guess
    ~cKissingPointsCodeRef() {
        if (mPtr) mPtr->Release();
    }
    operator cIGZUnknown*() const { return mPtr; }
    cIGZUnknown* mPtr;  // guess
};

class cITSKissingPointsCodes : public cIGZUnknown {  // guess
public:
    virtual void GetCodes(std::vector<cKissingPointsCodeRef>& codes, int filter);  // guess
};

cITSKissingPointsCodes* GetKissingPointsCodes();  // guess

class cTSKissingPointsCodeThumbnail {  // guess
public:
    cTSKissingPointsCodeThumbnail();
    void SetCode(uint32 index, uint32 code);  // guess
    char mData[0x48];                         // guess
};

class cTSKissingPointsCodeThumb : public cIGZUnknown {  // guess
public:
    void SetCode(uint32 index, cIGZUnknown* code);  // guess
};

class cTSKissingPointsCodesGrid : public cTSWinProcGrid2 {
public:
    cTSKissingPointsCodesGrid();
    virtual ~cTSKissingPointsCodesGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual void Refresh();
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual cTSKissingPointsCodeThumbnail* CreateThumbnail();  // guess

    cRZAutoRefCount<cITSKissingPointsCodes> mSource;  // guess
    std::vector<cKissingPointsCodeRef> mCodes;                       // guess
};

cTSKissingPointsCodesGrid::cTSKissingPointsCodesGrid() {}  // guess

bool cTSKissingPointsCodesGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd19badc3) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSKissingPointsCodesGrid::Init(void* a, void* b) {
    if (!cTSWinProcGrid::Init(a, b)) return false;
    mSource = GetKissingPointsCodes();
    Refresh();
    return true;
}

bool cTSKissingPointsCodesGrid::Shutdown(void* a, void* b) {
    mCodes.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

void cTSKissingPointsCodesGrid::Refresh() {
    if (mSource) {
        mCodes.clear();
        mSource->GetCodes(mCodes, 2);
    }
    cTSWinProcGrid::Refresh();
    cRefLocal<cIGZWin> window(mOwner->GetChildWindowFromID(0x55551002));
    if (window) window->SetVisible(GetItemCount() == 0);
}

bool cTSKissingPointsCodesGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (!item.second || index >= GetItemCount()) return false;
    cRefLocal<cTSKissingPointsCodeThumb> thumbnail;
    if (!item.second->QueryInterface(0xd19bb1a7, thumbnail.AsPPVoid())) return false;
    thumbnail->SetCode(index, mCodes[index]);
    return true;
}

cTSKissingPointsCodeThumbnail* cTSKissingPointsCodesGrid::CreateThumbnail() {
    return new cTSKissingPointsCodeThumbnail;
}
