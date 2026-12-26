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

class cIGZCursor : public cIGZUnknown {};  // guess

class cIGZCursorSource : public cIGZUnknown {  // guess
public:
    virtual void Source3();
    virtual void Source4();
    virtual void Source5();
    virtual void Source6();
    virtual void Source7();
    virtual void Source8();
    virtual cIGZCursor* GetCursor(uint32 id);  // guess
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
    virtual void Sys7();
    virtual void Sys8();
    virtual void Sys9();
    virtual void Sys10();
    virtual void Sys11();
    virtual void Sys12();
    virtual void Sys13();
    virtual void Sys14();
    virtual void Sys15();
    virtual void Sys16();
    virtual void Sys17();
    virtual void Sys18();
    virtual void Sys19();
    virtual void Sys20();
    virtual void Sys21();
    virtual void Sys22();
    virtual void Sys23();
    virtual void Sys24();
    virtual void Sys25();
    virtual void Sys26();
    virtual void Sys27();
    virtual void Sys28();
    virtual void Sys29();
    virtual void Sys30();
    virtual void Sys31();
    virtual uint32 GetColor(uint32 id);  // guess
};

cIGZFontSys* GZFontSys();  // guess
int GetInputMethodType();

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
    virtual cIGZWin* GetNotifyTarget();  // guess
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
    virtual void SetCursor(cIGZCursor* cursor, bool force);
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
    virtual uint32 GetFillColor();
    virtual void Win117();
    virtual void Win118();
    virtual void SetFillColor(uint32 color);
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
    virtual void NotifyParent(uint32 id, uint32 type, uint32 message, cIGZWin* target, long data);  // guess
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
    cIGZCursorSource* GetCursorSource();  // guess

    char mUnknown04[0x58];
    uint32 mID;  // guess
    char mUnknown60[0x98];
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinLineInput : public cIGZUnknown {
public:
    virtual void Line3();
    virtual bool SetFont(cIGZFont* font) = 0;
    virtual bool SetOutlineColor(unsigned long color) = 0;  // guess
    virtual bool SetOutlineColor(long index, unsigned long color) = 0;
    virtual bool GetOutlineColor(long index, unsigned long& color) = 0;
    virtual bool ClearOutlineColor(long index) = 0;  // guess
    virtual bool SetFilled(bool filled) = 0;
    virtual void Line10();
    virtual bool SetOutlineType(long type) = 0;
    virtual bool GetOutlineType(long& type) = 0;
    virtual bool SetTextColor(unsigned long color) = 0;  // guess
    virtual bool SetFontColor(long index, unsigned long color) = 0;
    virtual bool GetFontColor(long index, unsigned long& color) = 0;
    virtual bool SetOutline(bool outline) = 0;
    virtual bool SetHighlightFillColor(unsigned long color) = 0;
    virtual bool GetHighlightFillColor(unsigned long& color) = 0;
    virtual bool SetHighlightFillAlpha(float alpha) = 0;
    virtual bool GetHighlightFillAlpha(float& alpha) = 0;
    virtual uint32 GetText(cIGZString& text) = 0;
    virtual bool SetText(const cIGZString* text) = 0;
    virtual bool SetText(const char* text) = 0;
    virtual void Line24();
    virtual bool SetCursorLoc(unsigned long position) = 0;
    virtual void Line26();
    virtual void Line27();
    virtual bool SetEditable(bool editable) = 0;
    virtual void Line29();
    virtual bool GetCharacterLimit(unsigned long& limit) = 0;
    virtual bool SetSelection(unsigned long start, unsigned long count) = 0;
    virtual bool GetSelection(unsigned long& start, unsigned long& count) = 0;
    virtual bool SetGutters(signed char left, signed char top, signed char right, signed char bottom) = 0;
    virtual bool GetGutters(signed char& left, signed char& top, signed char& right, signed char& bottom) = 0;
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual bool SetSoundID(long index, unsigned long id) = 0;  // guess
    virtual bool PlaySoundByIndex(long index) = 0;              // guess
};

class cGZWinLineInput : public cGZWin, public cIGZWinLineInput {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool SetFont(cIGZFont* font);
    virtual bool SetOutlineColor(unsigned long color);
    virtual bool SetOutlineColor(long index, unsigned long color);
    virtual bool GetOutlineColor(long index, unsigned long& color);
    virtual bool ClearOutlineColor(long index);
    virtual bool SetFilled(bool filled);
    virtual bool SetOutlineType(long type);
    virtual bool GetOutlineType(long& type);
    virtual bool SetTextColor(unsigned long color);
    virtual bool SetFontColor(long index, unsigned long color);
    virtual bool GetFontColor(long index, unsigned long& color);
    virtual bool SetOutline(bool outline);
    virtual bool SetHighlightFillColor(unsigned long color);
    virtual bool GetHighlightFillColor(unsigned long& color);
    virtual bool SetHighlightFillAlpha(float alpha);
    virtual bool GetHighlightFillAlpha(float& alpha);
    virtual uint32 GetText(cIGZString& text);
    virtual bool SetText(const cIGZString* text);
    virtual bool SetText(const char* text);
    virtual bool SetCursorLoc(unsigned long position);
    virtual bool SetEditable(bool editable);
    virtual bool GetCharacterLimit(unsigned long& limit);
    virtual bool SetSelection(unsigned long start, unsigned long count);
    virtual bool GetSelection(unsigned long& start, unsigned long& count);
    virtual bool SetGutters(signed char left, signed char top, signed char right, signed char bottom);
    virtual bool GetGutters(signed char& left, signed char& top, signed char& right, signed char& bottom);
    virtual bool GetMinMaxInfo(cRZRect& info);
    virtual bool SetSoundID(long index, unsigned long id);  // guess
    virtual bool PlaySoundByIndex(long index);              // guess

