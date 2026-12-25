// cTSWinCalloutBox: the speech-bubble style popup window.
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZPoint {  // guess
    long mX;  // guess
    long mY;  // guess
};

struct cRZRect {  // guess
    long mLeft;  // guess
    long mTop;  // guess
    long mRight;  // guess
    long mBottom;  // guess

    bool operator==(const cRZRect& other) const {  // guess
        return mLeft == other.mLeft && mTop == other.mTop && mRight == other.mRight &&
               mBottom == other.mBottom;
    }
    bool operator!=(const cRZRect& other) const { return !(*this == other); }  // guess
    long Width() const { return mRight - mLeft; }  // guess
    void Inset(long dx, long dy) {  // guess
        mLeft += dx;
        mRight -= dx;
        mTop += dy;
        mBottom -= dy;
    }
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer3();
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual uint32 Width();  // guess
    virtual uint32 Height();  // guess
    virtual void Buffer11();
    virtual void Buffer12();
    virtual void Buffer13();
    virtual void Buffer14();
    virtual void Buffer15();
    virtual void Buffer16();
    virtual void Buffer17();
    virtual void Buffer18();
    virtual void Buffer19();
    virtual void Buffer20();
    virtual void Buffer21();
    virtual void Buffer22();
    virtual void SetTransparency(uint32 color);  // guess
};

class cIGZFont : public cIGZUnknown {};  // guess

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void FontSys3();
    virtual void FontSys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
};
cIGZFontSys* GZFontSys();  // guess

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic3();
    virtual void Graphic4();
    virtual void Graphic5();
    virtual void Graphic6();
    virtual void Graphic7();
    virtual void Graphic8();
    virtual void Graphic9();
    virtual void Graphic10();
    virtual void Graphic11();
    virtual void Graphic12();
    virtual void Graphic13();
    virtual void Graphic14();
    virtual void Graphic15();
    virtual void Graphic16();
    virtual void Graphic17();
    virtual void Graphic18();
    virtual void Graphic19();
    virtual void Graphic20();
    virtual void Graphic21();
    virtual void Graphic22();
    virtual void Graphic23();
    virtual void Graphic24();
    virtual void Graphic25();
    virtual void Graphic26();
    virtual void Graphic27();
    virtual void Graphic28();
    virtual void Graphic29();
    virtual void Graphic30();
    virtual void Graphic31();
    virtual void Graphic32();
    virtual void Graphic33();
    virtual uint32 MakeColor(int red, int green, int blue);  // guess
};
cIGZGraphicSystem* GetGraphicSystem();  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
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
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void GetArea(cRZRect* area);  // guess
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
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
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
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
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
};

class cGZWin : public cIGZWin {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();  // guess

    cIGZWinMgr* mpWindowManager;  // guess
    uint32 mUnknown8[60];  // guess
};

