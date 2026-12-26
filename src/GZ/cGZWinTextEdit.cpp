#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include <algorithm>
#include <vector>

struct cGZMessage {  // guess
    uint32 mType;
    long mData1;
    long mData2;
    uint32 mData3;
};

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

class cTSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound3();
    virtual void Sound4();
    virtual void Sound5();
    virtual void Sound6();
    virtual void Sound7();
    virtual void Sound8();
    virtual void Sound9();
    virtual void Sound10();
    virtual void Sound11();
    virtual bool PlayObject(cIGZUnknown* obj);  // guess
    virtual bool CreateChannel(uint32 a, uint32 b, cIGZUnknown*& out, uint32 id, long c, long d, long e);  // guess
};

cTSSound* GetSound();  // guess

class cRZColor {
public:
    cRZColor() : mColor(0xff000000) {}
    cRZColor(uint32 color) : mColor(color) {}
    cRZColor(const cRZColor& other) : mColor(other.mColor) {}
    uint32 mColor;
};

struct cRZRect {  // guess
    void Set(long left, long top, long right, long bottom) {
        mLeft = left;
        mTop = top;
        mRight = right;
        mBottom = bottom;
    }
    bool IsEmpty() const;
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer3();
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual void Buffer9();
    virtual void Buffer10();
    virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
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
    virtual long Font35(); virtual void Font36(); virtual void Font37(); virtual void Font38();
    virtual void Font39(); virtual void Font40(); virtual void Font41(); virtual void Font42();
    virtual void Font43(); virtual void Font44(); virtual void Font45(); virtual void Font46();
    virtual void Font47(); virtual void Font48();
    virtual long GetStringWidth(const void* text, unsigned long length);  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
};

cIGZFontSys* GZFontSys();  // guess

class cIGZCursorSource : public cIGZUnknown {  // guess
public:
    virtual void Source3();
    virtual void Source4();
    virtual void Source5();
    virtual void Source6();
    virtual void Source7();
    virtual void Source8();
    virtual uint32 GetCursor(long type);  // guess
};

class cIGZWin;

class cIGZWinScrollbar : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void Bar4();
    virtual void Bar5();
    virtual long GetPosition();  // guess
    virtual void Bar7();
    virtual void Bar8();
    virtual void Bar9();
    virtual void Bar10();
    virtual void Bar11();
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual void Bar15();
    virtual void Bar16();
    virtual void SetImage(const cRZRect& rect, cIGZBuffer* image, uint32 flags);  // guess
};

class cIGZWinScrollbar2 : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void Bar4();
    virtual void Bar5();
    virtual void Bar6();
    virtual void Bar7();
    virtual long GetPosition();  // guess
};

class cIGZWinTextEdit;

