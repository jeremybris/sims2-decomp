// cTSWinProcPopup: a popup window with optional background leader art.
#include <algorithm>
#include <stddef.h>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    long data;
    uint32 type;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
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
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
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
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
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
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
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
    virtual cIGZUnknown* GetRoot();  // guess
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

class cRZStopwatch {
public:
    bool IsRunning() const;  // guess
    void Stop();
    void Restart();
    unsigned int GetElapsed() const;
    uint32 mData[6];
};

struct cRZRect {  // guess
    bool Contains(int x, int y) const;  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void GetCursorPosition(int& x, int& y);  // guess
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void Sink38();
    virtual void Sink39();
    virtual void Sink40();
    virtual void Sink41();
    virtual void Sink42();
    virtual void Sink43();
    virtual void Sink44();
    virtual void Sink45();
    virtual void Sink46();
    virtual void Sink47();
    virtual void Sink48();
    virtual void Sink49();
    virtual void ScreenToWindow(int& x, int& y);  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cIGZMessageTarget;
cIGZMessageTarget* GetMessageTarget();

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Server04();
    virtual void AddNotification(cIGZUnknown* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZUnknown* target, uint32 id);  // guess
};

__forceinline cIGZMessageServer* MessageServer() {  // guess
    return reinterpret_cast<cIGZMessageServer*>(GetMessageTarget());
}

class cTSSound {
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
cTSSound* GetSound();

extern uint32 kPopupShowSound;  // guess
extern uint32 kPopupHideSound;  // guess

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
bool IsCursorOverWindow(cIGZWin* window);                            // guess
void AlignWindow(cIGZWin* window, cIGZWin* other, uint32 flags);     // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;
};

class cITSWinProcPopup : public cIGZUnknown {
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
    virtual void Popup18() = 0;
    virtual void SetBackgroundLeaderID(uint32 id, bool below) = 0;
    virtual void AlignToWindow(cIGZWin* window) = 0;
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcPopup();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    virtual bool Create();
    virtual bool Destroy();
    virtual void Hide();
    virtual void Show();
    virtual bool IsVisible();
    virtual void SetAnchorPoint(long x, long y, uint32 anchor);
    virtual void SetSibling(cIGZWin* window);
    virtual void SetHoverArea(const cRZRect& area);
    virtual void SetHoverAreaAsAnchor(bool enable, uint32 anchor);
    virtual void AddHoverArea(const cRZRect& area);
    virtual void ShowDelayed(cIGZWin* window, uint32 delay);
    virtual void SetBackgroundLeaderExtraHeight(long height);
    virtual void SetBackgroundLeaderID(uint32 id, bool below);
    virtual void AlignToWindow(cIGZWin* window);

    long mAnchorX;            // guess
    long mAnchorY;            // guess
    uint32 mAnchor;           // guess
    int mLeaderOffsetX;       // guess
    int mLeaderInset;         // guess
    int mLeaderOverlap;       // guess
    int mLeaderHeight;        // guess
    char pad28[8];
    uint32 mHoverAnchor;      // guess
    bool mHoverAsAnchor;      // guess
    cRZStopwatch mStopwatch;  // guess
    uint32 mDelay;            // guess
    uint32 mLeaderID;         // guess
    uint32 mLeaderTopID;      // guess
    bool mHideOnLeave;        // guess
    cWinPtr<cIGZWin> mSibling;       // guess
    cWinPtr<cIGZWin> mDelayedOver;   // guess
    cWinPtr<cIGZWin> mWindow;        // guess
    cWinPtr<cIGZWin> mLeaderTop;     // guess
    cWinPtr<cIGZWin> mLeader;        // guess
    bool mLeaderBelow;        // guess
    int mLeaderExtra;         // guess
    cRZRect mHoverArea;       // guess
    char pad8c[4];
};

bool cTSWinProcPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xacc9d81c) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcPopup::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.m0 == 0xddefa33) Hide();
    return cRZWinProc4::DoWinProcMessage(window, message);
}

cTSWinProcPopup::~cTSWinProcPopup() {}

bool cTSWinProcPopup::Shutdown(cIGZWin* window, cGZMessage& message) {
    if (mWindow) MessageServer()->RemoveNotification(mWindow, 0xddefa33);
    mWindow = 0;
    mSibling = 0;
    mDelayedOver = 0;
    mLeaderTop = 0;
    mLeader = 0;
    return true;
}

int cTSWinProcPopup::GetBackgroundLeaderExtraHeight() {
    return mLeader ? mLeader->GetHeight() - mLeaderHeight : 0;
}

bool cTSWinProcPopup::Create() {
    if (GetGZMessageSink())
        return LoadWindow(GetWindowID(), (int)GetGZMessageSink()->GetMainWindow(),
                          static_cast<cRZWinProc4*>(this), 0, 1);
    return false;
}

bool cTSWinProcPopup::Destroy() {
    if (mWindow && mWindow->GetParentWindow()) return mWindow->GetParentWindow()->DeleteChild(mWindow);
    return false;
}

void cTSWinProcPopup::Hide() {
    mStopwatch.Stop();
    OnHide();
    if (mWindow) {
        if (mWindow->IsVisible() && GetSound()) GetSound()->Play(1, kPopupHideSound, 0, 0, 0);
        mWindow->HideWindow();
    }
}

void cTSWinProcPopup::Show() {
    mStopwatch.Stop();
    OnShow();
    if (mWindow) {
        if (!mWindow->IsVisible() && GetSound()) GetSound()->Play(1, kPopupShowSound, 0, 0, 0);
        mWindow->SetVisible(true);
        mWindow->SetFlag(0x800, true);
        mWindow->Redraw();
        mWindow->SetFlag(0x800, false);
    }
}

bool cTSWinProcPopup::IsVisible() {
    return mWindow ? mWindow->IsVisible() : false;
}

void cTSWinProcPopup::SetAnchorPoint(long x, long y, uint32 anchor) {
    mAnchorX = x;
    mAnchorY = y;
    mAnchor = anchor;
    RePosition();
}

void cTSWinProcPopup::SetSibling(cIGZWin* window) {
    mSibling = window;
}

void cTSWinProcPopup::SetHoverArea(const cRZRect& area) {
    mHoverArea = area;
}

void cTSWinProcPopup::SetHoverAreaAsAnchor(bool enable, uint32 anchor) {
    mHoverAsAnchor = enable;
    mHoverAnchor = anchor;
    RePosition();
}

void cTSWinProcPopup::AddHoverArea(const cRZRect& area) {
    mHoverArea.left = std::min(area.left, mHoverArea.left);
    mHoverArea.top = std::min(area.top, mHoverArea.top);
    mHoverArea.right = std::max(area.right, mHoverArea.right);
    mHoverArea.bottom = std::max(area.bottom, mHoverArea.bottom);
}

void cTSWinProcPopup::SetBackgroundLeaderExtraHeight(long height) {
    if (mLeader) mLeader->SetHeight(mLeaderHeight + height);
}

void cTSWinProcPopup::SetBackgroundLeaderID(uint32 id, bool below) {
    mLeaderID = id;
    mLeaderBelow = below;
}

void cTSWinProcPopup::AlignToWindow(cIGZWin* window) {
    AlignWindow(mWindow, window, 0xaaaa);
}
