// cTSWinActionQueueIcon: one icon of the sim action queue.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZColor {  // guess
    cRZColor() {}
    unsigned long mValue;  // guess
};

class cIGZWinText {  // guess
public:
    virtual void Text00();
    virtual void Text01();
    virtual void Text02();
    virtual void Text03();
    virtual void Text04();
    virtual void Text05();
    virtual void Text06();
    virtual void Text07();
    virtual void Text08();
    virtual void Text09();
    virtual void Text10();
    virtual void Text11();
    virtual void Text12();
    virtual void Text13();
    virtual void Text14();
    virtual void Text15();
    virtual void Text16();
    virtual void Text17();
    virtual void SetColor(cRZColor color, int which);  // guess
    virtual void Text19();
    virtual void Text20();
    virtual void Text21();
    virtual void Text22();
    virtual void Text23();
    virtual void Text24();
    virtual void Text25();
    virtual cRZColor GetColor();  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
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
    virtual void AddChild(cIGZWin* child);  // guess
    virtual bool RemoveChild(cIGZWin* child);  // guess
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void BringToFront();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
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
    virtual long GetWidth();  // guess
    virtual long GetHeight();  // guess
    virtual long GetLeft();  // guess
    virtual long GetTop();  // guess
    virtual void Win53();
    virtual long GetInset();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);  // guess
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void SetPosition(long x, long y);  // guess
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
    virtual bool IsShown();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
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
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual cIGZWinText* GetCaptionObject();  // guess
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    bool IsVisible();

    char mWinData[0xf8 - 4];  // guess
};

class cITSInteraction : public cIGZUnknown {  // guess
public:
    virtual void Interaction03();
    virtual void Interaction04();
    virtual void Interaction05();
    virtual void Interaction06();
    virtual void Interaction07();
    virtual void Interaction08();
    virtual void Interaction09();
    virtual void Interaction10();
    virtual void Interaction11();
    virtual void Interaction12();
    virtual void Interaction13();
    virtual void Interaction14();
    virtual void Interaction15();
    virtual void Interaction16();
    virtual void Interaction17();
    virtual void Interaction18();
    virtual void Interaction19();
    virtual short GetParentActionID();  // guess
    virtual void Interaction21();
    virtual void Interaction22();
    virtual void Interaction23();
    virtual void Interaction24();
    virtual void Interaction25();
    virtual void Interaction26();
    virtual void Interaction27();
    virtual void Interaction28();
    virtual void Interaction29();
    virtual uint32 GetID();  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
};

cIGZMessageSink* GetGZMessageSink();

class cIGZBitmapSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual bool GetInterfaceByID(uint32 iid, void** out);  // guess
};

class cUIClock : public cIGZUnknown {  // guess
public:
    virtual uint32 GetTime();  // guess
};

class cUIClockRef {  // guess
public:
    cUIClockRef();
    ~cUIClockRef();
    cUIClock* mPtr;
};

class cUIParams {
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, unsigned int id);
    bool HasKey(const char* name);
    int GetInt(const char* name, int defaultValue);

    uint32 mData[9];  // guess
};

bool LoadWindow(uint32 id, cIGZWin* parent, int flags, void** window, int show);  // guess
void UpdateThumbnailButton(cIGZWin* window, unsigned int id, bool visible, unsigned int flags);

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSWinActionQueueIcon;

class cTSActionQueueIconProc : public cIGZUnknown {  // guess
public:
    cTSActionQueueIconProc(cTSWinActionQueueIcon* icon);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x10];  // guess
};

struct cAnimatedValue {  // guess
    __forceinline void Reset(long steps, float speed) {
        mFrom = 0;
        mTo = 0;
        mSteps = steps;
        mSpeed = speed;
        mAccel = speed * speed;
        if (!mSet) {
            mFrom = mTo;
            mSet = true;
        }
    }
    __forceinline void Set(long from, long to) {
        mFrom = from;
        mTo = to;
        if (!mSet) {
            mFrom = to;
            mSet = true;
        }
    }
    long mSteps;       // guess
    float mAccel;      // guess
    float mSpeed;      // guess
    float mFrom;       // guess
    float mTo;         // guess
    bool mSet;         // guess
};

