#include <string>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
};

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

struct tGZTipInfo {  // guess
    uint32 mUnknown00;        // guess
    uint32 mFlags;            // guess
    const cIGZString* mpText;  // guess
    cRZRect mArea;            // guess
    uint32 mTextColor;        // guess
    uint32 mBackColor;        // guess
    uint32 mFrameColor;       // guess
};

struct cGZGimexPixelType {  // guess
    cGZGimexPixelType(long format) : mFormat(format) { mBits = GetBits(format); }
    cGZGimexPixelType(const cGZGimexPixelType& other) : mFormat(other.mFormat), mBits(other.mBits) {}
    long GetBits(long format);

    long mFormat;  // guess
    long mBits;    // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, cGZGimexPixelType type);  // guess
    virtual bool Shutdown();                                             // guess
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual bool CreateBuffer(cIGZBuffer** buffer);  // guess
};

class cIGZFont : public cIGZUnknown {};

cIGZGraphicSystem* GetGraphicSystem();
void WrapText(cIGZString& text, long width, cIGZFont* font);  // guess

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win006(); virtual void Win007(); virtual void Win008(); virtual void Win009();
    virtual void Win010(); virtual void Win011(); virtual void Win012(); virtual void Win013();
    virtual void Win014(); virtual void Win015(); virtual void Win016(); virtual void Win017();
    virtual void Win018(); virtual void Win019(); virtual void Win020(); virtual void Win021();
    virtual void Win022(); virtual void Win023(); virtual void Win024(); virtual void Win025();
    virtual void Win026(); virtual void Win027();
    virtual void BringToFront();  // guess
    virtual void Win029(); virtual void Win030(); virtual void Win031(); virtual void Win032();
    virtual void Win033(); virtual void Win034(); virtual void Win035(); virtual void Win036();
    virtual void Win037(); virtual void Win038(); virtual void Win039(); virtual void Win040();
    virtual void Win041(); virtual void Win042(); virtual void Win043(); virtual void Win044();
    virtual void Win045(); virtual void Win046(); virtual void Win047(); virtual void Win048();
    virtual void Win049(); virtual void Win050(); virtual void Win051(); virtual void Win052();
    virtual void Win053(); virtual void Win054(); virtual void Win055(); virtual void Win056();
    virtual void Win057(); virtual void Win058(); virtual void Win059(); virtual void Win060();
    virtual void Win061(); virtual void Win062(); virtual void Win063(); virtual void Win064();
    virtual void Win065(); virtual void Win066(); virtual void Win067(); virtual void Win068();
    virtual void Win069(); virtual void Win070(); virtual void Win071(); virtual void Win072();
    virtual void Win073(); virtual void Win074(); virtual void Win075(); virtual void Win076();
    virtual void Win077(); virtual void Win078(); virtual void Win079(); virtual void Win080();
    virtual void Win081(); virtual void Win082();
    virtual void SetFlag(long flag, bool value);  // guess
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
    virtual void Win086(); virtual void Win087(); virtual void Win088(); virtual void Win089();
    virtual void Win090(); virtual void Win091(); virtual void Win092(); virtual void Win093();
    virtual void Win094(); virtual void Win095(); virtual void Win096(); virtual void Win097();
    virtual void Win098(); virtual void Win099(); virtual void Win100(); virtual void Win101();
    virtual void Win102(); virtual void Win103(); virtual void Win104(); virtual void Win105();
    virtual void Win106(); virtual void Win107(); virtual void Win108(); virtual void Win109();
    virtual void Win110(); virtual void Win111(); virtual void Win112(); virtual void Win113();
    virtual void Win114(); virtual void Win115(); virtual void Win116(); virtual void Win117();
    virtual void Win118(); virtual void Win119(); virtual void Win120(); virtual void Win121();
    virtual void Win122(); virtual void Win123(); virtual void Win124(); virtual void Win125();
    virtual void Win126(); virtual void Win127(); virtual void Win128(); virtual void Win129();
    virtual void Win130(); virtual void Win131(); virtual void Win132(); virtual void Win133();
    virtual void Win134(); virtual void Win135(); virtual void Win136(); virtual void Win137();
    virtual void Win138(); virtual void Win139(); virtual void Win140(); virtual void Win141();
    virtual void Win142(); virtual void Win143(); virtual void Win144(); virtual void Win145();
    virtual void Win146(); virtual void Win147(); virtual void Win148(); virtual void Win149();
    virtual void Win150(); virtual void Win151(); virtual void Win152(); virtual void Win153();
    virtual void Win154(); virtual void Win155(); virtual void Win156(); virtual void Win157();
    virtual void Win158(); virtual void Win159(); virtual void Win160(); virtual void Win161();
    virtual void Win162(); virtual void Win163(); virtual void Win164(); virtual void Win165();
    virtual void Win166(); virtual void Win167(); virtual void Win168(); virtual void Win169();
    virtual void Win170(); virtual void Win171(); virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    bool IsVisible();

    char mUnknown04[0x5c];  // guess
    cRZString mCaption;     // guess
    char mUnknown80[0x78];  // guess
};

