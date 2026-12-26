// cTSWinProcNeighborhoodMainMenu: the neighborhood chooser's thumbnail grid.
#include <string>
#include <utility>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cITSThumbnail;
class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();  // guess
    virtual void Win04();  // guess
    virtual void Win05();  // guess
    virtual void Win06();  // guess
    virtual void Win07();  // guess
    virtual void Win08();  // guess
    virtual void Win09();  // guess
    virtual void Win10();  // guess
    virtual void Win11();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void ChildDelete(cIGZWin* child);  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void Win63();  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Move(int x, int y);  // guess
    virtual void Win67();  // guess
    virtual void Win68();  // guess
    virtual void Win69();  // guess
    virtual void Win70();  // guess
    virtual void Win71();  // guess
    virtual void Win72();  // guess
    virtual void Win73();  // guess
    virtual void ScreenToLocal(int& x, int& y);  // guess
    virtual void Win75();  // guess
    virtual void Win76();  // guess
    virtual void Win77();  // guess
    virtual void Win78();  // guess
    virtual void Win79();  // guess
    virtual void Win80();  // guess
    virtual void Win81();  // guess
    virtual void Win82();  // guess
    virtual void Win83();  // guess
    virtual void Win84();  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();  // guess
    virtual void Win87();  // guess
    virtual bool IsVisible();  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
};

class cServiceRef {
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef() { Release(); }
    cIGZWinMgr* mPtr;
};

class cITSThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetImage(int image, const cIGZString& tip);  // guess
    virtual void SetItem(cIGZUnknown* item);  // guess
    virtual cIGZUnknown* GetItem();  // guess
    virtual void SetIndex(uint32 index);  // guess
    virtual void SetSelected(bool selected);  // guess
};

class cITSItem : public cIGZUnknown {  // guess
public:
    virtual void Item03();  // guess
    virtual void Item04();  // guess
    virtual void Item05();  // guess
    virtual void Item06();  // guess
    virtual void Item07();  // guess
    virtual void Item08();  // guess
    virtual void Item09();  // guess
    virtual void Item10();  // guess
    virtual void Item11();  // guess
    virtual uint32 GetID();  // guess
};

class cITSGridControl : public cIGZUnknown {  // guess
public:
    virtual void SetDirty();  // guess
};

class cITSControlA : public cIGZUnknown {  // guess
public:
    virtual void A03();  // guess
    virtual void A04();  // guess
    virtual void A05();  // guess
    virtual cIGZWin* GetWindowA();  // guess
    virtual void UpdateA();  // guess
};

class cITSControlB : public cIGZUnknown {  // guess
public:
    virtual void B03();  // guess
    virtual void B04();  // guess
    virtual void B05();  // guess
    virtual void B06();  // guess
    virtual cIGZWin* GetWindowB();  // guess
    virtual void UpdateB();  // guess
};

class cITSControlC : public cIGZUnknown {  // guess
public:
    virtual void C03();  // guess
    virtual void C04();  // guess
    virtual void C05();  // guess
    virtual void C06();  // guess
    virtual void C07();  // guess
    virtual void C08();  // guess
    virtual void C09();  // guess
    virtual cIGZWin* GetWindowC();  // guess
    virtual void UpdateC();  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();  // guess
    virtual void Server01();  // guess
    virtual void Server02();  // guess
    virtual void Server03();  // guess
    virtual void Server04();  // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};
cTSMessageServer* GetMessageServer();

class cRZStopwatch {
public:
    void Stop();
    void Halt();
    void Restart();
    bool IsRunning() const;
    uint32 GetElapsed() const;
    uint32 mData[6];  // guess
};

class cUIParams {
public:
    int GetInt(const char* name, int defaultValue);
    void GetResource(const char* name, uint32& first, uint32& second, uint32& third);  // guess
    uint32 mData[9];  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 first, uint32 second, uint32 third, uint32 fourth);
    uint32 mUnknown20[3];  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* resource, cIGZUnknown** out, int show);  // guess

