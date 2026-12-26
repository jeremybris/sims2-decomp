// cTSUIPauseIndicator: the frame and button shown around the screen while the game is paused.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZRect;
class cPauseWindowProc;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();
    virtual cIGZWin* GetChild(uint32 id);  // guess
    virtual void Win08();
    virtual void SetWindowValue(long value);  // guess
    virtual void Win10();
    virtual cIGZWin* GetParent();  // guess
    virtual void Win12(); virtual void Win13(); virtual void Win14(); virtual void Win15(); virtual void Win16();
    virtual void Win17(); virtual void Win18();
    virtual void ChildAdd(cIGZWin* child);     // guess
    virtual void ChildRemove(cIGZWin* child);  // guess
    virtual void Win21(); virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();
    virtual void Win26(); virtual void Win27();
    virtual void BringToFront();  // guess
    virtual void Win29(); virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33();
    virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37(); virtual void Win38();
    virtual void Win39(); virtual void Win40(); virtual void Win41(); virtual void Win42(); virtual void Win43();
    virtual void Win44(); virtual void Win45(); virtual void Win46(); virtual void Win47(); virtual void Win48();
    virtual void Win49(); virtual void Win50(); virtual void Win51(); virtual void Win52(); virtual void Win53();
    virtual void Win54(); virtual void Win55();
    virtual const cRZRect& GetArea();  // guess
    virtual void Win57(); virtual void Win58(); virtual void Win59(); virtual void Win60(); virtual void Win61();
    virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65(); virtual void Win66();
    virtual void Win67(); virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71();
    virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75(); virtual void Win76();
    virtual void Win77(); virtual void Win78(); virtual void Win79(); virtual void Win80(); virtual void Win81();
    virtual void Win82();
    virtual long SetFlag(long flag, bool value);  // guess
    virtual void ShowWindow(int value);           // guess
    virtual void HideWindow();                    // guess
    virtual void Win86(); virtual void Win87(); virtual void Win88(); virtual void Win89(); virtual void Win90();
    virtual void Win91(); virtual void Win92(); virtual void Win93(); virtual void Win94(); virtual void Win95();
    virtual void Win96(); virtual void Win97(); virtual void Win98();
    virtual void SetWinProc(cPauseWindowProc* proc);  // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cPauseWindowProc : public cIGZUnknown {  // guess
public:
    cPauseWindowProc();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0xf4];  // guess
};

bool LoadWindow(uint32 id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int show);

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

class cITSUIPauseIndicator : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;                        // guess
    virtual bool Shutdown() = 0;                    // guess
    virtual bool Attach(cIGZWin* parent) = 0;       // guess
    virtual bool Detach() = 0;                      // guess
    virtual bool SetVisible(bool visible) = 0;      // guess
    virtual void SetArea(const cRZRect& area) = 0;  // guess
    virtual void SetMode(unsigned long mode) = 0;   // guess
};

class cTSUIPauseIndicator : public cITSUIPauseIndicator {
public:
    cTSUIPauseIndicator();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Attach(cIGZWin* parent);
    virtual bool Detach();
    virtual bool SetVisible(bool visible);
    virtual void SetArea(const cRZRect& area);
    virtual void SetMode(unsigned long mode);
    virtual ~cTSUIPauseIndicator();

    cWinPtr<cIGZWin> mWindows[8];         // guess
    cWinPtr<cIGZWin> mParent;             // guess
    uint32 mRefCount;                     // guess
    unsigned long mMode;                  // guess
    bool mbInitialized;                   // guess
    cWinPtr<cPauseWindowProc> mWinProc;   // guess
    cWinPtr<cIGZWinBtn> mButton;          // guess
};

// Not matching yet
cTSUIPauseIndicator::cTSUIPauseIndicator() {}  // guess

bool cTSUIPauseIndicator::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcc365db5:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSUIPauseIndicator::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

bool cTSUIPauseIndicator::Init() {
    if (!mbInitialized) {
        cWinPtr<cIGZWin> root;
        if (LoadWindow(0x8c364b93, 0, 0, reinterpret_cast<cIGZUnknown**>(root.AsPPVoid()), 1)) {
            mWindows[0] = root->GetChild(0x6c364770);
            mWindows[1] = root->GetChild(0x6c364771);
            mWindows[2] = root->GetChild(0x6c364772);
            mWindows[3] = root->GetChild(0x6c364773);
            mWindows[4] = root->GetChild(0x6c364774);
            mWindows[5] = root->GetChild(0x6c364775);
            mWindows[6] = root->GetChild(0x6c364776);
            mWindows[7] = root->GetChild(0x6c364777);
            if (mWindows[0] && mWindows[0]->GetParent()) mWindows[0]->GetParent()->ChildRemove(mWindows[0]);
            if (mWindows[1] && mWindows[1]->GetParent()) mWindows[1]->GetParent()->ChildRemove(mWindows[1]);
            if (mWindows[2] && mWindows[2]->GetParent()) mWindows[2]->GetParent()->ChildRemove(mWindows[2]);
            if (mWindows[3] && mWindows[3]->GetParent()) mWindows[3]->GetParent()->ChildRemove(mWindows[3]);
            if (mWindows[4] && mWindows[4]->GetParent()) mWindows[4]->GetParent()->ChildRemove(mWindows[4]);
            if (mWindows[5] && mWindows[5]->GetParent()) mWindows[5]->GetParent()->ChildRemove(mWindows[5]);
            if (mWindows[6] && mWindows[6]->GetParent()) mWindows[6]->GetParent()->ChildRemove(mWindows[6]);
            if (mWindows[7] && mWindows[7]->GetParent()) mWindows[7]->GetParent()->ChildRemove(mWindows[7]);
            root->SetWindowValue(0);
            mWinProc = new cPauseWindowProc;
            if (mWindows[0]) mWindows[0]->QueryInterface(0x8810, mButton.AsPPVoid());
            mbInitialized = true;
        }
    }
    return mbInitialized;
}