class cITSWinActionQueueIcon : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                        // guess
    virtual bool Initialize();                          // guess
    virtual bool Show();                                // guess
    virtual bool Hide();                                // guess
    virtual bool SetAction(cITSInteraction* action);    // guess
    virtual void Move(long x, long y);                  // guess
    virtual bool IsEqual(cITSInteraction* action);      // guess
    virtual bool IsSubAction();                         // guess
    virtual long GetSubActionOffset();                  // guess
    virtual void SetHilighted(bool hilighted);          // guess
};

class cTSWinActionQueueIcon : public cGZWin, public cITSWinActionQueueIcon {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Initialize();
    virtual bool Show();
    virtual bool Hide();
    virtual bool SetAction(cITSInteraction* action);
    virtual void Move(long x, long y);
    virtual bool IsEqual(cITSInteraction* action);
    virtual bool IsSubAction();
    virtual void SetHilighted(bool hilighted);

    void SetHasConnectedIcon(bool value);  // guess
    void Refresh(bool value);              // guess

    cAutoPtr<cITSInteraction> mAction;    // 0xfc  guess
    cAutoPtr<cIGZWin> mWindow;            // 0x100  guess
    cAutoPtr<cUIClock> mClock;            // 0x104  guess
    cAutoPtr<cIGZUnknown> mImage;         // 0x108  guess
    cAutoPtr<cIGZUnknown> mSubImage;      // 0x10c  guess
    cAutoPtr<cIGZWin> mIcon;              // 0x110  guess
    cAutoPtr<cIGZUnknown> mButton;        // 0x114  guess
    cAutoPtr<cIGZUnknown> mExtra;         // 0x118  guess
    cAutoPtr<cIGZUnknown> mChild4;        // 0x11c  guess
    cAutoPtr<cIGZUnknown> mChild5;        // 0x120  guess
    cAutoPtr<cIGZUnknown> mChild6;        // 0x124  guess
    cAutoPtr<cIGZWin> mNormal;            // 0x128  guess
    cAutoPtr<cIGZWin> mHilite;            // 0x12c  guess
    bool mInitialized;                           // 0x130  guess
    bool mPositioned;                            // 0x131  guess
    bool mAnimating;                             // 0x132  guess
    uint32 mUnknown134[2];                       // guess
    cAnimatedValue mX;                           // 0x13c  guess
    uint32 mUnknown154;                          // guess
    cAnimatedValue mY;                           // 0x158  guess
    uint32 mStartTime;                           // 0x170  guess
    long mSubActionOffset;                       // 0x174  guess
};

bool cTSWinActionQueueIcon::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4d3c7a05) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cITSWinActionQueueIcon*>(this);
    AddRef();
    return true;
}

bool cTSWinActionQueueIcon::Init() {
    if (!cGZWin::IsVisible() && cGZWin::Init()) {
        SetFlag(0x10000, true);
        SetFlag(0x20000, true);
        SetFlag(4, true);
        SetFlag(0x80000, true);
        SetFlag(0x20, true);
        SetFlag(0x2000, true);
        if (GetCaptionObject()) {
            cRZColor color = GetCaptionObject()->GetColor();
            GetCaptionObject()->SetColor(color, 0);
        }
        cAutoPtr<cTSActionQueueIconProc> proc(new cTSActionQueueIconProc(this));
        if (proc) SetWinProc(proc);
    }
    return true;
}

bool cTSWinActionQueueIcon::Shutdown() {
    if (cGZWin::IsVisible()) {
        mAction = 0;
        mWindow = 0;
        mImage = 0;
        mSubImage = 0;
        mIcon = 0;
        mClock = 0;
        mChild4 = 0;
        mChild5 = 0;
        mChild6 = 0;
        mNormal = 0;
        mHilite = 0;
        mInitialized = false;
        mPositioned = false;
        mAnimating = false;
        return cGZWin::Shutdown();
    }
    return true;
}

