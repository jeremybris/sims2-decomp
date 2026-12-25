#include "IGZUnknown.h"

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZBuffer : public cIGZUnknown {};  // guess

struct cGZMessage;

class cIGZWin : public cIGZUnknown {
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
    virtual void Win55();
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
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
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
    virtual void Win105();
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
    virtual void Win143();
    virtual void Win144();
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
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Win173();  // guess
    virtual void Win174();  // guess

    char mUnknown04[0xf4];  // guess
};

class cIGZWinSlider : public cIGZUnknown {
public:
    virtual void Slider03();                                              // guess
    virtual void Slider04();                                              // guess
    virtual void Slider05();                                              // guess
    virtual void SetMinimum(long minimum);                                // guess
    virtual void Slider07();                                              // guess
    virtual void SetMaximum(long maximum);                                // guess
    virtual void Slider09();                                              // guess
    virtual void Slider10();                                              // guess
    virtual void Slider11();                                              // guess
    virtual bool SetImage(cIGZBuffer* image, const cRZRect* rect);        // guess
};

class cGZWinSlider : public cGZWin, public cIGZWinSlider {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void CalculateAllMetrics();
    virtual long GetPrevNextButtonWidth();
    virtual long GetPrevNextButtonHeight();

    uint32 mOrientation;    // 0x0fc  guess
    long mMinimumValue;     // 0x100  guess
    long mMaximumValue;     // 0x104  guess
    char mUnknown108[0x28];  // guess
    cIGZBuffer* mImage;     // 0x130  guess
    cRZRect mImageRect;     // 0x134  guess
};

class cIGZWinScrollbar : public cIGZUnknown {
public:
    virtual void Scrollbar03();                                                 // guess
    virtual cIGZWinSlider* AsIGZWinSlider();
    virtual void Scrollbar05();                                                 // guess
    virtual void Scrollbar06();                                                 // guess
    virtual bool SetMinMax(long minimum, long maximum);
    virtual bool GetMinMax(long& minimum, long& maximum);
    virtual bool SetOrientation(long orientation);
    virtual long GetOrientation();
    virtual bool SetLineCount(long count);                                      // guess
    virtual uint32 GetLineCount();                                              // guess
    virtual bool SetPageCount(long count);                                      // guess
    virtual uint32 GetPageCount();                                              // guess
    virtual void SetPageAndLineSize(long pageSize, long lineSize);              // guess
    virtual void GetPageAndLineSize(long& pageSize, long& lineSize);            // guess
    virtual bool ImageSetup(const cRZRect& rect, cIGZBuffer* image, long unknown);
    virtual bool GetImage(cRZRect& rect, cIGZBuffer*& image, long& unknown);
    virtual bool GetMinMaxInfo(cRZRect& info);
};

class cGZWinScrollbar : public cGZWinSlider, public cIGZWinScrollbar {
public:
    cGZWinScrollbar();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZWinSlider* AsIGZWinSlider();
    virtual bool SetMinMax(long minimum, long maximum);
    virtual bool GetMinMax(long& minimum, long& maximum);
    virtual bool SetOrientation(long orientation);
    virtual long GetOrientation();
    virtual bool SetLineCount(long count);
    virtual uint32 GetLineCount();
    virtual bool SetPageCount(long count);
    virtual uint32 GetPageCount();
    virtual void SetPageAndLineSize(long pageSize, long lineSize);
    virtual void GetPageAndLineSize(long& pageSize, long& lineSize);
    virtual bool ImageSetup(const cRZRect& rect, cIGZBuffer* image, long unknown);
    virtual bool GetImage(cRZRect& rect, cIGZBuffer*& image, long& unknown);
    virtual bool GetMinMaxInfo(cRZRect& info);

    long mPageSize;  // 0x148  guess
    long mLineSize;  // 0x14c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinScrollbar::cGZWinScrollbar() {}

bool cGZWinScrollbar::QueryInterface(uint32 id, void** out) {
    if (id != 0x61325a2d)
        return cGZWinSlider::QueryInterface(id, out);
    *out = static_cast<cIGZWinScrollbar*>(this);
    AddRef();
    return true;
}

cIGZWinSlider* cGZWinScrollbar::AsIGZWinSlider() {
    return this;
}

bool cGZWinScrollbar::SetMinMax(long minimum, long maximum) {
    SetMinimum(minimum);
    SetMaximum(maximum);
    return true;
}

bool cGZWinScrollbar::GetMinMax(long& minimum, long& maximum) {
    minimum = mMinimumValue;
    maximum = mMaximumValue;
    return true;
}

bool cGZWinScrollbar::SetOrientation(long orientation) {
    switch (orientation) {
    case 2:
        mOrientation = 2;
        break;
    case 1:
        mOrientation = 1;
        break;
    case 0:
    default:
        mOrientation = 0;
        break;
    }
    return true;
}

long cGZWinScrollbar::GetOrientation() {
    switch (mOrientation) {
    case 2:
        return 2;
    case 1:
        return 1;
    case 0:
    default:
        return 0;
    }
}

bool cGZWinScrollbar::SetLineCount(long count) {
    if (count == 0) return false;
    mLineSize = (mMaximumValue - mMinimumValue) / count;
    CalculateAllMetrics();
    return true;
}

uint32 cGZWinScrollbar::GetLineCount() {
    if (mLineSize == 0) return 0;
    return (uint32)(mMaximumValue - mMinimumValue + 1) / mLineSize;
}

bool cGZWinScrollbar::SetPageCount(long count) {
    if (count == 0) return false;
    mPageSize = (mMaximumValue - mMinimumValue) / count;
    CalculateAllMetrics();
    return true;
}

uint32 cGZWinScrollbar::GetPageCount() {
    if (mPageSize == 0) return 0;
    return (uint32)(mMaximumValue - mMinimumValue) / mPageSize;
}

void cGZWinScrollbar::SetPageAndLineSize(long pageSize, long lineSize) {
    mPageSize = pageSize ? pageSize : mMaximumValue - mMinimumValue;
    mLineSize = lineSize ? lineSize : 1;
    CalculateAllMetrics();
}

void cGZWinScrollbar::GetPageAndLineSize(long& pageSize, long& lineSize) {
    pageSize = mPageSize;
    lineSize = mLineSize;
}

bool cGZWinScrollbar::ImageSetup(const cRZRect& rect, cIGZBuffer* image, long unknown) {
    return SetImage(image, &rect);
}

bool cGZWinScrollbar::GetImage(cRZRect& rect, cIGZBuffer*& image, long& unknown) {
    rect = mImageRect;
    image = mImage;
    unknown = 0;
    return image != 0;
}

bool cGZWinScrollbar::GetMinMaxInfo(cRZRect& info) {
    if (mOrientation == 1) {
        info.mLeft = GetPrevNextButtonWidth() * 3;
        info.mTop = GetPrevNextButtonHeight();
        info.mRight = 0xffff;
        info.mBottom = GetPrevNextButtonHeight();
        return true;
    } else if (mOrientation == 2) {
        info.mLeft = GetPrevNextButtonWidth();
        info.mTop = GetPrevNextButtonHeight() * 3;
        info.mRight = GetPrevNextButtonWidth();
        info.mBottom = 0xffff;
        return true;
    }
    return false;
}
