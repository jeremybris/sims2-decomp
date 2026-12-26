// cTSWinProcBusinessRewards: the reward tracks of an owned business.
#include <unordered_map>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();                          // guess
    virtual bool Shutdown();                      // guess
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChildWindowFromIndex(uint32 index);  // guess
    virtual void SetParentIndex(uint32 index);               // guess
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void RemoveChild(cIGZWin* window);  // guess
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual cRZRect& GetArea();  // guess
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(long x, long y);  // guess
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
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Invalidate();  // guess
};

class cRZWinProc4;

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Manager30();
    virtual void Manager31();
    virtual void Manager32();
    virtual void Manager33();
    virtual void Manager34();
    virtual void Manager35();
    virtual void Manager36();
    virtual void Manager37();
    virtual void Manager38();
    virtual void Manager39();
    virtual void Manager40();
    virtual void Manager41();
    virtual uint32 DoModal(cIGZWin* window);  // guess
};

// The window interface of the reward popup.
class cIGZPopupWindow : public cIGZUnknown {  // guess
public:
    virtual bool Init();                          // guess
    virtual bool Shutdown();                      // guess
    virtual void Hide();                          // guess
    virtual void Show();                          // guess
    virtual void Popup07();
    virtual void Popup08();
    virtual void Popup09();
    virtual void SetArea(const cRZRect& area);    // guess
    virtual void SetFlag(int flag, int value);    // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
bool IsButtonState(cIGZWin* window, uint32 id);
void ReleaseManageExtra(cIGZUnknown* window, int result);

class cServiceRef {
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Pause();   // guess
    virtual void Resume();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cRefHolder {
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder& operator=(T* other);
    ~cRefHolder() {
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

// The window that describes the reward under the mouse.
class cITSRewardPopup : public cIGZUnknown {  // guess
public:
    virtual void Popup03();
    virtual void Popup04();
    virtual void Popup05();
    virtual void Popup06();
    virtual void Popup07();
    virtual void Popup08();
    virtual void Popup09();
    virtual void Popup10();
    virtual void Popup11();
    virtual void Popup12();
    virtual void Popup13();
    virtual void Popup14();
    virtual void Popup15();
    virtual void Popup16();
    virtual void Popup17();
    virtual void Popup18();
    virtual void Popup19();
    virtual void Popup20();
    virtual void Popup21();
    virtual void Popup22();
    virtual void Popup23();
    virtual void Popup24();
    virtual void Popup25();
    virtual void Popup26();
    virtual void Popup27();
    virtual void Popup28();
    virtual void Popup29();
    virtual void SetReward(cIGZUnknown* thumbnail, cIGZString& name, cIGZString& description);  // guess
    uint32 mRefCount;                                                                           // guess
};

class cTSWinRewardPopup : public cITSRewardPopup, public cIGZPopupWindow {  // guess
public:
    cTSWinRewardPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[0x33];  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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
    uint32 mRefCount;  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cTSWinProcBusinessRewards : public cRZWinProc4, public cIGZWinMessageFilter {
public:
    cTSWinProcBusinessRewards();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcBusinessRewards();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool Initialize(long business);
    virtual uint32 Show();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    bool Configure();                                  // guess
    void Accept();                                     // guess
    bool RewardButtonClicked(uint32 id, bool selected);  // guess
    void GetRewardThumbnail(long track, long reward, uint32 riid, void** out);
    void GetRewardText(long track, long reward, cIGZString& name, cIGZString& description);

    bool mShowing;                                       // guess
    cRZAutoRefCount<cIGZWin> mDialog;                    // guess
    cRefHolder<cIGZWin> mRoot;                           // guess
    uint32 mUnknown18[9];                                // guess
    cRZAutoRefCount<cTSWinRewardPopup> mPopup;           // guess
    uint32 mUnknown40[8];                                // guess
    long mBusiness;                                      // guess
    uint32 mUnknown64[20];                               // guess
    cRZAutoRefCount<cIGZUnknown> mManager;               // guess
    std::unordered_map<cIGZWin*, cRZAutoRefCount<cIGZUnknown> > mThumbnails;  // guess
    uint32 mUnknownd8[8];                                // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcBusinessRewards::cTSWinProcBusinessRewards() {}

cTSWinProcBusinessRewards::~cTSWinProcBusinessRewards() {}

bool cTSWinProcBusinessRewards::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    mRoot = 0;
    mManager = 0;
    mThumbnails.clear();
    if (mPopup) {
        mPopup->Shutdown();
        mPopup = 0;
    }
    return true;
}

// Not matching yet
bool cTSWinProcBusinessRewards::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        uint32 id = message.mData2;
        switch (id) {
        case 0xa6002:
            Accept();
        case 0xa6003:
            ReleaseManageExtra(window, 0);
            return true;
        default:
            if (id & 0x10000000) return RewardButtonClicked(id & 0xefffffff, IsButtonState(mDialog, id));
        }
    }
    return false;
}

bool cTSWinProcBusinessRewards::Initialize(long business) {
    mBusiness = business;
    if (LoadWindow(0xabba4020, 0, 0, reinterpret_cast<cIGZUnknown**>(mRoot.AsPPVoid()), 1) && mRoot) {
        mRoot->SetParentIndex(0);
        cIGZWin* child = mRoot->GetChildWindowFromIndex(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
            cRefHolder<cIGZWinProcOwner> owner;
            if (child->QueryInterface(0x5386d516, owner.AsPPVoid())) return owner->SetWinProc(this);
        }
    }
    return false;
}

// Not matching yet
uint32 cTSWinProcBusinessRewards::Show() {
    if (mDialog && !mShowing) {
        cWinMgrRef windowManager;
        if (windowManager.mPtr) {
            if (Configure()) {
                if (windowManager->GetMainWindow())
                    mDialog->Move((windowManager->GetMainWindow()->GetWidth() - mDialog->GetWidth()) / 2,
                                  (windowManager->GetMainWindow()->GetHeight() - mDialog->GetHeight()) / 2);
                mShowing = true;
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) mode->Pause();
                uint32 result = windowManager->DoModal(mDialog);
                mDialog->Invalidate();
                if (mode) mode->Resume();
                mShowing = false;
                mDialog->Shutdown();
                return result;
            }
            mDialog->Shutdown();
        }
    }
    mShowing = false;
    return 0;
}

bool cTSWinProcBusinessRewards::DoMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x13 || message.mType == 0x14) {
        cRefHolder<cIGZUnknown> button;
        if (window && window->QueryInterface(0x8810, button.AsPPVoid())) {
            if (!mPopup) {
                mPopup = new cTSWinRewardPopup;
                mPopup->Init();
            }
            if (message.mType == 0x13) {
                uint32 id = window->GetID() & 0xefffffff;
                long track = id >> 16;
                long reward = (uint16)id;
                cRefHolder<cIGZUnknown> thumbnail;
                GetRewardThumbnail(track, reward, 0x20732180, thumbnail.AsPPVoid());
                cRZString name;
                cRZString description;
                GetRewardText(track, reward, name, description);
                cRZRect area = window->GetArea();
                mPopup->SetReward(thumbnail, name, description);
                mPopup->SetArea(area);
                mPopup->SetFlag(1, 0x10);
                mPopup->Show();
            } else {
                mPopup->Hide();
            }
        }
    }
    return false;
}
