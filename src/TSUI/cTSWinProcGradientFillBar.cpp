// cTSWinProcGradientFillBar: a slider-like fill bar drawn with a gradient image.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 type;  // guess
    uint32 data;  // guess
    uint32 data2;  // guess
    uint32 data3;  // guess
};

class cUIParams {  // guess
public:
    void Reset();  // guess
    uint32 mData[9];  // guess
};

class cRZStopwatch {
public:
    void Stop();
    void Restart();
    bool IsRunning() const;
    unsigned int GetElapsed() const;
    char mData[0x18];
};

class cITSStateRenderer;

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
};

template <class T>
class cDialogPtr {  // guess
public:
    cDialogPtr() : mPtr(0) {}
    ~cDialogPtr() {
        if (mPtr) mPtr->Release();
    }
    cDialogPtr& operator=(cITSStateRenderer* renderer) {
        reinterpret_cast<cRendererHolder*>(this)->operator=(renderer);
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWinMessageFilter;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win_3();
    virtual void Win_4();
    virtual void Win_5();
    virtual cIGZWin* GetRoot();  // guess
    virtual void Win_7();
    virtual void Win_8();
    virtual void Win_9();
    virtual void Win_10();
    virtual void Win_11();
    virtual void Win_12();
    virtual void Win_13();
    virtual void Win_14();
    virtual void Win_15();
    virtual void Win_16();
    virtual void Win_17();
    virtual void Win_18();
    virtual void Win_19();
    virtual void Win_20();
    virtual void Win_21();
    virtual void Win_22();
    virtual void Win_23();
    virtual void Win_24();
    virtual void Win_25();
    virtual void Win_26();
    virtual void Win_27();
    virtual void Win_28();
    virtual cIGZWin* GetCapture();  // guess
    virtual void SetCapture(cIGZWin* window);  // guess
    virtual void ReleaseCapture(cIGZWin* window);  // guess
    virtual void Win_32();
    virtual void Win_33();
    virtual void Win_34();
    virtual void Win_35();
    virtual void Win_36();
    virtual void Win_37();
    virtual void Win_38();
    virtual void Win_39();
    virtual void Win_40();
    virtual void Win_41();
    virtual void Win_42();
    virtual void Win_43();
    virtual void Win_44();
    virtual void Win_45();
    virtual void Win_46();
    virtual void Win_47();
    virtual void Win_48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual int GetBottom();  // guess
    virtual void Win_55();
    virtual void Win_56();
    virtual void Win_57();
    virtual void Win_58();
    virtual void Win_59();
    virtual void Win_60();
    virtual void Win_61();
    virtual void Win_62();
    virtual void Win_63();
    virtual void Win_64();
    virtual void Win_65();
    virtual void Win_66();
    virtual void Win_67();
    virtual void Win_68();
    virtual void Win_69();
    virtual void Win_70();
    virtual void Win_71();
    virtual void Win_72();
    virtual void Win_73();
    virtual void Win_74();
    virtual void Win_75();
    virtual void TransformCoords(cIGZWin* from, long& x, long& y);  // guess
    virtual void Win_77();
    virtual void Win_78();
    virtual void Win_79();
    virtual void Win_80();
    virtual void Win_81();
    virtual void Win_82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win_84();
    virtual void Win_85();
    virtual void Win_86();
    virtual void Win_87();
    virtual void Win_88();
    virtual void Win_89();
    virtual void Win_90();
    virtual void Win_91();
    virtual void Win_92();
    virtual void Win_93();
    virtual void Win_94();
    virtual void Win_95();
    virtual void Win_96();
    virtual void Win_97();
    virtual void Win_98();
    virtual void Win_99();
    virtual void Win_100();
    virtual void Win_101();
    virtual void Win_102();
    virtual void Win_103();
    virtual void Win_104();
    virtual void Win_105();
    virtual void Win_106();
    virtual void Win_107();
    virtual void Win_108();
    virtual void Win_109();
    virtual void Win_110();
    virtual void Win_111();
    virtual void Win_112();
    virtual void Win_113();
    virtual void Win_114();
    virtual void Win_115();
    virtual void Win_116();
    virtual void Win_117();
    virtual void Win_118();
    virtual void Win_119();
    virtual void Win_120();
    virtual void Win_121();
    virtual void Win_122();
    virtual void Win_123();
    virtual void Win_124();
    virtual void Win_125();
    virtual void Win_126();
    virtual void Win_127();
    virtual void Win_128();
    virtual void Win_129();
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
};

class cIGZBuffer;

class cIGZWinBitmap : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZUnknown* image);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual bool IsStyle(uint32 flag);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc_8();
    virtual void Proc_9();
    virtual void Proc_10();
    virtual void Proc_11();
    virtual void Proc_12();
    virtual void Proc_13();
    virtual void Proc_14();
    virtual void Proc_15();
    virtual void Proc_16();
    virtual bool onMouseDownL(cIGZWin* window, long x, long y, unsigned long keys);  // guess
    virtual void Proc18();
    virtual bool onMouseMove(cIGZWin* window, long x, long y, unsigned long keys);  // guess
    virtual bool onMouseUpL(cIGZWin* window, long x, long y, unsigned long keys);  // guess
    virtual void Proc_21();
    virtual void Proc_22();
    virtual void Proc_23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;
};

