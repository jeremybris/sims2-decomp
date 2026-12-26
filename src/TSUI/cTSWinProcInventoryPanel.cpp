// cTSWinProcInventoryPanelBase: the common base of the inventory and rewards panels.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};  // guess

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
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);      // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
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
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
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

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cInventoryListener {  // guess
public:
    virtual void Register(int a, void* b);    // guess
    virtual void Unregister(int a, void* b);  // guess
    uint32 mUnknown04[5];                     // guess
};

class cITSWinProcRewardsCatalog : public cIGZUnknown {};  // guess

class cTSWinProcInventoryPanelBase : public cTSWinProcGrid2, public cITSWinProcRewardsCatalog {
public:
    cTSWinProcInventoryPanelBase();
    virtual ~cTSWinProcInventoryPanelBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void Refresh();

    cInventoryListener mListener;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcInventoryPanelBase::cTSWinProcInventoryPanelBase() {}

bool cTSWinProcInventoryPanelBase::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2d98ee27 && id != 0xf24dda6b) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcRewardsCatalog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcInventoryPanelBase::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree(reinterpret_cast<cITSCatalogOwner*>(window)) && message.mType == 0x2f5d1d55) {
        Refresh();
        return true;
    }
    return cTSWinProcGrid::DoWinProcMessage0(window, message);
}

bool cTSWinProcInventoryPanelBase::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGrid::onAttach(window, message)) return false;
    mListener.Register(0, window);
    return true;
}

bool cTSWinProcInventoryPanelBase::onDetach(cIGZWin* window, const cGZMessage& message) {
    mListener.Unregister(0, window);
    return cTSWinProcGrid::onDetach(window, message);
}

void cTSWinProcInventoryPanelBase::Refresh() {
    if (mOwner) cTSWinProcGrid::Refresh();
}