bool cTSUIPauseIndicator::Shutdown() {
    if (mbInitialized) {
        Detach();
        mWindows[0] = 0;
        mWindows[1] = 0;
        mWindows[2] = 0;
        mWindows[3] = 0;
        mWindows[4] = 0;
        mWindows[5] = 0;
        mWindows[6] = 0;
        mWindows[7] = 0;
        mButton = 0;
        mWinProc = 0;
        mbInitialized = false;
    }
    return true;
}

bool cTSUIPauseIndicator::Attach(cIGZWin* parent) {
    if (parent && mbInitialized) {
        mParent = parent;
        if (mWindows[0]) mParent->ChildAdd(mWindows[0]);
        if (mWindows[1]) mParent->ChildAdd(mWindows[1]);
        if (mWindows[2]) mParent->ChildAdd(mWindows[2]);
        if (mWindows[3]) mParent->ChildAdd(mWindows[3]);
        if (mWindows[4]) mParent->ChildAdd(mWindows[4]);
        if (mWindows[5]) mParent->ChildAdd(mWindows[5]);
        if (mWindows[6]) mParent->ChildAdd(mWindows[6]);
        if (mWindows[7]) mParent->ChildAdd(mWindows[7]);
        if (mWindows[0]) mWindows[0]->BringToFront();
        if (mWindows[1]) mWindows[1]->BringToFront();
        if (mWindows[2]) mWindows[2]->BringToFront();
        if (mWindows[3]) mWindows[3]->BringToFront();
        if (mWindows[4]) mWindows[4]->BringToFront();
        if (mWindows[5]) mWindows[5]->BringToFront();
        if (mWindows[6]) mWindows[6]->BringToFront();
        if (mWindows[7]) mWindows[7]->BringToFront();
        SetArea(mParent->GetArea());
        if (mButton && mWinProc) mButton->AsIGZWin()->SetWinProc(mWinProc);
        return true;
    }
    return false;
}

bool cTSUIPauseIndicator::Detach() {
    if (mParent && mbInitialized) {
        SetVisible(false);
        if (mWindows[0]) mParent->ChildRemove(mWindows[0]);
        if (mWindows[1]) mParent->ChildRemove(mWindows[1]);
        if (mWindows[2]) mParent->ChildRemove(mWindows[2]);
        if (mWindows[3]) mParent->ChildRemove(mWindows[3]);
        if (mWindows[4]) mParent->ChildRemove(mWindows[4]);
        if (mWindows[5]) mParent->ChildRemove(mWindows[5]);
        if (mWindows[6]) mParent->ChildRemove(mWindows[6]);
        if (mWindows[7]) mParent->ChildRemove(mWindows[7]);
        mParent = 0;
    }
    return true;
}

bool cTSUIPauseIndicator::SetVisible(bool visible) {
    if (mbInitialized) {
        if (visible) {
            if (mWindows[0]) mWindows[0]->ShowWindow(1);
            if (mWindows[1]) mWindows[1]->ShowWindow(1);
            if (mWindows[2]) mWindows[2]->ShowWindow(1);
            if (mWindows[3]) mWindows[3]->ShowWindow(1);
            if (mWindows[4]) mWindows[4]->ShowWindow(1);
            if (mWindows[5]) mWindows[5]->ShowWindow(1);
            if (mWindows[6]) mWindows[6]->ShowWindow(1);
            if (mWindows[7]) mWindows[7]->ShowWindow(1);
        } else {
            if (mWindows[0]) mWindows[0]->HideWindow();
            if (mWindows[1]) mWindows[1]->HideWindow();
            if (mWindows[2]) mWindows[2]->HideWindow();
            if (mWindows[3]) mWindows[3]->HideWindow();
            if (mWindows[4]) mWindows[4]->HideWindow();
            if (mWindows[5]) mWindows[5]->HideWindow();
            if (mWindows[6]) mWindows[6]->HideWindow();
            if (mWindows[7]) mWindows[7]->HideWindow();
        }
    }
    return true;
}

void cTSUIPauseIndicator::SetMode(unsigned long mode) {
    mMode = mode;
    if (mButton) mButton->AsIGZWin()->SetFlag(2, mMode == 1);
}
