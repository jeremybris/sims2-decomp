#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;

struct cGZMessage {  // guess
    uint32 mType;
};

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

struct cRZSize {  // guess
    long mWidth;
    long mHeight;
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual cIGZWin* GetParentWin();  // guess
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
    virtual long GetW();  // guess
    virtual long GetH();  // guess
    virtual void Win51();
    virtual long GetT();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void GetArea(cRZRect& rect);  // guess
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetW(long width);  // guess
    virtual void SetH(long height);  // guess
    virtual void SetSize(long width, long height);  // guess
    virtual void Win63();
    virtual void Win64(long left, long top, long right, long bottom);  // guess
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
    virtual long Win78();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool IsWinFlagSet(long flag);           // guess
    virtual void SetWinFlag(long flag, long value); // guess
    virtual void Win84();
    virtual void HideWindow();  // guess
    virtual void Win86();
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
    virtual void Invalidate();  // guess
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual bool Win119(long arg);  // guess
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual uint32 ConvertColor(uint32 color);        // guess
    virtual uint32 ConvertNativeColor(uint32 color);  // guess
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void Win166(uint32 id, uint32 message, cIGZWin* sender, long data1, long data2);  // guess
    virtual void Win167();
    virtual void PostMessageToWindow(cIGZWin* target, uint32 type, long data1, long data2, long data3);  // guess
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0x58];
    uint32 mID;  // guess
    char mUnknown60[0x98];
};

class cIGZTimer {  // guess
public:
    virtual void Timer0();
    virtual void Timer1();
    virtual void Timer2();
    virtual void SetInterval(uint32 interval);  // guess
    virtual void Timer4();
    virtual void Timer5();
    virtual void Timer6();
    virtual void Stop();  // guess
    virtual void Timer8();
    virtual void SetCallback(void (*callback)(void*), void* data);  // guess
};

class cRZTimer : public cIGZTimer {};  // guess

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinScrollbar2 : public cIGZUnknown {
public:
    virtual void Scrollbar3();
    virtual bool SetOrientation(long orientation) = 0;
    virtual bool GetOrientation(long& orientation) = 0;
    virtual bool SetValue(long value, bool notify) = 0;
    virtual long GetValue() = 0;
    virtual bool GetValue(long& value) = 0;
    virtual bool SetMinimumValue(long value, bool notify) = 0;
    virtual bool GetMinimumValue(long& value) = 0;
    virtual bool SetMaximumValue(long value, bool notify) = 0;
    virtual bool GetMaximumValue(long& value) = 0;
    virtual bool SetVisibleRange(long range, bool notify) = 0;
    virtual bool GetVisibleRange(long& range) = 0;
    virtual bool SetPageOverlapRange(long range) = 0;
    virtual bool GetPageOverlapRange(long& range) = 0;
    virtual bool SetIncrementDelta(long delta) = 0;
    virtual bool GetIncrementDelta(long& delta) = 0;
    virtual bool SetContainerImage(cIGZBuffer* image) = 0;
    virtual cIGZBuffer* GetContainerImage() = 0;
    virtual bool SetArrowsImage(cIGZBuffer* image) = 0;
    virtual cIGZBuffer* GetArrowsImage() = 0;
    virtual bool SetThumbImage(cIGZBuffer* image) = 0;
    virtual cIGZBuffer* GetThumbImage() = 0;
    virtual bool GetMinimumSize(cRZSize& size) = 0;
};

class cGZWinScrollbar2 : public cGZWin, public cIGZWinScrollbar2 {
public:
    cGZWinScrollbar2();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool SetOrientation(long orientation);
    virtual bool GetOrientation(long& orientation);
    virtual bool SetValue(long value, bool notify);
    virtual bool GetValue(long& value);
    virtual bool SetMinimumValue(long value, bool notify);
    virtual bool SetMaximumValue(long value, bool notify);
    virtual bool GetMaximumValue(long& value);
    virtual bool SetVisibleRange(long range, bool notify);
    virtual bool SetPageOverlapRange(long range);
    virtual bool SetIncrementDelta(long delta);
    virtual bool SetContainerImage(cIGZBuffer* image);
    virtual bool SetArrowsImage(cIGZBuffer* image);
    virtual bool SetThumbImage(cIGZBuffer* image);
    virtual bool GetMinimumSize(cRZSize& size);

    void CalcImageSizes();  // guess
    static void TimerCallback(void* data);
    cIGZTimer& Timer() { return mTimer; }

