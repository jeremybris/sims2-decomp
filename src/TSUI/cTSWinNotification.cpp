// cTSWinNotification: a window that slides through a queue of animations and reports when it is done.
#include <deque>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09();  // guess
    virtual void Win10(); virtual void Win11(); virtual void Win12(); virtual void Win13();  // guess
    virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();  // guess
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21();  // guess
    virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();  // guess
    virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29();  // guess
    virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33();  // guess
    virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();  // guess
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41();  // guess
    virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45();  // guess
    virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void Win53(); virtual void Win54(); virtual void Win55(); virtual void Win56();  // guess
    virtual void Win57(); virtual void Win58(); virtual void Win59(); virtual void Win60();  // guess
    virtual void Win61(); virtual void Win62(); virtual void Win63(); virtual void Win64();  // guess
    virtual void Win65(); virtual void Win66(); virtual void Win67(); virtual void Win68();  // guess
    virtual void Win69(); virtual void Win70(); virtual void Win71(); virtual void Win72();  // guess
    virtual void Win73(); virtual void Win74(); virtual void Win75(); virtual void Win76();  // guess
    virtual void Win77(); virtual void Win78(); virtual void Win79(); virtual void Win80();  // guess
    virtual void Win81(); virtual void Win82();  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    long mUnknown04[61];  // guess
};

class cITSWinNotification : public cIGZUnknown {
public:
    virtual void Notify03();  // guess
    virtual void Notify04();  // guess
    virtual bool Animate();                                            // guess
    virtual void AddAnimation(long x, long y, unsigned long time);     // guess
    virtual bool IsDone(unsigned long time);                           // guess
    virtual void SetDone(bool done);                                   // guess
    virtual void Notify09();  // guess
    virtual void Notify10();  // guess
    virtual void Notify11();  // guess
    virtual void Notify12();  // guess
    virtual void SetEventTree(short first, short second);              // guess
};

struct cNotificationAnimation {  // guess
    long mX;          // guess
    long mY;          // guess
    unsigned long mTime;  // guess
};

class cSlideValue {  // guess
public:
    virtual long Value00();  // guess
    virtual long Value01();  // guess
    virtual long Value02();  // guess
    virtual long GetValue();  // guess
};

class cSlideAnimator {  // guess
public:
    void Start(float from, float to, unsigned long time, long value);  // guess
    uint32 mData[5];                                                   // guess
};

class cTSWinNotification : public cGZWin, public cITSWinNotification {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Animate();
    virtual void AddAnimation(long x, long y, unsigned long time);
    virtual bool IsDone(unsigned long time);
    virtual void SetDone(bool done);
    virtual void SetEventTree(short first, short second);

    std::deque<cNotificationAnimation> mAnimations;  // guess
    bool mbAnimating;                                // guess
    cSlideAnimator mAnimator;                        // guess
    cSlideValue* mpSlide;                            // guess
    long mStartX;                                    // guess
    long mStartY;                                    // guess
    long mEndX;                                      // guess
    long mEndY;                                      // guess
    uint32 mUnknown13c;                              // guess
    unsigned long mEndTime;                          // guess
    bool mbDone;                                     // guess
    short mEventTree;                                // guess
    short mEventEntry;                               // guess
};

bool cTSWinNotification::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xbccb2cb) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cITSWinNotification*>(this);
    static_cast<cGZWin*>(this)->AddRef();
    return true;
}

bool cTSWinNotification::Init() {
    if (!IsVisible() && cGZWin::Init()) {
        SetFlag(0x10000, true);
        SetFlag(0x40000, true);
        SetFlag(4, true);
        SetFlag(0x40, true);
        SetFlag(0x2000, true);
        SetFlag(0x20, true);
        return true;
    }
    return true;
}

bool cTSWinNotification::Shutdown() {
    if (IsVisible()) return cGZWin::Shutdown();
    return true;
}

bool cTSWinNotification::Animate() {
    if (!mAnimations.empty()) {
        cNotificationAnimation animation = mAnimations.front();
        mStartX = GetL();
        mStartY = GetT();
        mEndX = mStartX + animation.mX;
        mEndY = mStartY + animation.mY;
        if (mpSlide) mAnimator.Start(0.0f, 1.0f, animation.mTime, mpSlide->GetValue());
        mAnimations.pop_front();
        mbAnimating = true;
        return true;
    }
    mbAnimating = false;
    return false;
}

void cTSWinNotification::AddAnimation(long x, long y, unsigned long time) {
    cNotificationAnimation animation;
    animation.mX = x;
    animation.mY = y;
    animation.mTime = time;
    mAnimations.push_back(animation);
}

bool cTSWinNotification::IsDone(unsigned long time) {
    if (mEndTime && time >= mEndTime) mbDone = true;
    return mbDone;
}

void cTSWinNotification::SetDone(bool done) {
    mbDone = done;
}

void cTSWinNotification::SetEventTree(short first, short second) {
    mEventTree = first;
    mEventEntry = second;
}
