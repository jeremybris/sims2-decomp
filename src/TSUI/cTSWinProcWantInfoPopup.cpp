// cTSWinProcWantInfoPopup: the popup that describes a want or fear.
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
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
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;                                      // guess
    virtual bool Destroy() = 0;                                     // guess
    virtual void Hide() = 0;
    virtual void Show() = 0;
    virtual bool IsVisible() = 0;
    virtual void SetAnchorPoint(long x, long y, uint32 anchor) = 0;
    virtual void SetSibling(cIGZWin* window) = 0;
    virtual void SetHoverArea(const cRZRect& area) = 0;
    virtual void SetHoverAreaAsAnchor(bool enable, uint32 anchor) = 0;
    virtual void Popup12() = 0;
    virtual void Popup13() = 0;
    virtual void Popup14() = 0;
    virtual void AddHoverArea(const cRZRect& area) = 0;
    virtual void ShowDelayed(cIGZWin* window, uint32 delay) = 0;
    virtual void SetBackgroundLeaderExtraHeight(long height) = 0;
    virtual void SetStubID(uint32 id) = 0;                          // guess
    virtual void SetBackgroundLeaderID(uint32 id, bool below) = 0;
    virtual void AlignToWindow(cIGZWin* window) = 0;
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mPopupData[23];  // guess
    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mPopupData2[9];  // guess
};

class cITSWantInstance : public cIGZUnknown {};  // guess

class cITSWinProcWantInfoPopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;            // guess
    virtual void SetWant(cITSWantInstance* want) = 0;   // guess
    virtual void SetUseRedBg(bool value) = 0;           // guess
    virtual void SetAnchorAtBottom(bool value) = 0;     // guess
};

class cTSWinProcWantInfoPopup : public cTSWinProcPopup, public cITSWinProcWantInfoPopup {
public:
    cTSWinProcWantInfoPopup();
    virtual ~cTSWinProcWantInfoPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();
    virtual void OnHide();
    virtual void RePosition();
    virtual void UpdateBgAndStub();  // guess
    virtual cITSWinProcPopup* AsPopup();
    virtual void SetWant(cITSWantInstance* want);
    virtual void SetUseRedBg(bool value);
    virtual void SetAnchorAtBottom(bool value);

    uint32 mScriptID;          // guess
    int mStubWidth;            // guess
    int mStubHeight;           // guess
    int mBottomMargin;         // guess
    int mNameMargin;           // guess
    int mDescriptionMargin;    // guess
    int mScoreOffset;          // guess
    bool mbUseRedBg;           // guess
    bool mbAnchorAtBottom;     // guess
    cWinPtr<cITSWantInstance> mWant;  // guess
    uint32 mUnknownB8[2];      // guess
};

cTSWinProcWantInfoPopup::cTSWinProcWantInfoPopup() {}  // guess

bool cTSWinProcWantInfoPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4dd5420e) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcWantInfoPopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcWantInfoPopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    SetStubID(0xa0cb);
    SetBackgroundLeaderID(mbUseRedBg ? 0xa02a : 0xa01a, mbUseRedBg);
    if (cTSWinProcPopup::onAttach(window, message)) {
        cIGZWin* top = mWindow->GetChildFromID(0xa004);
        cIGZWin* bottom = mWindow->GetChildFromID(0xa005);
        if (top && bottom) {
            mStubHeight = bottom->GetTop() - top->GetBottom();
            mStubWidth = top->GetHeight();
        }
        cIGZWin* name = mWindow->GetChildFromID(0xa005);
        cIGZWin* description = mWindow->GetChildFromID(0xa007);
        if (name && description)
            mNameMargin = description->GetTop() - name->GetBottom();
        else
            mNameMargin = 0;
        cIGZWin* first = mWindow->GetChildFromID(0xa007);
        cIGZWin* second = mWindow->GetChildFromID(0xa009);
        if (first && second)
            mDescriptionMargin = second->GetTop() - first->GetBottom();
        else
            mDescriptionMargin = 0;
        cIGZWin* score = mWindow->GetChildFromID(0xa009);
        cIGZWin* icon = mWindow->GetChildFromID(0xa008);
        if (score && icon)
            mScoreOffset = icon->GetTop() - score->GetTop();
        else
            mScoreOffset = 0;
        if (score) mBottomMargin = mWindow->GetHeight() - score->GetBottom();
        return true;
    }
    return false;
}

uint32 cTSWinProcWantInfoPopup::GetWindowID() {
    return mScriptID ? mScriptID : 0x49064903;
}

void cTSWinProcWantInfoPopup::OnHide() {
    mWant = 0;
}

void cTSWinProcWantInfoPopup::RePosition() {
    cTSWinProcPopup::RePosition();
    if (mWindow) {
        cIGZWin* stub = mWindow->FindChildByID(0xa0ca);
        cIGZWin* body = mWindow->FindChildByID(0xa0cb);
        if (stub && body) stub->SetSize(body->GetWidth(), body->GetHeight());
    }
}

void cTSWinProcWantInfoPopup::UpdateBgAndStub() {
    if (mWindow) {
        cIGZWin* stub = mWindow->FindChildByID(0xa0ca);
        if (stub) {
            if (mbAnchorAtBottom)
                stub->SetVisible(true);
            else
                stub->HideWindow();
        }
        cIGZWin* body = mWindow->FindChildByID(0xa0cb);
        if (body) {
            if (mbAnchorAtBottom)
                body->HideWindow();
            else
                body->SetVisible(true);
        }
        cIGZWin* red = mWindow->FindChildByID(0xa02a);
        cIGZWin* top = mWindow->FindChildByID(0xa01a);
        cIGZWin* bottom = mWindow->FindChildByID(0xa01b);
        if (mbUseRedBg) {
            if (red) red->SetVisible(true);
            if (top) top->HideWindow();
            if (bottom) bottom->HideWindow();
        } else if (mbAnchorAtBottom) {
            if (red) red->HideWindow();
            if (top) top->HideWindow();
            if (bottom) bottom->SetVisible(true);
        } else {
            if (red) red->HideWindow();
            if (top) top->SetVisible(true);
            if (bottom) bottom->HideWindow();
        }
    }
}

void cTSWinProcWantInfoPopup::SetAnchorAtBottom(bool value) {
    mbAnchorAtBottom = value;
    if (mWindow) UpdateBgAndStub();
}