class cITSWinProcFillBar : public cIGZUnknown {  // guess
public:
    virtual void FillBar_3();
    virtual void FillBar_4();
    virtual void FillBar_5();
    virtual void SetMinValue(long value) = 0;  // guess
    virtual void SetMaxValue(long value) = 0;  // guess
    virtual void SetValue(long value, bool notify, bool animate) = 0;  // guess
    virtual void SetMaxFillValue(long value) = 0;  // guess
    virtual void SetMinFillValue(long value) = 0;  // guess
    virtual void FillBar_11();
    virtual void FillBar_12();
    virtual void SetAnimationImage(cIGZBuffer* image) = 0;  // guess
    virtual void FillBar_14();
    virtual void FillBar_15();
    virtual void FillBar_16();
    virtual void FillBar_17();
    virtual void FillBar_18();
    virtual void FillBar_19();
    virtual void FillBar_20();
    virtual bool GetIsAnimating() = 0;  // guess
};

class cITSWinProcGradientFillBar : public cITSWinProcFillBar {};  // guess

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;  // guess
};

float Interpolate(float value, float inMin, float inMax, float outMin, float outMax);  // guess

__forceinline int RoundToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = (value - 0.5f) + 12582912.0f;
    int result = bits.i + 0xb4c00000;
    if (static_cast<float>(result + 1) == value) result++;
    return result;
}

class cTSWinProcGradientFillBar : public cRZWinProc4,
                                  public cITSWinProcGradientFillBar,
                                  public cIGZWinMessageFilter {
public:
    cTSWinProcGradientFillBar();
    virtual ~cTSWinProcGradientFillBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onMouseDownL(cIGZWin* window, long x, long y, unsigned long keys);
    virtual bool onMouseMove(cIGZWin* window, long x, long y, unsigned long keys);
    virtual bool onMouseUpL(cIGZWin* window, long x, long y, unsigned long keys);
    virtual bool onTick(cIGZWin* window);

    virtual void SetMinValue(long value);
    virtual void SetMaxValue(long value);
    virtual void SetValue(long value, bool notify, bool animate);
    virtual void SetMaxFillValue(long value);
    virtual void SetMinFillValue(long value);
    virtual void SetAnimationImage(cIGZBuffer* image);
    virtual bool GetIsAnimating();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    cITSWinProcFillBar& FillBar() { return *this; }  // guess
    void Step(int direction);  // guess
    void RefreshFillGradient(long from, long to, float amount);  // guess
    void RefreshAnimationFrame(unsigned long frame, bool increasing);  // guess
    void SendMsg(cIGZWin* target, uint32 type, uint32 data1, cITSWinProcFillBar* data2, uint32 data3);  // guess

    cIGZWin* mOwner;  // guess
    cIGZWin* mTarget;  // guess
    cDialogPtr<cIGZWinBitmap> mFill;  // guess
    cDialogPtr<cIGZUnknown> mImage;  // guess
    cDialogPtr<cIGZUnknown> mAltImage;  // guess
    cDialogPtr<cIGZUnknown> mBuffer24;  // guess
    cDialogPtr<cIGZUnknown> mBuffer28;  // guess
    cDialogPtr<cIGZUnknown> mAnimationImage;  // guess
    cDialogPtr<cIGZWinButton> mUpButton;  // guess
    cDialogPtr<cIGZWinButton> mDownButton;  // guess
    cRZStopwatch mRepeatTimer;  // guess
    cRZStopwatch mAnimationTimer;  // guess
    uint32 mDirection;  // guess
    uint32 mType;  // guess
    long mValue;  // guess
    long mMinValue;  // guess
    long mMaxValue;  // guess
    long mMaxFillValue;  // guess
    long mMinFillValue;  // guess
    long mUnknown84;  // guess
    unsigned long mAnimationDuration;  // guess
    long mAnimationValue;  // guess
    bool mbValueChanged;  // guess
    bool mbAllowUserChange;  // guess
    bool mbUnknown92;  // guess
    bool mbInitialized;  // guess
    bool mbDirty;  // guess
    cUIParams mParams;  // guess
    uint32 mUnknownBC;  // guess
};

