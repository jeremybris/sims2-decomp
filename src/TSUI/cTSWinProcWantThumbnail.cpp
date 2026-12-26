// cTSWinProcWantThumbnail: one want or fear in the control panel.
#include "cRZAutoRefCount.h"

class cITSCatalogOwner;

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void SendMessage(cGZMessage& message);  // guess
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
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
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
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

class cITSWantDefinition : public cIGZUnknown {  // guess
public:
    virtual void WantDefinition_03();
    virtual void WantDefinition_04();
    virtual void WantDefinition_05();
    virtual void WantDefinition_06();
    virtual void WantDefinition_07();
    virtual bool IsFear();  // guess
};

class cITSWantInstance : public cIGZUnknown {  // guess
public:
    virtual void WantInstance_03();
    virtual void WantInstance_04();
    virtual void WantInstance_05();
    virtual void WantInstance_06();
    virtual void WantInstance_07();
    virtual void WantInstance_08();
    virtual void WantInstance_09();
    virtual void WantInstance_10();
    virtual void WantInstance_11();
    virtual cITSWantDefinition* GetWant();  // guess
    virtual uint32 GetObjectGUID();  // guess
    virtual short* GetParameters();  // guess
    virtual void WantInstance_15();
    virtual void WantInstance_16();
    virtual void WantInstance_17();
    virtual void WantInstance_18();
    virtual void WantInstance_19();
    virtual void WantInstance_20();
    virtual void WantInstance_21();
    virtual bool IsLocked();  // guess
    virtual bool IsFulfilled();  // guess
    virtual void WantInstance_24();
    virtual void WantInstance_25();
    virtual void WantInstance_26();
    virtual void WantInstance_27();
    virtual void WantInstance_28();
    virtual void SetLocked(bool locked);  // guess
};

class cIGZWinAnimation : public cIGZUnknown {  // guess
public:
    virtual void WinAnimation_03();
    virtual void WinAnimation_04();
    virtual void WinAnimation_05();
    virtual void WinAnimation_06();
    virtual void WinAnimation_07();
    virtual void WinAnimation_08();
    virtual void WinAnimation_09();
    virtual void WinAnimation_10();
    virtual void WinAnimation_11();
    virtual void WinAnimation_12();
    virtual void WinAnimation_13();
    virtual void WinAnimation_14();
    virtual void WinAnimation_15();
    virtual void Play();  // guess
    virtual void WinAnimation_17();
    virtual void SetSound(const char* name);  // guess
};

class cITSObjectDescription {  // guess
public:
    virtual void Description_00();
    virtual void Description_01();
    virtual void Description_02();
    virtual void Description_03();
    virtual void Description_04();
    virtual void Description_05();
    virtual void Description_06();
    virtual void Description_07();
    virtual bool IsUnique();  // guess
};

class cITSCatalogDescription {  // guess
public:
    virtual void Catalog_00();
    virtual void Catalog_01();
    virtual void Catalog_02();
    virtual void Catalog_03();
    virtual void Catalog_04();
    virtual void Catalog_05();
    virtual void Catalog_06();
    virtual void Catalog_07();
    virtual void Catalog_08();
    virtual void Catalog_09();
    virtual void Catalog_10();
    virtual void Catalog_11();
    virtual void Catalog_12();
    virtual void Catalog_13();
    virtual void Catalog_14();
    virtual cITSObjectDescription* GetDefinition();  // guess
};

class cITSNeighbor {  // guess
public:
    virtual void Neighbor_00();
    virtual void Neighbor_01();
    virtual void Neighbor_02();
    virtual void Neighbor_03();
    virtual void Neighbor_04();
    virtual void Neighbor_05();
    virtual void Neighbor_06();
    virtual void Neighbor_07();
    virtual bool IsDead();  // guess
};

