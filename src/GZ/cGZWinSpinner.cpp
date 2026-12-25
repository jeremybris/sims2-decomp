#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage;

struct cRZRect {  // guess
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

class cIGZWin;

struct cRZRect;

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer3();
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual void Buffer9();
    virtual void Buffer10();
    virtual void GetArea(cRZRect& area);  // guess
};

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
    virtual void Font12();
    virtual void Font13();
    virtual void Font14();
    virtual void Font15();
    virtual void Font16();
    virtual void Font17();
    virtual void Font18();
    virtual void Font19();
    virtual void Font20();
    virtual void Font21();
    virtual void Font22();
    virtual void Font23();
    virtual void Font24();
    virtual void Font25();
    virtual void Font26();
    virtual void Font27();
    virtual void Font28();
    virtual void Font29();
    virtual void Font30();
    virtual void Font31();
    virtual void Font32();
    virtual void Font33();
    virtual void Font34();
    virtual void Font35();
    virtual void Font36();
    virtual long GetLineHeight(long a, long b);  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
    virtual void Sys6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
};

cIGZFontSys* GZFontSys();  // guess

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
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
    virtual long GetW();
    virtual long GetH();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual const cRZRect& GetArea();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetW(long width);
    virtual void SetH(long height);
    virtual void SetSize(long width, long height);
    virtual void Win63();
    virtual void SetArea(long left, long top, long right, long bottom);  // guess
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
    virtual cIGZWin* GetNotifyTarget();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void HideWindow();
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
    virtual void Invalidate();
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
    virtual uint32 ConvertColor(uint32 color);
    virtual uint32 ConvertNativeColor(uint32 color);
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
    virtual bool SendNotify(uint32 id, uint32 message, cIGZWin* target, long value, long data);
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0x58];
    uint32 mID;  // guess
    char mUnknown60[0x98];
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinSpinner : public cIGZUnknown {
public:
    enum tSpinnerType { kSpinnerType0, kSpinnerType1, kSpinnerType2 };  // guess
    virtual void Spinner3();
    virtual bool SetSpinnerType(tSpinnerType type) = 0;
    virtual void Spinner5();
    virtual bool SetSpinnerFlag(long flag, bool value) = 0;
    virtual void Spinner7();
    virtual void Spinner8();
    virtual bool SetValue(long value) = 0;
    virtual bool SetMinMax(long minimum, long maximum) = 0;
    virtual bool GetMinMax(long& minimum, long& maximum) = 0;
    virtual void Spinner12();
    virtual bool GetStepSize(long& step) = 0;
    virtual bool SetImage(cIGZBuffer* buffer, cRZRect* rect) = 0;
    virtual bool SetButtonImage(cIGZBuffer* buffer) = 0;
    virtual void Spinner16();
    virtual bool SetButtonImageArea(const cRZRect& rect) = 0;
    virtual bool GetButtonImageArea(cRZRect& rect) = 0;
    virtual bool SetFont(cIGZFont* font) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool SetFontColor(long index, cRZColor color) = 0;
    virtual bool GetFontColor(long index, unsigned long& color) = 0;
    virtual bool GetFontColor(long index, cRZColor& color) = 0;
    virtual bool ClearFontColor(long index) = 0;
    virtual bool SetTextAlignment(long alignment) = 0;
    virtual bool GetTextAlignment(long& alignment) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool GetGutters(unsigned char& x, unsigned char& y) = 0;
    virtual bool SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d) = 0;
    virtual bool GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d) = 0;
    virtual bool SetOutlineColor(long index, const cRZColor& color) = 0;
    virtual bool GetOutlineColor(long index, cRZColor& color) = 0;
};