template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    void** Receive() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    cWinPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

template <class T>
class cRefHolder {  // guess
public:
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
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
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();                                              // guess
    virtual void RefreshThumbnails(uint32 page);                                // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);          // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);        // guess
    virtual void Grid29();                                                      // guess
    virtual void Grid30();                                                      // guess
    virtual void Grid31();                                                      // guess
    virtual void Grid32();                                                      // guess
    virtual void Grid33();                                                      // guess
    virtual void Grid34();                                                      // guess
    virtual void HideThumbnail(cThumbnailItem& item);                           // guess
    virtual void Grid36();                                                      // guess
    virtual void Grid37();                                                      // guess
    virtual void Grid38();                                                      // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);        // guess

    char mGrid[0x150];  // guess
};

class cITSWinProcNeighborhoodMainMenu : public cIGZUnknown {};  // guess

class cTSWinProcNeighborhoodMainMenu : public cTSWinProcGrid,
                                       public cITSWinProcNeighborhoodMainMenu,
                                       public cIGZMessageTarget2 {
public:
    cTSWinProcNeighborhoodMainMenu();
    virtual ~cTSWinProcNeighborhoodMainMenu();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);

    void ProcessAction(int action);        // guess
    void ShowPreview(uint32 index);        // guess
    void DisplayRandomSims();              // guess
    void ShowImportDialog();               // guess

    cRZAutoRefCount<cITSControlB> mControlB;              // guess
    cRZAutoRefCount<cITSControlA> mControlA;              // guess
    cRZAutoRefCount<cITSControlC> mControlC;              // guess
    cRZAutoRefCount<cIGZUnknown> mControl174;             // guess
    cRZAutoRefCount<cIGZUnknown> mControl178;             // guess
    cRZAutoRefCount<cIGZUnknown> mControl17C;             // guess
    std::vector<cRefHolder<cITSItem> > mItems;            // guess
    cRZAutoRefCount<cIGZUnknown> mControl18C;             // guess
    cRZAutoRefCount<cIGZUnknown> mControl190;             // guess
    cRZAutoRefCount<cIGZUnknown> mControl194;             // guess
    cRZAutoRefCount<cIGZWin> mWindow;                     // guess
    cUIParams mParams;                                    // guess
    cRZStopwatch mStopwatch;                              // guess
    uint32 mUnknown1D8[12];                               // guess
    bool mUnknown208;                                     // guess
    bool mAnimating;                                      // guess
    uint32 mSelectedID;                                   // guess
    uint32 mSelectedIndex;                                // guess
    uint32 mUnknown214[2];                                // guess
    bool mClicked;                                        // guess
    uint32 mType;                                         // guess
    uint32 mNumber;                                       // guess
    std::vector<uint32> mFirstList;                       // guess
    std::vector<uint32> mSecondList;                      // guess
    uint32 mImportCount;                                  // guess
    bool mImported;                                       // guess
    uint32 mUnknown248[8];                                // guess
};

cTSWinProcNeighborhoodMainMenu::cTSWinProcNeighborhoodMainMenu() {}  // guess

cTSWinProcNeighborhoodMainMenu::~cTSWinProcNeighborhoodMainMenu() {}  // guess

bool cTSWinProcNeighborhoodMainMenu::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6c04110f) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodMainMenu*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcNeighborhoodMainMenu::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 4:
        if (message.mData1 == 0x1b) {
            cIGZWin* child = mWindow->GetChildByID(0xa3);
            if (!child || child->IsVisible()) ProcessAction(2);
        }
        return true;
    case 0xa2bf8acd:
        if (!mAnimating) {
            cWinMgrRef winMgr;
            int x = (winMgr.mPtr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2;
            int y = (winMgr.mPtr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2;
            if (mWindow->GetLeft() != x || mWindow->GetTop() != y) mWindow->Move(x, y);
            cIGZWin* child = mWindow->GetChildByID(0xda36c7d);
            if (child) {
                x = (winMgr.mPtr->GetMainWindow()->GetWidth() - child->GetWidth()) / 2;
                y = (winMgr.mPtr->GetMainWindow()->GetHeight() - child->GetHeight()) / 2;
                mWindow->ScreenToLocal(x, y);
                if (child->GetLeft() != x || child->GetTop() != y) child->Move(x, y);
            }
            if (mControlA) mControlA->UpdateA();
            if (mControlC) mControlC->UpdateC();
            if (mControlB) mControlB->UpdateB();
        }
        break;
    }
    return cTSWinProcGrid::DoWinProcMessage0(window, message);
}