    void delete_selection();      // guess
    void update_view_location();

    int mInputType;  // guess
    uint32 mCursorLoc;
    uint32 mSelectionStart;
    uint32 mSelectionEnd;
    uint32 mUnknown10C;  // guess
    cRZString mText;
    bool mDeleting;  // guess
    cRZAutoRefCount<cIGZFont> mFont;
    long mLineHeight;  // guess
    uint32 mOutlineColors[3];
    long mOutlineType;
    uint32 mFontColors[4];
    uint32 mHighlightFillColor;
    float mHighlightFillAlpha;
    bool mFilled;    // guess
    bool mEditable;  // guess
    uint32 mCharacterLimit;
    signed char mGutterLeft;
    signed char mGutterTop;
    signed char mGutterRight;
    signed char mGutterBottom;
    uint32 mSoundIDs[3];  // guess
};

class cVoiceRef : public cRZAutoRefCount<cIGZUnknown> {  // guess
public:
    void** AsPPVoid() {
        if (mPtr) {
            cIGZUnknown* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
};

class cTSSound {  // guess
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Sound11();
    virtual bool Play(cIGZUnknown* voice);  // guess
    virtual bool CreateVoice(int type, uint32 group, void** out, uint32 id, int a, int b, int c);  // guess
};

cTSSound* GetSound();

bool cGZWinLineInput::QueryInterface(uint32 id, void** out) {
    if (id != 0x21335c59) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZWinLineInput*>(this);
    AddRef();
    return true;
}

bool cGZWinLineInput::Init() {
    if (IsVisible()) return true;
    mUnknown10C = 0;
    cIGZFontSys* fontSys = GZFontSys();
    if (fontSys) {
        if (!mFont) SetFont(fontSys->GetFont(0x68963c4c));
        if (mOutlineColors[1] == 0xdeadbeef) SetOutlineColor(1, fontSys->GetColor(0x8963fb9));
        if (mOutlineColors[2] == 0xdeadbeef) SetOutlineColor(2, fontSys->GetColor(0x28963fbc));
        if (GetFillColor() == 0xdeadbeef) SetFillColor(fontSys->GetColor(0xa8963fb2));
        if (mHighlightFillColor == 0xdeadbeef) SetHighlightFillColor(fontSys->GetColor(0x88963fb4));
    }
    if (mEditable) SetCursor(GetCursorSource()->GetCursor(3), false);
    mInputType = GetInputMethodType();
    SetSize(GetW(), GetH());
    return cGZWin::Init();
}

bool cGZWinLineInput::Shutdown() {
    HideWindow();
    SetFont(0);
    return cGZWin::Shutdown();
}

bool cGZWinLineInput::SetFont(cIGZFont* font) {
    if (font) font->AddRef();
    if (mFont.mPtr) mFont.mPtr->Release();
    mFont.mPtr = font;
    mLineHeight = font ? font->GetLineHeight(0, 0) : 1;
    return true;
}

bool cGZWinLineInput::SetOutlineColor(long index, unsigned long color) {
    if (index < 3) {
        uint32 previous = mOutlineColors[index];
        mOutlineColors[index] = color;
        if (previous != color) Invalidate();
        return true;
    }
    return false;
}

bool cGZWinLineInput::SetOutlineColor(unsigned long color) {
    SetOutlineColor(0, color);
    return true;
}

bool cGZWinLineInput::GetOutlineColor(long index, unsigned long& color) {
    if (index < 3 && mOutlineColors[index] != 0xdeadbeef) {
        color = mOutlineColors[index];
        return true;
    }
    return false;
}

bool cGZWinLineInput::ClearOutlineColor(long index) {
    return SetOutlineColor(index, 0xdeadbeef);
}

bool cGZWinLineInput::SetFilled(bool filled) {
    mFilled = filled;
    Invalidate();
    return true;
}

bool cGZWinLineInput::SetOutlineType(long type) {
    mOutlineType = type;
    return true;
}

bool cGZWinLineInput::GetOutlineType(long& type) {
    type = mOutlineType;
    return true;
}

bool cGZWinLineInput::SetTextColor(unsigned long color) {
    return SetFontColor(0, color);
}

bool cGZWinLineInput::SetFontColor(long index, unsigned long color) {
    uint32 value = ConvertNativeColor(color);
    if (index < 4) {
        uint32 previous = mFontColors[index];
        mFontColors[index] = value;
        if (previous != value) Invalidate();
        return true;
    }
    return false;
}

bool cGZWinLineInput::GetFontColor(long index, unsigned long& color) {
    if (index < 4) {
        color = ConvertColor(mFontColors[index]);
        return true;
    }
    return false;
}

bool cGZWinLineInput::SetOutline(bool outline) {
    if (outline) return SetOutlineType(1);
    return SetOutlineType(0);
}

bool cGZWinLineInput::SetHighlightFillColor(unsigned long color) {
    mHighlightFillColor = ConvertNativeColor(color);
    Invalidate();
    return true;
}

bool cGZWinLineInput::GetHighlightFillColor(unsigned long& color) {
    color = ConvertColor(mHighlightFillColor);
    return true;
}

bool cGZWinLineInput::SetHighlightFillAlpha(float alpha) {
    mHighlightFillAlpha = alpha;
    if (mHighlightFillAlpha < 0.0f) mHighlightFillAlpha = 0.0f;
    if (mHighlightFillAlpha > 1.0f) mHighlightFillAlpha = 1.0f;
    Invalidate();
    return true;
}

bool cGZWinLineInput::GetHighlightFillAlpha(float& alpha) {
    alpha = mHighlightFillAlpha;
    return true;
}

uint32 cGZWinLineInput::GetText(cIGZString& text) {
    text.Copy(mText);
    return mText.length();
}

bool cGZWinLineInput::SetText(const char* text) {
    cRZString value(text);
    return SetText(&value);
}

bool cGZWinLineInput::SetText(const cIGZString* text) {
    if (text) {
        mText.Copy(*text);
        if (mText.length() > mCharacterLimit) mText.resize(mCharacterLimit);
    } else {
        mText.erase(0);
    }
    if (!mDeleting) {
        mDeleting = true;
        delete_selection();
    }
    mCursorLoc = 0;
    mSelectionStart = 0;
    mSelectionEnd = 0;
    mUnknown10C = 0;
    mDeleting = false;
    Invalidate();
    return true;
}

bool cGZWinLineInput::SetCursorLoc(unsigned long position) {
    if (position > mText.length()) position = mText.length();
    mCursorLoc = position;
    mSelectionStart = position;
    mSelectionEnd = position;
    return true;
}

bool cGZWinLineInput::SetEditable(bool editable) {
    mEditable = editable;
    if (editable)
        SetCursor(GetCursorSource()->GetCursor(3), false);
    else
        SetCursor(0, true);
    return true;
}

bool cGZWinLineInput::GetCharacterLimit(unsigned long& limit) {
    limit = mCharacterLimit;
    return true;
}

bool cGZWinLineInput::SetSelection(unsigned long start, unsigned long count) {
    uint32 length = mText.length();
    if (start >= length) {
        if (length)
            start = length - 1;
        else
            start = 0;
    }
    if (start + count > length) count = length - start;
    mSelectionStart = start;
    mSelectionEnd = start + count;
    mCursorLoc = start + count;
    update_view_location();
    Invalidate();
    return true;
}

bool cGZWinLineInput::GetSelection(unsigned long& start, unsigned long& count) {
    start = mSelectionStart;
    count = mSelectionEnd - mSelectionStart;
    return true;
}

bool cGZWinLineInput::SetGutters(signed char left, signed char top, signed char right, signed char bottom) {
    mGutterLeft = left;
    mGutterTop = top;
    mGutterRight = right;
    mGutterBottom = bottom;
    Invalidate();
    return true;
}

bool cGZWinLineInput::GetGutters(signed char& left, signed char& top, signed char& right, signed char& bottom) {
    left = mGutterLeft;
    top = mGutterTop;
    right = mGutterRight;
    bottom = mGutterBottom;
    return true;
}

bool cGZWinLineInput::GetMinMaxInfo(cRZRect& info) {
    long outline = 0;
    switch (mOutlineType) {
    case 0:
        outline = 0;
        break;
    case 1:
    case 2:
        outline = 2;
        break;
    case 3:
        outline = 4;
        break;
    }
    info.mLeft = mGutterLeft + (mGutterRight + outline);
    info.mTop = mGutterTop + mGutterBottom + mLineHeight + outline;
    info.mRight = 0x7fffffff;
    info.mBottom = 0x7fffffff;
    return true;
}

void cGZWinLineInput::delete_selection() {
    NotifyParent(mID, 3, 0xa871112f, GetNotifyTarget(), 0);
}

bool cGZWinLineInput::SetSoundID(long index, unsigned long id) {
    if (index < 3) {
        mSoundIDs[index] = id;
        return true;
    }
    return false;
}

// Not matching yet
bool cGZWinLineInput::PlaySoundByIndex(long index) {
    if (mSoundIDs[index]) {
        cTSSound* sound = GetSound();
        if (sound) {
            cVoiceRef voice;
            bool result = false;
            if (sound->CreateVoice(5, 0x5b523ba4, voice.AsPPVoid(), mSoundIDs[index], 0, 0, 0) && voice)
                result = sound->Play(voice);
            return result;
        }
    }
    return false;
}