class cGZWinSpinner : public cGZWin, public cIGZWinSpinner {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool SetSpinnerType(tSpinnerType type);
    virtual bool SetSpinnerFlag(long flag, bool value);
    virtual bool SetValue(long value);
    virtual bool SetMinMax(long minimum, long maximum);
    virtual bool GetMinMax(long& minimum, long& maximum);
    virtual bool GetStepSize(long& step);
    virtual bool SetImage(cIGZBuffer* buffer, cRZRect* rect);
    virtual bool SetButtonImage(cIGZBuffer* buffer);
    virtual bool SetButtonImageArea(const cRZRect& rect);
    virtual bool GetButtonImageArea(cRZRect& rect);
    virtual bool SetFont(cIGZFont* font);
    virtual bool SetFontStyle(unsigned long style);
    virtual bool GetFontStyle(unsigned long& style);
    virtual bool SetFontColor(long index, unsigned long color);
    virtual bool SetFontColor(long index, cRZColor color);
    virtual bool GetFontColor(long index, unsigned long& color);
    virtual bool GetFontColor(long index, cRZColor& color);
    virtual bool ClearFontColor(long index);
    virtual bool SetTextAlignment(long alignment);
    virtual bool GetTextAlignment(long& alignment);
    virtual bool SetGutters(unsigned char x, unsigned char y);
    virtual bool GetGutters(unsigned char& x, unsigned char& y);
    virtual bool SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
    virtual bool GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d);
    virtual bool SetOutlineColor(long index, const cRZColor& color);
    virtual bool GetOutlineColor(long index, cRZColor& color);

    bool set_spinner_flag(long flag, bool value);
    void set_caption_from_value();
    void calc_image_area();
    void requery_area();

    uint32 mFlags;  // guess
    long mType;
    char mUnknown104[0x28];
    long mMin;
    long mMax;
    long mValue;
    long mStepSize;
    cRZAutoRefCount<cIGZFont> mFont;
    uint32 mFontStyle;
    uint16 mLineHeight;       // guess
    unsigned char mAlignment;  // guess
    uint32 mColors[3];
    cRZAutoRefCount<cIGZBuffer> mImage;
    cRZRect mImageArea;
    short mImageX;      // guess
    short mImageY;      // guess
    long mImageWidth;   // guess
    long mImageHeight;  // guess
    unsigned char mGutterX;
    unsigned char mGutterY;
    uint32 mOutlineColors[4];
};

