#include "IGZUnknown.h"

typedef unsigned char uint8;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    long mData1;    // guess
    long mData2;    // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    long mLeft;    // guess
    long mTop;     // guess
    long mRight;   // guess
    long mBottom;  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09();
    virtual void Win10(); virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();
    virtual void Win15(); virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19();
    virtual void Win20(); virtual void Win21(); virtual void Win22(); virtual void Win23(); virtual void Win24();
    virtual void Win25(); virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29();
    virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34();
    virtual void Win35(); virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39();
    virtual void Win40(); virtual void Win41(); virtual void Win42(); virtual void Win43(); virtual void Win44();
    virtual void Win45(); virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49();
    virtual void Win50();
    virtual long GetLeft();  // guess
    virtual long GetTop();   // guess
    virtual void Win53(); virtual void Win54();
    virtual void GetArea(cRZRect& area);  // guess
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59();
    virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63();
    virtual void SetArea(long left, long top, long right, long bottom);  // guess
};

class cIGZMessageWindowProc : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x54];          // guess
    cIGZMessageWindowProc* mpProc;  // 0x58  guess
    char mUnknown5C[0x9c];          // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinFlatRect : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
    virtual void Rect04();
    virtual void Rect05();
    virtual void Rect06();
    virtual void Rect07();
    virtual void SetFillColor(uint8 r, uint8 g, uint8 b) = 0;
    virtual void SetFillColor(long colorID) = 0;
    virtual void SetOutlineColor(long side, uint8 r, uint8 g, uint8 b) = 0;
    virtual void GetOutlineColor(long side, uint8& r, uint8& g, uint8& b) = 0;
    virtual bool SetOutlineFlags(long flags) = 0;
    virtual long GetOutlineFlags() = 0;
    virtual bool GetOutlineFlag(long flag) = 0;
    virtual void SetOutlineColors(unsigned long left, unsigned long top, unsigned long right, unsigned long bottom) = 0;
    virtual void GetOutlineColors(unsigned long& left, unsigned long& top, unsigned long& right, unsigned long& bottom) = 0;
    virtual bool AutoSize(const cRZRect& parent) = 0;
    virtual bool SetSizeMode(long mode) = 0;
    virtual long GetSizeMode() = 0;
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic03(); virtual void Graphic04(); virtual void Graphic05(); virtual void Graphic06();
    virtual void Graphic07(); virtual void Graphic08(); virtual void Graphic09(); virtual void Graphic10();
    virtual void Graphic11(); virtual void Graphic12(); virtual void Graphic13(); virtual void Graphic14();
    virtual void Graphic15(); virtual void Graphic16(); virtual void Graphic17(); virtual void Graphic18();
    virtual void Graphic19(); virtual void Graphic20(); virtual void Graphic21(); virtual void Graphic22();
    virtual void Graphic23(); virtual void Graphic24(); virtual void Graphic25(); virtual void Graphic26();
    virtual void Graphic27(); virtual void Graphic28(); virtual void Graphic29(); virtual void Graphic30();
    virtual void Graphic31(); virtual void Graphic32(); virtual void Graphic33();
    virtual unsigned long MapColor(uint8 r, uint8 g, uint8 b);  // guess
    virtual void Graphic35();
    virtual void GetColor(unsigned long colorID, uint8& r, uint8& g, uint8& b);  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Font03(); virtual void Font04(); virtual void Font05(); virtual void Font06();
    virtual void Font07(); virtual void Font08(); virtual void Font09(); virtual void Font10();
    virtual void Font11(); virtual void Font12(); virtual void Font13(); virtual void Font14();
    virtual void Font15(); virtual void Font16(); virtual void Font17(); virtual void Font18();
    virtual void Font19(); virtual void Font20(); virtual void Font21(); virtual void Font22();
    virtual void Font23(); virtual void Font24(); virtual void Font25(); virtual void Font26();
    virtual void Font27(); virtual void Font28(); virtual void Font29(); virtual void Font30();
    virtual void GetStandardColor(unsigned long colorID, uint8& r, uint8& g, uint8& b);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();
cIGZFontSys* GZFontSys();

struct cRZColor {  // guess
    void Set(uint8 r, uint8 g, uint8 b) { mValue = 0xff000000 | (r << 16) | (g << 8) | b; }
    uint8 Red() const { return mRed; }
    uint8 Green() const { return mGreen; }
    uint8 Blue() const { return mBlue; }

    union {
        unsigned long mValue;  // guess
        struct {
            uint8 mBlue;   // guess
            uint8 mGreen;  // guess
            uint8 mRed;    // guess
            uint8 mAlpha;  // guess
        };
    };
};

class cGZWinFlatRect : public cGZWin, public cIGZWinFlatRect {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);

    virtual void SetFillColor(uint8 r, uint8 g, uint8 b);
    virtual void SetFillColor(long colorID);
    virtual void SetOutlineColor(long side, uint8 r, uint8 g, uint8 b);
    virtual void GetOutlineColor(long side, uint8& r, uint8& g, uint8& b);
    virtual bool SetOutlineFlags(long flags);
    virtual bool GetOutlineFlag(long flag);
    virtual void SetOutlineColors(unsigned long left, unsigned long top, unsigned long right, unsigned long bottom);
    virtual void GetOutlineColors(unsigned long& left, unsigned long& top, unsigned long& right, unsigned long& bottom);
    virtual bool AutoSize(const cRZRect& parent);
    virtual bool SetSizeMode(long mode);

    uint8 mSizeMode;      // 0xfc  guess
    uint8 mOutlineFlags;  // 0xfd  guess
    cRZColor mColors[4];  // 0x100  guess
};

