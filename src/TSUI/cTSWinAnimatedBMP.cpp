// cTSWinAnimatedBMP: a bitmap window that plays a strip of frames with sounds.
#include <math.h>
#include <stdlib.h>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZString {  // guess
public:
    virtual void String00();
    virtual void String01();
    virtual void String02();
    virtual void FromChar(const char* text);
    virtual void FromChar(const char* text, uint32 length);
    virtual const char* ToChar() const;
    virtual const char* Data() const;
    virtual uint32 Strlen() const;
};

class cSoundName : public cIGZString {  // guess
public:
    char mData[0x1c];  // guess
};

class cRZStopwatch {  // guess
public:
    void Restart();
    void Stop();
    bool IsRunning() const;
    char mData[0x18];
};

class cIGZBuffer;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14(); virtual void Win15();
    virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19(); virtual void Win20();
    virtual void Win21(); virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();
    virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29(); virtual void Win30();
    virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34(); virtual void Win35();
    virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39(); virtual void Win40();
    virtual void Win41(); virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45();
    virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49(); virtual void Win50();
    virtual void Win51(); virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55();
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59(); virtual void Win60();
    virtual void Win61(); virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65();
    virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69(); virtual void Win70();
    virtual void Win71(); virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();
    virtual void Win76(); virtual void Win77();
    virtual uint32 GetID();  // guess
    virtual void Win79(); virtual void Win80(); virtual void Win81(); virtual void Win82();
    virtual long SetFlag(long flag, long value);  // guess
    virtual void ShowWindow(int value);           // guess
    virtual void HideWindow();                    // guess
};

void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);
void PlaySoundByName(const char* name, long loop);  // guess
void StopSoundByID(long id);                        // guess

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0x58];  // guess
    cIGZWin* mpParent;      // guess
    char mUnknown60[0x98];  // guess
};

class cIGZWinBMP : public cIGZUnknown {
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetBMP(cIGZBuffer* buffer);
    virtual bool GetBMP(uint32 id, void** out);
    virtual void SetAlphaBlending(bool blend, float alpha);
    virtual void GetAlphaBlending(bool& blend, float& alpha);
    virtual void SetImageArea(cRZRect& area);
    virtual void GetImageArea(cRZRect& area);
    virtual bool GetWinBMPFlag(long flag);
    virtual void SetWinBMPFlag(long flag, bool value);
};

class cGZWinBMP : public cGZWin, public cIGZWinBMP {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();

    char mUnknownFC[0x20];  // guess
};

class cITSWinAnimatedBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin() = 0;                            // guess
    virtual cIGZWinBMP* AsIGZWinBMP() = 0;                      // guess
    virtual void SetAnimatedBMPFlag(unsigned long flag, bool value) = 0;  // guess
    virtual bool GetAnimatedBMPFlag(unsigned long flag) = 0;    // guess
    virtual void SetAnimationType(unsigned long type) = 0;      // guess
    virtual void SetFrameRate(unsigned long rate) = 0;          // guess
    virtual void Animated09(); virtual void Animated10(); virtual void Animated11(); virtual void Animated12(); virtual void Animated13();
    virtual void Animated14(); virtual void Animated15();
    virtual void Play() = 0;                                    // guess
    virtual void Stop() = 0;                                    // guess
    virtual void SetStartSound(const char* name) = 0;           // guess
    virtual void SetAnimationSound(const char* name) = 0;       // guess
    virtual void SetEndSound(const char* name) = 0;             // guess
    virtual bool IsPlaying() = 0;                               // guess
    virtual void Animated22();
    virtual void Animated23();
    virtual uint32 GetAnimationDuration() = 0;                  // guess
};

__forceinline long FastFloor(float value) {  // guess
    union {
        float f;
        long i;
    } bits;
    bits.f = (value - 0.5f) + 12582912.0f;
    long result = bits.i + 0xb4c00000;
    if ((float)(result + 1) == value) result++;
    return result;
}

class cTSWinAnimatedBMP : public cGZWinBMP, public cITSWinAnimatedBMP {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual cIGZWin* AsIGZWin();
    virtual cIGZWinBMP* AsIGZWinBMP();
    virtual void SetAnimatedBMPFlag(unsigned long flag, bool value);
    virtual bool GetAnimatedBMPFlag(unsigned long flag);
    virtual void SetAnimationType(unsigned long type);
    virtual void SetFrameRate(unsigned long rate);
    virtual void Play();
    virtual void Stop();
    virtual void SetStartSound(const char* name);
    virtual void SetAnimationSound(const char* name);
    virtual void SetEndSound(const char* name);
    virtual bool IsPlaying();
    virtual uint32 GetAnimationDuration();

