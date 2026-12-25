// cTSWinProcStepFillBar: a fill bar that moves in fixed steps, with a follow button.
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    uint32 type;  // guess
    uint32 data;  // guess
    uint32 data2;  // guess
    uint32 data3;  // guess
};

class cIGZWin;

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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win3();
    virtual void Win4();
    virtual void Win5();
    virtual cIGZWin* GetRoot();  // guess
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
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
    virtual cIGZWin* GetCapture();  // guess
    virtual void SetCapture(cIGZWin* window);  // guess
    virtual void ReleaseCapture(cIGZWin* window);  // guess
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void GetCursorPosition(cIGZWin* window, long& x, long& y);  // guess
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void GetChildArea(void* area);  // guess
    virtual void Win41();
    virtual void* GetProperty(uint32 id, void* value);  // guess
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual long GetID();  // guess
    virtual void Win58();
    virtual void Win59();
    virtual void SetWidth(int width);  // guess
    virtual void SetHeight(int height);  // guess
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
    virtual void TransformCoords(cIGZWin* from, long& x, long& y);  // guess
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBitmap : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
    virtual void Bitmap06();
    virtual void Bitmap07();
    virtual void SetImageArea(long* area);  // guess
    virtual void GetImageArea(long* area);  // guess
    virtual void Bitmap10();
    virtual void SetStyle(uint32 flag, bool value);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cRZStopwatch {
public:
    void Stop();
    void Restart();
    bool IsRunning() const;
    unsigned int GetElapsed() const;
    void SomeInit(uint32 units);  // guess
    uint32 mData[6];
};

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
    virtual bool onMouseDownL(cIGZWin* window, long x, long y, unsigned long keys);  // guess
    virtual void Proc18();
    virtual bool onMouseMove(cIGZWin* window, long x, long y, unsigned long keys);  // guess
    virtual bool onMouseUpL(cIGZWin* window, long x, long y, unsigned long keys);  // guess
    virtual void Proc21();
    virtual bool onMouseEnter(cIGZWin* window, cIGZWin* other);  // guess
    virtual bool onMouseExit(cIGZWin* window, cIGZWin* other);   // guess
    virtual bool onTick(cIGZWin* window);                        // guess
    uint32 mRefCount;
};

class cITSWinProcFillBar : public cIGZUnknown {  // guess
public:
    virtual void FillBar03();
    virtual void FillBar04();
    virtual void FillBar05();
    virtual void SetMinValue(long value) = 0;  // guess
    virtual void SetMaxValue(long value) = 0;  // guess
    virtual void SetValue(long value, bool notify, bool animate) = 0;  // guess
    virtual void SetMaxFillValue(long value) = 0;  // guess
    virtual void SetMinFillValue(long value) = 0;  // guess
};

class cITSWinProcStepFillBar : public cITSWinProcFillBar {};  // guess

float Interpolate(float value, float inMin, float inMax, float outMin, float outMax);  // guess
bool CreateDisabledImage(cIGZBuffer* image, uint32 iid, void** out);                  // guess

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

class cTSWinProcStepFillBar : public cRZWinProc4, public cITSWinProcStepFillBar {
public:
    cTSWinProcStepFillBar();
    virtual ~cTSWinProcStepFillBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onMouseDownL(cIGZWin* window, long x, long y, unsigned long keys);
    virtual bool onMouseMove(cIGZWin* window, long x, long y, unsigned long keys);
    virtual bool onMouseUpL(cIGZWin* window, long x, long y, unsigned long keys);
    virtual bool onMouseEnter(cIGZWin* window, cIGZWin* other);
    virtual bool onMouseExit(cIGZWin* window, cIGZWin* other);
    virtual bool onTick(cIGZWin* window);

    virtual void SetMinValue(long value);
    virtual void SetMaxValue(long value);
    virtual void SetValue(long value, bool notify, bool animate);
    virtual void SetMaxFillValue(long value);
    virtual void SetMinFillValue(long value);

