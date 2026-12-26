#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {
    uint32 mType;
    uint32 mID;
    uint32 mData1;
    uint32 mData2;
};

struct cRZRect {  // guess
    long Width() const { return mRight - mLeft; }
    long Height() const { return mBottom - mTop; }
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cRZColor {
public:
    cRZColor(uint32 color) : mColor(color) {}
    cRZColor(const cRZColor& other) : mColor(other.mColor) {}
    uint32 mColor;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer3();
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual uint32 GetWidth();   // guess
    virtual uint32 GetHeight();  // guess
    virtual void Buffer11();
    virtual const cRZRect* GetDefaultRect();  // guess
};

class cIGZGraphics : public cIGZUnknown {  // guess
public:
    virtual void G3(); virtual void G4(); virtual void G5(); virtual void G6();
    virtual void G7(); virtual void G8(); virtual void G9(); virtual void G10();
    virtual void G11(); virtual void G12(); virtual void G13(); virtual void G14();
    virtual void G15(); virtual void G16(); virtual void G17(); virtual void G18();
    virtual void G19(); virtual void G20(); virtual void G21(); virtual void G22();
    virtual void G23(); virtual void G24(); virtual void G25(); virtual void G26();
    virtual void G27(); virtual void G28(); virtual void G29(); virtual void G30();
    virtual void G31(); virtual void G32(); virtual void G33(); virtual void G34();
    virtual void G35(); virtual void G36(); virtual void G37(); virtual void G38();
    virtual void DrawBitmap(cIGZBuffer* buffer, const cRZRect* rect1, const cRZRect* rect2);  // guess
};

void DrawHelper(cIGZGraphics* graphics, cIGZBuffer* buffer, const cRZRect* rect1,
                const cRZRect* rect2, long mode);  // guess

class cIGZFont : public cIGZUnknown {  // guess
public:
    virtual void Font3();
    virtual void Font4();
    virtual void Font5();
    virtual void Font6();
    virtual void Font7();
    virtual void Font8();
    virtual void Font9();
    virtual void Font10();
    virtual void Font11();
    virtual uint32 GetTextColor();        // guess
    virtual uint32 GetBackgroundColor();  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
    virtual void Sys6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
    virtual void Sys8(); virtual void Sys9(); virtual void Sys10(); virtual void Sys11();
    virtual void Sys12(); virtual void Sys13(); virtual void Sys14(); virtual void Sys15();
    virtual void Sys16(); virtual void Sys17(); virtual void Sys18(); virtual void Sys19();
    virtual void Sys20(); virtual void Sys21(); virtual void Sys22(); virtual void Sys23();
    virtual void Sys24(); virtual void Sys25(); virtual void Sys26(); virtual void Sys27();
    virtual void Sys28();
    virtual uint32 GetSoundID(long index);  // guess
};

cIGZFontSys* GZFontSys();  // guess

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void Sink3();
    virtual void Sink4();
    virtual void Sink5();
    virtual void Sink6();
    virtual void Sink7();
    virtual void Sink8();
    virtual void Sink9();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Send(void* context, uint32 type, long data1, long data2, uint32 data3);
};

cIGZMessageSink* GetGZMessageSink();  // guess

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(const cGZMessage& message);  // guess
};

cIGZMessageTarget* GetMessageTarget();  // guess

class cIGZTimer {  // guess
public:
    virtual void Timer0();
    virtual void Timer1();
    virtual void Timer2();
    virtual void Timer3();
    virtual void Timer4();
    virtual bool Start(uint32 interval, bool unknown);  // guess
    virtual void Timer6();
    virtual void Stop();
    virtual bool IsRunning();
    virtual void SetCallback(void (*callback)(void*), void* data);  // guess
};

class cRZTimer : public cIGZTimer {  // guess
public:
    char mUnknown04[0x24];
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual cIGZWin* Win7();  // guess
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
    virtual void Win64(long a, long b, long c, long d);  // guess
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
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool IsFlagSet(long flag);              // guess
    virtual long SetFlag(long flag, long value);     // guess
    virtual void Win84();
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92(long arg);  // guess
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
    virtual bool Win161(cIGZWin* arg1, cIGZWin* arg2);  // guess
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void Win166();
    virtual void Win167();
    virtual void Win168(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);  // guess
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual long SetFlag(long flag, long value);  // guess
    virtual void Win92(long arg);  // guess
    bool IsVisible();
    void SetArea(long left, long top, long right, long bottom);  // guess
    long GetUnknown10();  // guess
    void SetUnknown10(long value);  // guess
    cIGZWin* GetUnknown60Ptr();  // guess
    void CallUnknown60(cIGZWin* target);  // guess

