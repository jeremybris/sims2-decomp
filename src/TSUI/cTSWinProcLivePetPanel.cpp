// cTSWinProcLivePetPanel: the live mode control panel for a pet.
#include <utility>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};
class cITSCatalogOwner : public cIGZUnknown {  // guess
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
    virtual int GetLeft();  // guess
    virtual int GetTop();   // guess
    virtual int GetRight();  // guess
    virtual void Win52();
    virtual int GetHeight();  // guess
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetLeft(int left);  // guess
    virtual void SetTop(int top);    // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void SetPosition(int x, int y);  // guess
};

class cIGZWin : public cITSCatalogOwner {};  // guess

class cITSUserSettings : public cIGZUnknown {  // guess
public:
    virtual void SetBool(uint32 key, bool value);  // guess
    virtual void Settings04();
    virtual void SetInt(uint32 key, int value);  // guess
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
    virtual cITSUserSettings* GetSettings();  // guess
};

class cTSSound {  // guess
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};

class cITSMoodPopup : public cIGZUnknown {  // guess
public:
    virtual void Popup03();
    virtual void Popup04();
};

class cITSMoodPopupOwner : public cIGZUnknown {  // guess
public:
    virtual cITSMoodPopup* GetPopup();  // guess
};

cTSSimulatorMode* GetSimulatorMode();  // guess
cTSSound* GetSound();                  // guess
bool CheckOwnerTree(cITSCatalogOwner* window);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool selected, uint32 flags);  // guess
extern const uint32 kPanelOpenSound;
extern const uint32 kPanelCloseSound;

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void ProcUnknown04();
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual ~cRZWinProc4();
    virtual void ProcUnknown06();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {
public:
    virtual void SubUnknown03();
    virtual void Refresh();       // guess
    virtual void UpdateLayout();  // guess
    virtual void SubUnknown06();
    virtual void SetActive(bool active);  // guess
    virtual void SubUnknown08();
    virtual void SubUnknown09();
    virtual void SubUnknown10();
    virtual void SubUnknown11();
    virtual void SubUnknown12();
    virtual void SubUnknown13();
    virtual void SubUnknown14();
    virtual cIGZWin* GetWindow();  // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {
public:
    virtual void SelectSubPanel(long page, bool update);                    // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void UpdatePanel();                                             // guess
    virtual bool onSelPersonChanged();                                      // guess

    int mUnknown0c[2];
};

class cITSWinProcLivePanelBase : public cIGZUnknown {
public:
    virtual void LiveUnknown03();
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSWinProcLivePanelBase : public cTSWinProcUCPSubPanel,
                                public cITSWinProcLivePanelBase,
                                public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onSelPersonChanged();                                        // guess

    void SetCurPage(long page);  // guess
    cIGZWin* GetCurWindow();     // guess
    cITSWinProcUCPSubPanel* GetCurSubPanel();
    std::pair<cRZAutoRefCount<cIGZWin>, cRZAutoRefCount<cITSWinProcUCPSubPanel> >& GetSubPanel(long page);

    int mUnknown1c[8];
    int mPage;
    int mUnknown40[12];  // guess
    bool mbUnknown70;    // guess
    int mUnknown74[17];  // guess
};

class cITSWinProcLivePetPanel : public cIGZUnknown {};

class cTSWinProcLivePetPanel : public cTSWinProcLivePanelBase, public cITSWinProcLivePetPanel {
public:
    cTSWinProcLivePetPanel();
    virtual ~cTSWinProcLivePetPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);   // guess
    virtual void SelectSubPanel(long page, bool update);                  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onSelPersonChanged();                                        // guess
    virtual void Refresh();

    void UpdateMood(bool a, bool b);           // guess
    void UpdateAge(bool a, bool b);            // guess
    void OnShowMoodPopup();                    // guess
    void OnHideMoodPopup();                    // guess
    uint32 GetTabButtonID(long index);         // guess
    uint32 GetSubPanelButtonID(long index);    // guess

    cRZAutoRefCount<cIGZUnknown> mUnknownbc;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownc0;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownc4;  // guess
    cRZAutoRefCount<cITSMoodPopupOwner> mMoodPopup;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknowncc;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownd0;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownd4;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownd8;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknowndc;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknowne0;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknowne4;  // guess
    cRZAutoRefCount<cIGZWin> mSubWindow;      // guess
    cRZAutoRefCount<cIGZWin> mTabWindow;      // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownf0;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownf4;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownf8;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownfc;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown100;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown104;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown108;  // guess
    uint32 mUnknown10c[3];                     // guess
};

cTSWinProcLivePetPanel::cTSWinProcLivePetPanel() {}  // guess

cTSWinProcLivePetPanel::~cTSWinProcLivePetPanel() {}