    cITSWinProcFillBar& FillBar() { return *this; }  // guess
    long ComputeValue(long x, long y);               // guess
    void MoveFollowButton(long value, bool show);    // guess
    void ResetFollowButton();                        // guess
    void Initialize();                               // guess
    void RefreshFillBar(long from, long to, float amount);             // guess
    void RefreshAnimationFrame(unsigned long frame, bool increasing);  // guess
    bool SendMsg(cIGZWin* target, cGZMessage& message);  // guess
    void SendMsg(cIGZWin* target, uint32 type, uint32 data1, cITSWinProcFillBar* data2, uint32 data3);  // guess

    cIGZWin* mOwner;                    // guess
    cIGZWin* mTarget;                   // guess
    cWinPtr<cIGZWinBitmap> mFill;       // guess
    cWinPtr<cIGZWinButton> mButton;     // guess
    cWinPtr<cIGZBuffer> mImage;         // guess
    cWinPtr<cIGZBuffer> mDisabledImage; // guess
    cWinPtr<cIGZBuffer> mImage24;       // guess
    cWinPtr<cIGZBuffer> mImage28;       // guess
    uint32 mUnknown2c;                  // guess
    cRZStopwatch mAnimationTimer;       // guess
    long mArea[4];                      // guess
    uint32 mFlags;                      // guess
    long mButtonLeft;                   // guess
    long mButtonTop;                    // guess
    uint32 mDirection;                  // guess
    uint32 mType;                       // guess
    long mValue;                        // guess
    long mMinValue;                     // guess
    long mMaxValue;                     // guess
    long mMaxFillValue;                 // guess
    long mMinFillValue;                 // guess
    long mNumSteps;                     // guess
    unsigned long mFrameDuration;       // guess
    unsigned long mAnimationDuration;   // guess
    long mAnimationValue;               // guess
    bool mbValueChanged;                // guess
    bool mbAllowUserChange;             // guess
    bool mbUnknown92;                   // guess
    bool mbInitialized;                 // guess
    uint32 mUnknown94;                  // guess
};

cTSWinProcStepFillBar::cTSWinProcStepFillBar() {}  // guess