    char mUnknown04[0x30];
    cRZRect mArea;  // guess
    char mUnknown48[0x18];
    uint32 mID;  // guess
    char mUnknown64[0x28];
    cIGZGraphics* mGraphics;  // guess
    char mUnknown90[0x5c];
    long mStateE8;  // guess
    char mUnknownF0[0xc];
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinBtn : public cIGZUnknown {
public:
    virtual cGZWin* AsIGZWin() = 0;  // guess
    virtual bool get_btn_flag(long flag) = 0;  // guess
    virtual bool SetBtnFlag(long flag, bool value) = 0;
    virtual bool ToggleOn() = 0;
    virtual bool ToggleOff() = 0;
    virtual bool IsChecked() = 0;  // guess
    virtual bool SetChecked(bool checked) = 0;
    virtual bool IsChecked2() = 0;  // guess
    virtual void Btn11();
    virtual bool SetStyle(long style) = 0;
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect) = 0;
    virtual long GetImageW() = 0;
    virtual long GetImageH() = 0;
    virtual bool GetImageArea(cRZRect& rect) = 0;
    virtual bool SetBuffer(cIGZBuffer* buffer) = 0;
    virtual bool GetBuffer(cIGZBuffer*& buffer) = 0;
    virtual bool SetFont(cIGZFont* font) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool SetFontColor(long index, cRZColor color) = 0;
    virtual bool GetFontColor(long index, unsigned long& color) = 0;
    virtual bool GetFontColor(long index, cRZColor& color) = 0;
    virtual bool ClearFontColor(long index) = 0;
    virtual bool SetCaptionStyle(long style) = 0;
    virtual bool GetCaptionStyle(long& style) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool SetGutters(unsigned char left, unsigned char top, unsigned char right, unsigned char bottom) = 0;
    virtual bool GetGutters(long& x, long& y) = 0;
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom) = 0;
    virtual bool FitSizeToContent() = 0;
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual bool SetTipText(const cIGZString& text) = 0;
    virtual bool GetTipText(cIGZString& text) = 0;
    virtual bool ClearTipText() = 0;
    virtual bool SetTipPlacementType(long type) = 0;
    virtual bool GetTipPlacementType(long& type) = 0;
    virtual bool SetTipPlacementOffsets(long x, long y) = 0;
    virtual bool GetTipPlacementOffsets(long& x, long& y) = 0;
    virtual bool SetTipColor(long index, unsigned char r, unsigned char g, unsigned char b) = 0;
    virtual bool GetTipColor(long index, unsigned char& r, unsigned char& g, unsigned char& b) = 0;
    virtual bool Flash(unsigned long count, unsigned long interval) = 0;
    virtual bool SetSoundID(long index, unsigned long id) = 0;
    virtual unsigned long GetSoundID(long index) = 0;  // guess
    virtual void SetUnknown10(long value) = 0;  // guess
    virtual long GetUnknown10() = 0;  // guess
    virtual bool SetUnknown60(cIGZWin* target) = 0;  // guess
    virtual cIGZWin* GetUnknown60() = 0;  // guess
    virtual bool NotifyCheckedEvent() = 0;  // guess
    virtual bool NotifyUncheckedEvent() = 0;  // guess
};