// Not matching yet
bool cTSWinProcNeighborhoodMainMenu::Shutdown(cIGZWin* window, cGZMessage& message) {
    mItems.clear();
    if (mControlB) window->ChildDelete(mControlB->GetWindowB());
    mControlB = 0;
    if (mControlA) window->ChildDelete(mControlA->GetWindowA());
    mControlA = 0;
    if (mControlC) window->ChildDelete(mControlC->GetWindowC());
    mControlC = 0;
    mFirstList.clear();
    mSecondList.clear();
    mControl174 = 0;
    mControl178 = 0;
    mControl17C = 0;
    mControl190 = 0;
    mControl194 = 0;
    mControl18C = 0;
    mWindow = 0;
    mStopwatch.Stop();
    cTSMessageServer* server = GetMessageServer();
    if (server) {
        server->RemoveNotification(this, 0xedb4547b);
        server->RemoveNotification(this, 0x8db6079d);
        server->RemoveNotification(this, 0x8dde6e6f);
    }
    return cTSWinProcGrid::Shutdown(window, message);
}

bool cTSWinProcNeighborhoodMainMenu::onTick(cIGZWin* window) {
    if (mClicked) {
        if (mWindow) {
            ProcessAction(0);
            mClicked = false;
        }
    } else if (mStopwatch.IsRunning() && mStopwatch.GetElapsed() > 250) {
        mStopwatch.Halt();
        ShowPreview(mSelectedIndex);
    }
    return true;
}

uint32 cTSWinProcNeighborhoodMainMenu::GetItemCount() {
    return mItems.size();
}

// Not matching yet
bool cTSWinProcNeighborhoodMainMenu::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mItems.size()) {
        cRZAutoRefCount<cITSThumbnail> thumbnail;
        if (item.second->QueryInterface(0xacaba588, (void**)thumbnail.AsPPObj())) {
            cRZString key;
            key.Sprintf("TipText_%d_%d", mType, mNumber);
            uint32 type = 0;
            uint32 group = 0;
            uint32 instance = 0;
            mParams.GetResource(key.c_str(), type, group, instance);
            cTSResourceString tip(type, group, instance, 0x2026960b);
            key.Sprintf("ThumbImage_%d_%d", mType, mNumber);
            thumbnail->SetImage(mParams.GetInt(key.c_str(), 1), tip);
            thumbnail->SetItem(mItems[index]);
            thumbnail->SetIndex(index);
            if (thumbnail->GetItem()) {
                thumbnail->SetSelected(static_cast<cITSItem*>(thumbnail->GetItem())->GetID() ==
                                       mSelectedID);
            } else {
                thumbnail->SetSelected(false);
            }
            return true;
        }
    }
    return false;
}

void cTSWinProcNeighborhoodMainMenu::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cITSThumbnail> thumbnail;
        if (item.second->QueryInterface(0xacaba588, (void**)thumbnail.AsPPObj()))
            thumbnail->SetItem(0);
    }
}

// Not matching yet
bool cTSWinProcNeighborhoodMainMenu::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa2:
            mStopwatch.Halt();
            ShowImportDialog();
            return true;
        case 0xa3:
            mStopwatch.Halt();
            ProcessAction(2);
            return true;
        case 0xa4:
        case 0xa5:
            mStopwatch.Halt();
            ProcessAction(5);
            return true;
        }
    }
    return cTSWinProcGrid::DoWinProcMessage(window, message);
}
