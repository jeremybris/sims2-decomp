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

class cIGZBuffer : public cIGZUnknown {};  // guess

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
    virtual uint32 GetTextColor();  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
};

cIGZFontSys* GZFontSys();  // guess

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
    virtual void Btn4();
    virtual bool SetBtnFlag(long flag, bool value);
    virtual void Btn6();
    virtual void Btn7();
    virtual void Btn8();
    virtual void Btn9();
    virtual void Btn10();
    virtual void Btn11();
    virtual bool SetStyle(long style, cIGZBuffer* buffer, const cRZRect* rect);
    virtual void Btn13();
    virtual void Btn14();
    virtual void Btn15();
    virtual void Btn16();
    virtual void Btn17();
    virtual void Btn18();
    virtual bool SetFont(cIGZFont* font);
    virtual void Btn20();
    virtual void Btn21();
    virtual void Btn22();
    virtual void Btn23();
    virtual void Btn24();
    virtual void Btn25();
    virtual void Btn26();
    virtual void Btn27();
    virtual void Btn28();
    virtual void Btn29();
    virtual void Btn30();
    virtual void Btn31();
    virtual void Btn32();
    virtual void Btn33();
    virtual void Btn34();
    virtual void Btn35();
    virtual void Btn36();
    virtual void Btn37();
    virtual void Btn38();
    virtual void Btn39();
    virtual void Btn40();
    virtual void Btn41();
    virtual void Btn42();
    virtual void Btn43();
    virtual void Btn44();
    virtual void Btn45();
    virtual void Btn46();
    virtual void SetID(uint32 id);
    virtual void Btn48();
    virtual bool SetCaption(const cIGZString& text);
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual void Text3();
    virtual void Text4();
    virtual void SetTextFlag(long flag, long value);
    virtual void Text6();
    virtual void Text7();
    virtual void SetTextColor(long index, cRZColor color);  // guess
    virtual void Text9();
    virtual void Text10();
    virtual void Text11();
    virtual void Text12();
    virtual void Text13();
    virtual void Text14();
    virtual void Text15();
    virtual void Text16();
    virtual void Text17();
    virtual void Text18();
    virtual bool SetFontStyle(unsigned long style);
};

class cIGZWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory3();
    virtual void Factory4();
    virtual void Factory5();
    virtual void Factory6();
    virtual void Factory7();
    virtual void Factory8();
    virtual void Factory9();
    virtual void Factory10();
    virtual void Factory11();
    virtual void Factory12();
    virtual void Factory13();
    virtual void Factory14();
    virtual void Factory15();
    virtual void Factory16();
    virtual void Factory17();
    virtual void Factory18();
    virtual void Factory19();
    virtual void Factory20();
    virtual void Factory21();
    virtual void Factory22();
    virtual void Factory23();
    virtual void Factory24();
    virtual void Factory25();
    virtual bool CreateInstance(uint32 classID, uint32 iid, void** out);
};

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef() { Release(); }
    cIGZWinFactory* operator->() const { return static_cast<cIGZWinFactory*>(mPtr); }
};