bool cTSWinProcLivePetPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x915335b8) return cTSWinProcLivePanelBase::QueryInterface(id, out);
    *out = static_cast<cITSWinProcLivePetPanel*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcLivePetPanel::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree(GetWindow())) {
        switch (message.mType) {
        case 0x7ab56431:
            UpdateMood(false, false);
            return true;
        case 0x4c4f2887:
            UpdateAge(true, false);
            return true;
        case 0x2d1bd953:
            UpdateAge(false, true);
            return true;
        }
    }
    return cTSWinProcLivePanelBase::DoWinProcMessage(window, message);
}

bool cTSWinProcLivePetPanel::onDetach(cIGZWin* window, const cGZMessage& message) {
    cITSUserSettings* settings = GetSimulatorMode()->GetSettings();
    if (settings) {
        settings->SetBool(0x91548a8c, mbUnknown70);
        settings->SetInt(0x91548a7d, mPage);
        settings->SetInt(0x91548a87, mUnknown40[0]);
    }
    mUnknownbc = 0;
    mUnknowncc = 0;
    mUnknownd0 = 0;
    mUnknownd4 = 0;
    mUnknownd8 = 0;
    mUnknowndc = 0;
    mUnknowne0 = 0;
    mSubWindow = 0;
    mTabWindow = 0;
    mUnknownf0 = 0;
    mUnknowne4 = 0;
    mUnknownc0 = 0;
    mUnknownc4 = 0;
    mUnknownf4 = 0;
    mUnknownf8 = 0;
    mUnknownfc = 0;
    mUnknown100 = 0;
    mUnknown104 = 0;
    mUnknown108 = 0;
    if (mMoodPopup) {
        mMoodPopup->GetPopup()->Popup04();
        mMoodPopup = 0;
    }
    return cTSWinProcLivePanelBase::onDetach(window, message);
}

// Not matching yet
bool cTSWinProcLivePetPanel::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0x2c6b2ef8:
        if (mPage != -1) {
            cIGZWin* current = GetCurWindow();
            if (mSubWindow && current) {
                mSubWindow->SetLeft(current->GetLeft());
                mSubWindow->SetTop(current->GetTop());
                mSubWindow->SetPosition(mSubWindow->GetRight(), GetWindow()->GetTop() - mSubWindow->GetTop());
                current->SetPosition(0, 0);
                GetWindow()->SetLeft(mSubWindow->GetHeight());
            }
        }
        break;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x2000:
        if (message.mData2 == 0x49064809) OnShowMoodPopup();
        break;
    case 0x1000:
        if (message.mData2 == 0x49064809) OnHideMoodPopup();
        break;
    }
    return true;
}

// Not matching yet
void cTSWinProcLivePetPanel::SelectSubPanel(long page, bool update) {
    if (mPage != page) {
        if (mPage == -1) {
            if (GetSound()) GetSound()->Play(1, kPanelOpenSound, 0, 0, 0);
        } else if (page == -1) {
            if (GetSound()) GetSound()->Play(1, kPanelCloseSound, 0, 0, 0);
        }
    }
    mbUnknown70 = false;
    SetCurPage(page);
    for (long i = 0; i <= 3; i++) {
        if (mTabWindow) SetButtonEnabled(mTabWindow, GetTabButtonID(i), mPage == i);
    }
    UpdateThumbnailButton(GetWindow(), 0xa94e97ea, mPage != -1, 0);
    if (mSubWindow) {
        for (long i = 0; i <= 3; i++) {
            if (GetSubPanel(i).second) GetSubPanel(i).second->SetActive(mPage == i);
            UpdateThumbnailButton(mSubWindow, GetSubPanelButtonID(i), mPage == i, 0);
        }
    }
    cIGZWin* current = GetCurWindow();
    if (mSubWindow && current) {
        mSubWindow->SetLeft(current->GetLeft());
        mSubWindow->SetTop(current->GetTop());
        current->SetPosition(0, 0);
    }
    cITSWinProcUCPSubPanel* panel = GetCurSubPanel();
    if (panel) panel->Refresh();
    UpdateMood(true, false);
    if (update) UpdateLayout();
}

bool cTSWinProcLivePetPanel::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x49064809) {
        for (long i = 0; i <= 3; i++) {
            if (GetTabButtonID(i) == message.mData2) {
                SelectSubPanel(mPage == i ? -1 : i, true);
                return true;
            }
        }
        return cTSWinProcLivePanelBase::onBtnClickedID(window, message);
    }
    SelectSubPanel(mPage != 0 ? 0 : -1, true);
    return true;
}

bool cTSWinProcLivePetPanel::onSelPersonChanged() {
    cTSWinProcLivePanelBase::onSelPersonChanged();
    UpdateMood(true, false);
    UpdateAge(true, false);
    UpdatePanel();
    return true;
}

void cTSWinProcLivePetPanel::Refresh() {
    onSelPersonChanged();
    SelectSubPanel(mPage, true);
}