    bool IsReady();                   // guess
    void ShowFrame(uint32 frame);     // guess

    unsigned long mAnimationType;     // guess
    uint32 mUnknown124[2];            // guess
    uint32 mDelay;                    // guess
    uint32 mStartFrameOffset;         // guess
    uint32 mCurrentFrame;             // guess
    uint32 mUnknown138;               // guess
    unsigned long mFrameRate;         // guess
    uint32 mUnknown140;               // guess
    uint32 mFirstFrameHold;           // guess
    uint32 mUnknown148[4];            // guess
    long mLoopSound;                  // guess
    uint32 mFirstFrame;               // guess
    uint32 mUnknown160;               // guess
    uint32 mFrameCount;               // guess
    bool mbUnknown168;                // guess
    bool mbHolding;                   // guess
    uint32 mUnknown16C;               // guess
    cRZStopwatch mStopwatch;          // guess
    cSoundName mStartSound;           // guess
    cSoundName mAnimationSound;       // guess
    cSoundName mEndSound;             // guess
};

bool cTSWinAnimatedBMP::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x4d9ccdad:
        *out = static_cast<cITSWinAnimatedBMP*>(this);
        static_cast<cGZWinBMP*>(this)->AddRef();
        return true;
    }
    return cGZWinBMP::QueryInterface(id, out);
}

bool cTSWinAnimatedBMP::Init() {
    if (IsVisible()) return true;
    return cGZWinBMP::Init();
}

cIGZWinBMP* cTSWinAnimatedBMP::AsIGZWinBMP() {
    return this;
}

void cTSWinAnimatedBMP::SetAnimationType(unsigned long type) {
    mAnimationType = type;
    if (type == 2) {
        SetFlag(8, 1);
        SetFlag(4, 1);
    } else if (type == 0) {
        SetWinBMPFlag(8, false);
        SetWinBMPFlag(0x10, true);
    }
}

void cTSWinAnimatedBMP::SetFrameRate(unsigned long rate) {
    mFrameRate = rate;
    if (rate) mDelay = FastFloor(1000.0f / rate);
}

// Not matching yet
void cTSWinAnimatedBMP::Play() {
    if (IsReady() && mFrameCount > 1) {
        if (GetAnimatedBMPFlag(1)) {
            mCurrentFrame = mFirstFrame + (uint32)rand() % mFrameCount;
        } else {
            mCurrentFrame = mFirstFrame + mStartFrameOffset;
        }
        ShowFrame(mCurrentFrame);
        mStopwatch.Restart();
        ShowWindow(1);
        if (mFirstFrameHold) {
            mbHolding = true;
        } else {
            mbHolding = false;
            if (mStartSound.Strlen()) PlaySoundByName(mStartSound.ToChar(), 0);
            if (mAnimationSound.Strlen()) PlaySoundByName(mAnimationSound.ToChar(), mLoopSound);
            SendNotification(mpParent, 0xadcc34f8, GetID(), 0, 0);
        }
        SetFlag(0x2000, 1);
    }
}

void cTSWinAnimatedBMP::Stop() {
    if (IsReady()) {
        if (mStopwatch.IsRunning()) {
            mStopwatch.Stop();
            ShowFrame(mCurrentFrame);
            if (mAnimationSound.Strlen()) StopSoundByID(mLoopSound);
            SetFlag(0x2000, 0);
        }
        if (GetAnimatedBMPFlag(4)) HideWindow();
    }
}

void cTSWinAnimatedBMP::SetStartSound(const char* name) {
    mStartSound.FromChar(name);
}

void cTSWinAnimatedBMP::SetAnimationSound(const char* name) {
    mAnimationSound.FromChar(name);
}

void cTSWinAnimatedBMP::SetEndSound(const char* name) {
    mEndSound.FromChar(name);
}

bool cTSWinAnimatedBMP::IsPlaying() {
    return mStopwatch.IsRunning();
}

uint32 cTSWinAnimatedBMP::GetAnimationDuration() {
    IsReady();
    return mFrameCount * mDelay;
}
