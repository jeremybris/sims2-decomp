// cTSWinProcTutorialDialog: the dialog that lists the tutorial episodes.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetModalState(int state);  // guess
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
    virtual cIGZWin* FindChild(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual const cRZRect& GetBounds();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetWidth(int width);  // guess
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cIGZScriptableControlSet : public cIGZWin {};  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(const cWinPtr& other) {
        if (this != &other) *this = other.mPtr;
        return *this;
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

class cServiceRef {  // guess
public:
    void Release();
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cTSEpisodeListBase {  // guess
public:
    virtual void Base00();
    uint32 mUnknown04[87];  // guess
};

class cITSEpisodeList : public cIGZUnknown {  // guess
public:
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void SetStyle(int columns, int style);  // guess
    virtual uint32 GetSelected();                   // guess
};

class cTSEpisodeList : public cTSEpisodeListBase, public cITSEpisodeList {  // guess
public:
    cTSEpisodeList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown164[6];  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cITSTutorialEpisodeInfo;

class cITSWinProcTutorialDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls) = 0;             // guess
    virtual bool Show(cITSTutorialEpisodeInfo** episode, uint32& result) = 0;     // guess
};

class cTSWinProcTutorialDialog : public cRZWinProc4, public cITSWinProcTutorialDialog {
public:
    cTSWinProcTutorialDialog();
    virtual ~cTSWinProcTutorialDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZScriptableControlSet** controls);             // guess
    virtual bool Show(cITSTutorialEpisodeInfo** episode, uint32& result);     // guess

    void RefreshDialog();                 // guess
    void SelectEpisode(uint32 episode);   // guess

    bool mbShowing;                                // guess
    uint32 mUnknown10;                             // guess
    cRZAutoRefCount<cIGZWin> mWindow;              // guess
    cITSTutorialEpisodeInfo* mEpisode;             // guess
    cRZAutoRefCount<cITSEpisodeList> mList;        // guess
};

// Not matching yet
cTSWinProcTutorialDialog::cTSWinProcTutorialDialog() {}  // guess

bool cTSWinProcTutorialDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4d0aa078) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcTutorialDialog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcTutorialDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        cRZAutoRefCount<cITSWantDialog> dialog;
        if (window->GetChildAsRecursive(0xa008, 0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj()))) {
            mList = new cTSEpisodeList;
            if (mList) {
                mList->SetStyle(1, 6);
                cRZAutoRefCount<cIGZUnknown> proc;
                if (mList->QueryInterface(0x22e85d8e, reinterpret_cast<void**>(proc.AsPPObj()))) dialog->Attach(proc);
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcTutorialDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mList = 0;
    return true;
}

bool cTSWinProcTutorialDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0xccdaf715:
        if (mList) SelectEpisode(mList->GetSelected());
        return true;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return false;
}

bool cTSWinProcTutorialDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa007:
            ReleaseManageExtra(window, 0);
            return true;
        case 0xa008:
            break;
        case 0xa009:
            ReleaseManageExtra(window, 2);
            return true;
        }
    }
    return false;
}

bool cTSWinProcTutorialDialog::Initialize(cIGZScriptableControlSet** controls) {
    if (controls && LoadWindow(0xed0aa720, 0, 0, reinterpret_cast<cIGZUnknown**>(controls), 1) && *controls) {
        cIGZWin* child = (*controls)->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
        }
    }
    return false;
}

// Not matching yet
bool cTSWinProcTutorialDialog::Show(cITSTutorialEpisodeInfo** episode, uint32& result) {
    if (mWindow && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            RefreshDialog();
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            mbShowing = true;
            result = winMgr->DoModal(mWindow);
            mWindow->HideWindow();
            mbShowing = false;
            if (!result && episode && mEpisode) *episode = mEpisode;
            return true;
        }
    }
    mbShowing = false;
    return false;
}