bool cGZWinFlatRect::QueryInterface(uint32 id, void** out) {
    if (id == 0xc2afa76f) {
        *out = static_cast<cIGZWinFlatRect*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

// Not matching yet
bool cGZWinFlatRect::DoMessage(cGZMessage& message) {
    if (cIGZWin::DoMessage(message))
        return true;
    if (mpProc) {
        if (message.mType - 7 <= 7) {
            message.mData1 += GetLeft();
            message.mData2 += GetTop();
        }
        return mpProc->DoMessage(message);
    }
    return false;
}

void cGZWinFlatRect::SetFillColor(long colorID) {
    uint8 r, g, b;
    GetGraphicSystem()->GetColor(colorID, r, g, b);
    SetFillColor(r, g, b);
}

void cGZWinFlatRect::SetFillColor(uint8 r, uint8 g, uint8 b) {
    cRZColor color;
    color.Set(r, g, b);
    mColors[0] = mColors[1] = mColors[2] = mColors[3] = color;
}

void cGZWinFlatRect::SetOutlineColor(long side, uint8 r, uint8 g, uint8 b) {
    switch (side) {
    case 0:
        mColors[0].Set(r, g, b);
        break;
    case 1:
        mColors[1].Set(r, g, b);
        break;
    case 2:
        mColors[2].Set(r, g, b);
        break;
    case 3:
        mColors[3].Set(r, g, b);
        break;
    }
}

void cGZWinFlatRect::GetOutlineColor(long side, uint8& r, uint8& g, uint8& b) {
    switch (side) {
    case 0:
        r = mColors[0].Red();
        g = mColors[0].Green();
        b = mColors[0].Blue();
        break;
    case 1:
        r = mColors[1].Red();
        g = mColors[1].Green();
        b = mColors[1].Blue();
        break;
    case 2:
        r = mColors[2].Red();
        g = mColors[2].Green();
        b = mColors[2].Blue();
        break;
    case 3:
        r = mColors[3].Red();
        g = mColors[3].Green();
        b = mColors[3].Blue();
        break;
    }
}

bool cGZWinFlatRect::SetOutlineFlags(long flags) {
    mOutlineFlags = (uint8)flags;
    if (mOutlineFlags & 0x30) {
        uint8 lightR = 255;
        uint8 darkR = 0;
        uint8 darkG = 0;
        uint8 darkB = 0;
        uint8 lightG = 255;
        uint8 lightB = 255;
        cIGZFontSys* fontSys = GZFontSys();
        if (fontSys) {
            fontSys->GetStandardColor(0xa8963fad, darkR, darkG, darkB);
            fontSys->GetStandardColor(0x8963faf, lightR, lightG, lightB);
        }
        if (mOutlineFlags & 0x10) {
            SetOutlineColor(0, lightR, lightG, lightB);
            SetOutlineColor(1, lightR, lightG, lightB);
            SetOutlineColor(2, darkR, darkG, darkB);
            SetOutlineColor(3, darkR, darkG, darkB);
        } else if (mOutlineFlags & 0x20) {
            SetOutlineColor(0, darkR, darkG, darkB);
            SetOutlineColor(1, darkR, darkG, darkB);
            SetOutlineColor(2, lightR, lightG, lightB);
            SetOutlineColor(3, lightR, lightG, lightB);
        }
        mOutlineFlags |= 0xf;
    }
    return true;
}

bool cGZWinFlatRect::GetOutlineFlag(long flag) {
    return (mOutlineFlags & flag) != 0;
}

void cGZWinFlatRect::SetOutlineColors(unsigned long left, unsigned long top, unsigned long right, unsigned long bottom) {
    cIGZGraphicSystem* graphics = GetGraphicSystem();
    if (graphics) {
        uint8 r, g, b;
        graphics->GetColor(left, r, g, b);
        mColors[0].Set(r, g, b);
        graphics->GetColor(top, r, g, b);
        mColors[1].Set(r, g, b);
        graphics->GetColor(right, r, g, b);
        mColors[2].Set(r, g, b);
        graphics->GetColor(bottom, r, g, b);
        mColors[3].Set(r, g, b);
    }
}

void cGZWinFlatRect::GetOutlineColors(unsigned long& left, unsigned long& top, unsigned long& right, unsigned long& bottom) {
    cIGZGraphicSystem* graphics = GetGraphicSystem();
    if (graphics) {
        left = graphics->MapColor(mColors[0].Red(), mColors[0].Green(), mColors[0].Blue());
        top = graphics->MapColor(mColors[1].Red(), mColors[1].Green(), mColors[1].Blue());
        right = graphics->MapColor(mColors[2].Red(), mColors[2].Green(), mColors[2].Blue());
        bottom = graphics->MapColor(mColors[3].Red(), mColors[3].Green(), mColors[3].Blue());
    }
}

bool cGZWinFlatRect::AutoSize(const cRZRect& parent) {
    if (mSizeMode) {
        cRZRect area;
        GetArea(area);
        switch (mSizeMode) {
        case 5:
            area.mLeft = parent.mLeft;
            area.mRight = parent.mRight;
            break;
        case 4:
            area.mBottom = parent.mBottom;
            break;
        case 3:
            area.mRight = parent.mRight;
            break;
        case 1:
        case 2:
        case 6:
            break;
        default:
            return false;
        }
        if (area.mBottom < area.mTop)
            area.mBottom = area.mTop;
        if (area.mRight < area.mLeft)
            area.mRight = area.mLeft;
        SetArea(area.mLeft, area.mTop, area.mRight, area.mBottom);
    }
    return true;
}

bool cGZWinFlatRect::SetSizeMode(long mode) {
    mSizeMode = (uint8)mode;
    return true;
}