extern const uint32 kOptGrpNoColor;  // guess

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
    virtual bool AddChild(cIGZWin* child);
    virtual void Win20();
    virtual bool RemoveChild(cIGZWin* child);
    virtual void Win22();
    virtual void SetColorEntry(long index, uint32 color);  // guess
    virtual void Win24();
    virtual void Win25();
    virtual void ClearColorEntry(long index);  // guess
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
    virtual bool EnumChildren(uint32 iid, bool (*callback)(cIGZWin*, unsigned long, void*, void*), void* data);
    virtual cIGZWin* GetChildFromID(uint32 id);
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);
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
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(long x, long y);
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
    virtual bool TestFlag(long flag);  // guess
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
    virtual void Win166();
    virtual void Win167();
    virtual bool SendNotify(uint32 id, uint32 type, uint32 message, cIGZWin* target, uint32 value);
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
    bool GetFlag(long flag);     // guess
    bool IsChild(cIGZWin* win);  // guess
    void Refresh();              // guess

    char mUnknown04[0x58];
    uint32 mID;  // guess
    char mUnknown60[0x98];
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinOptGrp : public cIGZUnknown {
public:
    virtual void OptGrp3();
    virtual bool GetOptGrpFlag(long flag);  // guess
    virtual bool SetOptGrpFlag(long flag, bool value) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool GetGutters(unsigned long& x, unsigned long& y) = 0;
    virtual bool SetLabelFont(cIGZFont* font) = 0;
    virtual bool SetBtnFont(cIGZFont* font) = 0;
    virtual bool GetLabelFontStyle(unsigned long& style) = 0;
    virtual bool SetLabelFontStyle(unsigned long style) = 0;
    virtual bool GetBtnFontStyle(unsigned long& style) = 0;
    virtual bool SetBtnFontStyle(unsigned long style) = 0;
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool GetColor(long index, cRZColor& color) = 0;
    virtual bool GetColor(long index, unsigned long& color) = 0;
    virtual bool GetFontColor(long index, cRZColor& color) = 0;
    virtual bool SetColor(long index, unsigned long color) = 0;
    virtual bool SetColor(long index, cRZColor color) = 0;
    virtual bool ClearFontColor(long index) = 0;
    virtual void OptGrp21();
    virtual bool SetValue(unsigned long id) = 0;
    virtual bool OptBtnAdd(unsigned long id, const cIGZString& text, unsigned long style, cIGZBuffer* buffer,
                           cRZRect* rect) = 0;
    virtual bool OptBtnDelete(unsigned long id) = 0;
    virtual bool OptBtnMoveTo(unsigned long id, long x, long y) = 0;
    virtual bool OptBtnSize(unsigned long id, long width, long height) = 0;
    virtual bool GetOptBtn(unsigned long id, cIGZWinBtn** button) = 0;
    virtual bool SetBackBMP(cIGZBuffer* buffer) = 0;
    virtual bool SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d) = 0;
    virtual bool GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d) = 0;
    virtual bool SetAutoFill(long type) = 0;  // guess
    virtual bool AutoSize() = 0;
    virtual void OptGrp33();
    virtual void OptGrp34();
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual void SetAutoFillType(long type, long count) = 0;    // guess
    virtual bool GetAutoFillType(long& type, long& count) = 0;  // guess
};

class cGZWinOptGrp : public cGZWin, public cIGZWinOptGrp {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool SetOptGrpFlag(long flag, bool value);
    virtual bool SetGutters(unsigned char x, unsigned char y);
    virtual bool GetGutters(unsigned long& x, unsigned long& y);
    virtual bool SetLabelFont(cIGZFont* font);
    virtual bool SetBtnFont(cIGZFont* font);
    virtual bool GetLabelFontStyle(unsigned long& style);
    virtual bool SetLabelFontStyle(unsigned long style);
    virtual bool GetBtnFontStyle(unsigned long& style);
    virtual bool SetBtnFontStyle(unsigned long style);
    virtual bool SetFontColor(long index, unsigned long color);
    virtual bool GetColor(long index, cRZColor& color);
    virtual bool GetColor(long index, unsigned long& color);
    virtual bool GetFontColor(long index, cRZColor& color);
    virtual bool SetColor(long index, unsigned long color);
    virtual bool SetColor(long index, cRZColor color);
    virtual bool ClearFontColor(long index);
    virtual bool SetValue(unsigned long id);
    virtual bool OptBtnAdd(unsigned long id, const cIGZString& text, unsigned long style, cIGZBuffer* buffer,
                           cRZRect* rect);
    virtual bool OptBtnDelete(unsigned long id);
    virtual bool OptBtnMoveTo(unsigned long id, long x, long y);
    virtual bool OptBtnSize(unsigned long id, long width, long height);
    virtual bool GetOptBtn(unsigned long id, cIGZWinBtn** button);
    virtual bool SetBackBMP(cIGZBuffer* buffer);
    virtual bool SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
    virtual bool GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d);
    virtual bool SetAutoFill(long type);
    virtual bool AutoSize();
    virtual bool GetMinMaxInfo(cRZRect& info);
    virtual void SetAutoFillType(long type, long count);
    virtual bool GetAutoFillType(long& type, long& count);

    bool get_min_max_info_manual(cRZRect& info);
    bool get_min_max_info_auto(cRZRect& info);
    bool set_opt_grp_flag(long flag, bool value);
    bool check_btn_font();
    bool check_label_font();
    bool create_main_caption();
    void on_layout(long width, long height);
    bool update_font_flags_label();
    bool update_label_color();
    bool update_font_flags_button();
    void update_button_colors();
    static bool enumfunc_btncolors(cIGZWin* win, unsigned long id, void* object, void* data);  // guess
    static bool enumfunc_btnfont(cIGZWin* win, unsigned long id, void* object, void* data);

    uint32 mUnknownFC;
    long mAutoFill;    // guess
    uint32 mCreated;   // guess
    uint32 mUnknown108;
    unsigned char mGutterX;
    unsigned char mGutterY;
    uint32 mValue;
    cIGZBuffer* mBackBMP;
    uint32 mLabelFontStyle;
    uint32 mBtnFontStyle;
    cRZAutoRefCount<cIGZFont> mLabelFont;
    cRZAutoRefCount<cIGZFont> mBtnFont;
    uint32 mColors[9];
};

