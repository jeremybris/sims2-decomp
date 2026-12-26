#pragma once

#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;
struct cGZIMECompositionStringData;
struct cGZIMECandidateListData;

struct cGZMessage {  // guess
    uint32 mType;
    long mData1;
    long mData2;
    uint32 mData3;
};

class cIGZFont : public cIGZUnknown {  // guess
public:
    virtual void Font3(); virtual void Font4(); virtual void Font5(); virtual void Font6();
    virtual void Font7(); virtual void Font8(); virtual void Font9(); virtual void Font10();
    virtual void Font11(); virtual void Font12(); virtual void Font13(); virtual void Font14();
    virtual void Font15(); virtual void Font16(); virtual void Font17(); virtual void Font18();
    virtual void Font19(); virtual void Font20(); virtual void Font21(); virtual void Font22();
    virtual void Font23(); virtual void Font24(); virtual void Font25(); virtual void Font26();
    virtual void Font27(); virtual void Font28(); virtual void Font29(); virtual void Font30();
    virtual void Font31(); virtual void Font32(); virtual void Font33(); virtual void Font34();
    virtual void Font35(); virtual void Font36(); virtual void Font37(); virtual void Font38();
    virtual void Font39(); virtual void Font40(); virtual void Font41(); virtual void Font42();
    virtual void Font43(); virtual void Font44(); virtual void Font45(); virtual void Font46();
    virtual void Font47(); virtual void Font48();
    virtual long GetStringWidth(const void* text, unsigned long length);  // guess
};

class cIGZWinRenderer : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWin();  // guess
    virtual void Mgr4();
    virtual void Mgr5();
    virtual void Mgr6();
    virtual void Mgr7();
    virtual void Mgr8();
    virtual void Mgr9();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual bool DestroyWindow(cIGZWin* window);
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual cIGZWin* GetWin37();  // guess
    virtual void ReleaseRenderer(cIGZUnknown* renderer);  // guess
};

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
    virtual bool AddChild(cIGZWin* window);  // guess
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void BringToFront();  // guess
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
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetW(long width);  // guess
    virtual void SetH(long height);  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void SetPosition(long x, long y);  // guess
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void ConvertCoordinates(cIGZWin* from, long& x, long& y);  // guess
    virtual void Win77();
    virtual void Win78();
    virtual void SetID(uint32 id);                  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetWinFlag(long flag, long value);  // guess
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
    virtual uint32 GetFillColor();  // guess
    virtual void Win117();
    virtual void Win118();
    virtual void SetFillColor(uint32 color);  // guess
    virtual void Win120();
    virtual uint32 MakeColor(uint32 red, uint32 green, uint32 blue);  // guess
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
    bool IsVisible();
    bool IsOnTop();
    void BringToTop();
    void SendToBottom();

    cIGZWinMgr* mpWinMgr;  // 0x04  guess
    char mUnknown08[0x50];  // guess
    cIGZWin* mParent;       // 0x58  guess
    char mUnknown5C[0x9c];  // guess
};

class cIGZWinTextEditBase : public cIGZUnknown {  // guess
public:
    virtual void Edit3();
    virtual void Edit4();
    virtual void Edit5();
    virtual void Edit6();
    virtual void GetText();                                        // guess
    virtual cIGZFont* GetFont();                                   // guess
};

