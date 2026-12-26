// cTSWinProcCollarGrid: the grid of pet collars.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};   // guess
class cIGZBuffer : public cIGZUnknown {};  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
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
    virtual void Refresh();  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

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
    virtual void PreviousPage();      // guess
    virtual void NextPage();          // guess
    virtual void Reset(bool refresh);  // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                 // guess
    virtual uint32 GetSliderThumbImageID();                  // guess
    virtual uint32 GetSliderContainerImageID();              // guess
    virtual void SetCustomFlag(bool value);                  // guess
    virtual void SetViewMode(uint32 mode, bool remember);    // guess

    void SetStyle(uint32 flag, bool value);  // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;                    // guess
    uint32 mPageNumber;                  // guess
    uint32 mItemsPerPage;                // guess
    uint32 mPageStep;                    // guess
    uint32 mField2c;                     // guess
    uint32 mField30;                     // guess
    uint32 mField34[2];                  // guess
    uint32 mField3c[2];                  // guess
    uint32 mField44[2];                  // guess
    uint32 mField4c[2];                  // guess
    cRZAutoRefCount<cIGZWin> mOwner;     // guess
    char mUnknown58[0x160 - 0x58];       // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};

namespace nTSCASCore {
class cITSMeshOverlayEntry : public cIGZUnknown {};  // guess
}

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];      // guess
};

class cTSWinProcCollarThumbnail : public cTSWinProcGridThumbnail {
public:
    __forceinline cTSWinProcCollarThumbnail() : mUnknown14(0), mCollarKey(0) {}
    virtual bool QueryInterface(uint32 id, void** out);

    void SetPlacementMode(int mode);                                                   // guess
    void SetCollar(uint32 index, nTSCASCore::cITSMeshOverlayEntry* entry);             // guess

    uint32 mUnknown14;           // guess
    uint32 mCollarKey;           // guess
    cWinPtr<cIGZBuffer> mImage;  // guess
    uint32 mUnknown20;           // guess
};

class cTSWinProcCollarGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcCollarGrid();
    virtual ~cTSWinProcCollarGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual cTSWinProcCollarThumbnail* MakeCollarThumbnail();  // guess

    std::vector<cRZAutoRefCount<nTSCASCore::cITSMeshOverlayEntry> >* mCollars;  // guess
    int mPlacementMode;                                                        // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcCollarGrid::cTSWinProcCollarGrid() {}

bool cTSWinProcCollarGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb19c0cb3) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcCollarGrid::Init(void* a, void* b) {
    if (cTSWinProcGrid::Init(a, b)) return true;
    return false;
}

bool cTSWinProcCollarGrid::Shutdown(void* a, void* b) {
    mCollars = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcCollarGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRZAutoRefCount<cTSWinProcCollarThumbnail> thumbnail;
        bool result = false;
        if (!item.second->QueryInterface(0xd19c0dd2, reinterpret_cast<void**>(thumbnail.AsPPObj()))) return result;
        thumbnail->SetPlacementMode(mPlacementMode);
        thumbnail->SetCollar(index, mCollars->at(index));
        result = true;
        return result;
    }
    return false;
}

cTSWinProcCollarThumbnail* cTSWinProcCollarGrid::MakeCollarThumbnail() {
    return new cTSWinProcCollarThumbnail;
}