// Smart pointer whose copy assignment the class inlines.
template <class T>
class cRZWinRef {  // guess
public:
    cRZWinRef() : mPtr(0) {}
    cRZWinRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZWinRef() {
        if (mPtr) mPtr->Release();
    }
    cRZWinRef& operator=(T* other);
    cRZWinRef& operator=(const cRZWinRef& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cRZTimer {  // guess
public:
    ~cRZTimer();
    virtual void Timer0();
    virtual void Timer1();
    virtual void Timer2();
    virtual void Timer3();
    virtual void Timer4();
    virtual void Timer5(uint32 duration, cIGZWinTextEdit* context);  // guess
    virtual void Timer6();
    virtual void Stop();
    virtual bool IsRunning();

    char mUnknown04[0x24];
};

struct cGZTimerRef {  // guess
    cGZTimerRef();
    ~cGZTimerRef();
    cIGZMessageSink* mPtr;  // guess
};

struct cRZInputContextRef {  // guess
    cRZInputContextRef();
    ~cRZInputContextRef();
    cIGZUnknown* mPtr;
};

struct cGZTextUndoRecord {  // guess
    ~cGZTextUndoRecord();
    cGZTextUndoRecord& operator=(const cGZTextUndoRecord& other);
    bool mUnknown00;        // guess
    char mPad01[3];         // guess
    long mUnknown04;        // guess
    long mUnknown08;        // guess
    bool mUnknown0C;        // guess
    char mPad0D[3];         // guess
    long mUnknown10;        // guess
    cRZString mUnknown14;   // guess
    long mUnknown34[5];     // guess
};

class cRZStopwatch {  // guess
public:
    ~cRZStopwatch();
    char mUnknown00[0x1c];
};

struct cRZCaseInsensitiveTraits : public std::char_traits<char> {};  // guess
typedef std::basic_string<char, cRZCaseInsensitiveTraits> cRZCaseInsensitiveString;  // guess

int GetInputMethodType();
uint32 GetCharacterCount(const char* text, uint32 length, int inputType);                      // guess
uint32 GetComposedCharacterCount(const char* text, uint32 length, int inputType);              // guess
uint16 GetFirstCharacter(const char* text, uint32& length, int inputType);                     // guess
uint32 GetPreviousCharacter(const char* text, uint32& length, int inputType);                 // guess
bool IsValidInputChar(char c, int inputType);                                                  // guess
uint32 GetCharLength(uint32 character, int inputType);                                        // guess
long CanCombineCharacters(uint32 first, uint32 second, int mode);                              // guess
bool IsCombiningCharacter(uint16 character);                                                   // guess
uint32 GetCharacterCountForLength(const char* text, uint32 length, uint32 maxLength, int inputType);  // guess
uint32 GetCharacterCountForWidth(const char* text, uint32 length, uint32 maxWidth, int inputType);   // guess
uint32 GetNextCharacterLength(const char* text, uint32 length, int inputType);                       // guess
uint32 GetPreviousCharacterLength(const char* text, uint32 length, int inputType);                   // guess
uint32 GetPreviousCharacterLength2(const char* text, uint32 length, int inputType);                  // guess
uint32 GetPreviousCharacterLength3(const char* text, uint32 length, int inputType);                  // guess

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
    virtual cIGZWin* Win11();  // guess: parent
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual bool Win19(cIGZWin* child);  // guess: add child
    virtual void Win20(cIGZWin* child);  // guess
    virtual void Win21(cIGZWin* child);  // guess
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
    virtual long Win49();  // guess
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
    virtual void Win60();
    virtual void SetH(long height);  // guess
    virtual void Win62();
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
    virtual void Win79(long value);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void Win83();
    virtual void Win84(uint32 arg);  // guess
    virtual void Win85();
    virtual bool IsEnabled();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual bool Win90(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void SetCursor(uint32 cursor, long param);  // guess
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
    virtual bool Win118(cRZColor arg);  // guess
    virtual void Win119(uint32 arg);  // guess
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
    virtual bool Win150(unsigned char arg);  // guess
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159(long a, long b, long c);  // guess
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void NotifyParent(uint32 id, uint32 message, void* sender, long data1, long data2);  // guess
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
    virtual void Win173();
    virtual bool Win174();  // guess
    virtual bool Win175();  // guess
    virtual void Win176(long count);  // guess
    virtual bool GZPlaySound(long id);  // guess
};

struct cGZExtraOut {  // guess
    long mValue[4];  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {
public:
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void Edit5();
    virtual void Win64(long a, long b, long c, long d);  // guess
    virtual void GetTextArea(cRZRect& rect);
    virtual void Edit8();
    virtual void SetFont(cIGZFont* font);
    virtual bool SetFontStyle(uint32 style);
    virtual bool GetFontStyle(uint32& style);
    virtual bool SetFontColor(uint32 color);
    virtual bool SetFontColor(uint32 index, uint32 color);
    virtual bool GetFontColor(uint32 index, uint32& color);
    virtual bool SetColor(uint32 index, cRZColor color);
    virtual bool GetColor(uint32 index, cRZColor& color);
    virtual bool ClearFontColor(uint32 index);
    virtual void SetFillColor(uint32 color);
    virtual bool GetFillColor(uint32& color);
    virtual void Edit20();
    virtual void Edit21();
    virtual uint32 GetHighlightFillColor();
    virtual void SetHighlightFillColor(uint32 color);
    virtual void GetBackgroundImage(cIGZBuffer*& buffer, bool& stretch);
    virtual void SetBackgroundImage(cIGZBuffer* buffer, bool stretch);
    virtual bool ScrollLineUp();
    virtual bool ScrollLineDown();
    virtual bool ScrollToStart();
    virtual bool ScrollToEnd();
    virtual bool ScrollPageUp();
    virtual bool ScrollPageDown();
    virtual uint32 Edit32();  // guess
    virtual void SetMaxLength(uint32 length);  // guess
    virtual void Edit34();
    virtual void SetMaxPixelWidth(uint32 width);  // guess
    virtual void Edit36();
    virtual uint32 GetLineCount();  // guess
    virtual void Edit38();
    virtual void SetOutlineUse(bool use, uint32 color);
    virtual void GetOutlineUse(bool& use, uint32& color);
    virtual void Edit41();
    virtual void SetTextGutterX(uint32 gutter);
    virtual void Edit43();
    virtual void SetTextGutterY(uint32 gutter);
    virtual bool ResizeWindowForExactLineHeights();
    virtual void GetText(char* buffer, uint32& length);
    virtual void Edit47();
    virtual void Edit48();
    virtual void Edit49();
    virtual bool SetText(const char* text, uint32 length, bool notify);
    virtual bool SetText(const cIGZString& text, bool notify);
    virtual uint32 InsertText(const char* text, uint32 length, uint32 index);
    virtual uint32 InsertText(const char* text, uint32 length, uint32 line, uint32 column);
    virtual bool RemoveChar(uint32 index, bool forward, cIGZString* removed);
    virtual uint32 RemoveText(uint32 index, uint32 count, cIGZString* removed);
    virtual uint32 RemoveText(uint32 line, uint32 column, uint32 count, cIGZString* removed);
    virtual uint32 RemoveText(uint32 line1, uint32 column1, uint32 line2, uint32 column2, cIGZString* removed);
    virtual long GZFindText(const char* text, uint32 pos, uint32 length, bool matchCase);
    virtual bool HasPrompt();
    virtual bool Edit60(cIGZString& prompt);  // guess
    virtual void Edit61(const cIGZString& text, bool reset);  // guess
    virtual void ResetPrompt();
    virtual void Edit63(uint32& index, long x, long y);  // guess
    virtual void Edit64(uint32 line, uint32& length, long maxWidth);  // guess
    virtual void Edit65(uint32& line, uint32& column, long x, long y);  // guess
    virtual void Edit66(uint32 line, uint32 column, long& x, long& y);  // guess
    virtual void GetLineAndColumnFromIndex(uint32& line, uint32& column, uint32 index);
    virtual bool GetIndexFromLineAndColumn(uint32 line, uint32 column, uint32& index);
    virtual uint32 Edit69(uint32 line);  // guess
    virtual bool Edit70(bool value);  // guess
    virtual bool Edit71();  // guess
    virtual bool Edit72(uint32 index);  // guess
    virtual void Edit73();
    virtual bool Edit74(uint32 line, uint32 column);  // guess
    virtual bool Edit75(uint32& line, uint32& column);  // guess
    virtual void IncrementInsertionPositionByComposedCharacter(long count);
    virtual void Edit77(long count);  // guess
    virtual bool Edit78(uint32 value);  // guess
    virtual bool Edit79(uint32& value);  // guess
    virtual bool Edit80(uint32& line, uint32& column);  // guess
    virtual bool Edit81(uint32 index, uint32 selection);  // guess
    virtual void Edit82(long flag);  // guess
    virtual void Edit83(uint32 flags);  // guess
    virtual void ClearFlag(long flag);  // guess
    virtual bool Extra85(uint32 flags);  // guess
    virtual void Extra86();  // guess
    virtual void Extra87(uint32 value);  // guess
    virtual void Extra88();  // guess
    virtual void Extra89();  // guess
    virtual void Extra90();  // guess
    virtual bool Extra91(long& value, cGZExtraOut& out);  // guess
    virtual bool Extra92(long& value, cGZExtraOut& out);  // guess
    virtual bool Extra93(cIGZBuffer* image, const cGZExtraOut& out);  // guess
    virtual bool Extra94(cIGZBuffer* image, const cGZExtraOut& out);  // guess
    virtual bool Extra95(cIGZWinScrollbar2* bar);  // guess
    virtual bool Extra96(cIGZWinScrollbar2* bar);  // guess
    virtual bool Extra97();  // guess
    virtual bool Extra98();  // guess
    virtual bool Extra99(long index, uint32 value);  // guess
};

class cIGZWinPos : public cIGZUnknown {  // guess
public:
    virtual void Pos3(); virtual void Pos4(); virtual void Pos5(); virtual void Pos6();
    virtual void Pos7(); virtual void Pos8(); virtual void Pos9(); virtual void Pos10();
    virtual void Pos11(); virtual void Pos12(); virtual void Pos13(); virtual void Pos14();
    virtual void Pos15(); virtual void Pos16(); virtual void Pos17(); virtual void Pos18();
    virtual void Pos19(); virtual void Pos20(); virtual void Pos21(); virtual void Pos22();
    virtual void Pos23(); virtual void Pos24(); virtual void Pos25(); virtual void Pos26();
    virtual void Pos27(); virtual void Pos28(); virtual void Pos29(); virtual void Pos30();
    virtual void Pos31(); virtual void Pos32(); virtual void Pos33(); virtual void Pos34();
    virtual void GetPosition(cIGZWin* win, long& x, long& y);
};

class cIGZWinField08 : public cIGZUnknown {  // guess
public:
    virtual void Field3(long value);
};

class cGZWin : public cIGZWin {
public:
    virtual ~cGZWin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win84(uint32 arg);
    virtual void Win119(uint32 arg);
    bool IsVisible();
    bool IsOnTop();  // guess
    cIGZWin* GetFocusWindow();  // guess
    cIGZCursorSource* GetCursorSource();  // guess

    cIGZWinPos* mUnknown04;  // guess
    cIGZWinField08* mUnknown08;  // guess
    char mUnknown0C[0x4c];
    cIGZWin* mParent;  // guess
    uint32 mID;        // guess
    char mUnknown60[0x98];
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit {
public:
    cGZWinTextEdit();  // guess: makes the compiler emit the class's tables
    virtual ~cGZWinTextEdit();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win84(uint32 arg);
    virtual bool Win118(cRZColor arg);  // guess
    virtual void Win119(uint32 arg);
    virtual void Win64(long a, long b, long c, long d);
    virtual bool Win150(unsigned char arg);
    virtual bool Win174();
    virtual bool Win175();
    virtual void Win176(long count);  // guess

    virtual void GetTextArea(cRZRect& rect);
    virtual void SetFont(cIGZFont* font);
    virtual bool SetFontStyle(uint32 style);
    virtual bool GetFontStyle(uint32& style);
    virtual bool SetFontColor(uint32 color);
    virtual bool SetFontColor(uint32 index, uint32 color);
    virtual bool GetFontColor(uint32 index, uint32& color);
    virtual bool SetColor(uint32 index, cRZColor color);
    virtual bool GetColor(uint32 index, cRZColor& color);
    virtual bool ClearFontColor(uint32 index);
    virtual void SetFillColor(uint32 color);
    virtual bool GetFillColor(uint32& color);
    virtual uint32 GetHighlightFillColor();
    virtual void SetHighlightFillColor(uint32 color);
    virtual void GetBackgroundImage(cIGZBuffer*& buffer, bool& stretch);
    virtual void SetBackgroundImage(cIGZBuffer* buffer, bool stretch);
    virtual bool ScrollLineUp();
    virtual bool ScrollLineDown();
    virtual bool ScrollToStart();
    virtual bool ScrollToEnd();
    virtual bool ScrollPageUp();
    virtual bool ScrollPageDown();
    virtual void SetMaxLength(uint32 length);
    virtual void SetMaxPixelWidth(uint32 width);
    virtual uint32 GetLineCount();
    virtual void SetOutlineUse(bool use, uint32 color);
    virtual void GetOutlineUse(bool& use, uint32& color);
    virtual void SetTextGutterX(uint32 gutter);
    virtual void SetTextGutterY(uint32 gutter);
    virtual bool ResizeWindowForExactLineHeights();
    virtual void GetText(char* buffer, uint32& length);
    virtual bool SetText(const char* text, uint32 length, bool notify);
    virtual bool SetText(const cIGZString& text, bool notify);
    virtual uint32 InsertText(const char* text, uint32 length, uint32 index);
    virtual uint32 InsertText(const char* text, uint32 length, uint32 line, uint32 column);
    virtual bool RemoveChar(uint32 index, bool forward, cIGZString* removed);
    virtual uint32 RemoveText(uint32 index, uint32 count, cIGZString* removed);
    virtual uint32 RemoveText(uint32 line, uint32 column, uint32 count, cIGZString* removed);
    virtual uint32 RemoveText(uint32 line1, uint32 column1, uint32 line2, uint32 column2, cIGZString* removed);
    virtual long GZFindText(const char* text, uint32 pos, uint32 length, bool matchCase);
    virtual bool HasPrompt();
    virtual void Edit61(const cIGZString& text, bool reset);
    virtual void ResetPrompt();
    virtual bool Win90(const cIGZString& text);  // guess
    virtual bool GZPlaySound(long id);  // guess
    virtual void GetLineAndColumnFromIndex(uint32& line, uint32& column, uint32 index);
    virtual bool GetIndexFromLineAndColumn(uint32 line, uint32 column, uint32& index);
    virtual void IncrementInsertionPositionByComposedCharacter(long count);
    virtual void ClearFlag(long flag);
    virtual uint32 Edit32();
    virtual void Edit64(uint32 line, uint32& length, long maxWidth);
    virtual void Edit66(uint32 line, uint32 column, long& x, long& y);
    virtual uint32 Edit69(uint32 line);
    virtual bool Edit70(bool value);
    virtual bool Edit72(uint32 index);
    virtual bool Edit74(uint32 line, uint32 column);
    virtual void Edit77(long count);
    virtual bool Edit78(uint32 value);
    virtual bool Edit79(uint32& value);
    virtual bool Edit80(uint32& line, uint32& column);
    virtual bool Edit81(uint32 index, uint32 selection);
    virtual void Edit82(long flag);
    virtual void Edit83(uint32 flags);
    virtual bool Extra91(long& value, cGZExtraOut& out);  // guess
    virtual void Extra87(uint32 value);
    virtual bool Extra99(long index, uint32 value);
    virtual bool Edit60(cIGZString& prompt);
    virtual void Edit63(uint32& index, long x, long y);
    virtual void Edit65(uint32& line, uint32& column, long x, long y);
    virtual bool Edit71();
    virtual bool Edit75(uint32& line, uint32& column);
    virtual bool Extra85(uint32 flags);
    virtual bool Extra92(long& value, cGZExtraOut& out);
    virtual bool Extra93(cIGZBuffer* image, const cGZExtraOut& out);
    virtual bool Extra94(cIGZBuffer* image, const cGZExtraOut& out);
    virtual bool Extra95(cIGZWinScrollbar2* bar);
    virtual bool Extra96(cIGZWinScrollbar2* bar);
    virtual bool Extra97();
    virtual bool Extra98();

    long CalculateVisibleWidth();
    long CalculateVisibleHeight();  // guess
    long CalculateMaxLineWidth(bool allLines);  // guess
    bool SelectWordAtCaret();  // guess
    long GetScrollX();  // guess
    void ClampPositions();  // guess
    void UpdateLayout();  // guess
    void CommitComposition(const cRZString& text);  // guess
    void RecalculateAll();
    void SetScrollBarValues(bool value);
    void PutInsertionPositionInView();
    void RemoveScrollBars(bool vertical, bool horizontal);  // guess
    void UpdateScrollBarsAndWindowPosition();
    void TestForPossibleScrollBarAdditionOrRemoval();
    void CalculateAllLineLengths(uint32 line);
    void AddFirstLineLength();
    void SetScrollBarSizes();
    void StartCaretTimer(bool value);
    bool StartCaretTimerBool(bool value);  // guess
    void CaretTimerCallback();   // guess
    void ScrollTimerCallback();  // guess
    uint32 RemoveBadCharacters(cRZString& text);
    uint32 RemoveBadCharactersInternal(char* data, uint32& length);  // guess
    uint32 FixBadCharacterComposition(cRZString& text, const cRZString& existing, uint32 index);

    cRZString mText;  // guess
    cRZString mUnknown11C;  // guess
    char mUnknown13C[4];  // guess
    std::vector<uint32> mLineLengths;  // guess
    uint32 mLine;          // guess
    uint32 mColumn;        // guess
    uint32 mIndex;         // guess
    uint32 mSelectionLine;    // guess
    uint32 mSelectionColumn;  // guess
    uint32 mFlags;         // guess
    int mInputType;        // guess
    cRZString mComposition;  // guess
    cRZString mUnknown188;  // guess
    cRZString mPrompt;     // guess
    long mGutterX;         // guess
    uint32 mGutterY;         // guess
    long mVisibleWidth;    // guess
    long mVisibleHeight;   // guess
    long mVisibleLines;    // guess
    long mFirstLine;       // guess
    long mUnknown1E0;
    long mScrollColumn;    // guess
    long mScrollPixel;     // guess
    cIGZBuffer* mBackground;  // guess
    bool mStretchBackground;  // guess
    uint32 mUnknown1F4;
    std::vector<cGZTextUndoRecord> mUndoRecords;  // guess
    std::vector<cGZTextUndoRecord> mRedoRecords;  // guess
    cRZAutoRefCount<cIGZFont> mFont;  // guess
    uint32 mFontStyle;                // guess
    cRZColor mColors[8];              // guess
    uint32 mOutlineColor;             // guess
    uint32 mLineHeight;               // guess
    uint32 mMaxLength;                // guess
    uint32 mMaxPixelWidth;            // guess
    cIGZWinScrollbar* mScrollbarVertical;    // guess
    cIGZWinScrollbar* mScrollbarHorizontal;  // guess
    cIGZBuffer* mImageVertical;              // guess
    cIGZBuffer* mImageHorizontal;            // guess
    cRZRect mImageRectVertical;    // guess
    cRZRect mImageRectHorizontal;  // guess
    cRZStopwatch mUnknown278;  // guess
    uint32 mUnknown294;  // guess
    bool mbCaretVisible;  // guess
    char mUnknown299[3];  // guess
    cRZTimer mCaretTimer;   // guess
    cRZTimer mScrollTimer;  // guess
    uint32 mUnknown2EC[4];  // guess
    cIGZUnknown* mInputContext;  // guess
    cRZAutoRefCount<cIGZWinScrollbar2> mScrollbar2Vertical;    // guess
    cRZAutoRefCount<cIGZWinScrollbar2> mScrollbar2Horizontal;  // guess
    cRZWinRef<cIGZWinScrollbar2> mScrollbarImage2Vertical;     // guess
    cRZWinRef<cIGZWinScrollbar2> mScrollbarImage2Horizontal;   // guess
};

cGZTextUndoRecord& cGZTextUndoRecord::operator=(const cGZTextUndoRecord& other) {
    mUnknown00 = other.mUnknown00;
    mUnknown04 = other.mUnknown04;
    mUnknown08 = other.mUnknown08;
    mUnknown0C = other.mUnknown0C;
    mUnknown10 = other.mUnknown10;
    mUnknown14 = other.mUnknown14;
    memcpy(mUnknown34, other.mUnknown34, sizeof(mUnknown34));
    return *this;
}

cGZWinTextEdit::cGZWinTextEdit() {}  // guess: stands in for the constructor, so the vtables are emitted

cGZWinTextEdit::~cGZWinTextEdit() { Shutdown(); }

void cGZWinTextEdit::Edit66(uint32 line, uint32 column, long& x, long& y) {
    uint32 count = mLineLengths.size();
    if (count) {
        if (line >= count) line = count - 1;
        const char* text = mText.c_str() + mLineLengths[line];
        uint32 lineStart = mLineLengths[line];
        uint32 length = column;
        if (lineStart + column >= mText.size()) length = mText.size() - lineStart;
        x = mGutterX + mFont->GetStringWidth(text, length);
        y = (line - mFirstLine) * mLineHeight + mGutterY;
    } else {
        x = mGutterX;
        y = mGutterY;
    }
    x -= GetScrollX();
}

// Not matching yet
bool cGZWinTextEdit::GetIndexFromLineAndColumn(uint32 line, uint32 column, uint32& index) {
    uint32 result = 0;
    if (!mLineLengths.empty() && mText.size() != 0) {
        result = column + (line < mLineLengths.size() ? mLineLengths[line] : mLineLengths.back());
        index = result;
        if (result <= mText.size()) return true;
        result = mText.size();
    }
    index = result;
    return false;
}

bool cGZWinTextEdit::Edit72(uint32 index) {
    uint32 size = mText.size();
    if (index > size || index == 0xffffffff) index = size;
    mIndex = index;
    GetLineAndColumnFromIndex(mLine, mColumn, mIndex);
    Invalidate();
    return true;
}

bool cGZWinTextEdit::Edit74(uint32 line, uint32 column) {
    if (mLineLengths.empty()) {
        mIndex = 0;
        mColumn = 0;
        mLine = 0;
    } else {
        if (line >= mLineLengths.size()) line = mLineLengths.size() - 1;
        uint32 lineLength = Edit69(line);
        if (column > lineLength) column = lineLength;
        mLine = line;
        mColumn = column;
        GetIndexFromLineAndColumn(line, column, mIndex);
    }
    return true;
}

void cGZWinTextEdit::Edit82(long flag) {
    if (!(mFlags & flag)) {
        Edit83(mFlags | flag);
    }
}

bool cGZWinTextEdit::StartCaretTimerBool(bool value) {
    bool changed = false;
    if (value) {
        if (!mCaretTimer.IsRunning()) {
            mCaretTimer.Timer5(mUnknown294 / 2, static_cast<cIGZWinTextEdit*>(this));
            changed = true;
        }
    } else if (mCaretTimer.IsRunning()) {
        mCaretTimer.Stop();
        changed = true;
    }
    return changed;
}

bool cGZWinTextEdit::ResizeWindowForExactLineHeights() {
    long height = GetH() - 2 * mGutterY;
    long lines = height / mLineHeight;
    if (lines <= 0) lines = 1;
    long used = lines * mLineHeight;
    if (used != height) SetH(2 * mGutterY + used);
    UpdateLayout();
    SetScrollBarValues(true);
    Invalidate();
    return true;
}

extern int gUnknown4E18;  // guess

long cGZWinTextEdit::CalculateVisibleHeight() {
    uint32 bar = 0;
    if (mScrollbarHorizontal) {
        bar = mScrollbarHorizontal->AsWin()->Win49();
    } else if (mScrollbar2Horizontal) {
        bar = mScrollbar2Horizontal->AsWin()->Win49();
    }
    uint32 border = 2 * mGutterY;
    uint32 h = GetH();
    if (h >= border + bar) return h - border - bar;
    return 0;
}

void cGZWinTextEdit::RecalculateAll() {
    if (!IsVisible()) return;
    mLineHeight = mFont ? mFont->Font35() : 0x10;
    long height = CalculateVisibleHeight();
    mVisibleHeight = height;
    mVisibleLines = height / mLineHeight;
    if (!mVisibleLines && height > 0) mVisibleLines = 1;
    mVisibleWidth = CalculateVisibleWidth();
    CalculateAllLineLengths(0);
    SetScrollBarValues(true);
    ClampPositions();
    if (mLineLengths.empty()) {
        mFirstLine = 0;
    } else if (mFirstLine >= mLineLengths.size()) {
        mFirstLine = mLineLengths.size() - 1;
    }
    if (gUnknown4E18 < 1) {
        gUnknown4E18++;
        PutInsertionPositionInView();
        gUnknown4E18--;
    }
}

bool cGZWinTextEdit::QueryInterface(uint32 id, void** out) {
    if (id == 0x231a1c57) {
        *out = static_cast<cIGZWinTextEdit*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinTextEdit::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0x631b56cd:
        CaretTimerCallback();
        break;
    case 0x631b56cc:
        ScrollTimerCallback();
        return true;
    case 0x4b42dcc7:
        switch (message.mData2) {
        case 1:
            if (mScrollbar2Horizontal) {
                long position = mScrollbar2Horizontal->GetPosition();
                if (position != mScrollPixel) {
                    mScrollPixel = position;
                    Invalidate();
                }
            }
            break;
        case 0:
            if (mScrollbar2Vertical) {
                long position = mScrollbar2Vertical->GetPosition();
                if (position != mFirstLine) {
                    mFirstLine = position;
                    Invalidate();
                }
            }
            break;
        default:
            return cGZWin::DoMessage(message);
        }
        break;
    case 3:
        if (message.mData1 == 0x887113a3) {
            switch (message.mData2) {
            case 1:
                if (mScrollbarHorizontal) {
                    long position = mScrollbarHorizontal->GetPosition();
                    if (position != mScrollPixel) {
                        mScrollPixel = position;
                        Invalidate();
                    }
                }
                break;
            case 0:
                if (mScrollbarVertical) {
                    long position = mScrollbarVertical->GetPosition();
                    if (position != mFirstLine) {
                        mFirstLine = position;
                        Invalidate();
                    }
                }
                break;
            default:
                return cGZWin::DoMessage(message);
            }
            break;
        }
        return cGZWin::DoMessage(message);
    default:
        return cGZWin::DoMessage(message);
    }
    return true;
}

bool cGZWinTextEdit::Init() {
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
        mLineLengths.reserve(16);
        mVisibleWidth = CalculateVisibleWidth();
        if (mFlags & 1) SetCursor(GetCursorSource()->GetCursor(3), 0);
        if (IsEnabled() && (mFlags & 0x41) == 0x41) StartCaretTimer(true);
        mInputType = GetInputMethodType();
        if (!mInputContext) {
            cRZInputContextRef context;
            mInputContext = context.mPtr;
            if (mInputContext) mInputContext->AddRef();
        }
        if (HasPrompt()) ResetPrompt();
        RecalculateAll();
    }
    return true;
}

bool cGZWinTextEdit::Shutdown() {
    mFont = 0;
    if (mCaretTimer.IsRunning()) mCaretTimer.Stop();
    if (mScrollTimer.IsRunning()) mScrollTimer.Stop();
    if (mScrollbarVertical) {
        mScrollbarVertical->Release();
        mScrollbarVertical = 0;
    }
    if (mScrollbarHorizontal) {
        mScrollbarHorizontal->Release();
        mScrollbarHorizontal = 0;
    }
    if (mImageVertical) {
        mImageVertical->Release();
        mImageVertical = 0;
    }
    if (mImageHorizontal) {
        mImageHorizontal->Release();
        mImageHorizontal = 0;
    }
    if (mInputContext) {
        mInputContext->Release();
        mInputContext = 0;
    }
    mScrollbar2Vertical = 0;
    mScrollbar2Horizontal = 0;
    mScrollbarImage2Vertical = 0;
    mScrollbarImage2Horizontal = 0;
    return cGZWin::Shutdown();
}

void cGZWinTextEdit::GetTextArea(cRZRect& rect) {
    rect.Set(mGutterX, mGutterY, mGutterX + mVisibleWidth, mGutterY + mVisibleHeight);
}

void cGZWinTextEdit::SetFont(cIGZFont* font) {
    if (font != mFont) {
        mFont = font;
        if (IsVisible()) {
            RecalculateAll();
            Invalidate();
        }
    }
}

bool cGZWinTextEdit::SetFontStyle(uint32 style) {
    mFontStyle = style;
    if (IsVisible()) {
        cIGZFont* font = GZFontSys()->GetFont(mFontStyle ? mFontStyle : 0x68963c4c);
        if (font) SetFont(font);
    }
    return true;
}

bool cGZWinTextEdit::GetFontStyle(uint32& style) {
    if (mFontStyle) {
        style = mFontStyle;
        return true;
    }
    return false;
}

bool cGZWinTextEdit::SetFontColor(uint32 index, uint32 color) {
    return SetColor(index, cRZColor(ConvertNativeColor(color)));
}

bool cGZWinTextEdit::SetFontColor(uint32 color) {
    mColors[0] = ConvertNativeColor(color);
    return true;
}

bool cGZWinTextEdit::GetFontColor(uint32 index, uint32& color) {
    cRZColor value;
    if (GetColor(index, value)) {
        color = ConvertColor(value.mColor);
        return true;
    }
    return false;
}

bool cGZWinTextEdit::SetColor(uint32 index, cRZColor color) {
    mColors[index] = color;
    return true;
}

bool cGZWinTextEdit::GetColor(uint32 index, cRZColor& color) {
    color = mColors[index];
    return true;
}

bool cGZWinTextEdit::ClearFontColor(uint32 index) {
    if (index == 0 || index == 2)
        mColors[index] = 0xff000000;
    else if (index == 4)
        mColors[index] = 0xffffffff;
    else
        mColors[index] = 0x40000000;
    return true;
}

void cGZWinTextEdit::SetFillColor(uint32 color) {
    mColors[6] = ConvertNativeColor(color);
}

bool cGZWinTextEdit::GetFillColor(uint32& color) {
    color = ConvertColor(mColors[6].mColor);
    return true;
}

uint32 cGZWinTextEdit::GetHighlightFillColor() {
    return ConvertColor(mColors[7].mColor);
}

void cGZWinTextEdit::SetHighlightFillColor(uint32 color) {
    mColors[7] = ConvertColor(color);
}

void cGZWinTextEdit::GetBackgroundImage(cIGZBuffer*& buffer, bool& stretch) {
    buffer = mBackground;
    stretch = mStretchBackground;
}

void cGZWinTextEdit::SetBackgroundImage(cIGZBuffer* buffer, bool stretch) {
    bool changed = false;
    if (mBackground != buffer) {
        if (buffer) buffer->AddRef();
        if (mBackground) mBackground->Release();
        mBackground = buffer;
        changed = true;
    }
    if (mStretchBackground != stretch) {
        mStretchBackground = stretch;
        changed = true;
    }
    if (changed) Invalidate();
}

bool cGZWinTextEdit::ScrollLineUp() {
    if (mFirstLine > 0) {
        --mFirstLine;
        SetScrollBarValues(false);
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTextEdit::ScrollLineDown() {
    long remaining = mLineLengths.size() - mVisibleLines - mFirstLine;
    if (remaining > 0) {
        ++mFirstLine;
        SetScrollBarValues(false);
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTextEdit::ScrollToStart() {
    if (mFirstLine != 0 || mScrollColumn != 0) {
        mFirstLine = 0;
        mScrollColumn = mScrollPixel = 0;
        SetScrollBarValues(false);
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTextEdit::ScrollToEnd() {
    long remaining = mLineLengths.size() - mVisibleLines - mFirstLine;
    if (remaining > 0) {
        mFirstLine = mLineLengths.size() - mVisibleLines;
        mScrollPixel = mScrollColumn = 0;
        SetScrollBarValues(false);
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTextEdit::ScrollPageUp() {
    if (mFirstLine) {
        if (mFirstLine >= mVisibleLines)
            mFirstLine -= mVisibleLines;
        else
            mFirstLine = 0;
        SetScrollBarValues(false);
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTextEdit::ScrollPageDown() {
    long remaining = mLineLengths.size() - mVisibleLines - mFirstLine;
    if (remaining > 0) {
        mFirstLine = mFirstLine < mLineLengths.size() - mVisibleLines ? mFirstLine + mVisibleLines
                                                                       : mLineLengths.size() - 1;
        SetScrollBarValues(false);
        Invalidate();
        return true;
    }
    return false;
}

void cGZWinTextEdit::SetMaxLength(uint32 length) {
    mMaxLength = length;
}

void cGZWinTextEdit::SetMaxPixelWidth(uint32 width) {
    mMaxPixelWidth = width;
}

uint32 cGZWinTextEdit::GetLineCount() {
    return mLineLengths.size();
}

void cGZWinTextEdit::SetOutlineUse(bool use, uint32 color) {
    if (use)
        mFlags |= 0x10;
    else
        mFlags &= ~0x10;
    mOutlineColor = ConvertNativeColor(color);
}

void cGZWinTextEdit::GetOutlineUse(bool& use, uint32& color) {
    use = (mFlags >> 4) & 1;
    color = ConvertColor(mOutlineColor);
}

void cGZWinTextEdit::SetTextGutterX(uint32 gutter) {
    if (mGutterX != gutter) {
        mGutterX = gutter;
        mVisibleWidth = CalculateVisibleWidth();
        RecalculateAll();
        if (IsVisible()) Invalidate();
    }
}

void cGZWinTextEdit::SetTextGutterY(uint32 gutter) {
    if (mGutterY != gutter) {
        mGutterY = gutter;
        if (IsVisible()) Invalidate();
    }
}

void cGZWinTextEdit::GetText(char* buffer, uint32& length) {
    if (length > mText.size()) length = mText.size();
    mText.copy(buffer, length, 0);
}

bool cGZWinTextEdit::SetText(const cIGZString& text, bool notify) {
    return SetText(text.Data(), text.Strlen(), notify);
}

bool cGZWinTextEdit::SetText(const char* text, uint32 length, bool notify) {
    const char* source = text ? text : "";
    if (!length) length = strlen(source);
    mText.erase(0);
    cRZString string(source, length);
    uint32 removed = RemoveBadCharacters(string);
    if (removed + FixBadCharacterComposition(string, mText, 0)) GZPlaySound(0);
    if (string.size()) {
        uint32 count = mMaxPixelWidth
                           ? GetCharacterCountForWidth(string.c_str(), string.size(), mMaxPixelWidth, mInputType)
                           : GetCharacterCountForLength(string.c_str(), string.size(), mMaxLength, mInputType);
        if (count < string.size()) GZPlaySound(1);
        mText.assign(string.c_str(), count);
        CalculateAllLineLengths(0);
        SetScrollBarValues(true);
        mSelectionLine = mSelectionColumn = mColumn = mLine = mIndex = 0;
        PutInsertionPositionInView();
        Invalidate();
    } else {
        RecalculateAll();
        Invalidate();
    }
    mUndoRecords.clear();
    mRedoRecords.clear();
    if (notify) NotifyParent(mID, 0x9b1552d8, static_cast<cIGZWinTextEdit*>(this), 0, 0);
    ClearFlag(0x40000);
    return true;
}

static uint32 CountCharacters(const cRZString& text, int inputType) {  // guess
    return GetCharacterCount(text.c_str(), text.size(), inputType);
}

static long FindNewLine(const char* text, uint32 length) {  // guess
    for (const char* it = text; it < text + length; ++it) {
        if (*it == '\n') return it - text;
    }
    return -1;
}

uint32 cGZWinTextEdit::InsertText(const char* text, uint32 length, uint32 index) {
    if (index > mText.size()) index = mText.size();
    cRZString string(text, length);
    uint32 removed = RemoveBadCharacters(string);
    if (removed + FixBadCharacterComposition(string, mText, index)) GZPlaySound(0);
    uint32 count = string.size();
    if (count) {
        if (mMaxPixelWidth > 0) {
            uint32 existing = CountCharacters(mText, mInputType);
            uint32 remaining = count;
            if (existing && IsCombiningCharacter(GetFirstCharacter(text, remaining, mInputType))) existing--;
            count = GetCharacterCountForWidth(text, count, mMaxPixelWidth - existing, mInputType);
        } else {
            count = GetCharacterCountForLength(text, count, mMaxLength - mText.size(), mInputType);
        }
        if (count) {
            if (mLineLengths.empty()) AddFirstLineLength();
            mText.insert(index, string.c_str(), count);
            IncrementInsertionPositionByComposedCharacter(
                GetComposedCharacterCount(string.c_str(), count, mInputType));
            if (GetFlag(1)) {
                if ((mFlags & 2) || index < mText.size() || FindNewLine(string.c_str(), count) >= 0) {
                    uint32 line;
                    uint32 column;
                    GetLineAndColumnFromIndex(line, column, index);
                    CalculateAllLineLengths(line - 1);
                    GetLineAndColumnFromIndex(mLine, mColumn, mIndex);
                    SetScrollBarValues(true);
                }
                UpdateScrollBarsAndWindowPosition();
            }
        }
    }
    return count;
}

uint32 cGZWinTextEdit::InsertText(const char* text, uint32 length, uint32 line, uint32 column) {
    uint32 index;
    GetIndexFromLineAndColumn(line, column, index);
    return InsertText(text, length, index);
}

bool cGZWinTextEdit::RemoveChar(uint32 index, bool forward, cIGZString* removed) {
    if (index >= mText.size()) index = mText.size() - 1;
    uint32 count = forward ? GetNextCharacterLength(mText.c_str() + index, mText.size() - index, mInputType)
                           : GetPreviousCharacterLength(mText.c_str() + index, mText.size() - index, mInputType);
    if (removed) removed->FromChar(mText.c_str() + index, count);
    mText.erase(index, count);
    if (forward) IncrementInsertionPositionByComposedCharacter(-1);
    mIndex = index;
    GetLineAndColumnFromIndex(mLine, mColumn, index);
    CalculateAllLineLengths(mLine - 1);
    SetScrollBarValues(true);
    GetLineAndColumnFromIndex(mLine, mColumn, mIndex);
    long over = mVisibleLines - mLineLengths.size() + mFirstLine;
    if (over > 0 && mFirstLine > 0) {
        mFirstLine -= std::min(over, mFirstLine);
        SetScrollBarValues(false);
    }
    TestForPossibleScrollBarAdditionOrRemoval();
    PutInsertionPositionInView();
    if (mLineLengths.size() <= mVisibleLines) {
        mFirstLine = 0;
        SetScrollBarValues(false);
    }
    Invalidate();
    return true;
}

uint32 cGZWinTextEdit::RemoveText(uint32 line1, uint32 column1, uint32 line2, uint32 column2, cIGZString* removed) {
    uint32 index1;
    GetIndexFromLineAndColumn(line1, column1, index1);
    uint32 index2;
    GetIndexFromLineAndColumn(line2, column2, index2);
    if (index1 > index2)
        return RemoveText(index1, index1 - index2, 0);
    else
        return RemoveText(index1, index2 - index1, 0);
}

uint32 cGZWinTextEdit::RemoveText(uint32 line, uint32 column, uint32 count, cIGZString* removed) {
    uint32 index;
    GetIndexFromLineAndColumn(line, column, index);
    return RemoveText(index, count, removed);
}

uint32 cGZWinTextEdit::RemoveText(uint32 index, uint32 count, cIGZString* removed) {
    if (index >= mText.size()) return 0;
    if (index + count > mText.size()) count = mText.size() - index;
    if (removed) removed->FromChar(mText.c_str() + index, count);
    mText.erase(index, count);
    mIndex = index;
    GetLineAndColumnFromIndex(mLine, mColumn, index);
    CalculateAllLineLengths(mLine - 1);
    SetScrollBarValues(true);
    long over = mVisibleLines - mLineLengths.size() + mFirstLine;
    if (over > 0 && mFirstLine > 0) {
        mFirstLine -= std::min(over, mFirstLine);
        SetScrollBarValues(false);
    }
    TestForPossibleScrollBarAdditionOrRemoval();
    PutInsertionPositionInView();
    Invalidate();
    return count;
}

long cGZWinTextEdit::GZFindText(const char* text, uint32 length, uint32 pos, bool matchCase) {
    if (matchCase) {
        uint32 found = mText.find(text, pos, length);
        if (found < mText.size()) return found;
        return -1;
    }
    uint32 found = reinterpret_cast<const cRZCaseInsensitiveString&>(static_cast<const std::string&>(mText))
                       .find(text, pos, length);
    if (found >= mText.size()) return -1;
    return found;
}

bool cGZWinTextEdit::HasPrompt() {
    return !mPrompt.IsEmpty();
}

void cGZWinTextEdit::ClearFlag(long flag) {
    if (mFlags & flag) Edit83(mFlags & ~flag);
}

uint32 cGZWinTextEdit::Edit32() {
    return mMaxLength;
}

uint32 cGZWinTextEdit::Edit69(uint32 line) {
    uint32 size = mText.size();
    if (size == 0) return 0;
    uint32 count = mLineLengths.size();
    if (line >= count - 1) return size - mLineLengths[count - 1];
    return mLineLengths[line + 1] - mLineLengths[line];
}

bool cGZWinTextEdit::Edit70(bool value) {
    mFlags = value ? (mFlags & ~0x4000) : (mFlags | 0x4000);
    return true;
}

bool cGZWinTextEdit::Edit79(uint32& value) {
    value = mUnknown294;
    return true;
}

bool cGZWinTextEdit::Edit80(uint32& line, uint32& column) {
    line = mSelectionLine;
    column = mSelectionColumn;
    return true;
}

bool cGZWinTextEdit::Extra91(long& value, cGZExtraOut& out) {
    value = (long)mImageVertical;
    out = *reinterpret_cast<cGZExtraOut*>(&mImageRectVertical);
    return value != 0;
}

void cGZWinTextEdit::Extra87(uint32 value) {
    mUnknown1F4 = value;
}

bool cGZWinTextEdit::Edit60(cIGZString& prompt) {
    if (HasPrompt()) {
        prompt = mPrompt;
        return true;
    }
    return false;
}

void cGZWinTextEdit::Edit63(uint32& index, long x, long y) {
    uint32 result = 0;
    if (mText.size()) {
        uint32 line;
        uint32 column;
        Edit65(line, column, x, y);
        result = mLineLengths[line] + column;
    }
    index = result;
}

// Not matching yet
void cGZWinTextEdit::GetLineAndColumnFromIndex(uint32& line, uint32& column, uint32 index) {
    uint32 count = mLineLengths.size();
    uint32 i = 0;
    if (count && mText.size() && index) {
        for (; i < count - 1; ++i) {
            if (mLineLengths[i] <= index && mLineLengths[i + 1] > index) {
                line = i;
                column = index - mLineLengths[i];
                return;
            }
        }
        if (mText.c_str()[index - 1] == '\n') {
            line = i;
            column = 0;
        } else {
            line = count - 1;
            column = index - mLineLengths[count - 1];
        }
    } else {
        line = column = 0;
    }
}

bool cGZWinTextEdit::Edit71() {
    return (mFlags & 0x4000) == 0;
}

bool cGZWinTextEdit::Edit75(uint32& line, uint32& column) {
    line = mLine;
    column = mColumn;
    return true;
}

bool cGZWinTextEdit::Extra85(uint32 flags) {
    return (mFlags & flags) != 0;
}

bool cGZWinTextEdit::Extra92(long& value, cGZExtraOut& out) {
    value = (long)mImageHorizontal;
    out = *reinterpret_cast<cGZExtraOut*>(&mImageRectHorizontal);
    return value != 0;
}

// Not matching yet
bool cGZWinTextEdit::Extra93(cIGZBuffer* image, const cGZExtraOut& out) {
    if (image) image->AddRef();
    if (mImageVertical) mImageVertical->Release();
    mImageVertical = image;
    *reinterpret_cast<cGZExtraOut*>(&mImageRectVertical) = out;
    if (image && mScrollbarVertical)
        mScrollbarVertical->SetImage(mImageRectVertical.IsEmpty() ? image->GetArea() : mImageRectVertical, image, 0);
    return true;
}

// Not matching yet
bool cGZWinTextEdit::Extra94(cIGZBuffer* image, const cGZExtraOut& out) {
    if (image) image->AddRef();
    if (mImageHorizontal) mImageHorizontal->Release();
    mImageHorizontal = image;
    *reinterpret_cast<cGZExtraOut*>(&mImageRectHorizontal) = out;
    if (image && mScrollbarHorizontal)
        mScrollbarHorizontal->SetImage(mImageRectHorizontal.IsEmpty() ? image->GetArea() : mImageRectHorizontal, image, 0);
    return true;
}

// Not matching yet
bool cGZWinTextEdit::Extra95(cIGZWinScrollbar2* bar) {
    if (mScrollbarImage2Vertical) Win21(mScrollbarImage2Vertical->AsWin());
    mScrollbarImage2Vertical = 0;
    mScrollbar2Vertical = 0;
    if (bar) {
        cRZWinRef<cIGZWinScrollbar2> ref(bar);
        if (bar->AsWin()->Win11()) bar->AsWin()->Win11()->Win20(bar->AsWin());
        if (!Win19(bar->AsWin())) return false;
        mScrollbarImage2Vertical = ref;
        mScrollbarImage2Vertical->AsWin()->Win79(0);
        mScrollbarImage2Vertical->AsWin()->Win85();
        RemoveScrollBars(true, false);
        return true;
    }
    RemoveScrollBars(true, false);
    return true;
}

// Not matching yet
bool cGZWinTextEdit::Extra96(cIGZWinScrollbar2* bar) {
    if (mScrollbarImage2Horizontal) Win21(mScrollbarImage2Horizontal->AsWin());
    mScrollbarImage2Horizontal = 0;
    mScrollbar2Horizontal = 0;
    if (bar) {
        cRZWinRef<cIGZWinScrollbar2> ref(bar);
        if (bar->AsWin()->Win11()) bar->AsWin()->Win11()->Win20(bar->AsWin());
        if (!Win19(bar->AsWin())) return false;
        mScrollbarImage2Horizontal = ref;
        mScrollbarImage2Horizontal->AsWin()->Win79(1);
        mScrollbarImage2Horizontal->AsWin()->Win85();
        RemoveScrollBars(false, true);
        return true;
    }
    RemoveScrollBars(false, true);
    return true;
}

bool cGZWinTextEdit::Extra97() {
    if (mScrollbarVertical) return mScrollbarVertical->AsWin()->IsEnabled();
    if (mScrollbar2Vertical) return mScrollbar2Vertical->AsWin()->IsEnabled();
    return false;
}

bool cGZWinTextEdit::Extra98() {
    if (mScrollbarHorizontal) return mScrollbarHorizontal->AsWin()->IsEnabled();
    if (mScrollbar2Horizontal) return mScrollbar2Horizontal->AsWin()->IsEnabled();
    return false;
}

bool cGZWinTextEdit::Extra99(long index, uint32 value) {
    if (index < 4) {
        mUnknown2EC[index] = value;
        return true;
    }
    return false;
}

void cGZWinTextEdit::Edit61(const cIGZString& text, bool reset) {
    mPrompt = text;
    if (reset) ResetPrompt();
}

void cGZWinTextEdit::ResetPrompt() {
    if (HasPrompt()) {
        uint32 oldLength = mMaxLength;
        mMaxLength = 0xffffffff;
        uint32 oldWidth = mMaxPixelWidth;
        mMaxPixelWidth = 0;
        SetText(mPrompt, false);
        Edit82(0x40000);
        mMaxLength = oldLength;
        mMaxPixelWidth = oldWidth;
    }
}

bool cGZWinTextEdit::Win90(const cIGZString& text) {
    return SetText(text, false);
}

void cGZWinTextEdit::Win84(uint32 arg) {
    UpdateScrollBarsAndWindowPosition();
    cGZWin::Win84(arg);
}

bool cGZWinTextEdit::Win118(cRZColor arg) {
    bool result = cGZWin::Win118(arg);
    if (mFlags & 0x20) Invalidate();
    return result;
}

void cGZWinTextEdit::Win119(uint32 arg) {
    cGZWin::Win119(arg);
    if (mFlags & 0x20) Invalidate();
}

bool cGZWinTextEdit::Edit78(uint32 value) {
    mUnknown294 = value;
    if (mUnknown294 < 250)
        mUnknown294 = 250;
    else if (mUnknown294 > 10000)
        mUnknown294 = 10000;
    if (IsVisible() && (mFlags & 0x40)) {
        ClearFlag(0x40);
        Edit82(0x40);
    }
    return true;
}

bool cGZWinTextEdit::Edit81(uint32 index, uint32 selection) {
    uint32 size = mText.size();
    if (index > size) index = size;
    if (selection > size) selection = size;
    mSelectionLine = index;
    mSelectionColumn = selection;
    mIndex = selection;
    GetLineAndColumnFromIndex(mLine, mColumn, selection);
    Invalidate();
    return true;
}

void GZScrollTimerProc(void* context) {  // guess
    cIGZMessageSink* sink = GetGZMessageSink();
    if (sink) sink->Send(context, 0x631b56cd, 0, 0, 0);
}

void GZTimerProc2(void* context) {  // guess
    cGZTimerRef sink;
    if (sink.mPtr) sink.mPtr->Send(context, 0x631b56cc, 0, 0, 0);
}

// Not matching yet
bool cGZWinTextEdit::GZPlaySound(long id) {
    if (!mUnknown2EC[id]) return false;
    cTSSound* sound = GetSound();
    if (!sound) return false;
    cIGZUnknown* obj;
    obj = 0;
    if (sound->CreateChannel(5, 0x5b523ba4, obj, mUnknown2EC[id], 0, 0, 0)) {
        bool result = sound->PlayObject(obj);
        if (obj) obj->Release();
        return result;
    }
    if (obj) obj->Release();
    return false;
}

bool cGZWinTextEdit::Win174() {
    if (mFlags & 0x200) {
        if (mScrollColumn > 0) {
            uint32 step = GetPreviousCharacterLength2(mText.c_str() + mScrollColumn, mScrollColumn, mInputType);
            mScrollColumn -= step;
        }
    } else {
        if (!mScrollbarHorizontal && !mScrollbar2Horizontal && (mFlags & 2)) return true;
        mScrollPixel = mScrollPixel > mLineHeight ? mScrollPixel - mLineHeight : 0;
        SetScrollBarValues(false);
    }
    Invalidate();
    return true;
}

// Not matching yet
void cGZWinTextEdit::Win176(long count) {
    if (mInputType == 8 || mInputType >= 100) {
        if (count > 0) {
            while (count > 0) {
                mIndex = mIndex + GetPreviousCharacterLength(mText.c_str() + mIndex, mText.size() - mIndex, mInputType);
                count--;
            }
        } else if (count < 0) {
            count = -count;
            do {
                mIndex = mIndex - GetPreviousCharacterLength3(mText.c_str() + mIndex, mIndex, mInputType);
            } while (--count);
        }
    } else {
        mIndex = mIndex + count;
    }
    if ((long)mIndex < 0)
        mIndex = 0;
    else if (mIndex > mText.size())
        mIndex = mText.size();
    GetLineAndColumnFromIndex(mLine, mColumn, mIndex);
}

// Not matching yet
bool cGZWinTextEdit::Win175() {
    if (mFlags & 0x200) {
        uint32 size = mText.size();
        if (mIndex < size && mScrollColumn < size) {
            mScrollColumn += GetNextCharacterLength(mText.c_str() + mScrollColumn, size - mScrollColumn, mInputType);
        } else {
            return true;
        }
    } else {
        if (mScrollbarHorizontal || mScrollbar2Horizontal || !(mFlags & 2)) {
            long scroll = mScrollPixel;
            long width = mVisibleWidth;
            if (scroll > width) {
                mScrollPixel = width;
            } else {
                scroll += mLineHeight;
                mScrollPixel = scroll;
                if (scroll > width) mScrollPixel = width;
            }
            SetScrollBarValues(false);
        } else {
            return true;
        }
    }
    Invalidate();
    return true;
}

long cGZWinTextEdit::GetScrollX() {
    if (mFlags & 0x200) {
        return mFont->GetStringWidth(mText.c_str(), mScrollColumn);
    }
    return mScrollPixel;
}

void cGZWinTextEdit::ClampPositions() {
    if (!mText.size()) {
        mSelectionLine = 0;
        mIndex = 0;
        mColumn = 0;
        mLine = 0;
        mSelectionColumn = 0;
    } else {
        if (mIndex > mText.size()) mIndex = mText.size();
        GetLineAndColumnFromIndex(mLine, mColumn, mIndex);
        if (mSelectionColumn > mText.size()) mSelectionColumn = mText.size();
    }
}

// Not matching yet
void cGZWinTextEdit::Edit64(uint32 line, uint32& length, long maxWidth) {
    long maxX = GetScrollX() - mGutterX;
    maxX += maxWidth;
    if (mLineLengths.empty() || maxX <= 0) {
        length = 0;
        return;
    }
    length = 0;
    uint32 lineLength = Edit69(line);
    const char* start = mText.c_str() + mLineLengths[line];
    const char* end = mText.c_str() + mText.size();
    while (length < lineLength) {
        uint32 step = GetNextCharacterLength(start + length, end - start - length, mInputType);
        if (maxX <= mFont->GetStringWidth(start, length + step))
            return;
        length += step;
    }
    length = lineLength;
}

void cGZWinTextEdit::IncrementInsertionPositionByComposedCharacter(long count) {
    if (mInputType == 8 || mInputType == 100) {
        if (count > 0) {
            while (count > 0) {
                mIndex += GetNextCharacterLength(mText.c_str() + mIndex, mText.size() - mIndex, mInputType);
                count--;
            }
        } else if (count < 0) {
            count = -count;
            do {
                mIndex -= GetPreviousCharacterLength2(mText.c_str() + mIndex, mIndex, mInputType);
            } while (--count);
        }
    } else {
        mIndex += count;
    }
    if ((long)mIndex < 0)
        mIndex = 0;
    else if (mIndex > mText.size())
        mIndex = mText.size();
    GetLineAndColumnFromIndex(mLine, mColumn, mIndex);
}

uint32 GetCharacterCount(const char* text, uint32 length, int inputType) {
    uint32 offset = 0;
    uint32 count = 0;
    while (offset < length) {
        uint32 step = GetPreviousCharacterLength(text + offset, length - offset, inputType);
        if (!step) break;
        offset += step;
        count++;
    }
    return count;
}

uint32 GetCharacterCountForLength(const char* text, uint32 length, uint32 maxLength, int inputType) {
    uint32 offset = 0;
    if (length <= maxLength)
        return length;
    if (length) {
        while (offset < length) {
            uint32 step = GetNextCharacterLength(text + offset, length - offset, inputType);
            if (!step) break;
            offset += step;
        }
    }
    return offset;
}

uint32 GetCharacterCountForWidth(const char* text, uint32 length, uint32 maxWidth, int inputType) {
    uint32 offset = 0;
    if (length > 0) {
        long count = maxWidth;
        while (offset < length && count > 0) {
            uint32 step = GetPreviousCharacterLength(text + offset, length - offset, inputType);
            if (!step) break;
            offset += step;
            count--;
        }
    }
    return offset;
}

void cGZWinTextEdit::RemoveScrollBars(bool vertical, bool horizontal) {
    bool changed = false;
    if (vertical) {
        if (mScrollbarVertical) {
            changed = true;
            Win21(mScrollbarVertical->AsWin());
            mScrollbarVertical->Release();
            mScrollbarVertical = 0;
        }
        if (mScrollbar2Vertical) {
            changed = true;
            mScrollbar2Vertical->AsWin()->Win85();
            mScrollbar2Vertical = 0;
        }
    }
    if (horizontal) {
        if (mScrollbarHorizontal) {
            changed = true;
            Win21(mScrollbarHorizontal->AsWin());
            mScrollbarHorizontal->Release();
            mScrollbarHorizontal = 0;
        }
        if (mScrollbar2Horizontal) {
            changed = true;
            mScrollbar2Horizontal->AsWin()->Win85();
            mScrollbar2Horizontal = 0;
        }
    }
    if (changed) RecalculateAll();
}

void cGZWinTextEdit::Edit83(uint32 flags) {
    if (flags == mFlags) return;
    uint32 changed = mFlags ^ flags;
    mFlags = flags;
    if (mFlags & 0x2000) {
        mFlags |= 0x200;
        mFlags &= ~6;
    }
    if (mFlags & 0x200)
        mFlags &= ~6;
    if (mFlags & 2)
        mFlags &= ~4;
    if (IsVisible()) {
        if (changed & 0x41) {
            if (IsEnabled() && (mFlags & 0x41) == 0x41)
                StartCaretTimer(true);
            else
                StartCaretTimer(false);
        }
        if (changed & 0xb) {
            RecalculateAll();
            Invalidate();
            if (flags & 1)
                SetCursor(GetCursorSource()->GetCursor(3), 0);
            else
                SetCursor(0, 0);
        }
    }
}

void cGZWinTextEdit::Win64(long a, long b, long c, long d) {
    cGZWin::Win64(a, b, c, d);
    mVisibleWidth = CalculateVisibleWidth();
    RecalculateAll();
    UpdateLayout();
    SetScrollBarValues(true);
    Invalidate();
}

void cGZWinTextEdit::CaretTimerCallback() {
    if (!IsOnTop()) return;
    long width = Win49();
    long height = GetH();
    long x, y;
    mUnknown04->GetPosition(this, x, y);
    if (y < -2) {
        if (ScrollLineUp()) Win159(x, mLineHeight / 2, 0);
    } else if (y >= height + 2) {
        if (ScrollLineDown()) Win159(x, height - mLineHeight / 2, 0);
    } else if (x < -2) {
        if (Win174()) Win159(0, y, 0);
    } else if (x >= width + 2) {
        if (Win175()) Win159(Win49(), y, 0);
    }
    TestForPossibleScrollBarAdditionOrRemoval();
}

bool cGZWinTextEdit::Win150(unsigned char c) {
    mUnknown08->Field3(0x11);
    mUnknown08->Field3(0x12);
    if (mFlags & 1) {
        if (c == '\r') c = '\n';
        if (c < 0x20 && c != '\n') return true;
        if (mInputType == 8 || mInputType >= 100) {
            if (!mComposition.size() && IsValidInputChar((char)c, mInputType)) {
                mComposition.push_back((char)c);
                return true;
            }
            mComposition.push_back((char)c);
            if (mComposition.size() < GetCharLength((unsigned char)mComposition[0], mInputType) + 1)
                return true;
        } else {
            static_cast<std::string&>(mComposition) = (char)c;
        }
        if (!IsOnTop()) CommitComposition(mComposition);
    }
    mComposition.erase(0);
    return false;
}

// Not matching yet
void cGZWinTextEdit::Edit77(long count) {
    if (!mText.size()) return;
    if (count == 0) return;
    if (count > 0) {
        uint32 words = 0;
        uint32 last = mText.size() - 1;
        for (;;) {
            if ((long)mIndex >= (long)last) {
                mIndex = mText.size();
                break;
            }
            uint32 pos = mIndex;
            while (pos < last) {
                char c = mText[pos];
                if (c == ' ' || c == '\n') {
                    char c2 = mText[pos + 1];
                    if (c2 != ' ' && c2 != '\n') break;
                }
                pos++;
            }
            if (pos >= last) {
                mIndex = mText.size();
                break;
            }
            mIndex = pos + 1;
            words++;
            if (words >= (uint32)count) break;
        }
    } else {
        long words = 0;
        for (;;) {
            long pos = (long)mIndex - 1;
            if (pos <= 0) {
                mIndex = 0;
                break;
            }
            while (pos > 0) {
                char c = mText[pos - 1];
                if (c == ' ' || c == '\n') {
                    char c2 = mText[pos];
                    if (c2 != ' ' && c2 != '\n') break;
                }
                pos--;
            }
            if (pos <= 0) {
                mIndex = 0;
                break;
            }
            mIndex = pos;
            words--;
            if (words <= count) break;
        }
    }
    long index = (long)mIndex;
    if (index < 0) {
        mIndex = 0;
        index = 0;
    } else if (index > (long)mText.size()) {
        mIndex = mText.size();
        index = mIndex;
    }
    GetLineAndColumnFromIndex(mLine, mColumn, index);
}

uint32 cGZWinTextEdit::RemoveBadCharacters(cRZString& text) {
    uint32 length = text.size();
    uint32 removed = RemoveBadCharactersInternal(&text[0], length);
    if (length != text.size())
        text.resize(length, 0);
    return removed;
}

uint32 cGZWinTextEdit::RemoveBadCharactersInternal(char* data, uint32& length) {
    uint32 removed = 0;
    if (mFlags & 0x200) {
        uint32 offset = 0;
        uint32 total = length;
        cRZString clean;
        while (offset < total) {
            uint32 step = GetNextCharacterLength(data + offset, total - offset, mInputType);
            if ((unsigned char)data[offset] <= 0x1f)
                removed += step;
            else
                clean.append(data + offset, step);
            offset += step;
        }
        if (removed) {
            strncpy(data, clean.c_str(), length);
            length = clean.size();
        }
    }
    return removed;
}

uint32 cGZWinTextEdit::FixBadCharacterComposition(cRZString& text, const cRZString& existing, uint32 index) {
    uint32 removed = 0;
    uint32 offset;
    uint32 indexLength = index;
    uint16 existingChar = (uint16)GetPreviousCharacter(existing.c_str() + index, indexLength, mInputType);
    offset = 0;
    if (text.size()) {
        while (offset < text.size()) {
            uint32 length = text.size() - offset;
            uint16 c = GetFirstCharacter(text.c_str() + offset, length, mInputType);
            if (length > 0) {
                if (!CanCombineCharacters(c, existingChar, 0)) {
                    removed += length;
                    text.erase(offset, length);
                } else {
                    offset += length;
                    existingChar = c;
                }
            } else {
                length = text.size() - offset;
                removed += length;
                text.erase(offset, length);
            }
        }
    }
    return removed;
}

long cGZWinTextEdit::CalculateMaxLineWidth(bool allLines) {
    long maxWidth = 0;
    uint32 line;
    uint32 end;
    if (allLines) {
        line = 0;
        end = mLineLengths.size();
    } else {
        line = mFirstLine;
        end = mVisibleLines + line;
    }
    while (line < end) {
        const char* text = mText.c_str() + mLineLengths[line];
        uint32 length = Edit69(line);
        uint32 width = mFont->GetStringWidth(text, length);
        if (width > maxWidth) maxWidth = width;
        line++;
    }
    return maxWidth;
}

bool cGZWinTextEdit::SelectWordAtCaret() {
    if (mText.size()) {
        char c = mText[mIndex];
        bool selected = false;
        if (c == ' ' || c == '\n') {
            if (mIndex != 0) {
                char prev = mText[mIndex - 1];
                if (prev != ' ' && prev != '\n') {
                    mIndex--;
                    mSelectionColumn = mIndex;
                    mSelectionLine = mIndex;
                    selected = true;
                }
            }
        } else {
            selected = true;
        }
        if (selected) {
            while (mSelectionLine > 0) {
                char prev = mText[mSelectionLine - 1];
                if (prev == ' ' || prev == '\n') break;
                mSelectionLine--;
            }
            while (mSelectionColumn < mText.size()) {
                char next = mText[mSelectionColumn];
                if (next == ' ' || next == '\n') break;
                mSelectionColumn++;
                mIndex = mSelectionColumn;
            }
            ClampPositions();
        }
        TestForPossibleScrollBarAdditionOrRemoval();
        return true;
    }
    return false;
}

void cGZWinTextEdit::AddFirstLineLength() {
    if (mLineLengths.empty()) mLineLengths.push_back(0);
}

void cGZWinTextEdit::UpdateScrollBarsAndWindowPosition() {
    if (IsVisible()) {
        TestForPossibleScrollBarAdditionOrRemoval();
        PutInsertionPositionInView();
    }
    Invalidate();
}

void cGZWinTextEdit::ScrollTimerCallback() {
    if (GetFocusWindow() == this) {
        mbCaretVisible = !mbCaretVisible;
        Invalidate();
    }
}

long cGZWinTextEdit::CalculateVisibleWidth() {
    uint32 bar = 0;
    if (mScrollbarVertical) {
        bar = mScrollbarVertical->AsWin()->Win49();
    } else if (mScrollbar2Vertical) {
        bar = mScrollbar2Vertical->AsWin()->Win49();
    }
    uint32 border = 2 * mGutterX;
    uint32 w = Win49();
    if (w >= border + bar) return w - border - bar;
    return 0;
}