class cIGZWinTextEdit : public cIGZWinTextEditBase {
public:
    virtual void SetFont(cIGZFont* font);
    virtual void Edit10();
    virtual void Edit11();
    virtual void SetFontColorEntry(long which, uint32 color);  // guess
    virtual void Edit13();
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual uint32 GetHighlightFillColor();  // guess
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void GetText(cIGZString& text);                       // guess
    virtual void GetText(char* buffer, uint32& length);           // guess
    virtual void Edit48();
    virtual void Edit49();
    virtual bool SetText(const cIGZString& text, bool notify);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66(uint32 line, uint32 column, long& x, long& y);  // guess
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual bool Edit72(uint32 index);  // guess
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75(uint32& line, uint32& column);  // guess
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void Edit81();
    virtual void Edit82(long flag);  // guess
    virtual void Edit83(uint32 flags);  // guess
    virtual void ClearFlag(long flag);  // guess
    virtual void SetCaretColor(const uint32& color);               // guess
    virtual void Edit90();                                         // guess
    virtual void Edit91();                                         // guess
    virtual void Edit92();                                         // guess
    virtual void Edit93();                                         // guess
    virtual void Edit95(uint32 value);
    virtual void Edit96(uint32 value);
    virtual void Edit97();                                         // guess
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoMessage(cGZMessage& message);
    virtual void GetText();
    virtual void GetText(char* buffer, uint32& length);
    virtual void GetText(cIGZString& text);
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual void SetFontColorEntry(long which, uint32 color);             // guess
    virtual void Edit82(long flag);
    virtual void ClearFlag(long flag);
    virtual void SetCaretColor(const uint32& color);
    virtual void Edit90();
    virtual void Edit91();
    virtual void Edit92();
    virtual void Edit93();
    virtual void Edit95(uint32 value);
    virtual void Edit96(uint32 value);
    virtual void Edit97();

    cRZString mText;         // 0x0fc  guess
    char mUnknown11C[0xac];  // guess
    uint32 mTextGutterX;     // 0x1c8  guess
    uint32 mTextGutterY;     // 0x1cc  guess
    char mUnknown1D0[0x40];  // guess
    cIGZFont* mpFont;        // 0x210  guess
    char mUnknown214[0x84];  // guess
    bool mbUnknown298;       // guess
    char mUnknown299[0x77];  // guess
};

class cRZColor {  // guess
public:
    cRZColor& operator=(uint32 color) {
        mColor = color;
        return *this;
    }
    uint32 mColor;
};

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cIGZUnknown* other);
    void** AsPPVoid() {
        if (mPtr) {
            cIGZUnknown* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    operator cIGZUnknown*() const { return mPtr; }
    cIGZUnknown* operator->() const { return mPtr; }
    cIGZUnknown* mPtr;  // guess
};

class cIGZWinIMEComposition : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();                                        // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetText();                                              // guess
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual bool SetCompositionFontColor(long which, uint32 color);
    virtual void SetCaretColor(const uint32& color);                     // guess
    virtual void SetCaretColorValue(uint32 color);                       // guess
    virtual void Composition12();                                        // guess
    virtual void Composition13();                                        // guess
    virtual void Composition14();                                        // guess
    virtual void Composition15();                                        // guess
    virtual uint32 GetTextGutterX();
    virtual void SetTextGutterX(uint32 gutter);
    virtual uint32 GetTextGutterY();
    virtual void SetTextGutterY(uint32 gutter);
    virtual void Composition20();                                        // guess
    virtual void GetTextBuffer(char* buffer, uint32& length);            // guess
    virtual void GetTextString(cIGZString& text);                        // guess
    virtual const char* GetTextPointer();                                // guess
    virtual uint32 GetTextLength();                                      // guess
    virtual void SetCompositionFlag(long flag);
    virtual void SetCompositionFlags(long flags);
    virtual void ClearCompositionFlag(long flag);
    virtual bool IsCompositionFlagSet(long flag);
    virtual long GetCompositionFlags();
    virtual void SetWindowPosition();                                    // guess
    virtual void SetWindowColors();
    virtual void SetCompositionString(cGZIMECompositionStringData* data);
    virtual void SetCompositionCaretPosition(cGZIMECompositionStringData* data);

    uint32 mUnknown04;  // guess
};