    long mValue;                                  // 0x0fc  guess
    long mMinimumValue;                           // 0x100  guess
    long mMaximumValue;                           // 0x104  guess
    long mVisibleRange;                           // 0x108  guess
    long mPageOverlapRange;                       // 0x10c  guess
    long mIncrementDelta;                         // 0x110  guess
    cRZAutoRefCount<cIGZBuffer> mContainerImage;  // 0x114  guess
    cRZAutoRefCount<cIGZBuffer> mArrowsImage;     // 0x118  guess
    cRZAutoRefCount<cIGZBuffer> mThumbImage;      // 0x11c  guess
    char mUnknown120[0x14];
    cRZSize mMinimumSize;                         // 0x134  guess
    char mUnknown13C[0xc];
    unsigned char mDirtyFlags;                    // 0x148  guess
    unsigned char mOrientation;                   // 0x149  guess
    unsigned char mPressedPart;                   // 0x14a  guess
    unsigned char mTrackedPart;                   // 0x14b  guess
    cRZTimer mTimer;                              // 0x14c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinScrollbar2::cGZWinScrollbar2() {}

bool cGZWinScrollbar2::QueryInterface(uint32 id, void** out) {
    if (id != 0x4b42da53)
        return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZWinScrollbar2*>(this);
    AddRef();
    return true;
}

bool cGZWinScrollbar2::DoMessage(cGZMessage& message) {
    long page = mVisibleRange - mPageOverlapRange;
    if (page < 1) page = 1;
    if (message.mType == 0x8b443261) {
        switch (mTrackedPart) {
        case 4:
            if (mPressedPart == 4) {
                mPressedPart = 0;
                SetValue(mValue + mIncrementDelta, true);
                mPressedPart = 4;
            }
            break;
        case 3:
            if (mPressedPart == 3) {
                mPressedPart = 0;
                SetValue(mValue + page, true);
                mPressedPart = 3;
            }
            break;
        case 2:
            if (mPressedPart == 2) {
                mPressedPart = 0;
                SetValue(mValue - page, true);
                mPressedPart = 2;
            }
            break;
        case 1:
            if (mPressedPart == 1) {
                mPressedPart = 0;
                SetValue(mValue - mIncrementDelta, true);
                mPressedPart = 1;
            }
            break;
        }
        return true;
    }
    return cGZWin::DoMessage(message);
}

bool cGZWinScrollbar2::Init() {
    if (!IsVisible()) {
        Timer().SetCallback(TimerCallback, this);
        CalcImageSizes();
    }
    return cGZWin::Init();
}

bool cGZWinScrollbar2::Shutdown() {
    Timer().Stop();
    Timer().SetCallback(0, this);
    mContainerImage = 0;
    mArrowsImage = 0;
    mThumbImage = 0;
    return cGZWin::Shutdown();
}

bool cGZWinScrollbar2::SetOrientation(long orientation) {
    if ((orientation == 0 || orientation != 1) && orientation != mOrientation) {
        mDirtyFlags |= 3;
        mOrientation = (unsigned char)orientation;
    }
    return true;
}

bool cGZWinScrollbar2::GetOrientation(long& orientation) {
    orientation = mOrientation;
    return true;
}

bool cGZWinScrollbar2::SetValue(long value, bool notify) {
    long maximum = mMaximumValue - mVisibleRange;
    long clamped = value > maximum ? maximum : value;
    long newValue = clamped >= mMinimumValue ? clamped : mMinimumValue;
    if (newValue != mValue) {
        mDirtyFlags |= 2;
        Invalidate();
        mValue = newValue;
        if (notify && IsVisible()) Win166(mID, 0x4b42dcc7, this, Win78(), newValue);
    }
    return true;
}

bool cGZWinScrollbar2::GetValue(long& value) {
    value = mValue;
    return true;
}

bool cGZWinScrollbar2::SetMinimumValue(long value, bool notify) {
    if (mMinimumValue != value) {
        mMinimumValue = value;
        SetValue(mValue, notify);
        mDirtyFlags |= 2;
        Invalidate();
    }
    return true;
}

bool cGZWinScrollbar2::SetMaximumValue(long value, bool notify) {
    if (mMaximumValue != value) {
        mMaximumValue = value;
        SetValue(mValue, notify);
        mDirtyFlags |= 2;
        Invalidate();
    }
    return true;
}

bool cGZWinScrollbar2::GetMaximumValue(long& value) {
    value = mMaximumValue;
    return true;
}

bool cGZWinScrollbar2::SetVisibleRange(long range, bool notify) {
    long newRange = range > 0 ? range : 0;
    if (mVisibleRange != newRange) {
        mVisibleRange = newRange;
        SetValue(mValue, notify);
        mDirtyFlags |= 2;
        Invalidate();
    }
    return true;
}

bool cGZWinScrollbar2::SetPageOverlapRange(long range) {
    mPageOverlapRange = range > 0 ? range : 0;
    return true;
}

bool cGZWinScrollbar2::SetIncrementDelta(long delta) {
    mIncrementDelta = delta > 0 ? delta : 0;
    return true;
}

bool cGZWinScrollbar2::SetContainerImage(cIGZBuffer* image) {
    mDirtyFlags |= 3;
    mContainerImage = image;
    Invalidate();
    return true;
}

bool cGZWinScrollbar2::SetArrowsImage(cIGZBuffer* image) {
    mDirtyFlags |= 3;
    mArrowsImage = image;
    Invalidate();
    return true;
}

bool cGZWinScrollbar2::SetThumbImage(cIGZBuffer* image) {
    mDirtyFlags |= 3;
    mThumbImage = image;
    Invalidate();
    return true;
}

bool cGZWinScrollbar2::GetMinimumSize(cRZSize& size) {
    if (mDirtyFlags & 1) CalcImageSizes();
    size = mMinimumSize;
    return true;
}

void cGZWinScrollbar2::TimerCallback(void* data) {
    cGZWinScrollbar2* bar = static_cast<cGZWinScrollbar2*>(data);
    bar->Timer().SetInterval(70);
    bar->PostMessageToWindow(bar, 0x8b443261, 0, 0, 0);
}
