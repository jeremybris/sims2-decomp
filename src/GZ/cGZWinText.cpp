#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;
    long mData1;
    long mData2;
    uint32 mData3;
};

class cRZColor {
public:
    cRZColor() {}
    cRZColor(uint32 color) : mColor(color) {}
    cRZColor(const cRZColor& other) : mColor(other.mColor) {}
    operator uint32() const { return mColor; }
    uint32 mColor;
};

class cRZRect {  // guess
public:
    cRZRect() {}
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZFont : public cIGZUnknown {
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
};

cIGZFontSys* GZFontSys();  // guess

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();                          // guess
    virtual bool Shutdown();                      // guess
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
    virtual void Win49();
    virtual void Win50();
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);  // guess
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
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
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
    virtual uint32 ConvertColor(uint32 color);  // guess
    virtual uint32 ConvertNativeColor(uint32 color);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0x54];
    cIGZWin* mParent;  // guess
    char mUnknown5C[0x9c];
};

class cIGZWinText : public cIGZUnknown {
public:
    virtual void Text3();
    virtual void Text4();
    virtual bool FitWindowToText(bool unknown1, bool unknown2);
    virtual bool GetWinTextFlag(long flag);
    virtual bool SetWinTextFlag(long flag, bool value);
    virtual bool SetTextColor(uint32 color);
    virtual bool SetTextColor(uint32 index, uint32 color);
    virtual bool SetTextColor(uint32 index, cRZColor color);
    virtual bool GetTextColor(uint32& color);
    virtual bool GetTextColor(uint32 index, uint32& color);
    virtual bool GetTextColor(uint32 index, cRZColor& color);
    virtual bool ClearTextColor();
    virtual bool ClearTextColor(uint32 index);
    virtual bool SetBackgroundOpaque(bool value);
    virtual bool IsBackgroundOpaque();
    virtual bool SetFont(cIGZFont* font);
    virtual bool SetFontStyle(uint32 style);
    virtual bool GetFontStyle(uint32& style);
    virtual bool SetAlignment(uint32 alignment);
    virtual bool GetAlignment(uint32& alignment);
    virtual bool SetGutters(signed char x, signed char y);
    virtual bool GetGutters(signed char& x, signed char& y);
    virtual bool SetTextOffsets(signed char x, signed char y);
    virtual bool GetTextOffsets(signed char& x, signed char& y);
    virtual void SetOutlineUse(bool use, uint32 color);
    virtual void GetOutlineUse(bool& use, uint32& color);
};

class cGZWinText : public cGZWin, public cIGZWinText {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool FitWindowToText(bool unknown1, bool unknown2);
    virtual bool GetWinTextFlag(long flag);
    virtual bool SetWinTextFlag(long flag, bool value);
    virtual bool SetTextColor(uint32 color);
    virtual bool SetTextColor(uint32 index, uint32 color);
    virtual bool SetTextColor(uint32 index, cRZColor color);
    virtual bool GetTextColor(uint32& color);
    virtual bool GetTextColor(uint32 index, uint32& color);
    virtual bool GetTextColor(uint32 index, cRZColor& color);
    virtual bool ClearTextColor();
    virtual bool ClearTextColor(uint32 index);
    virtual bool SetBackgroundOpaque(bool value);
    virtual bool IsBackgroundOpaque();
    virtual bool SetFont(cIGZFont* font);
    virtual bool SetFontStyle(uint32 style);
    virtual bool GetFontStyle(uint32& style);
    virtual bool SetAlignment(uint32 alignment);
    virtual bool GetAlignment(uint32& alignment);
    virtual bool SetGutters(signed char x, signed char y);
    virtual bool GetGutters(signed char& x, signed char& y);
    virtual bool SetTextOffsets(signed char x, signed char y);
    virtual bool GetTextOffsets(signed char& x, signed char& y);
    virtual void SetOutlineUse(bool use, uint32 color);
    virtual void GetOutlineUse(bool& use, uint32& color);

    void calc_text_pos();
    void get_min_text_area(cRZRect& rect, bool unknown1, bool unknown2);

    cRZAutoRefCount<cIGZFont> mFont;  // guess
    uint32 mFontStyle;                // guess
    signed char mGutterX;             // guess
    signed char mGutterY;             // guess
    signed char mOffsetX;             // guess
    signed char mOffsetY;             // guess
    char mUnknown108[0x10];
    uint32 mFlags;         // guess
    uint32 mOutlineColor;  // guess
    uint32 mUnknown120;
    uint32 mAlignment;  // guess
    cRZColor mColors[2];  // guess
    uint32 mVerticalAlignment;  // guess
};

bool cGZWinText::QueryInterface(uint32 id, void** out) {
    if (id != 0x212cdc1f) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZWinText*>(this);
    AddRef();
    return true;
}

bool cGZWinText::DoMessage(cGZMessage& message) {
    if (message.mType != 5 && message.mType != 6) {
        if (GetWinTextFlag(1) && mParent) {
            if (message.mType >= 7 && message.mType <= 14) {
                message.mData1 += GetL();
                message.mData2 += GetT();
            }
            return mParent->DoMessage(message);
        }
        return false;
    }
    return cGZWin::DoMessage(message);
}

bool cGZWinText::Init() {
    if (!IsVisible()) {
        cGZWin::Init();
        if (!mFont) {
            cIGZFontSys* fontSys = GZFontSys();
            if (fontSys) {
                cIGZFont* font = fontSys->GetFont(mFontStyle ? mFontStyle : 0x68963c4c);
                if (!font) font = fontSys->GetFont(0x68963c4c);
                SetFont(font);
            }
        }
    }
    return true;
}