class cGZWinIMEComposition : public cIGZWinIMEComposition, public cGZWinTextEdit {
public:
    cGZWinIMEComposition();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetText();
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual bool SetCompositionFontColor(long which, uint32 color);
    virtual void SetCaretColor(const uint32& color);
    virtual void SetCaretColorValue(uint32 color);
    virtual void Composition12();
    virtual void Composition13();
    virtual void Composition14();
    virtual void Composition15();
    virtual uint32 GetTextGutterX();
    virtual void SetTextGutterX(uint32 gutter);
    virtual uint32 GetTextGutterY();
    virtual void SetTextGutterY(uint32 gutter);
    virtual void Composition20();
    virtual void GetTextBuffer(char* buffer, uint32& length);
    virtual void GetTextString(cIGZString& text);
    virtual const char* GetTextPointer();
    virtual void SetCompositionFlag(long flag);
    virtual void SetCompositionFlags(long flags);
    virtual void ClearCompositionFlag(long flag);
    virtual bool IsCompositionFlagSet(long flag);
    virtual long GetCompositionFlags();
    virtual void SetWindowPosition();
    virtual void SetWindowColors();
    virtual void SetCompositionString(cGZIMECompositionStringData* data);
    virtual void SetCompositionCaretPosition(cGZIMECompositionStringData* data);
    virtual bool DoMessage(cGZMessage& message);

    cIGZWin* Renderer() const { return static_cast<cIGZWin*>(mRenderer.mPtr); }  // guess
    cIGZWinTextEdit* TextEdit() const {  // guess
        return static_cast<cIGZWinTextEdit*>(mRendererService.mPtr);
    }
    cGZWin& Window() { return *this; }  // guess
    cIGZWinTextEdit& Edit() { return *this; }  // guess

    long mCompositionFlags;             // 0x318  guess
    uint32 mCompositionColors[8];       // 0x31c  guess
    cRendererHolder mRenderer;          // 0x33c  guess
    cRendererHolder mRendererService;   // 0x340  guess
    uint32 mLanguage;                   // 0x344  guess
    std::vector<unsigned char> mAttributes;  // 0x348  guess
    cRZColor mBackgroundColor;           // 0x354  guess
    cRZColor mTextColor;                 // 0x358  guess
    cRZColor mSelectedTextColor;         // 0x35c  guess
    cRZColor mConvertedColor;            // 0x360  guess
    uint32 mUnknown364;                  // 0x364  guess
};

class cIGZWinGen : public cIGZUnknown {};

class cGZWinGen : public cGZWin, public cIGZWinGen {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();

    char mUnknownFC[0x48];  // guess
};

class cIGZWinIMECandidateList : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZFont* GetFont();                                                   // guess
    virtual void SetFont(cIGZFont* font);                                          // guess
    virtual bool GetCandidateListFontColor(long which, uint32& color);             // guess
    virtual bool SetCandidateListFontColor(long which, uint32 color);              // guess
    virtual void SetCandidateListFlag(long flag);                                  // guess
    virtual void SetCandidateListFlags(long flags);                                // guess
    virtual void ClearCandidateListFlag(long flag);                                // guess
    virtual bool IsCandidateListFlagSet(long flag);                                // guess
    virtual long GetCandidateListFlags();                                          // guess
    virtual void SetupWindow(cGZIMECandidateListData* data);                       // guess
    virtual void SetCandidateListSelectionPosition(cGZIMECandidateListData* data);  // guess
};

class cGZWinIMECandidateList : public cIGZWinIMECandidateList, public cGZWinGen {
public:
    cGZWinIMECandidateList();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Shutdown();
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCandidateListFontColor(long which, uint32& color);
    virtual bool SetCandidateListFontColor(long which, uint32 color);
    virtual void SetCandidateListFlag(long flag);
    virtual void SetCandidateListFlags(long flags);
    virtual void ClearCandidateListFlag(long flag);
    virtual bool IsCandidateListFlagSet(long flag);

    long mFlags;                                 // 0x148  guess
    uint32 mFontColors[6];                       // 0x14c  guess
    cRZAutoRefCount<cIGZWinRenderer> mRenderer;  // 0x164  guess
    uint32 mUnknown168;                          // guess
    cRZAutoRefCount<cIGZFont> mFont;             // 0x16c  guess
};