cTSWinProcGradientFillBar::cTSWinProcGradientFillBar() {}  // guess

cTSWinProcGradientFillBar::~cTSWinProcGradientFillBar() {}  // guess

bool cTSWinProcGradientFillBar::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x6bdf04ba:
        case 0x8cb60e2d:
            *out = static_cast<cITSWinProcGradientFillBar*>(this);
            break;
        default:
            return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcGradientFillBar::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.type == 3 && message.data == 0x287259f6) {
        uint32 key = message.data2;
        if ((key | 1) == 1) {
            Step(-1);
        } else if ((key | 2) == 2) {
            Step(1);
        }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcGradientFillBar::Shutdown(void* a, void* b) {
    if (mOwner && mUpButton && mDownButton) {
        mUpButton->AsIGZWin()->RemoveMessageFilter(this);
        mDownButton->AsIGZWin()->RemoveMessageFilter(this);
    }
    mOwner = 0;
    mFill = 0;
    mTarget = 0;
    mImage = 0;
    mAltImage = 0;
    mBuffer24 = 0;
    mBuffer28 = 0;
    mAnimationImage = 0;
    mUpButton = 0;
    mDownButton = 0;
    mParams.Reset();
    return true;
}

bool cTSWinProcGradientFillBar::onMouseDownL(cIGZWin* window, long x, long y, unsigned long keys) {
    if (mbAllowUserChange && mFill) {
        window->TransformCoords(mOwner, x, y);
        if (x > mFill->AsIGZWin()->GetLeft() && x < mFill->AsIGZWin()->GetRight() &&
            y > mFill->AsIGZWin()->GetTop() && y < mFill->AsIGZWin()->GetBottom()) {
            window->GetRoot()->SetCapture(mOwner);
            onMouseMove(window, x, y, keys);
        }
    }
    return true;
}

bool cTSWinProcGradientFillBar::onMouseMove(cIGZWin* window, long x, long y, unsigned long keys) {
    if (window->GetRoot()->GetCapture() == mOwner && mFill) {
        cIGZWin* fill = mFill->AsIGZWin();
        if (y < fill->GetTop()) y = fill->GetTop();
        if (y > fill->GetBottom()) y = fill->GetBottom();
        if (x < fill->GetLeft()) x = fill->GetLeft();
        if (x > fill->GetRight()) x = fill->GetRight();
        if (mDirection == 1) {
            x -= fill->GetLeft();
            if (x <= fill->GetWidth()) {
                long value = RoundToInt(Interpolate(x, 0.0f, fill->GetWidth(), mMinValue, mMaxValue));
                FillBar().SetValue(value, true, false);
            }
        } else if (mDirection == 0) {
            y = fill->GetHeight() - y + fill->GetTop();
            if (y <= fill->GetHeight()) {
                long value = RoundToInt(Interpolate(y, 0.0f, fill->GetHeight(), mMinValue, mMaxValue));
                FillBar().SetValue(value, true, false);
            }
        }
    }
    return true;
}

bool cTSWinProcGradientFillBar::onMouseUpL(cIGZWin* window, long x, long y, unsigned long keys) {
    window->GetRoot()->ReleaseCapture(mOwner);
    if (mTarget) SendMsg(mTarget, 3, 0x8d26253c, static_cast<cITSWinProcFillBar*>(this), 0);
    return true;
}

bool cTSWinProcGradientFillBar::onTick(cIGZWin* window) {
    if (mRepeatTimer.IsRunning() && mRepeatTimer.GetElapsed() >= 300 && !(mRepeatTimer.GetElapsed() & 1)) {
        if (mUpButton->IsStyle(0x1000) == true) {
            Step(1);
        } else if (mDownButton->IsStyle(0x1000) == true) {
            Step(-1);
        }
    }
    if (mAnimationTimer.IsRunning()) {
        unsigned long elapsed = mAnimationTimer.GetElapsed();
        if (elapsed > mAnimationDuration) {
            mAnimationTimer.Stop();
            RefreshFillGradient(mValue, 0, 0.0f);
            if (mFill) mFill->SetImage(mImage);
        } else {
            RefreshFillGradient(mAnimationValue, mValue,
                                static_cast<float>(elapsed) / static_cast<float>(mAnimationDuration));
            RefreshAnimationFrame(elapsed / mUnknown84, mValue < mAnimationValue);
        }
    }
    return true;
}

void cTSWinProcGradientFillBar::SetMinValue(long value) {
    if (mMinValue != value) {
        mMinValue = value;
        mMinFillValue = value;
        mbDirty = true;
    }
}

void cTSWinProcGradientFillBar::SetMaxValue(long value) {
    if (mMaxValue != value) {
        mMaxValue = value;
        mMaxFillValue = value;
        mbDirty = true;
    }
}

void cTSWinProcGradientFillBar::SetValue(long value, bool notify, bool animate) {
    if (value < mMinFillValue) {
        if (mTarget && notify) SendMsg(mTarget, 3, 0x2d13d3e5, static_cast<cITSWinProcFillBar*>(this), value);
        value = mMinFillValue;
    }
    if (value > mMaxFillValue) {
        if (mTarget && notify) SendMsg(mTarget, 3, 0x2d13d3e5, static_cast<cITSWinProcFillBar*>(this), value);
        value = mMaxFillValue;
    }
    if (mValue != value || !mbInitialized || mbDirty) {
        mbDirty = false;
        bool animating = false;
        if (animate && mAnimationDuration && mbInitialized) {
            animating = true;
            if (mAnimationTimer.IsRunning()) {
                unsigned long elapsed = mAnimationTimer.GetElapsed();
                long previous = mAnimationValue;
                mAnimationValue = previous + RoundToInt(static_cast<float>(elapsed) /
                                                        static_cast<float>(mAnimationDuration) *
                                                        (mValue - previous));
            } else {
                if (mValue < mMinFillValue) mValue = mMinFillValue;
                if (mValue > mMaxFillValue) mValue = mMaxFillValue;
                mAnimationValue = mValue;
                if (mFill) {
                    if (mAltImage) {
                        mFill->SetImage(mAltImage);
                    } else {
                        mFill->SetImage(mImage);
                    }
                }
            }
            mAnimationTimer.Restart();
        } else {
            RefreshFillGradient(value, 0, 0.0f);
            if (mFill) mFill->SetImage(mImage);
            mAnimationTimer.Stop();
        }
        mValue = value;
        mbInitialized = true;
        mbValueChanged = true;
        if (mTarget && notify) SendMsg(mTarget, 3, 0x2c43a897, static_cast<cITSWinProcFillBar*>(this), 0);
        if (animating) onTick(mOwner);
    }
    if (mDownButton) mDownButton->AsIGZWin()->SetFlag(1, value > mMinFillValue);
    if (mUpButton) mUpButton->AsIGZWin()->SetFlag(1, value < mMaxFillValue);
}

void cTSWinProcGradientFillBar::SetMaxFillValue(long value) {
    mMaxFillValue = value;
    if (value > mMaxValue) mMaxFillValue = mMaxValue;
}

void cTSWinProcGradientFillBar::SetMinFillValue(long value) {
    mMinFillValue = value;
    if (value < mMinValue) mMinFillValue = mMinValue;
}

void cTSWinProcGradientFillBar::SetAnimationImage(cIGZBuffer* image) {
    if (image) mAnimationImage = reinterpret_cast<cITSStateRenderer*>(image);
}

bool cTSWinProcGradientFillBar::GetIsAnimating() {
    return mAnimationTimer.IsRunning();
}

bool cTSWinProcGradientFillBar::DoMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
        case 0xa:
            mRepeatTimer.Stop();
            break;
        case 7:
            mRepeatTimer.Restart();
            break;
    }
    return false;
}
