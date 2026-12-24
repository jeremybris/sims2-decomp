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
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZBuffer : public cIGZUnknown {};

class cIGZFont : public cIGZUnknown {};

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
    virtual uint32 GetCursor(long type, long index);  // guess
};

class cIGZWinScrollbar : public cIGZUnknown {
public:
    virtual void Bar3();
    virtual void Bar4();
    virtual void Bar5();
    virtual long GetPosition();  // guess
};

class cIGZWinScrollbar2 : public cIGZUnknown {
public:
    virtual void Bar3();
    virtual void Bar4();
    virtual void Bar5();
    virtual void Bar6();
    virtual void Bar7();
    virtual long GetPosition();  // guess
};

class cRZTimer {  // guess
public:
    virtual void Timer0();
    virtual void Timer1();
    virtual void Timer2();
    virtual void Timer3();
    virtual void Timer4();
    virtual void Timer5();
    virtual void Timer6();
    virtual void Stop();
    virtual bool IsRunning();

    char mUnknown04[0x24];
};

struct cRZInputContextRef {  // guess
    cRZInputContextRef();
    ~cRZInputContextRef();
    cIGZUnknown* mPtr;
};

struct cGZTextUndoRecord {  // guess
    ~cGZTextUndoRecord();
    char mUnknown00[0x40];
};

struct cRZCaseInsensitiveTraits : public std::char_traits<char> {};  // guess
typedef std::basic_string<char, cRZCaseInsensitiveTraits> cRZCaseInsensitiveString;  // guess

int GetInputMethodType();
uint32 GetCharacterCount(const char* text, uint32 length, int inputType);                      // guess
uint32 GetComposedCharacterCount(const char* text, uint32 length, int inputType);              // guess
uint16 GetFirstCharacter(const char* text, uint32& length, int inputType);                     // guess
bool IsCombiningCharacter(uint16 character);                                                   // guess
uint32 GetCharacterCountForLength(const char* text, uint32 length, uint32 maxLength, int inputType);  // guess
uint32 GetCharacterCountForWidth(const char* text, uint32 length, uint32 maxWidth, int inputType);   // guess
uint32 GetNextCharacterLength(const char* text, uint32 length, int inputType);                       // guess
uint32 GetPreviousCharacterLength(const char* text, uint32 length, int inputType);                   // guess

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
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual bool IsEnabled();  // guess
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
    virtual void SetCursor(uint32 cursor);  // guess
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
    virtual uint32 ConvertColor(uint32 color);        // guess
    virtual uint32 ConvertNativeColor(uint32 color);  // guess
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
    virtual void NotifyParent(uint32 id, uint32 message, void* sender, long data1, long data2);  // guess
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
    virtual void Win173();
    virtual void Win174();
    virtual void Win175();
    virtual void Win176();
    virtual void GZPlaySound(long id);  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {
public:
    virtual void Edit3();
    virtual void Edit4();
    virtual void Edit5();
    virtual void Edit6();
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
    virtual void Edit32();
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
    virtual void Edit60();
    virtual void Edit61();
    virtual void ResetPrompt();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void GetLineAndColumnFromIndex(uint32& line, uint32& column, uint32 index);
    virtual void GetIndexFromLineAndColumn(uint32 line, uint32 column, uint32& index);
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void IncrementInsertionPositionByComposedCharacter(long count);
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void Edit81();
    virtual void Edit82();
    virtual void Edit83();
    virtual void ClearFlag(long flag);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();
    cIGZCursorSource* GetCursorSource();  // guess

    char mUnknown04[0x54];
    cIGZWin* mParent;  // guess
    uint32 mID;        // guess
    char mUnknown60[0x98];
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();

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
    virtual void ResetPrompt();
    virtual void GetLineAndColumnFromIndex(uint32& line, uint32& column, uint32 index);
    virtual void GetIndexFromLineAndColumn(uint32 line, uint32 column, uint32& index);
    virtual void IncrementInsertionPositionByComposedCharacter(long count);
    virtual void ClearFlag(long flag);

    long CalculateVisibleWidth();
    void RecalculateAll();
    void SetScrollBarValues(bool value);
    void PutInsertionPositionInView();
    void UpdateScrollBarsAndWindowPosition();
    void TestForPossibleScrollBarAdditionOrRemoval();
    void CalculateAllLineLengths(uint32 line);
    void AddFirstLineLength();
    void SetScrollBarSizes();
    void StartCaretTimer(bool value);
    void CaretTimerCallback();   // guess
    void ScrollTimerCallback();  // guess
    uint32 RemoveBadCharacters(cRZString& text);
    uint32 FixBadCharacterComposition(cRZString& text, const cRZString& existing, uint32 index);

    cRZString mText;  // guess
    char mUnknown11C[0x24];
    std::vector<uint32> mLineLengths;  // guess
    uint32 mLine;          // guess
    uint32 mColumn;        // guess
    uint32 mIndex;         // guess
    uint32 mSelectionLine;    // guess
    uint32 mSelectionColumn;  // guess
    uint32 mFlags;         // guess
    int mInputType;        // guess
    char mUnknown168[0x40];
    cRZString mPrompt;     // guess
    uint32 mGutterX;       // guess
    uint32 mGutterY;       // guess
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
    cIGZUnknown* mImageVertical;             // guess
    cIGZUnknown* mImageHorizontal;           // guess
    char mUnknown258[0x44];
    cRZTimer mCaretTimer;   // guess
    cRZTimer mScrollTimer;  // guess
    char mUnknown2EC[0x10];
    cIGZUnknown* mInputContext;  // guess
    cRZAutoRefCount<cIGZWinScrollbar2> mScrollbar2Vertical;    // guess
    cRZAutoRefCount<cIGZWinScrollbar2> mScrollbar2Horizontal;  // guess
    cRZAutoRefCount<cIGZUnknown> mScrollbarImage2Vertical;     // guess
    cRZAutoRefCount<cIGZUnknown> mScrollbarImage2Horizontal;   // guess
};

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
        if (mFlags & 1) SetCursor(GetCursorSource()->GetCursor(3, 0));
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