class cGZWinBtn : public cIGZWinBtn, public cGZWin {
public:
    cGZWinBtn();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cGZWin* AsIGZWin();  // guess
    virtual bool get_btn_flag(long flag);  // guess
    virtual bool SetBtnFlag(long flag, bool value);
    virtual bool ToggleOn();
    virtual bool ToggleOff();
    virtual bool IsChecked();  // guess
    virtual bool SetChecked(bool checked);
    virtual bool IsChecked2();  // guess
    virtual bool SetStyle(long style);
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect);
    virtual long GetImageW();
    virtual long GetImageH();
    virtual bool GetImageArea(cRZRect& rect);
    virtual bool SetBuffer(cIGZBuffer* buffer);
    virtual bool GetBuffer(cIGZBuffer*& buffer);
    virtual bool SetFont(cIGZFont* font);
    virtual bool SetFontStyle(unsigned long style);
    virtual bool GetFontStyle(unsigned long& style);
    virtual bool SetFontColor(long index, unsigned long color);
    virtual bool SetFontColor(long index, cRZColor color);
    virtual bool GetFontColor(long index, unsigned long& color);
    virtual bool GetFontColor(long index, cRZColor& color);
    virtual bool ClearFontColor(long index);
    virtual bool SetCaptionStyle(long style);
    virtual bool GetCaptionStyle(long& style);
    virtual bool SetGutters(unsigned char x, unsigned char y);
    virtual bool SetGutters(unsigned char left, unsigned char top, unsigned char right, unsigned char bottom);
    virtual bool GetGutters(long& x, long& y);
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom);
    virtual bool FitSizeToContent();
    virtual bool GetMinMaxInfo(cRZRect& info);
    virtual bool SetTipText(const cIGZString& text);
    virtual bool GetTipText(cIGZString& text);
    virtual bool ClearTipText();
    virtual bool SetTipPlacementType(long type);
    virtual bool GetTipPlacementType(long& type);
    virtual bool SetTipPlacementOffsets(long x, long y);
    virtual bool GetTipPlacementOffsets(long& x, long& y);
    virtual bool SetTipColor(long index, unsigned char r, unsigned char g, unsigned char b);
    virtual bool GetTipColor(long index, unsigned char& r, unsigned char& g, unsigned char& b);
    virtual bool Flash(unsigned long count, unsigned long interval);
    virtual bool SetSoundID(long index, unsigned long id);
    virtual unsigned long GetSoundID(long index);  // guess
    virtual void SetUnknown10(long value);  // guess
    virtual long GetUnknown10();  // guess
    virtual bool SetUnknown60(cIGZWin* target);  // guess
    virtual cIGZWin* GetUnknown60();  // guess
    virtual bool NotifyCheckedEvent();  // guess
    virtual bool NotifyUncheckedEvent();  // guess

    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void Win64(long a, long b, long c, long d);  // guess
    virtual long SetFlag(long flag, long value);  // guess
    virtual void Win92(long arg);  // guess
    virtual bool Win161(cIGZWin* arg1, cIGZWin* arg2);  // guess

    bool set_btn_flag(long flag, bool value);
    bool GetFlag(long flag);  // guess
    bool on_layout(long width, long height);
    bool hide_tip();
    void after_target_changed();  // guess
    bool Draw();  // guess
    static void flash_callback(void* data);  // guess
    cIGZTimer& Timer() { return mTimer; }

    char mUnknownFC[0x28];
    short mTextWidth;   // guess
    short mTextHeight;  // guess
    long mCaptionStyle;
    short mAlignment;  // guess
    unsigned char mGutterLeft;
    unsigned char mGutterTop;
    unsigned char mGutterRight;
    unsigned char mGutterBottom;
    cRZAutoRefCount<cIGZFont> mFont;
    uint32 mFontStyle;
    uint32 mColors[6];
    uint32 mSoundIDs[3];
    long mStyle;
    long mImageStyle;  // guess
    cRZRect mImageRect;
    long mUnknown178;  // guess
    long mUnknown17C;  // guess
    long mUnknown180;  // guess
    cRZAutoRefCount<cIGZBuffer> mBuffer;
    cRZString mTipText;
    long mUnknown1a8;
    long mTipPlacementType;
    short mTipOffsetX;
    short mTipOffsetY;
    uint32 mTipColors[3];
    uint32 mFlashCount;  // guess
    cRZTimer mTimer;
};

