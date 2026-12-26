// cTSWinBtn: a button that can grow while the mouse is over it.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZRect {  // guess
    cRZRect() {}
    cRZRect(long left, long top, long right, long bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    long Width() const { return mRight - mLeft; }
    long Height() const { return mBottom - mTop; }
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03(); virtual void Buffer04(); virtual void Buffer05(); virtual void Buffer06(); virtual void Buffer07();
    virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10(); virtual void Buffer11(); virtual void Buffer12();
    virtual void Buffer13(); virtual void Buffer14(); virtual void Buffer15(); virtual void Buffer16(); virtual void Buffer17();
    virtual void Buffer18(); virtual void Buffer19(); virtual void Buffer20(); virtual void Buffer21(); virtual void Buffer22();
    virtual void SetTransparency(uint32 color);  // guess
    virtual void Buffer24(); virtual void Buffer25(); virtual void Buffer26(); virtual void Buffer27(); virtual void Buffer28();
    virtual void Buffer29();
    virtual uint32 MapRGB(uint32 red, uint32 green, uint32 blue);  // guess
};

long GetBufferColorType(cIGZBuffer* buffer);  // guess

class cPointMask {  // guess
public:
    void Build(cIGZBuffer* buffer);       // guess
    void SetArea(const cRZRect& area);    // guess
    void Clear() { mData.clear(); }       // guess
    std::vector<unsigned char> mData;     // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0xc4];  // guess
    cRZRect mClientArea;    // guess
    char mUnknownD8[0x20];  // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinBtn : public cIGZUnknown {
public:
    virtual void Btn03(); virtual void Btn04(); virtual void Btn05(); virtual void Btn06(); virtual void Btn07();
    virtual void Btn08(); virtual void Btn09(); virtual void Btn10(); virtual void Btn11();
    virtual bool SetStyle(long style) = 0;
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect) = 0;
};

class cGZWinBtn : public cIGZWinBtn, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetStyle(long style);
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect);

    char mUnknownFC[0xf0];  // guess
};

class cITSWinBtn : public cIGZUnknown {  // guess
public:
    virtual void SetExpandParameters(long index, float scaleX, float scaleY) = 0;  // guess
    virtual void SetSteps(unsigned long steps) = 0;                               // guess
    virtual void SetMinChange(float change) = 0;                                  // guess
    virtual void SetupUseExpand(bool use) = 0;                                    // guess
    virtual void SetupSurface() = 0;                                              // guess
};

class cTSWinBtn : public cITSWinBtn, public cGZWinBtn {
public:
    struct cScale {  // guess
        float mX;    // guess
        float mY;    // guess
    };

    cTSWinBtn();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetExpandParameters(long index, float scaleX, float scaleY);
    virtual void SetSteps(unsigned long steps);
    virtual void SetMinChange(float change);
    virtual void SetupUseExpand(bool use);
    virtual void SetupSurface();
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect);
    virtual bool Shutdown();

    bool mbUseExpand;           // guess
    cScale mScale[4];           // guess
    uint32 mUnknown214[2];      // guess
    unsigned long mSteps;       // guess
    float mMinChangeSquared;    // guess
    float mMinChange;           // guess
    uint32 mUnknown228[3];      // guess
    cPointMask mMask;           // guess
};

// Not matching yet
cTSWinBtn::cTSWinBtn() {}  // guess

bool cTSWinBtn::QueryInterface(uint32 id, void** out) {
    if (id == 0x2c3b973e) {
        *out = this;
        static_cast<cITSWinBtn*>(this)->AddRef();
        return true;
    }
    return cGZWinBtn::QueryInterface(id, out);
}

uint32 cTSWinBtn::AddRef() {
    return cGZWinBtn::AddRef();
}

uint32 cTSWinBtn::Release() {
    return cGZWinBtn::Release();
}

void cTSWinBtn::SetExpandParameters(long index, float scaleX, float scaleY) {
    SetupUseExpand(true);
    if (index >= 0 && index < 4) {
        mScale[index].mY = scaleX;
        mScale[index].mX = scaleY;
    }
}

void cTSWinBtn::SetSteps(unsigned long steps) {
    mSteps = steps;
}

void cTSWinBtn::SetMinChange(float change) {
    mMinChangeSquared = change * change;
    mMinChange = change;
}

// Not matching yet
void cTSWinBtn::SetupUseExpand(bool use) {
    if (use) {
        if (mbUseExpand != use) {
            mbUseExpand = use;
            SetupSurface();
            for (int i = 0; i < 4; i++) mScale[i].mX = mScale[i].mY = 1.0f;
        }
    } else if (mbUseExpand != use) {
        mbUseExpand = use;
    }
}

bool cTSWinBtn::SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect) {
    if (buffer) {
        if (!GetBufferColorType(buffer)) buffer->SetTransparency(~buffer->MapRGB(0, 0xff, 0));
        mMask.Build(buffer);
        if ((mbUseExpand && style == 2) || style == 3) SetupSurface();
    } else {
        cRZRect area(0, 0, mClientArea.Width(), mClientArea.Height());
        mMask.SetArea(area);
    }
    return cGZWinBtn::SetStyle(style, buffer, rect);
}

bool cTSWinBtn::Shutdown() {
    if (IsVisible()) mMask.Clear();
    return cGZWin::Shutdown();
}