class cITSNeighborManager {  // guess
public:
    virtual void Manager_00();
    virtual void Manager_01();
    virtual void Manager_02();
    virtual void Manager_03();
    virtual void Manager_04();
    virtual void Manager_05();
    virtual void Manager_06();
    virtual void Manager_07();
    virtual void Manager_08();
    virtual void Manager_09();
    virtual void Manager_10();
    virtual void Manager_11();
    virtual void Manager_12();
    virtual void Manager_13();
    virtual void Manager_14();
    virtual void Manager_15();
    virtual cITSNeighbor* GetNeighbor(int id, bool load);  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Hood_00();
    virtual void Hood_01();
    virtual void Hood_02();
    virtual void Hood_03();
    virtual void Hood_04();
    virtual void Hood_05();
    virtual void Hood_06();
    virtual void Hood_07();
    virtual void Hood_08();
    virtual void Hood_09();
    virtual void Hood_10();
    virtual void Hood_11();
    virtual void Hood_12();
    virtual void Hood_13();
    virtual void Hood_14();
    virtual void Hood_15();
    virtual void Hood_16();
    virtual void Hood_17();
    virtual void Hood_18();
    virtual void Hood_19();
    virtual void Hood_20();
    virtual void Hood_21();
    virtual void Hood_22();
    virtual cITSCatalogDescription* FindEntry(uint32 guid);  // guess
    virtual void Hood_24();
    virtual void Hood_25();
    virtual void Hood_26();
    virtual void Hood_27();
    virtual void Hood_28();
    virtual void Hood_29();
    virtual void Hood_30();
    virtual void Hood_31();
    virtual void SetWantTarget(uint16 id, cITSWantInstance* want);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System_00();
    virtual void System_01();
    virtual void System_02();
    virtual void System_03();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
    virtual void System_05();
    virtual void System_06();
    virtual void System_07();
    virtual void System_08();
    virtual void System_09();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
    virtual void System_11();
    virtual void System_12();
    virtual void System_13();
    virtual void System_14();
    virtual void System_15();
    virtual void System_16();
    virtual void System_17();
    virtual void System_18();
    virtual void System_19();
    virtual void System_20();
    virtual void System_21();
    virtual void System_22();
    virtual void System_23();
    virtual void System_24();
    virtual void System_25();
    virtual void System_26();
    virtual void System_27();
    virtual void System_28();
    virtual void System_29();
    virtual void System_30();
    virtual bool IsLoaded();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess
bool IsFeatureEnabled(int feature);            // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);                   // guess

class cITSWinProcWantThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03();  // guess
    virtual void SetWant(cITSWantInstance* want, bool glow, bool animate, bool show) = 0;  // guess
    virtual void Thumbnail05();  // guess
    virtual void SetLocked(bool locked) = 0;     // guess
    virtual void EnableClicks(bool enable) = 0;  // guess
};

class cTSWinProcWantThumbnail : public cRZWinProc4, public cITSWinProcWantThumbnail {
public:
    virtual ~cTSWinProcWantThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetWant(cITSWantInstance* want, bool glow, bool animate, bool show);
    virtual void SetLocked(bool locked);
    virtual void EnableClicks(bool enable);

    void StopAnimations();                      // guess
    void SetSelected(bool selected);            // guess
    void UpdateWant(cITSWantInstance* want);    // guess
    void Refresh();                             // guess

    bool mbClicksEnabled;                       // guess
    short mNeighborID;                          // guess
    cWinPtr<cIGZWin> mWindow;                   // guess
    cWinPtr<cIGZWin> mThumbnail;                // guess
    cWinPtr<cIGZWin> mButton;                   // guess
    cWinPtr<cITSWantInstance> mWant;            // guess
    cWinPtr<cIGZWinAnimation> mWantAnimation;   // guess
    cWinPtr<cIGZWinAnimation> mFearAnimation;   // guess
    cWinPtr<cIGZWinAnimation> mGlow;            // guess
    cWinPtr<cIGZWinAnimation> mFulfilledGlow;   // guess
    cWinPtr<cIGZWinAnimation> mWantClick;       // guess
    cWinPtr<cIGZWinAnimation> mFearClick;       // guess
};

cTSWinProcWantThumbnail::~cTSWinProcWantThumbnail() {}  // guess

bool cTSWinProcWantThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4d925c60) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcWantThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcWantThumbnail::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr) && message.m0 == 0xad9ddd08) {
        StopAnimations();
        switch (message.type) {
        case 0x6000:
        case 0x7000:
        case 0x8000:
        case 0x9000:
            UpdateWant(mWant);
            break;
        case 0x4000:
        case 0x5000: {
            if (mButton) mButton->HideWindow();
            cIGZWinAnimation* animation;
            if (mWant->GetWant()->IsFear()) {
                animation = mFearClick;
            } else {
                animation = mWantClick;
            }
            if (animation) {
                animation->Play();
            } else {
                UpdateWant(mWant);
            }
            break;
        }
        }
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcWantThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0x1000, 0x22ba0121, (void**)mThumbnail.AsPPObj());
        mWindow->GetChildAs(0xa000, 0x22ba0121, (void**)mButton.AsPPObj());
        mWindow->GetChildAs(0x8000, 0x4d9ccdad, (void**)mWantAnimation.AsPPObj());
        mWindow->GetChildAs(0x9000, 0x4d9ccdad, (void**)mFearAnimation.AsPPObj());
        mWindow->GetChildAs(0x4000, 0x4d9ccdad, (void**)mGlow.AsPPObj());
        mWindow->GetChildAs(0x5000, 0x4d9ccdad, (void**)mFulfilledGlow.AsPPObj());
        mWindow->GetChildAs(0x6000, 0x4d9ccdad, (void**)mWantClick.AsPPObj());
        mWindow->GetChildAs(0x7000, 0x4d9ccdad, (void**)mFearClick.AsPPObj());
        return true;
    }
    return false;
}