bool cTSWinProcStepFillBar::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x8cb60e2d:
        case 0xcc30c503:
            *out = static_cast<cITSWinProcStepFillBar*>(this);
            break;
        default:
            return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcStepFillBar::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.type == 3 && message.data == 0x287259f6) {
        float step = 0.0f;
        uint32 key = message.data2;
        long value = mValue;
        if ((key | 1) == 1) {
            step = -(mMaxValue / mNumSteps);
        } else if ((key | 2) == 2) {
            step = mMaxValue / mNumSteps;
        }
        if (mDirection == 1) {
            if (mFill) {
                float position = Interpolate(mValue, mMinValue, mMaxValue, 0.0f, mFill->AsIGZWin()->GetWidth());
                value = Interpolate(position + step, 0.0f, mFill->AsIGZWin()->GetWidth(), mMinValue, mMaxValue);
            }
        } else if (mDirection == 0) {
            if (mFill) {
                float position = Interpolate(mValue, mMinValue, mMaxValue, 0.0f, mFill->AsIGZWin()->GetHeight());
                value = Interpolate(position + step, 0.0f, mFill->AsIGZWin()->GetHeight(), mMinValue, mMaxValue);
            }
        }
        FillBar().SetValue(value, true, false);
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcStepFillBar::Init(cIGZWin* window, cGZMessage& message) {
    mOwner = window;
    if (window) {
        window->SetFlag(0x2000, true);
        if (mOwner->GetChildAsRecursive(3, 0xc12cea13, mFill.AsPPVoid())) {
            if (mType == 1 || mType == 3) {
                mFill->SetStyle(0x20, true);
            } else {
                mFill->SetStyle(0x10, true);
            }
            if (mFill->GetImage(0x20732180, mImage.AsPPVoid())) {
                mFill->GetImageArea(mArea);
                cWinPtr<cIGZWinBitmap> child;
                if (mOwner->GetChildAsRecursive(7, 0xc12cea13, child.AsPPVoid())) {
                    child->GetImage(0x20732180, mImage24.AsPPVoid());
                }
                if (mOwner->GetChildAsRecursive(8, 0xc12cea13, child.AsPPVoid())) {
                    child->GetImage(0x20732180, mImage28.AsPPVoid());
                }
                if (mImage24 || mImage28) {
                    CreateDisabledImage(mImage, 0x20732180, mDisabledImage.AsPPVoid());
                }
            }
        }
        if (mOwner->GetChildAsRecursive(6, 0x8810, mButton.AsPPVoid())) {
            mButton->AsIGZWin()->SetFlag(1, mFlags & 1);
            mButtonLeft = mButton->AsIGZWin()->GetLeft();
            mButtonTop = mButton->AsIGZWin()->GetTop();
        }
        mAnimationTimer.SomeInit(4);
        mFrameDuration = 0x21;
        return true;
    }
    return false;
}

bool cTSWinProcStepFillBar::Shutdown(cIGZWin* window, cGZMessage& message) {
    mOwner = 0;
    mTarget = 0;
    mFill = 0;
    mButton = 0;
    mImage = 0;
    mDisabledImage = 0;
    mImage24 = 0;
    mImage28 = 0;
    return true;
}

bool cTSWinProcStepFillBar::onMouseDownL(cIGZWin* window, long x, long y, unsigned long keys) {
    if (mbAllowUserChange && mFill) {
        window->TransformCoords(mOwner, x, y);
        if (mButton) {
            long value = ComputeValue(x, y);
            if ((mFlags & 4) && mValue == value && mNumSteps != mMaxValue) value -= mMaxValue / mNumSteps;
            FillBar().SetValue(value, true, false);
        }
        window->GetRoot()->SetCapture(mOwner);
    }
    return true;
}

bool cTSWinProcStepFillBar::onMouseMove(cIGZWin* window, long x, long y, unsigned long keys) {
    window->TransformCoords(mOwner, x, y);
    long value = ComputeValue(x, y);
    if (window->GetRoot()->GetCapture() == mOwner) {
        FillBar().SetValue(value, true, false);
    } else {
        MoveFollowButton(value, true);
    }
    return true;
}

bool cTSWinProcStepFillBar::onMouseUpL(cIGZWin* window, long x, long y, unsigned long keys) {
    window->GetRoot()->ReleaseCapture(window);
    if (mTarget) SendMsg(mTarget, 3, 0x8d26253c, static_cast<cITSWinProcFillBar*>(this), 0);
    return true;
}

bool cTSWinProcStepFillBar::onMouseEnter(cIGZWin* window, cIGZWin* other) {
    if (window == mOwner && mButton && mFill) {
        cIGZWin* root = mOwner->GetRoot();
        if (root) {
            long x, y;
            root->GetCursorPosition(mOwner, x, y);
            MoveFollowButton(ComputeValue(x, y), true);
        }
    }
    return cRZWinProc4::onMouseEnter(window, other);
}

bool cTSWinProcStepFillBar::onMouseExit(cIGZWin* window, cIGZWin* other) {
    if (window == mOwner) ResetFollowButton();
    return cRZWinProc4::onMouseExit(window, other);
}

bool cTSWinProcStepFillBar::onTick(cIGZWin* window) {
    if (mAnimationTimer.IsRunning()) {
        unsigned long elapsed = mAnimationTimer.GetElapsed();
        if (elapsed > mAnimationDuration) {
            mAnimationTimer.Stop();
            RefreshFillBar(mValue, 0, 0.0f);
            if (mFill) {
                mFill->SetImage(mImage);
                mFill->SetImageArea(mArea);
            }
        } else {
            RefreshFillBar(mAnimationValue, mValue,
                           static_cast<float>(elapsed) / static_cast<float>(mAnimationDuration));
            RefreshAnimationFrame(elapsed / mFrameDuration, mValue < mAnimationValue);
        }
    }
    return true;
}

void cTSWinProcStepFillBar::SetMinValue(long value) {
    mMinValue = value;
    mMinFillValue = value;
}

void cTSWinProcStepFillBar::SetMaxValue(long value) {
    mMaxValue = value;
    mMaxFillValue = value;
}

// Not matching yet
void cTSWinProcStepFillBar::SetValue(long value, bool notify, bool animate) {
    Initialize();
    if (value < mMinFillValue) {
        if (mTarget && notify) SendMsg(mTarget, 3, 0x2d13d3e5, static_cast<cITSWinProcFillBar*>(this), value);
        value = mMinFillValue;
    }
    if (value > mMaxFillValue) {
        if (mTarget && notify) SendMsg(mTarget, 3, 0x2d13d3e5, static_cast<cITSWinProcFillBar*>(this), value);
        value = mMaxFillValue;
    }
    long step = mNumSteps ? mMaxValue / mNumSteps : 0;
    value -= step ? value % step : 0;
    if (mValue != value || !mbInitialized) {
        bool animating = false;
        if (animate && mAnimationDuration && mbInitialized) {
            animating = true;
            if (mAnimationTimer.IsRunning()) {
                unsigned long elapsed = mAnimationTimer.GetElapsed();
                float delta = static_cast<float>(mValue - mAnimationValue);
                float ratio = static_cast<float>(elapsed) / static_cast<float>(mAnimationDuration);
                mAnimationValue += RoundToInt(delta * ratio);
            } else {
                if (mValue < mMinFillValue) mValue = mMinFillValue;
                if (mValue > mMaxFillValue) mValue = mMaxFillValue;
                mAnimationValue = mValue;
                if (mFill) {
                    if (mDisabledImage) {
                        mFill->SetImage(mDisabledImage);
                    } else {
                        mFill->SetImage(mImage);
                    }
                    mFill->SetImageArea(mArea);
                }
            }
            mAnimationTimer.Restart();
        } else {
            RefreshFillBar(value, 0, 0.0f);
            if (mFill) {
                mFill->SetImage(mImage);
                mFill->SetImageArea(mArea);
            }
            mAnimationTimer.Stop();
        }
        mValue = value;
        mbValueChanged = true;
        mbInitialized = true;
        ResetFollowButton();
        if (mTarget && notify) SendMsg(mTarget, 3, 0x2c43a897, static_cast<cITSWinProcFillBar*>(this), 0);
        if (animating) onTick(mOwner);
    }
    if (mOwner) {
        cIGZWin* button = mOwner->GetChildByID(1);
        if (button) button->SetFlag(1, mValue > mMinFillValue);
        button = mOwner->GetChildByID(2);
        if (button) button->SetFlag(1, mValue < mMaxFillValue);
    }
}

void cTSWinProcStepFillBar::SetMaxFillValue(long value) {
    mMaxFillValue = value;
    if (value > mMaxValue) mMaxFillValue = mMaxValue;
}

void cTSWinProcStepFillBar::SetMinFillValue(long value) {
    mMinFillValue = value;
    if (value < mMinValue) mMinFillValue = mMinValue;
}

void cTSWinProcStepFillBar::ResetFollowButton() {
    if (mButton && mFill) MoveFollowButton(mValue, false);
}

void cTSWinProcStepFillBar::SendMsg(cIGZWin* target, uint32 type, uint32 data1, cITSWinProcFillBar* data2,
                                    uint32 data3) {
    cGZMessage message;
    message.type = type;
    message.data = data1;
    message.data2 = reinterpret_cast<uint32>(data2);
    message.data3 = data3;
    SendMsg(target, message);
}