bool cGZWinOptGrp::QueryInterface(uint32 id, void** out) {
    if (id != 0xa1336cc0) return cGZWin::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cIGZWinOptGrp*>(this);
    AddRef();
    return true;
}

bool cGZWinOptGrp::Init() {
    if (IsVisible()) return true;
    if (check_btn_font() && check_label_font() && (!GetFlag(1) || create_main_caption())) {
        if (!mCreated)
            AutoSize();
        else
            on_layout(GetW(), GetH());
        return cGZWin::Init();
    }
    return false;
}

bool cGZWinOptGrp::Shutdown() {
    HideWindow();
    if (mBackBMP) {
        mBackBMP->Release();
        mBackBMP = 0;
    }
    SetLabelFont(0);
    SetBtnFont(0);
    cGZWin::Shutdown();
    return true;
}

bool cGZWinOptGrp::SetOptGrpFlag(long flag, bool value) {
    return set_opt_grp_flag(flag, value);
}

bool cGZWinOptGrp::SetGutters(unsigned char x, unsigned char y) {
    mGutterX = x;
    mGutterY = y;
    AutoSize();
    return true;
}

bool cGZWinOptGrp::GetGutters(unsigned long& x, unsigned long& y) {
    x = mGutterX;
    y = mGutterY;
    return true;
}

bool cGZWinOptGrp::SetLabelFont(cIGZFont* font) {
    mLabelFont = font;
    if (GetFlag(1)) {
        cIGZWinText* caption = 0;
        if (GetChildAs(0x2e3a3e5, 0x212cdc1f, reinterpret_cast<void**>(&caption))) {
            caption->SetFontStyle(mLabelFontStyle);
            caption->SetTextFlag(0, 0);
            caption->Release();
        }
    }
    update_font_flags_label();
    update_label_color();
    return true;
}

bool cGZWinOptGrp::SetBtnFont(cIGZFont* font) {
    mBtnFont = font;
    EnumChildren(0x8810, enumfunc_btnfont, mBtnFont);
    update_font_flags_button();
    update_button_colors();
    return true;
}

bool cGZWinOptGrp::GetLabelFontStyle(unsigned long& style) {
    style = mLabelFontStyle;
    return true;
}

bool cGZWinOptGrp::SetLabelFontStyle(unsigned long style) {
    mLabelFontStyle = style;
    SetLabelFont(GZFontSys()->GetFont(style ? style : 0x68963c4c));
    return true;
}

bool cGZWinOptGrp::GetBtnFontStyle(unsigned long& style) {
    style = mBtnFontStyle;
    return true;
}

bool cGZWinOptGrp::SetBtnFontStyle(unsigned long style) {
    mBtnFontStyle = style;
    SetBtnFont(GZFontSys()->GetFont(style ? style : 0x68963c4c));
    return true;
}

bool cGZWinOptGrp::SetFontColor(long index, unsigned long color) {
    return SetColor(index, ConvertNativeColor(color));
}

bool cGZWinOptGrp::GetColor(long index, unsigned long& color) {
    if (index < 9 && mColors[index] != kOptGrpNoColor) {
        color = ConvertColor(mColors[index]);
        return true;
    }
    return false;
}

bool cGZWinOptGrp::GetColor(long index, cRZColor& color) {
    if (index < 9 && mColors[index] != kOptGrpNoColor) {
        color = mColors[index];
        return true;
    }
    return false;
}