// Not matching yet
bool cTSWinActionQueueIcon::Initialize() {
    if (!mInitialized) {
        if (LoadWindow(0x609a1c0, this, 0, mWindow.AsPPVoid(), 1)) {
            cUIParams params;
            if (params.Load(this, 0x300)) {
                uint32 steps = 6;
                uint32 delta = 1;
                if (params.HasKey("kAnimationSteps")) steps = params.GetInt("kAnimationSteps", 0);
                if (params.HasKey("kAnimationDelta")) delta = params.GetInt("kAnimationDelta", 0);
                float speed = (float)delta;
                mX.Reset(steps, speed);
                mY.Reset(steps, speed);
            }
            cIGZWin* first = GetChildWindowFromID(0x100);
            if (first) {
                cAutoPtr<cIGZBitmapSource> button;
                if (first->GetChildAs(3, 0xc12cea13, (void**)&button.mPtr)) {
                    button->GetInterfaceByID(0x20732180, mImage.AsPPVoid());
                }
            }
            cIGZWin* second = GetChildWindowFromID(0x200);
            if (second) {
                cAutoPtr<cIGZBitmapSource> button;
                if (second->GetChildAs(3, 0xc12cea13, (void**)&button.mPtr)) {
                    button->GetInterfaceByID(0x20732180, mSubImage.AsPPVoid());
                }
            }
            long offset;
            if (first && second) {
                offset = second->GetTop();
                offset -= first->GetInset();
            } else {
                offset = 0;
            }
            mSubActionOffset = offset;
            mClock = cUIClockRef().mPtr;
            HideWindow();
            mInitialized = true;
        }
    }
    return mInitialized;
}

bool cTSWinActionQueueIcon::Show() {
    if (!GetParentWindow() && GetGZMessageSink() && GetGZMessageSink()->GetMainWindow()) {
        GetGZMessageSink()->GetMainWindow()->AddChild(this);
    }
    if (GetParentWindow() && !IsShown()) {
        SetFlag(0x800, true);
        BringToFront();
        SetFlag(0x800, false);
        SetVisible(true);
    }
    return IsShown();
}

bool cTSWinActionQueueIcon::Hide() {
    HideWindow();
    if (GetParentWindow()) return GetParentWindow()->RemoveChild(this);
    return true;
}

// Not matching yet
bool cTSWinActionQueueIcon::SetAction(cITSInteraction* action) {
    mAction = action;
    mPositioned = false;
    if (mInitialized && mAction) {
        UpdateThumbnailButton(this, 0x200, IsSubAction(), 0);
        UpdateThumbnailButton(this, 0x100, !IsSubAction(), 0);
        cAutoPtr<cIGZWin>& icon = mIcon;
        icon = IsSubAction() ? GetChildWindowFromID(0x200) : GetChildWindowFromID(0x100);
        if (icon) {
            icon->GetChildAs(4, 0x22ba0121, mChild4.AsPPVoid());
            icon->GetChildAs(5, 0x22ba0121, mChild5.AsPPVoid());
            icon->GetChildAs(6, 0x22ba0121, mChild6.AsPPVoid());
            icon->GetChildAs(1, 0x22ba0121, mNormal.AsPPVoid());
            icon->GetChildAs(2, 0x22ba0121, mHilite.AsPPVoid());
            icon->GetChildAs(3, 0xc12cea13, mButton.AsPPVoid());
            icon->GetChildAs(7, 0x22ba0121, mExtra.AsPPVoid());
            icon->SetPosition(0, 0);
            SetSize(icon->GetWidth(), icon->GetHeight());
            SetHilighted(false);
            SetHasConnectedIcon(false);
            Refresh(true);
            return true;
        }
    }
    return false;
}

// Not matching yet
void cTSWinActionQueueIcon::Move(long x, long y) {
    if (!mPositioned) {
        SetPosition(x, y);
        mPositioned = true;
        return;
    }
    if (mAnimating) {
        if (mX.mTo == x && mY.mTo == y) return;
    } else if (GetLeft() == x && GetTop() == y) {
        return;
    }
    if (mClock) {
        mX.Set(GetLeft(), x);
        mY.Set(GetTop(), y);
        mStartTime = mClock->GetTime();
        mAnimating = true;
    } else {
        SetPosition(x, y);
    }
}

bool cTSWinActionQueueIcon::IsEqual(cITSInteraction* action) {
    if (mAction && action) return mAction->GetID() == action->GetID();
    return false;
}

bool cTSWinActionQueueIcon::IsSubAction() {
    if (mAction) return mAction->GetParentActionID() != 0;
    return false;
}

void cTSWinActionQueueIcon::SetHilighted(bool hilighted) {
    if (hilighted) {
        if (mNormal) mNormal->HideWindow();
        if (mHilite) mHilite->SetVisible(true);
    } else {
        if (mNormal) mNormal->SetVisible(true);
        if (mHilite) mHilite->HideWindow();
    }
}