template <class T>
class cCalloutRef {  // guess
public:
    cCalloutRef& operator=(T* other) {
        if (mPtr != other) {
            if (other) other->AddRef();
            T* old = mPtr;
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    bool Set(T* other) {  // guess
        T* old = mPtr;
        if (old != other) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
            return true;
        }
        return false;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;  // guess
};

class cCalloutFontRef : public cCalloutRef<cIGZFont> {  // guess
public:
    bool Set(cIGZFont* font) {  // guess
        cIGZFont* old = mPtr;
        if (font != old) {
            if (font) font->AddRef();
            mPtr = font;
            if (old) old->Release();
            return true;
        }
        return false;
    }
    using cCalloutRef<cIGZFont>::operator=;
};

class cITSWinCalloutBox : public cIGZUnknown {  // guess
public:
    virtual void Box03();
    virtual void SetBackgroundImage(cIGZBuffer* buffer, long marginX, long marginY) = 0;
    virtual void Box05();
    virtual void SetText(const cIGZString& text) = 0;
    virtual cIGZString* GetText() = 0;  // guess
    virtual void SetTitle(const cIGZString& title) = 0;
    virtual cIGZString* GetTitle() = 0;  // guess
    virtual void SetTitleFontStyle(uint32 style) = 0;
    virtual void SetTextFontStyle(uint32 style) = 0;
    virtual void SetIcon(cIGZBuffer* buffer) = 0;
    virtual void Box13();
    virtual uint32 GetIconWidth() = 0;  // guess
    virtual uint32 GetIconHeight() = 0;  // guess
    virtual void SetIconMeter(cIGZBuffer* buffer, uint32 count, float value) = 0;
    virtual void SetPointOfInterest(const cRZPoint& point) = 0;
    virtual cRZPoint* GetPointOfInterest() = 0;  // guess
    virtual void SetAvoidanceRect(const cRZRect& rect) = 0;
    virtual cRZRect* GetAvoidanceRect() = 0;  // guess
    virtual void SetConstraintRect(const cRZRect& rect) = 0;
};

class cTSWinCalloutBox : public cITSWinCalloutBox, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();

    virtual void SetBackgroundImage(cIGZBuffer* buffer, long marginX, long marginY);
    virtual void SetText(const cIGZString& text);
    virtual cIGZString* GetText();
    virtual void SetTitle(const cIGZString& title);
    virtual cIGZString* GetTitle();
    virtual void SetTitleFontStyle(uint32 style);
    virtual void SetTextFontStyle(uint32 style);
    virtual void SetIcon(cIGZBuffer* buffer);
    virtual uint32 GetIconWidth();
    virtual uint32 GetIconHeight();
    virtual void SetIconMeter(cIGZBuffer* buffer, uint32 count, float value);
    virtual void SetPointOfInterest(const cRZPoint& point);
    virtual cRZPoint* GetPointOfInterest();
    virtual void SetAvoidanceRect(const cRZRect& rect);
    virtual cRZRect* GetAvoidanceRect();
    virtual void SetConstraintRect(const cRZRect& rect);

    void RecalcLayout();  // guess
    void Update(int what);  // guess

    // Offsets are absolute within the object.
    cRZRect mConstraintRect;  // guess
    cRZPoint mPointOfInterest;  // guess
    cRZString mText;  // guess
    cRZString mTitle;  // guess
    cRZRect mAvoidanceRect;  // guess
    uint32 mUnknown164;  // guess
    uint32 mTextFontStyle;  // guess
    cCalloutRef<cIGZBuffer> mBackground;  // guess
    cCalloutRef<cIGZBuffer> mIcon;  // guess
    cCalloutFontRef mTitleFont;  // guess
    cCalloutFontRef mTextFont;  // guess
    cCalloutRef<cIGZBuffer> mMeterIcon;  // guess
    cCalloutRef<cIGZUnknown> mUnknown180;  // guess
    cCalloutRef<cIGZUnknown> mUnknown184;  // guess
    uint32 mUnknown188[25];  // guess
    uint32 mMeterCount;  // guess
    uint32 mUnknown1F0;  // guess
    float mMeterValue;  // guess
    long mMarginX;  // guess
    long mMarginY;  // guess
    uint32 mUnknown200[4];  // guess
    uint32 mNeedsLayout;  // guess
};

bool cTSWinCalloutBox::QueryInterface(uint32 id, void** out) {
    if (id == 0xc9b432cf) {
        *out = this;
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

void cTSWinCalloutBox::SetBackgroundImage(cIGZBuffer* buffer, long marginX, long marginY) {
    if (mBackground.Set(buffer)) {
        Update(3);
        if (mBackground) {
            mBackground->SetTransparency(GetGraphicSystem()->MakeColor(0xff, 0, 0xff));
        }
    }
    mMarginX = marginX >= 0 ? marginX : 8;
    mMarginY = marginY >= 0 ? marginY : 3;
}

void cTSWinCalloutBox::SetText(const cIGZString& text) {
    cIGZString& current = mText;
    if (!current.IsEqual(&text, true)) {
        current = text;
        Update(1);
    }
}

cIGZString* cTSWinCalloutBox::GetText() {
    return &mText;
}

void cTSWinCalloutBox::SetTitle(const cIGZString& title) {
    cIGZString& current = mTitle;
    if (!current.IsEqual(&title, true)) {
        current = title;
        Update(1);
    }
}

cIGZString* cTSWinCalloutBox::GetTitle() {
    return &mTitle;
}

void cTSWinCalloutBox::SetTitleFontStyle(uint32 style) {
    cIGZFont* font = GZFontSys()->GetFont(style);
    mTitleFont.Set(font);
    Update(1);
}

void cTSWinCalloutBox::SetTextFontStyle(uint32 style) {
    mTextFontStyle = style;
    cIGZFont* font = GZFontSys()->GetFont(style);
    mTextFont.Set(font);
    Update(1);
}

void cTSWinCalloutBox::SetIcon(cIGZBuffer* buffer) {
    if (mIcon.Set(buffer)) {
        Update(1);
        if (mIcon) {
            mIcon->SetTransparency(GetGraphicSystem()->MakeColor(0xff, 0, 0xff));
        }
    }
}

uint32 cTSWinCalloutBox::GetIconWidth() {
    return mIcon ? mIcon->Width() : 0;
}

uint32 cTSWinCalloutBox::GetIconHeight() {
    return mIcon ? mIcon->Height() : 0;
}

void cTSWinCalloutBox::SetIconMeter(cIGZBuffer* buffer, uint32 count, float value) {
    value = 0.0f > value ? 0.0f : value;
    value = 1.0f < value ? 1.0f : value;
    if (mMeterIcon.Set(buffer)) {
        Update(1);
        if (mMeterIcon) {
            mMeterIcon->SetTransparency(GetGraphicSystem()->MakeColor(0xff, 0, 0xff));
        }
    }
    if (count != mMeterCount) {
        mMeterCount = count;
        Update(1);
    }
    if (value != mMeterValue) {
        mMeterValue = value;
    }
}

void cTSWinCalloutBox::SetPointOfInterest(const cRZPoint& point) {
    if (mPointOfInterest.mX != point.mX || mPointOfInterest.mY != point.mY) {
        mPointOfInterest = point;
        Update(2);
    }
}

cRZPoint* cTSWinCalloutBox::GetPointOfInterest() {
    return &mPointOfInterest;
}

void cTSWinCalloutBox::SetAvoidanceRect(const cRZRect& rect) {
    if (mAvoidanceRect != rect) {
        mAvoidanceRect = rect;
        Update(2);
    }
}

cRZRect* cTSWinCalloutBox::GetAvoidanceRect() {
    return &mAvoidanceRect;
}

void cTSWinCalloutBox::SetConstraintRect(const cRZRect& rect) {
    if (mConstraintRect != rect) {
        mConstraintRect = rect;
        Update(2);
    }
}

bool cTSWinCalloutBox::DoMessage(cGZMessage& message) {
    if (message.mType == 0x1c && mNeedsLayout) {
        RecalcLayout();
        Invalidate();
        return true;
    }
    return false;
}

bool cTSWinCalloutBox::Init() {
    if (!IsVisible()) {
        SetID(0x2aab8cc1);
        SetFlag(0x10000, false);
        SetFlag(4, true);
        SetFlag(0x2000, true);
        cGZWin::Init();
        GZFontSys();
        if (!mTextFont) SetTextFontStyle(0x68963c4c);
        if (!mTitleFont) SetTitleFontStyle(0x68963c4c);
        if (mConstraintRect.Width() == 0) {
            cRZRect area;
            mpWindowManager->GetMainWindow()->GetArea(&area);
            area.Inset(0x10, 0x10);
            mConstraintRect = area;
        }
        if (mNeedsLayout) RecalcLayout();
    }
    return true;
}

bool cTSWinCalloutBox::Shutdown() {
    if (IsVisible()) {
        mBackground = 0;
        mIcon = 0;
        mUnknown180 = 0;
        mUnknown184 = 0;
        mTextFont = 0;
        mTitleFont = 0;
        return cGZWin::Shutdown();
    }
    return true;
}