bool cGZWinOptGrp::GetFontColor(long index, cRZColor& color) {
    cRZColor value(0xff000000);
    if (GetColor(index, value)) {
        color = value;
        return true;
    }
    return false;
}

bool cGZWinOptGrp::SetColor(long index, cRZColor color) {
    mColors[index] = color.mColor;
    switch (index) {
    case 0:
    case 1:
        update_font_flags_label();
        update_label_color();
        break;
    case 2:
    case 3:
    case 4:
        update_font_flags_button();
        update_button_colors();
        break;
    default:
        return false;
    }
    return true;
}

bool cGZWinOptGrp::SetColor(long index, unsigned long color) {
    return SetColor(index, cRZColor(color));
}

bool cGZWinOptGrp::ClearFontColor(long index) {
    switch (index) {
    case 0:
    case 1:
        if (mLabelFont) {
            SetFontColor(index, mLabelFont->GetTextColor());
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
        if (mBtnFont) {
            SetFontColor(index, mBtnFont->GetTextColor());
            return true;
        }
        break;
    }
    return false;
}

bool cGZWinOptGrp::SetValue(unsigned long id) {
    cIGZWinBtn* button = 0;
    if (GetChildAs(mValue, 0x8810, reinterpret_cast<void**>(&button))) {
        button->SetBtnFlag(1, false);
        button->Release();
    }
    button = 0;
    if (!GetChildAs(id, 0x8810, reinterpret_cast<void**>(&button))) return false;
    mValue = id;
    button->SetBtnFlag(1, true);
    button->Release();
    SendNotify(mID, 3, 0x88710f1c, GetNotifyTarget(), mValue);
    return true;
}

bool cGZWinOptGrp::OptBtnAdd(unsigned long id, const cIGZString& text, unsigned long style, cIGZBuffer* buffer,
                             cRZRect* rect) {
    if (!id || GetChildFromID(id) || !check_btn_font()) return false;
    cWinFactoryRef factory;
    if (!factory.operator->()) return false;
    cRZAutoRefCount<cIGZWinBtn> button;
    factory->CreateInstance(0xa8963e4b, 0x8810, reinterpret_cast<void**>(button.AsPPObj()));
    if (!button) return false;
    if (buffer) button->SetStyle(4, buffer, rect);
    button->SetID(id);
    button->SetCaption(text);
    button->SetFont(mBtnFont);
    button->SetBtnFlag(4, GetFlag(2));
    bool result = AddChild(button->AsIGZWin());
    update_button_colors();
    on_layout(GetW(), GetH());
    Invalidate();
    return result;
}

bool cGZWinOptGrp::OptBtnDelete(unsigned long id) {
    cIGZWin* win = GetChildFromID(id);
    if (IsChild(win)) {
        RemoveChild(win);
        if (mValue == id) mValue = 0;
        Refresh();
        return true;
    }
    return false;
}

bool cGZWinOptGrp::OptBtnMoveTo(unsigned long id, long x, long y) {
    cIGZWin* win = GetChildFromID(id);
    if (IsChild(win)) {
        win->Move(x, y);
        return true;
    }
    return false;
}

bool cGZWinOptGrp::OptBtnSize(unsigned long id, long width, long height) {
    cIGZWin* win = GetChildFromID(id);
    if (IsChild(win)) {
        win->SetSize(width, height);
        return true;
    }
    return false;
}

bool cGZWinOptGrp::GetOptBtn(unsigned long id, cIGZWinBtn** button) {
    return GetChildAs(id, 0x8810, reinterpret_cast<void**>(button));
}

bool cGZWinOptGrp::SetBackBMP(cIGZBuffer* buffer) {
    if (buffer) buffer->AddRef();
    if (mBackBMP) mBackBMP->Release();
    mBackBMP = buffer;
    return true;
}

bool cGZWinOptGrp::SetOutlineColors(unsigned long a, unsigned long b, unsigned long c, unsigned long d) {
    SetFontColor(5, a);
    SetFontColor(6, b);
    SetFontColor(7, c);
    SetFontColor(8, d);
    Invalidate();
    return true;
}

bool cGZWinOptGrp::GetOutlineColors(unsigned long& a, unsigned long& b, unsigned long& c, unsigned long& d) {
    return GetColor(5, a) && GetColor(6, b) && GetColor(7, c) && GetColor(8, d) ? true : false;
}

bool cGZWinOptGrp::SetAutoFill(long type) {
    mAutoFill = type;
    return true;
}

bool cGZWinOptGrp::AutoSize() {
    cRZRect info;
    if (GetMinMaxInfo(info)) SetSize(info.mLeft, info.mTop);
    return true;
}

bool cGZWinOptGrp::set_opt_grp_flag(long flag, bool value) {
    if (value)
        mUnknownFC |= flag;
    else
        mUnknownFC &= ~flag;
    switch (flag) {
    case 1:
        if (value)
            create_main_caption();
        else
            RemoveChild(GetChildFromID(0x2e3a3e5));
        break;
    case 4:
    case 8:
        Invalidate();
        break;
    }
    return true;
}

bool cGZWinOptGrp::update_font_flags_label() {
    if (!GetFlag(1)) return true;
    if (!mLabelFont) return false;
    cRZColor color = ConvertNativeColor(mLabelFont->GetTextColor());
    set_opt_grp_flag(0x100000, mColors[0] != color.mColor);
    set_opt_grp_flag(0x400000, mColors[1] != color.mColor);
    return true;
}

bool cGZWinOptGrp::update_font_flags_button() {
    if (!mBtnFont) return false;
    cRZColor color = ConvertNativeColor(mBtnFont->GetTextColor());
    set_opt_grp_flag(0x1000000, mColors[2] != color.mColor);
    set_opt_grp_flag(0x2000000, mColors[3] != color.mColor);
    set_opt_grp_flag(0x4000000, mColors[4] != color.mColor);
    return true;
}

void cGZWinOptGrp::update_button_colors() {
    Invalidate();
    EnumChildren(0x8810, enumfunc_btncolors, mColors);
}

bool cGZWinOptGrp::GetMinMaxInfo(cRZRect& info) {
    if (mCreated == 0)
        return get_min_max_info_manual(info);
    return get_min_max_info_auto(info);
}

void cGZWinOptGrp::SetAutoFillType(long type, long count) {
    mCreated = type;
    mUnknown108 = count > 0 ? count : 1;
}

bool cGZWinOptGrp::GetAutoFillType(long& type, long& count) {
    type = mCreated;
    count = mUnknown108;
    return true;
}

bool cGZWinOptGrp::update_label_color() {
    if (!GetFlag(1)) return true;
    cIGZWinText* caption = 0;
    if (!GetChildAs(0x2e3a3e5, 0x212cdc1f, reinterpret_cast<void**>(&caption))) return false;
    if (TestFlag(2)) {
        if (GetFlag(0x100000)) {
            cRZColor color(mColors[0]);
            caption->SetTextColor(0, color);
        }
    } else {
        if (GetFlag(0x400000)) {
            cRZColor color(mColors[1]);
            caption->SetTextColor(0, color);
        }
    }
    caption->Release();
    Invalidate();
    return true;
}

bool cGZWinOptGrp::enumfunc_btncolors(cIGZWin* win, unsigned long id, void* object, void* data) {
    cIGZWinOptGrp* group = 0;
    if (!win->QueryInterface(0xa1336cc0, reinterpret_cast<void**>(&group))) return false;
    cIGZWin* button = static_cast<cIGZWin*>(object);
    uint32* colors = static_cast<uint32*>(data);
    if (group->GetOptGrpFlag(0x1000000)) {
        button->SetColorEntry(0, colors[2]);
        button->SetColorEntry(1, colors[2]);
    } else {
        button->ClearColorEntry(0);
        button->ClearColorEntry(1);
    }
    if (group->GetOptGrpFlag(0x2000000)) {
        button->SetColorEntry(2, colors[3]);
        button->SetColorEntry(3, colors[3]);
    } else {
        button->ClearColorEntry(2);
        button->ClearColorEntry(3);
    }
    if (group->GetOptGrpFlag(0x4000000)) {
        button->SetColorEntry(4, colors[4]);
        button->SetColorEntry(5, colors[4]);
    } else {
        button->ClearColorEntry(4);
        button->ClearColorEntry(5);
    }
    group->Release();
    return true;
}