bool cTSWinProcWantThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mWant = 0;
    mThumbnail = 0;
    mButton = 0;
    mWantAnimation = 0;
    mFearAnimation = 0;
    mGlow = 0;
    mFulfilledGlow = 0;
    mWantClick = 0;
    mFearClick = 0;
    return true;
}

// Not matching yet
bool cTSWinProcWantThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.type) {
    case 0x287259f6:
        if (IsFeatureEnabled(0x11) && GetNeighborhoodSystem()->IsLoaded()) {
            if (mWant && GetNeighborhoodSystem() && mNeighborID > 0) {
                cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetNeighborhood();
                if (neighborhood) {
                    cITSObjectDescription* description =
                        neighborhood->FindEntry(mWant->GetObjectGUID())->GetDefinition();
                    uint16 target = mWant->GetParameters()[2];
                    cITSNeighbor* neighbor = GetNeighborhoodSystem()->GetNeighborManager()->GetNeighbor((short)target, true);
                    if (!description->IsUnique() && neighbor) {
                        neighborhood->SetWantTarget(target, mWant);
                    } else {
                        neighborhood->SetWantTarget(mNeighborID, mWant);
                    }
                }
            }
        } else if (mWant && mWindow && mWindow->GetParentWindow()) {
            cGZMessage notification;
            notification.m0 = 0x2dd55ce1;
            notification.data = 0;
            notification.data2 = 0;
            notification.type = (uint32)mWant.mPtr;
            mWindow->GetParentWindow()->SendMessage(notification);
        }
        return true;
    case 0x287259f0:
        if (mWant) {
            bool locked = mWant->IsLocked();
            if (mWindow) {
                if (locked) {
                    if (mWindow->GetParentWindow()) {
                        cGZMessage notification;
                        notification.m0 = 0x2ea8b9be;
                        notification.data = 0;
                        notification.data2 = 0;
                        notification.type = (uint32)mWant.mPtr;
                        mWindow->GetParentWindow()->SendMessage(notification);
                    }
                } else if (mWindow->GetParentWindow()) {
                    cGZMessage notification;
                    notification.m0 = 0x4dc314af;
                    notification.data = 0;
                    notification.data2 = 0;
                    notification.type = (uint32)mWant.mPtr;
                    mWindow->GetParentWindow()->SendMessage(notification);
                }
            }
        }
        return true;
    }
    return false;
}

// Not matching yet
void cTSWinProcWantThumbnail::SetWant(cITSWantInstance* want, bool glow, bool animate, bool show) {
    if (mWindow && mThumbnail) {
        EnableClicks(false);
        StopAnimations();
        SetSelected(false);
        if (want) {
            if (show) mWindow->ShowWindow(1);
            bool fear = want->GetWant()->IsFear();
            UpdateThumbnailButton(mThumbnail, 0x2000, !fear, 0);
            UpdateThumbnailButton(mThumbnail, 0x3000, fear, 0);
            if (glow && mWant) {
                if (mWant->IsFulfilled()) {
                    if (mGlow) {
                        mGlow->SetSound(fear ? "ui_wf_fear_glow" : "ui_wf_want_glow");
                        mGlow->Play();
                    }
                } else if (mFulfilledGlow) {
                    mFulfilledGlow->Play();
                }
            } else if (animate && !want->IsLocked()) {
                if (mButton) mButton->HideWindow();
                cIGZWinAnimation* animation;
                if (fear) {
                    animation = mFearAnimation;
                } else {
                    animation = mWantAnimation;
                }
                if (animation) animation->Play();
            }
            UpdateWant(want);
        } else if (show) {
            mWindow->HideWindow();
        }
        mWant = want;
        Refresh();
    }
}

void cTSWinProcWantThumbnail::SetLocked(bool locked) {
    if (mWant) {
        mWant->SetLocked(locked);
        if (mButton) UpdateThumbnailButton(mButton, 0xd, mWant->IsLocked(), 0);
    }
}

void cTSWinProcWantThumbnail::EnableClicks(bool enable) {
    mbClicksEnabled = enable;
    if (mButton) SetButtonEnabled(mButton, 0xe, enable);
}