bool cGZWinSpinner::QueryInterface(uint32 id, void** out) {
    if (id == 0x612ce0c3) {
        *out = static_cast<cIGZWinSpinner*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinSpinner::Init() {
    switch (mType) {
    case 0:
    case 1:
    case 2:
        break;
    default:
        return false;
    }
    cIGZFontSys* fontSys = GZFontSys();
    if (!mImage && fontSys) SetImage(fontSys->GetBuffer(0x68963ed6), 0);
    if (fontSys && !mFont && mType != 0) {
        cIGZFont* font = fontSys->GetFont(mFontStyle);
        if (!font) font = fontSys->GetFont(0x68963c4c);
        SetFont(font);
    }
    if (GetW() < 1) SetW(1);
    if (GetH() < 1) SetH(1);
    set_caption_from_value();
    return cGZWin::Init();
}

bool cGZWinSpinner::Shutdown() {
    HideWindow();
    mImage = 0;
    mFont = 0;
    return cGZWin::Shutdown();
}

bool cGZWinSpinner::SetSpinnerType(tSpinnerType type) {
    switch (type) {
    case 1:
    case 2:
        if (!mFont) SetFontStyle(mFontStyle);
    case 0:
        mType = type;
        requery_area();
        break;
    default:
        return false;
    }
    return true;
}

bool cGZWinSpinner::SetSpinnerFlag(long flag, bool value) {
    return set_spinner_flag(flag, value);
}

bool cGZWinSpinner::SetValue(long value) {
    if (value < mMin) value = mMin;
    value = value > mMax ? mMax : value;
    long previous = mValue;
    mValue = value;
    if (previous != value) {
        set_caption_from_value();
        SendNotify(mID, 0x682876c9, GetNotifyTarget(), mValue, 0);
    }
    return true;
}

bool cGZWinSpinner::SetMinMax(long minimum, long maximum) {
    mMin = minimum;
    mMax = maximum;
    return true;
}

bool cGZWinSpinner::GetMinMax(long& minimum, long& maximum) {
    minimum = mMin;
    maximum = mMax;
    return true;
}

bool cGZWinSpinner::GetStepSize(long& step) {
    step = mStepSize;
    return true;
}

bool cGZWinSpinner::SetImage(cIGZBuffer* buffer, cRZRect* rect) {
    mImage = buffer;
    if (rect) {
        mFlags |= 0x8000;
        long left = rect->mLeft;
        long top = rect->mTop;
        long right = rect->mRight;
        long bottom = rect->mBottom;
        mImageArea.mLeft = left;
        mImageArea.mTop = top;
        mImageArea.mRight = right;
        mImageArea.mBottom = bottom;
    } else {
        mFlags &= ~0x8000;
    }
    calc_image_area();
    requery_area();
    return true;
}

bool cGZWinSpinner::SetButtonImage(cIGZBuffer* buffer) {
    mImage = buffer;
    calc_image_area();
    requery_area();
    return true;
}

bool cGZWinSpinner::SetButtonImageArea(const cRZRect& rect) {
    mImageArea = rect;
    calc_image_area();
    requery_area();
    return true;
}

bool cGZWinSpinner::GetButtonImageArea(cRZRect& rect) {
    rect = mImageArea;
    return true;
}

bool cGZWinSpinner::SetFont(cIGZFont* font) {
    if (font != mFont) {
        mFont = font;
        if (mFont) mLineHeight = (uint16)mFont->GetLineHeight(0, 0);
        requery_area();
    }
    return true;
}

bool cGZWinSpinner::SetFontStyle(unsigned long style) {
    mFontStyle = style;
    if (IsVisible()) {
        cIGZFont* font = GZFontSys()->GetFont(mFontStyle);
        if (font) SetFont(font);
    }
    return true;
}

bool cGZWinSpinner::GetFontStyle(unsigned long& style) {
    style = mFontStyle;
    return true;
}

bool cGZWinSpinner::SetFontColor(long index, cRZColor color) {
    if (mColors[index] != color.mColor) {
        mColors[index] = color.mColor;
        Invalidate();
    }
    return true;
}

bool cGZWinSpinner::SetFontColor(long index, unsigned long color) {
    uint32 value = ConvertNativeColor(color);
    if (mColors[index] != value) {
        mColors[index] = value;
        Invalidate();
    }
    return true;
}

bool cGZWinSpinner::GetFontColor(long index, cRZColor& color) {
    if (mColors[index] != 0xdeadbeef) {
        color = mColors[index];
        return true;
    }
    return false;
}

bool cGZWinSpinner::GetFontColor(long index, unsigned long& color) {
    if (mColors[index] != 0xdeadbeef) {
        color = ConvertColor(mColors[index]);
        return true;
    }
    return false;
}

bool cGZWinSpinner::ClearFontColor(long index) {
    SetFontColor(index, 0xdeadbeef);
    return true;
}

bool cGZWinSpinner::SetTextAlignment(long alignment) {
    switch (alignment) {
    case 2:
        mAlignment = 2;
        break;
    case 1:
        mAlignment = 1;
        break;
    case 0:
        mAlignment = 0;
        break;
    default:
        return false;
    }
    Invalidate();
    return true;
}

bool cGZWinSpinner::GetTextAlignment(long& alignment) {
    switch (mAlignment) {
    case 2:
        alignment = 2;
        return true;
    case 1:
        alignment = 1;
        return true;
    case 0:
        alignment = 0;
        return true;
    }
    return false;
}

bool cGZWinSpinner::SetGutters(unsigned char x, unsigned char y) {
    mGutterX = x;
    mGutterY = y;
    requery_area();
    return true;
}

bool cGZWinSpinner::GetGutters(unsigned char& x, unsigned char& y) {
    x = mGutterX;
    y = mGutterY;
    return true;
}

bool cGZWinSpinner::SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d) {
    mOutlineColors[0] = ConvertNativeColor(a);
    mOutlineColors[1] = ConvertNativeColor(b);
    mOutlineColors[2] = ConvertNativeColor(c);
    mOutlineColors[3] = ConvertNativeColor(d);
    Invalidate();
    return true;
}

bool cGZWinSpinner::GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d) {
    a = ConvertColor(mOutlineColors[0]);
    b = ConvertColor(mOutlineColors[1]);
    c = ConvertColor(mOutlineColors[2]);
    d = ConvertColor(mOutlineColors[3]);
    return true;
}

bool cGZWinSpinner::SetOutlineColor(long index, const cRZColor& color) {
    mOutlineColors[index] = color.mColor;
    Invalidate();
    return true;
}

bool cGZWinSpinner::GetOutlineColor(long index, cRZColor& color) {
    color = mOutlineColors[index];
    return true;
}

void cGZWinSpinner::requery_area() {
    cRZRect area = GetArea();
    SetArea(area.mLeft, area.mTop, area.mRight, area.mBottom);
}

void cGZWinSpinner::calc_image_area() {
    if (mImage) {
        cRZRect area;
        if (mFlags & 0x8000)
            area = mImageArea;
        else
            mImage->GetArea(area);
        mImageWidth = (area.mRight - area.mLeft) / 4;
        mImageHeight = (area.mBottom - area.mTop) / 2;
        mImageX = area.mLeft;
        mImageY = area.mTop;
    }
}