class cIGZWinToolTip : public cIGZUnknown {  // guess
public:
    virtual void Tip03();
    virtual bool SetFont(cIGZFont* font, char gutterX, char gutterY);  // guess
    virtual bool CopyTipInfo(const tGZTipInfo& info);                  // guess
};

class cGZWinToolTip : public cGZWin, public cIGZWinToolTip {
public:
    cGZWinToolTip();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool SetFont(cIGZFont* font, char gutterX, char gutterY);
    virtual bool CopyTipInfo(const tGZTipInfo& info);

    virtual bool UpdateOffscreenBuffer();                       // guess
    virtual void TranslateColor(uint32& color, uint32 value);   // guess

    cIGZFont* mpFont;       // guess
    char mGutterX;          // guess
    char mGutterY;          // guess
    cIGZBuffer* mpBuffer;   // guess
    char mUnknown108[0x10];  // guess
    cRZRect mTipArea;       // guess
    uint32 mTextColor;      // guess
    uint32 mBackColor;      // guess
    uint32 mFrameColor;     // guess
    uint32 mTipFlags;       // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinToolTip::cGZWinToolTip() {}

bool cGZWinToolTip::QueryInterface(uint32 id, void** out) {
    if (id == 0x22c010cf) {
        *out = static_cast<cIGZWinToolTip*>(this);
        AddRef();
        return true;
    }
    if (id == 0xe98b2f57) {
        *out = this;
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinToolTip::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0xe2c7c83c:
        if (mpBuffer) {
            TranslateColor(mFrameColor, message.mData1);
            UpdateOffscreenBuffer();
        }
        return true;
    case 0xe2c7c83b:
        if (mpBuffer) {
            TranslateColor(mBackColor, message.mData1);
            UpdateOffscreenBuffer();
        }
        return true;
    case 0xe2c7c83a:
        if (mpBuffer) {
            TranslateColor(mTextColor, message.mData1);
            UpdateOffscreenBuffer();
        }
        return true;
    case 0xe2c7c839:
        HideWindow();
        return true;
    case 0xe2c7c838:
        if (UpdateOffscreenBuffer()) {
            SetFlag(0x800, true);
            BringToFront();
            SetFlag(0x800, false);
            ShowWindow(true);
        }
        return true;
    }
    return false;
}

bool cGZWinToolTip::Init() {
    if (!IsVisible()) {
        SetFlag(0x8000000, true);
        cGZWin::Init();
        cIGZGraphicSystem* graphicSystem = GetGraphicSystem();
        if (graphicSystem) {
            graphicSystem->CreateBuffer(&mpBuffer);
            mpBuffer->Init(0x100, 0x40, cGZGimexPixelType(1));
        }
        HideWindow();
    }
    return true;
}

bool cGZWinToolTip::Shutdown() {
    if (mpBuffer) {
        mpBuffer->Shutdown();
        mpBuffer->Release();
        mpBuffer = 0;
    }
    if (mpFont) {
        mpFont->Release();
        mpFont = 0;
    }
    return cGZWin::Shutdown();
}

bool cGZWinToolTip::SetFont(cIGZFont* font, char gutterX, char gutterY) {
    bool changed = false;
    if (font != mpFont) {
        if (font)
            font->AddRef();
        if (mpFont)
            mpFont->Release();
        mpFont = font;
        changed = true;
    }
    if (gutterX != mGutterX || gutterY != mGutterX) {
        mGutterX = gutterX;
        mGutterY = gutterY;
        changed = true;
    }
    if (changed)
        IsVisible();
    return true;
}

bool cGZWinToolTip::CopyTipInfo(const tGZTipInfo& info) {
    if (info.mpText) {
        static_cast<cIGZString&>(mCaption) = *info.mpText;
        WrapText(mCaption, 0x100, mpFont);
    } else {
        mCaption.erase(0);
    }
    mTipArea = info.mArea;
    mTipFlags = info.mFlags;
    if (!(mTipFlags & 0xffff0000))
        mTipFlags |= 0x8000000;
    if (mpBuffer) {
        TranslateColor(mTextColor, info.mTextColor);
        TranslateColor(mBackColor, info.mBackColor);
        TranslateColor(mFrameColor, info.mFrameColor);
    }
    return true;
}
