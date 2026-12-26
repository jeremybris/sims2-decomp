// cTSWinProcSimChooser: the column of sim thumbnails for the active household.
#include <list>
#include <utility>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;     // guess
    uint32 type;   // guess
    uint32 data;   // guess
    uint32 data2;  // guess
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
    virtual cIGZWin* GetParentWin();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual bool ChildAdd(cIGZWin* child);     // guess
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual bool HasChild(cIGZWin* child, int depth);  // guess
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
    virtual void HideWindow();              // guess
    virtual bool IsVisible();               // guess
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
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* mPtr;
};

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);      // guess
    bool IsEmpty();                             // guess
    void GetValue(const char* name, int& value);  // guess
    uint32 mUnknown00[9];                       // guess
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    uint32 mData[2];  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();  // guess
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSPerson : public cIGZUnknown {};  // guess
class cIGZScriptableControlSet : public cIGZUnknown {};  // guess
class cITSWinProcSimChooserThumbnail : public cIGZUnknown {};  // guess

typedef std::list<cRZAutoRefCount<cITSPerson> > cPersonList;  // guess
typedef std::list<std::pair<cRZAutoRefCount<cIGZScriptableControlSet>,
                            cRZAutoRefCount<cITSWinProcSimChooserThumbnail> > >
    cThumbnailList;  // guess

class cITSWinProcSimChooser : public cIGZUnknown {  // guess
public:
    virtual bool HasPets() = 0;               // guess
    virtual void Show() = 0;                  // guess
    virtual void Hide() = 0;                  // guess
    virtual void Reposition() = 0;            // guess
    virtual void Refresh() = 0;               // guess
    virtual void Unknown08() = 0;             // guess
    virtual bool Attach(cIGZWin* parent) = 0;  // guess
    virtual bool Detach() = 0;                // guess
};

class cTSWinProcSimChooser : public cRZWinProc4, public cITSWinProcSimChooser {
public:
    enum eSkewer {  // guess
        kSkewerSims,  // guess
        kSkewerPets   // guess
    };

    cTSWinProcSimChooser();
    virtual ~cTSWinProcSimChooser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool HasPets();  // guess
    virtual void Show();  // guess
    virtual void Hide();  // guess
    virtual void Reposition();  // guess
    virtual void Refresh();  // guess
    virtual bool Attach(cIGZWin* parent);  // guess
    virtual bool Detach();  // guess

    uint32 GetSkewerCount(eSkewer skewer);                               // guess
    void ResizeThumbList(eSkewer skewer, uint32 count);                  // guess
    void GetSimsForSkewers(cPersonList& sims, cPersonList& pets);        // guess
    void UpdateThumbnails(cPersonList& people, cThumbnailList& thumbs);  // guess
    void UpdateLayout();                                                 // guess

    cUIDragHelper mDragHelper;                    // guess
    cTerrainMessageRegistration mRegistration;    // guess
    cThumbnailList mThumbnails[2];                // guess
    int mBottomMargin1;                           // guess
    int mBottomMargin2;                           // guess
    int mTopMargin1;                              // guess
    int mTopMargin2;                              // guess
    int mSkewerCeiling1;                          // guess
    int mSkewerCeiling2;                          // guess
    int mOverflowCeiling;                         // guess
    int mThumbnailOffsetX;                        // guess
    int mThumbnailSpacer;                         // guess
    int mUnknown4c;                               // guess
    int mUnknown50;                               // guess
    int mActionQGutterX;                          // guess
    cRZAutoRefCount<cIGZWin> mWindow;             // guess
    cRZAutoRefCount<cIGZWin> mChildWindow;        // guess
    cWinPtr<cIGZUnknown> mControls[7];            // guess
};

cTSWinProcSimChooser::cTSWinProcSimChooser() {}  // guess

cTSWinProcSimChooser::~cTSWinProcSimChooser() {}

bool cTSWinProcSimChooser::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb93f5cb) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSimChooser*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcSimChooser::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.m0 != 0xed7f9ece) return cRZWinProc4::DoWinProcMessage(window, message);
    if (window->IsVisible()) Refresh();
    return true;
}

// Not matching yet
bool cTSWinProcSimChooser::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    mDragHelper.Attach(0, window);
    mWindow = window;
    window = mWindow;
    for (uint32 i = 0; i < 7; i++) window->GetChildAs(0xa001 + i, 0x22ba0121, mControls[i].AsPPVoid());
    cUIParams params;
    params.Load(mWindow, 0x515d96dc);
    if (!params.IsEmpty()) {
        params.GetValue("kThumbnailOffsetX", mThumbnailOffsetX);
        params.GetValue("kThumbnailBottomMargin1", mBottomMargin1);
        params.GetValue("kThumbnailBottomMargin2", mBottomMargin2);
        params.GetValue("kThumbnailTopMargin1", mTopMargin1);
        params.GetValue("kThumbnailTopMargin2", mTopMargin2);
        params.GetValue("kSkewerCeiling1", mSkewerCeiling1);
        params.GetValue("kSkewerCeiling2", mSkewerCeiling2);
        params.GetValue("kOverflowCeiling", mOverflowCeiling);
        params.GetValue("kThumbnailSpacer", mThumbnailSpacer);
        params.GetValue("kActionQGutterX", mActionQGutterX);
    }
    return true;
}

bool cTSWinProcSimChooser::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDragHelper.Detach(0, window);
    for (int i = 0; i < 2; i++) mThumbnails[i].clear();
    Detach();
    mWindow = 0;
    mChildWindow = 0;
    for (int j = 0; j < 7; j++) mControls[j] = 0;
    return true;
}

bool cTSWinProcSimChooser::HasPets() {
    return GetSkewerCount(kSkewerPets) != 0;
}

void cTSWinProcSimChooser::Show() {
    if (mWindow) mWindow->SetVisible(true);
}

void cTSWinProcSimChooser::Hide() {
    if (mWindow) mWindow->HideWindow();
}

void cTSWinProcSimChooser::Reposition() {
    if (mWindow && mChildWindow && !mWindow->HasChild(mChildWindow, 0x12)) UpdateLayout();
}

void cTSWinProcSimChooser::Refresh() {
    cPersonList sims;
    cPersonList pets;
    bool changed = false;
    GetSimsForSkewers(sims, pets);
    uint32 simCount = GetSkewerCount(kSkewerSims);
    if (simCount != sims.size()) {
        ResizeThumbList(kSkewerSims, sims.size());
        changed = true;
    }
    UpdateThumbnails(sims, mThumbnails[0]);
    uint32 petCount = GetSkewerCount(kSkewerPets);
    if (petCount != pets.size()) {
        ResizeThumbList(kSkewerPets, pets.size());
        changed = true;
    }
    UpdateThumbnails(pets, mThumbnails[1]);
    if (changed) UpdateLayout();
}

bool cTSWinProcSimChooser::Attach(cIGZWin* parent) {
    if (mWindow && parent && parent->ChildAdd(mWindow)) {
        Reposition();
        return true;
    }
    return false;
}

bool cTSWinProcSimChooser::Detach() {
    if (mWindow && mWindow->GetParentWin()) return mWindow->GetParentWin()->ChildRemove(mWindow);
    return false;
}