bool cGZWinText::Shutdown() {
    if (IsVisible()) {
        mFont = 0;
        return cGZWin::Shutdown();
    }
    return true;
}

bool cGZWinText::FitWindowToText(bool unknown1, bool unknown2) {
    cRZRect rect;
    get_min_text_area(rect, unknown1, unknown2);
    rect.mRight += mGutterX * 2;
    rect.mBottom += mGutterY * 2;
    SetSize(rect.mRight - rect.mLeft, rect.mBottom - rect.mTop);
    return true;
}

bool cGZWinText::SetWinTextFlag(long flag, bool value) {
    if (value)
        mFlags |= flag;
    else
        mFlags &= ~flag;
    switch (flag) {
    case 4:
        SetFlag(0x20000, !value);
        SetFlag(0x40000, GetFlag(0x20000));
        Invalidate();
        break;
    case 2:
        calc_text_pos();
        Invalidate();
        break;
    }
    return true;
}

bool cGZWinText::SetTextColor(uint32 index, cRZColor color) {
    switch (index) {
    case 0:
        mColors[0] = color;
        break;
    case 1:
        mColors[1] = color;
        break;
    default:
        return false;
    }
    if (mFont)
        SetWinTextFlag(0x10000000, mColors[0] == ConvertNativeColor(mFont->GetTextColor()) &&
                                       mColors[1] == ConvertNativeColor(mFont->GetBackgroundColor()));
    else
        SetWinTextFlag(0x10000000, false);
    Invalidate();
    return true;
}

bool cGZWinText::SetTextColor(uint32 index, uint32 color) {
    return SetTextColor(index, cRZColor(ConvertNativeColor(color)));
}

bool cGZWinText::SetTextColor(uint32 color) {
    return SetTextColor(0, color);
}

bool cGZWinText::GetTextColor(uint32 index, cRZColor& color) {
    switch (index) {
    case 0:
    case 1:
        if (mColors[index].mColor != 0xdeadbeef) {
            color = mColors[index];
            return true;
        }
        break;
    }
    return false;
}

bool cGZWinText::GetTextColor(uint32 index, uint32& color) {
    switch (index) {
    case 0:
    case 1:
        if (mColors[index].mColor != 0xdeadbeef) {
            color = ConvertColor(mColors[index].mColor);
            return true;
        }
        break;
    }
    return false;
}

bool cGZWinText::GetTextColor(uint32& color) {
    return GetTextColor(0, color);
}

bool cGZWinText::ClearTextColor(uint32 index) {
    switch (index) {
    case 1:
        return SetTextColor(1, mFont->GetBackgroundColor());
    case 0:
        return SetTextColor(0, mFont->GetTextColor());
    default:
        return false;
    }
}

bool cGZWinText::ClearTextColor() {
    return ClearTextColor(0);
}

bool cGZWinText::SetBackgroundOpaque(bool value) {
    return SetWinTextFlag(4, value);
}

bool cGZWinText::IsBackgroundOpaque() {
    return GetWinTextFlag(4);
}

bool cGZWinText::SetFont(cIGZFont* font) {
    if (font != mFont) {
        mFont = font;
        if (mFont) {
            if (mColors[0].mColor == 0xdeadbeef) SetTextColor(0, mFont->GetTextColor());
            if (mColors[1].mColor == 0xdeadbeef) SetTextColor(1, mFont->GetBackgroundColor());
        }
        SetTextColor(0, mColors[0]);
        SetTextColor(1, mColors[1]);
        calc_text_pos();
        Invalidate();
    }
    return true;
}

bool cGZWinText::SetFontStyle(uint32 style) {
    mFontStyle = style;
    if (IsVisible()) {
        cIGZFont* font = GZFontSys()->GetFont(mFontStyle ? mFontStyle : 0x68963c4c);
        if (font) SetFont(font);
    }
    return true;
}

bool cGZWinText::GetFontStyle(uint32& style) {
    if (mFontStyle) {
        style = mFontStyle;
        return true;
    }
    return false;
}

bool cGZWinText::SetAlignment(uint32 alignment) {
    if (alignment != mAlignment) {
        switch (alignment) {
        case 0:
        case 1:
        case 2:
            mVerticalAlignment = 0;
            break;
        case 3:
        case 4:
        case 5:
            mVerticalAlignment = 1;
            break;
        case 6:
        case 7:
        case 8:
            mVerticalAlignment = 2;
            break;
        default:
            return false;
        }
        mAlignment = alignment;
        calc_text_pos();
        Invalidate();
    }
    return true;
}

bool cGZWinText::GetAlignment(uint32& alignment) {
    alignment = mAlignment;
    return true;
}

bool cGZWinText::SetGutters(signed char x, signed char y) {
    mGutterX = x;
    mGutterY = y;
    calc_text_pos();
    return true;
}

bool cGZWinText::GetGutters(signed char& x, signed char& y) {
    x = mGutterX;
    y = mGutterY;
    return true;
}

bool cGZWinText::SetTextOffsets(signed char x, signed char y) {
    mOffsetX = x;
    mOffsetY = y;
    return true;
}

bool cGZWinText::GetTextOffsets(signed char& x, signed char& y) {
    x = mOffsetX;
    y = mOffsetY;
    return true;
}

void cGZWinText::SetOutlineUse(bool use, uint32 color) {
    if (use)
        mFlags |= 8;
    else
        mFlags &= ~8;
    mOutlineColor = color;
}

void cGZWinText::GetOutlineUse(bool& use, uint32& color) {
    use = (mFlags >> 3) & 1;
    color = mOutlineColor;
}
