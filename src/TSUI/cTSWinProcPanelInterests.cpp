// cTSWinProcPanelInterests: the interests sub-panel of the control panel.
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
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
    uint32 mRefCount;                         // guess
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void Grid08();
    virtual void Grid09();
    virtual void Grid10();
    virtual void Grid11();
    virtual void Grid12();
    virtual void Grid13();
    virtual void Grid14();
    virtual void Grid15();
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);

    void SetStyle(uint32 flag, bool value);  // guess

    uint32 mUnknown10[9];  // guess
    uint32 mField34[3];    // guess
    uint32 mField40[5];    // guess
    char mUnknown54[0x10c];  // guess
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

class cITSWinProcInterestThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetInterestID(uint32 id);  // guess
    virtual void Thumb04();
    virtual void Thumb05();
    virtual cIGZWin* GetWindow();  // guess
};

class cTSWinProcInterestThumbnail : public cRZWinProc4, public cITSWinProcInterestThumbnail {  // guess
public:
    cTSWinProcInterestThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[5];  // guess
};

struct cInterestEntry {  // guess
    cRZAutoRefCount<cIGZUnknown> mInterest;  // guess
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];                                  // guess
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void SetVisible(bool visible);  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cITSWinProcPanelInterests : public cIGZUnknown {};

class cTSWinProcPanelInterests : public cTSWinProcGrid, public cITSWinProcUCPSubPanel, public cITSWinProcPanelInterests {
public:
    cTSWinProcPanelInterests(bool people);
    virtual ~cTSWinProcPanelInterests();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);

    void UpdateLayout();   // guess
    void LoadInterests();  // guess

    cRZAutoRefCount<cIGZUnknown> mSound;     // guess
    std::vector<cInterestEntry> mInterests;  // guess
    cUIDragHelper mDragHelper;               // guess
    uint32 mUnknown184;                      // guess
};

cTSWinProcPanelInterests::cTSWinProcPanelInterests(bool people) {}  // guess

cTSWinProcPanelInterests::~cTSWinProcPanelInterests() {}  // guess

bool cTSWinProcPanelInterests::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xec448991:
        if (CheckOwnerTree((cITSCatalogOwner*)window)) UpdateLayout();
        return true;
    default:
        return cTSWinProcGrid::DoWinProcMessage0(window, message);
    }
}

bool cTSWinProcPanelInterests::Init(cIGZWin* window, cGZMessage& message) {
    mField34[0] = 0;
    mField34[1] = 0;
    mField34[2] = 0;
    mField40[0] = 5;
    mField40[1] = 9;
    mField40[2] = 18;
    mField40[3] = 3;
    mField40[4] = 6;
    SetStyle(1, false);
    if (cTSWinProcGrid::Init(window, message)) {
        mDragHelper.Attach(0, window);
        LoadInterests();
        return true;
    }
    return false;
}

bool cTSWinProcPanelInterests::Shutdown(cIGZWin* window, cGZMessage& message) {
    mDragHelper.Detach(0, window);
    mInterests.clear();
    mSound = 0;
    return cTSWinProcGrid::Shutdown(window, message);
}

bool cTSWinProcPanelInterests::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcInterestThumbnail> thumbnail(new cTSWinProcInterestThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
            LoadWindow(0x4906500e, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}
