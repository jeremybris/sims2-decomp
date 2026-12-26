// cGZWinRTDEntry: one window of the realtime debug display.
#include "cRZString.h"

class cGZRTDEntry {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZFont : public cIGZUnknown {  // guess
public:
    virtual void Font3();  // guess
    virtual void Font4();  // guess
    virtual void Font5();  // guess
    virtual void Font6();  // guess
    virtual void Font7();  // guess
    virtual void Font8();  // guess
    virtual void Font9();  // guess
    virtual void Font10();  // guess
    virtual void Font11();  // guess
    virtual void Font12();  // guess
    virtual void Font13();  // guess
    virtual void Font14();  // guess
    virtual void Font15();  // guess
    virtual void Font16();  // guess
    virtual void Font17();  // guess
    virtual void Font18();  // guess
    virtual void Font19();  // guess
    virtual void Font20();  // guess
    virtual void Font21();  // guess
    virtual void Font22();  // guess
    virtual void Font23();  // guess
    virtual void Font24();  // guess
    virtual void Font25();  // guess
    virtual void Font26();  // guess
    virtual void Font27();  // guess
    virtual void Font28();  // guess
    virtual void Font29();  // guess
    virtual void Font30();  // guess
    virtual void Font31();  // guess
    virtual void Font32();  // guess
    virtual void Font33();  // guess
    virtual void Font34();  // guess
    virtual void Font35();  // guess
    virtual void Font36();  // guess
    virtual unsigned short GetLineHeight(long a, long b);  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();  // guess
    virtual void Sys4();  // guess
    virtual void Sys5();  // guess
    virtual void Sys6();  // guess
    virtual void Sys7();  // guess
    virtual void Sys8();  // guess
    virtual void Sys9();  // guess
    virtual void Sys10();  // guess
    virtual cIGZFont* GetFont(const cIGZString& name, long a, long size, long b, bool c);  // guess
};

struct cGZDisplayMode {  // guess
    long mWidth;
    long mUnknown04[6];
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic3();  // guess
    virtual void Graphic4();  // guess
    virtual void Graphic5();  // guess
    virtual void Graphic6();  // guess
    virtual void Graphic7();  // guess
    virtual void Graphic8();  // guess
    virtual void Graphic9();  // guess
    virtual void Graphic10();  // guess
    virtual void GetDisplayMode(cGZDisplayMode& mode);  // guess
    virtual void Graphic12();  // guess
    virtual void Graphic13();  // guess
    virtual void Graphic14();  // guess
    virtual void Graphic15();  // guess
    virtual void Graphic16();  // guess
    virtual void Graphic17();  // guess
    virtual void Graphic18();  // guess
    virtual void Graphic19();  // guess
    virtual void Graphic20();  // guess
    virtual void Graphic21();  // guess
    virtual void Graphic22();  // guess
    virtual void Graphic23();  // guess
    virtual void Graphic24();  // guess
    virtual void Graphic25();  // guess
    virtual void Graphic26();  // guess
    virtual void Graphic27();  // guess
    virtual void Graphic28();  // guess
    virtual void Graphic29();  // guess
    virtual void Graphic30();  // guess
    virtual void Graphic31();  // guess
    virtual void Graphic32();  // guess
    virtual void Graphic33();  // guess
    virtual uint32 MapColor(unsigned char red, unsigned char green, unsigned char blue);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();

class cServiceRef {
public:
    void Release();
    void* mPtr;  // guess
};

class cFontSysRef : public cServiceRef {  // guess
public:
    cFontSysRef();
    ~cFontSysRef();
    cIGZFontSys* operator->() const { return static_cast<cIGZFontSys*>(mPtr); }
};

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win3();  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();  // guess
    virtual void Win7();  // guess
    virtual void Win8();  // guess
    virtual void Win9();  // guess
    virtual void Win10();  // guess
    virtual void Win11();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void Win21();  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual void Win38();  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual void Win51();  // guess
    virtual void Win52();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void Win63();  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Win66();  // guess
    virtual void Win67();  // guess
    virtual void Win68();  // guess
    virtual void Win69();  // guess
    virtual void Win70();  // guess
    virtual void Win71();  // guess
    virtual void Win72();  // guess
    virtual void Win73();  // guess
    virtual void Win74();  // guess
    virtual void Win75();  // guess
    virtual void Win76();  // guess
    virtual void Win77();  // guess
    virtual void Win78();  // guess
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();  // guess
    virtual void Win81();  // guess
    virtual void Win82();  // guess
    virtual void Win83();  // guess
    virtual void Win84();  // guess
    virtual void Win85();  // guess
    virtual void Win86();  // guess
    virtual void Win87();  // guess
    virtual void Win88();  // guess
    virtual void Win89();  // guess
    virtual void SetName(const cIGZString& name);  // guess
    virtual void Win91();  // guess
    virtual void Win92();  // guess
    virtual void Win93();  // guess
    virtual void Win94();  // guess
    virtual void Win95();  // guess
    virtual void Win96();  // guess
    virtual void Win97();  // guess
    virtual void Win98();  // guess
    virtual void Win99();  // guess
    virtual void Win100();  // guess
    virtual void Win101();  // guess
    virtual void Win102();  // guess
    virtual void Win103();  // guess
    virtual void Win104();  // guess
    virtual void Win105();  // guess
    virtual void Win106();  // guess
    virtual void Win107();  // guess
    virtual void Win108();  // guess
    virtual void Win109();  // guess
    virtual void Win110();  // guess
    virtual void Win111();  // guess
    virtual void Win112();  // guess
    virtual void SetWinFlag(bool value);  // guess

    char mWinData[0xf4];  // guess
};

class cGZWinRTDEntry : public cGZWin {
public:
    virtual bool Init();
    virtual bool Shutdown();

    cGZRTDEntry* mEntry;     // guess
    cIGZUnknown* mUnknownFC;  // guess
    char mUnknown100[8];
    cIGZFont* mFont;         // guess
    cRZString mFontName;     // guess

    static bool sbStaticInit;
    static uint32 sBGColor;
    static uint32 sFGColor;
    static uint32 sDefWidthBar;
    static uint32 sDefHeightBar;
    static uint32 sDefWidthText;
};

bool cGZWinRTDEntry::Init() {
    SetName(cRZString("cGZWinRTDEntry"));
    SetID(0x4aab911c);
    SetWinFlag(false);
    cGZWin::Init();
    SetID(0x8a0af5a2);
    if (!mFont) {
        cFontSysRef fontSys;
        mFont = fontSys->GetFont(mFontName, 0, 11, 0, true);
    }
    if (!sbStaticInit) {
        sbStaticInit = true;
        cIGZGraphicSystem* graphics = GetGraphicSystem();
        sBGColor = graphics->MapColor(0, 0, 0);
        sFGColor = graphics->MapColor(8, 0xdc, 0x9a);
        cGZDisplayMode mode;
        GetGraphicSystem()->GetDisplayMode(mode);
        sDefWidthBar = static_cast<unsigned short>(mode.mWidth - 0x104);
        sDefHeightBar = mFont->GetLineHeight(0, 0);
        sDefWidthText = sDefWidthBar;
    }
    return true;
}

bool cGZWinRTDEntry::Shutdown() {
    if (mEntry) {
        mEntry->Release();
        mEntry = 0;
    }
    if (mUnknownFC) {
        mUnknownFC->Release();
        mUnknownFC = 0;
    }
    if (mFont) {
        mFont->Release();
        mFont = 0;
    }
    return cGZWin::Shutdown();
}