bool cGZWinBtn::QueryInterface(uint32 id, void** out) {
    if (id == 0x8810) {
        *out = static_cast<cIGZWinBtn*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinBtn::ToggleOn() {
    return set_btn_flag(1, true);
}

bool cGZWinBtn::ToggleOff() {
    return set_btn_flag(1, false);
}

bool cGZWinBtn::SetChecked(bool checked) {
    return set_btn_flag(1, checked);
}

bool cGZWinBtn::SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect) {
    if (!style) return false;
    mStyle = style;
    long states;
    switch (style) {
    case 4:
        mImageStyle = 2;
        SetBtnFlag(0x80, false);
        states = 8;
        break;
    case 2:
    case 3:
        mImageStyle = 1;
        states = 4;
        break;
    case 1:
        mImageStyle = 0;
        return true;
    default:
        return false;
    }
    if (buffer != mBuffer) mBuffer = buffer;
    if (rect) {
        mImageRect.mLeft = rect->mLeft;
        mImageRect.mTop = rect->mTop;
        mImageRect.mRight = (rect->mRight - rect->mLeft) / states + mImageRect.mLeft;
        mImageRect.mBottom = rect->mBottom - rect->mTop + mImageRect.mTop;
    } else if (buffer) {
        mImageRect.mLeft = 0;
        mImageRect.mTop = 0;
        mImageRect.mRight = buffer->GetWidth() / states;
        mImageRect.mBottom = buffer->GetHeight();
    } else {
        mImageStyle = 0;
        return false;
    }
    return on_layout(GetW(), GetH());
}

bool cGZWinBtn::SetStyle(long style) {
    cRZRect rect = mImageRect;
    long states = 1;
    switch (mStyle) {
    case 4:
        states = 8;
        break;
    case 2:
    case 3:
        states = 4;
        break;
    }
    rect.mRight = (rect.mRight - rect.mLeft) * states + rect.mLeft;
    SetStyle(style, mBuffer, &rect);
    Invalidate();
    return true;
}

long cGZWinBtn::GetImageW() {
    return mImageRect.Width();
}

long cGZWinBtn::GetImageH() {
    return mImageRect.Height();
}

bool cGZWinBtn::GetImageArea(cRZRect& rect) {
    rect = mImageRect;
    return true;
}

bool cGZWinBtn::SetBuffer(cIGZBuffer* buffer) {
    SetStyle(mStyle, buffer, 0);
    Invalidate();
    return true;
}

bool cGZWinBtn::GetBuffer(cIGZBuffer*& buffer) {
    buffer = mBuffer;
    return true;
}

bool cGZWinBtn::SetFont(cIGZFont* font) {
    if (mFont != font) {
        mFont = font;
        if (mFont) {
            uint32 text = mFont->GetTextColor();
            uint32 background = mFont->GetBackgroundColor();
            if (mColors[0] == 0x8000000) mColors[0] = text;
            if (mColors[1] == 0x8000000) mColors[1] = background;
            if (mColors[2] == 0x8000000) mColors[2] = text;
            if (mColors[3] == 0x8000000) mColors[3] = background;
            if (mColors[4] == 0x8000000) mColors[4] = text;
            if (mColors[5] == 0x8000000) mColors[5] = background;
        }
        on_layout(GetW(), GetH());
    }
    return true;
}

bool cGZWinBtn::SetFontStyle(unsigned long style) {
    mFontStyle = style;
    if (IsVisible() || mFont) SetFont(GZFontSys()->GetFont(mFontStyle ? mFontStyle : 0x68963c4c));
    return true;
}

bool cGZWinBtn::GetFontStyle(unsigned long& style) {
    if (mFontStyle) {
        style = mFontStyle;
        return true;
    }
    return false;
}

bool cGZWinBtn::SetFontColor(long index, cRZColor color) {
    uint32 value = ConvertColor(color.mColor);
    if (mColors[index] != value) {
        mColors[index] = value;
        Invalidate();
    }
    return true;
}

bool cGZWinBtn::SetFontColor(long index, unsigned long color) {
    if (mColors[index] != color) {
        mColors[index] = color;
        Invalidate();
    }
    return true;
}

bool cGZWinBtn::GetFontColor(long index, cRZColor& color) {
    if (mColors[index] != 0x8000000) {
        color = ConvertNativeColor(mColors[index]);
        return true;
    }
    return false;
}

bool cGZWinBtn::GetFontColor(long index, unsigned long& color) {
    if (mColors[index] != 0x8000000) {
        color = mColors[index];
        return true;
    }
    return false;
}

bool cGZWinBtn::ClearFontColor(long index) {
    SetFontColor(index, 0x8000000UL);
    return true;
}

bool cGZWinBtn::SetCaptionStyle(long style) {
    mCaptionStyle = style;
    switch (style) {
    case 2:
        mAlignment = 2;
        break;
    case 1:
        mAlignment = 0;
        break;
    case 0:
        mAlignment = 1;
        break;
    }
    on_layout(GetW(), GetH());
    return true;
}

bool cGZWinBtn::GetCaptionStyle(long& style) {
    style = mCaptionStyle;
    return true;
}

bool cGZWinBtn::SetGutters(unsigned char left, unsigned char top, unsigned char right, unsigned char bottom) {
    mGutterLeft = left;
    mGutterTop = top;
    mGutterRight = right;
    mGutterBottom = bottom;
    on_layout(GetW(), GetH());
    return true;
}

bool cGZWinBtn::SetGutters(unsigned char x, unsigned char y) {
    return SetGutters(x, y, x, y);
}

bool cGZWinBtn::GetGutters(long& left, long& top, long& right, long& bottom) {
    left = mGutterLeft;
    top = mGutterTop;
    bottom = mGutterBottom;
    right = mGutterRight;
    return true;
}

bool cGZWinBtn::GetGutters(long& x, long& y) {
    x = mGutterLeft;
    y = mGutterTop;
    return true;
}

bool cGZWinBtn::FitSizeToContent() {
    cRZRect info;
    if (GetMinMaxInfo(info)) {
        if (info.mLeft || info.mTop) SetSize(info.mLeft, info.mTop);
        return true;
    }
    return false;
}

bool cGZWinBtn::SetTipText(const cIGZString& text) {
    if (text.Strlen()) {
        mTipText.Copy(text);
        SetBtnFlag(0x100, true);
    } else {
        SetBtnFlag(0x100, false);
        ClearTipText();
    }
    return true;
}

bool cGZWinBtn::GetTipText(cIGZString& text) {
    text.Copy(mTipText);
    return true;
}

bool cGZWinBtn::ClearTipText() {
    hide_tip();
    mTipText.erase(0);
    return true;
}

bool cGZWinBtn::SetTipPlacementType(long type) {
    mTipPlacementType = type;
    return true;
}

bool cGZWinBtn::GetTipPlacementType(long& type) {
    type = mTipPlacementType;
    return true;
}

bool cGZWinBtn::SetTipPlacementOffsets(long x, long y) {
    mTipOffsetX = (short)x;
    mTipOffsetY = (short)y;
    return true;
}

bool cGZWinBtn::GetTipPlacementOffsets(long& x, long& y) {
    x = mTipOffsetX;
    y = mTipOffsetY;
    return true;
}

bool cGZWinBtn::SetTipColor(long index, unsigned char r, unsigned char g, unsigned char b) {
    mTipColors[index] = (((r << 8) | g) << 8) | b;
    return true;
}

bool cGZWinBtn::GetTipColor(long index, unsigned char& r, unsigned char& g, unsigned char& b) {
    r = (unsigned char)(mTipColors[index] >> 16);
    g = (unsigned char)(mTipColors[index] >> 8);
    b = (unsigned char)mTipColors[index];
    return true;
}

bool cGZWinBtn::Flash(unsigned long count, unsigned long interval) {
    if (Timer().IsRunning()) Timer().Stop();
    mFlashCount = count;
    on_layout(GetW(), GetH());
    Timer().SetCallback(flash_callback, this);
    return Timer().Start(interval, false);
}

bool cGZWinBtn::SetSoundID(long index, unsigned long id) {
    mSoundIDs[index] = id;
    return true;
}

cGZWin* cGZWinBtn::AsIGZWin() {
    return this;
}

bool cGZWinBtn::get_btn_flag(long flag) {
    return GetFlag(flag);
}

bool cGZWinBtn::SetBtnFlag(long flag, bool value) {
    return set_btn_flag(flag, value);
}

bool cGZWinBtn::IsChecked() {
    return GetFlag(1);
}

bool cGZWinBtn::IsChecked2() {
    return GetFlag(1);
}

unsigned long cGZWinBtn::GetSoundID(long index) {
    return mSoundIDs[index];
}

void cGZWinBtn::SetUnknown10(long value) {
    cGZWin::SetUnknown10(value);
}

long cGZWinBtn::GetUnknown10() {
    return cGZWin::GetUnknown10();
}

cIGZWin* cGZWinBtn::GetUnknown60() {
    return cGZWin::GetUnknown60Ptr();
}

bool cGZWinBtn::NotifyCheckedEvent() {
    Win168(mID, 3, 0x287259f6, GetUnknown10(), GetFlag(1));
    return true;
}

bool cGZWinBtn::NotifyUncheckedEvent() {
    Win168(mID, 3, 0x287259f0, GetUnknown10(), 0);
    return true;
}

// Not matching yet
bool cGZWinBtn::SetUnknown60(cIGZWin* target) {
    long width;
    long height;
    cGZWin::CallUnknown60(target);
    if (target->Win7()) {
        SetBtnFlag(4, true);
        after_target_changed();
        height = GetH();
        width = GetW();
    } else {
        SetBtnFlag(4, false);
        height = GetH();
        width = GetW();
    }
    return on_layout(width, height);
}

void cGZWinBtn::Win64(long a, long b, long c, long d) {
    long width = c - a;
    long height = d - b;
    if (width < 0) width = 0;
    if (height < 0) height = 0;
    cGZWin::SetArea(a, b, a + width, b + height);
    on_layout(width, height);
}

// Not matching yet
long cGZWinBtn::SetFlag(long flag, long value) {
    long old = mStateE8;
    long result = cGZWin::SetFlag(flag, value);
    if (mStateE8 != old) {
        --flag;
        if (flag == 1) {
            on_layout(GetW(), GetH());
            Invalidate();
        }
    }
    return result;
}

void cGZWinBtn::Win92(long arg) {
    cGZWin::Win92(arg);
    SetUnknown60(GetUnknown60());
}

bool cGZWinBtn::Win161(cIGZWin* arg1, cIGZWin* arg2) {
    if (arg2 != static_cast<cGZWin*>(this)) {
        set_btn_flag(0x2000, false);
        set_btn_flag(0x1000, false);
        hide_tip();
    }
    return true;
}

bool cGZWinBtn::DoMessage(cGZMessage& message) {
    if (message.mType == 0xc7ec278e) {
        on_layout(GetW(), GetH());
        if (mFlashCount) {
            if (mFlashCount == 0xffffffff) mFlashCount--;
            if (mFlashCount == 0xfffffffe) mFlashCount = 0xffffffff;
            else mFlashCount--;
        } else if (Timer().IsRunning()) {
            Timer().Stop();
        }
        return true;
    }
    return cGZWin::DoMessage(message);
}

bool cGZWinBtn::Init() {
    if (IsVisible()) return true;
    cGZWin::Init();
    cIGZFontSys* sys = GZFontSys();
    if (GetFlag(4) && !mFont && sys) {
        unsigned long style = mFontStyle ? mFontStyle : 0x68963c4c;
        SetFont(sys->GetFont(style));
    }
    if (mStyle == 0) {
        cIGZBuffer* buffer = 0;
        if (sys) buffer = sys->GetBuffer(0xe8963ef1);
        if (buffer) {
            SetStyle(2, buffer, buffer->GetDefaultRect());
        } else {
            SetStyle(2, 0, 0);
        }
    }
    if (GetFlag(0x20)) {
        FitSizeToContent();
    }
    if (sys) {
        for (long i = 0; i < 3; i++) {
            if (!mSoundIDs[i]) {
                SetSoundID(i, sys->GetSoundID(i));
            }
        }
    }
    return true;
}

bool cGZWinBtn::Shutdown() {
    if (IsVisible()) {
        if (Timer().IsRunning()) Timer().Stop();
        hide_tip();
        HideWindow();
        mBuffer = 0;
        mFont = 0;
        cGZWin::Shutdown();
    }
    return true;
}

cGZWin* CreateGZWinBtn() {  // guess
    return new cGZWinBtn;
}

// Not matching yet
bool cGZWinBtn::Draw() {
    cRZRect areaRect;
    cRZRect drawRect;
    long width = mImageRect.mRight - mImageRect.mLeft;
    long height = mImageRect.mBottom - mImageRect.mTop;
    drawRect.mLeft = mUnknown178;
    drawRect.mTop = mImageRect.mTop;
    drawRect.mRight = mUnknown178 + width;
    drawRect.mBottom = mImageRect.mBottom;
    if (!GetFlag(0x20) || GetFlag(4)) {
        if (mArea.Width() != width && mStyle != 4) {
            areaRect.mLeft = mUnknown178;
            areaRect.mTop = mImageRect.mTop;
            areaRect.mRight = mUnknown178 + width / 3;
            areaRect.mBottom = mImageRect.mTop + height / 3;
            DrawHelper(mGraphics, mBuffer, &areaRect, &mArea, 1);
            return true;
        }
    }
    areaRect.mLeft = mArea.mLeft + mUnknown17C;
    areaRect.mTop = mArea.mTop + mUnknown180;
    areaRect.mRight = areaRect.mLeft + width;
    areaRect.mBottom = areaRect.mTop + height;
    mGraphics->DrawBitmap(mBuffer, &drawRect, &areaRect);
    return true;
}

void cGZWinBtn::flash_callback(void* data) {
    GetGZMessageSink()->Send(static_cast<cGZWinBtn*>(data)->AsIGZWin(), 0xc7ec278e, 0, 0, 0);
}

bool cGZWinBtn::hide_tip() {
    cIGZMessageTarget* target = GetMessageTarget();
    if (target) {
        cGZMessage message = {0x22c010d8, static_cast<uint32>(mUnknown1a8), 0, 0};
        target->DoMessage(message);
    }
    return true;
}
