#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include <algorithm>
#include <iterator>
#include <list>
#include <vector>

struct cRZRect {  // guess
    bool IsEmpty() const { return mRight <= mLeft || mBottom <= mTop; }
    void Offset(long x, long y) {
        mLeft += x;
        mTop += y;
        mRight += x;
        mBottom += y;
    }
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

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer3();
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual void Buffer9();
    virtual long Buffer10();  // guess
    virtual void Buffer11();
    virtual const cRZRect& GetRect();  // guess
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
    virtual long Font35();  // guess
    virtual void Font36();
    virtual void Font37();
    virtual void Font38();
    virtual void Font39();
    virtual void Font40();
    virtual void Font41();
    virtual void Font42();
    virtual void Font43();
    virtual void Font44();
    virtual void Font45();
    virtual void Font46();
    virtual void Font47();
    virtual void Font48();
    virtual void Font49();
    virtual uint32 GetStringWidth(const char* text, uint32 length, uint32* fitLength);  // guess
};

class cIGZWinScrollbar;

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
    virtual void Sys6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
    virtual void Sys8();
    virtual void Sys9();
    virtual void Sys10();
    virtual void Sys11();
    virtual void Sys12();
    virtual void Sys13();
    virtual void Sys14();
    virtual void Sys15();
    virtual void Sys16();
    virtual cIGZWinScrollbar* Sys17(uint32 id, long style, long a, long b, long c);  // guess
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

class cIGZStringCollator : public cIGZUnknown {  // guess
public:
    virtual void Collator3();
    virtual void Collator4();
    virtual void Collator5();
    virtual void Collator6();
    virtual void Collator7();
    virtual void Collator8();
    virtual void Collator9();
    virtual void Collator10();
    virtual void Collator11();
    virtual void Collator12();
    virtual void Collator13();
    virtual void Collator14();
    virtual void Collator15();
    virtual void Collator16();
    virtual void Collator17();
    virtual void Collator18();
    virtual void Collator19();
    virtual void Collator20();
    virtual void Collator21();
    virtual long Compare(const cRZString& first, const cRZString& second, bool matchCase);  // guess
};

class cIGZUnitProvider : public cIGZUnknown {  // guess
public:
    virtual void Provider3();
    virtual void Provider4();
    virtual void Provider5();
    virtual void Provider6();
    virtual long GetUnit();
    virtual void Provider8();
    virtual void Provider9();
    virtual void Provider10();
    virtual void Provider11();
    virtual void Provider12();
    virtual void Provider13();
    virtual void Provider14();
    virtual void Provider15();
    virtual void Provider16();
    virtual void Provider17();
    virtual void Provider18();
    virtual void Provider19();
    virtual void Provider20();
    virtual void Provider21();
    virtual void Provider22();
    virtual void Provider23();
    virtual void Provider24();
    virtual void Provider25();
    virtual void Provider26();
    virtual void Provider27();
    virtual void Provider28();
    virtual void Provider29();
    virtual void Provider30();
    virtual void Provider31();
    virtual void Provider32();
    virtual void Provider33();
    virtual void Provider34();
    virtual void Provider35();
    virtual void Provider36();
    virtual void Provider37();
    virtual cIGZStringCollator* GetCollator(long id);  // guess
};

cIGZUnitProvider* GZUnitProvider();  // guess

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZWin* Win6();  // guess
    virtual void Win7(uint32 message, void* data);  // guess
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19(cIGZWin* child);  // guess
    virtual void Win20();
    virtual void Win21(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual bool Win24(uint32 id);  // guess
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31(cIGZWin* child);  // guess
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* Win38(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool Win43(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetW();  // guess
    virtual long GetH();  // guess
    virtual void Win51();
    virtual long GetT();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void GetArea(cRZRect& rect);  // guess
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetW(long width);  // guess
    virtual void SetH(long height);  // guess
    virtual void SetSize(long width, long height);  // guess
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
    virtual long Win78();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void HideWindow();  // guess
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
    virtual void Win119(uint32 color);  // guess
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
    virtual bool Win152(long a, long b);  // guess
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
    virtual bool Win166(uint32 a, long b, uint32 c, long d, long e);  // guess
    virtual void Win167();
    virtual void Win168(uint32 a, long b, uint32 c, long d, long e);  // guess
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    cGZWin();  // guess
    ~cGZWin();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win119(uint32 color);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    bool IsVisible();
    bool IsOnTop();  // guess
    void BringToTop();
    void SetArea(long left, long top, long right, long bottom);  // guess

    char mUnknown04[0x58];
    uint32 mUnknown5C;  // guess
    char mUnknown60[0x98];
};

class cIGZWinScrollbar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Bar4();
    virtual void Bar5(long value);  // guess
    virtual void Bar6();
    virtual void Bar7(long min, long max);  // guess
    virtual void Bar8();
    virtual void Bar9();
    virtual void Bar10();
    virtual void Bar11();
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual void Bar15(long pos, long page);  // guess
    virtual void Bar16();
    virtual void SetImage(const cRZRect& rect, cIGZBuffer* buffer, long flags);  // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinListBox : public cIGZUnknown {
public:
    virtual void* List3(long arg);  // guess
    virtual bool RemoveString(const cIGZString& text) = 0;
    virtual bool RemoveString(long index, unsigned long count) = 0;
    virtual void RemoveAllStrings() = 0;
    virtual bool InsertString(const cIGZString& text, long index, unsigned long id) = 0;
    virtual bool ModifyString(const cIGZString& text, long index) = 0;
    virtual bool ModifyString(const cIGZString& text, long index, unsigned long id) = 0;
    virtual bool ResizeWindowForExactLineHeights() = 0;
    virtual bool SetSelection(long index, bool notify) = 0;
    virtual bool SetSelectionByID(unsigned long id, bool notify) = 0;
    virtual long GetSelection() = 0;
    virtual unsigned long GetSelectionID() = 0;
    virtual void SetShouldSort() = 0;
    virtual bool GetShouldSort() = 0;
    virtual void Sort() = 0;
    virtual void SetDrop(bool drop) = 0;
    virtual bool GetDrop() = 0;
    virtual void GetTextArea(cRZRect& rect) = 0;
    virtual bool MoveLineUp() = 0;
    virtual bool MoveLineDown() = 0;
    virtual bool ScrollToStart() = 0;
    virtual bool ScrollToEnd() = 0;
    virtual bool ScrollPageUp() = 0;
    virtual bool ScrollPageDown() = 0;
    virtual bool IsIndexInView(long index) = 0;
    virtual void PutIndexInView(long index) = 0;
    virtual bool ScrollToFirstLetter(char letter) = 0;
    virtual void SetIndexOfTopLine(long index) = 0;
    virtual long GetLineCount() = 0;
    virtual void List32();
    virtual void List33();
    virtual long List34();  // guess
    virtual long GetItemIndexFromCursorPosition(long x, long y, bool clamp) = 0;
    virtual bool EnableScrollBar(bool vertical, bool horizontal) = 0;
    virtual bool AreScrollBarsEnabled(bool& vertical, bool& horizontal) = 0;
    virtual void SetLineItemBackgroundBuffer(cIGZBuffer* buffer) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual void SetFont(cIGZFont* font) = 0;
    virtual bool SetColor(uint32 index, cRZColor color) = 0;
    virtual bool GetColor(uint32 index, cRZColor& color) = 0;
    virtual void List44();
    virtual void SetHighlightDrawFlag(bool flag) = 0;
    virtual bool GetHighlightDrawFlag() = 0;  // guess
    virtual void SetHighlightFillAlpha(float alpha) = 0;
    virtual bool ResizeBoxToFitContents() = 0;
    virtual bool ResizeBoxToFitContentsHorizontal() = 0;
    virtual bool GetStringFromIndex(long index, cIGZString& text, unsigned long* id) = 0;
    virtual bool GetIndexFromString(long& index, const cIGZString& text) = 0;
    virtual void SetOutlineDrawing(bool flag) = 0;  // guess
    virtual bool GetOutlineDrawing() = 0;  // guess
    virtual void SetDrawSunkenRect(bool flag) = 0;  // guess
    virtual bool GetDrawSunkenRect() = 0;  // guess
    virtual bool SetScrollbarGutters(signed char x, signed char y) = 0;
    virtual bool GetScrollbarGutters(signed char& x, signed char& y) = 0;
    virtual bool SetTextGutters(signed char x, signed char y) = 0;
    virtual bool GetTextGutters(signed char& x, signed char& y) = 0;
    virtual bool SetMinimumLineHeight(unsigned char height) = 0;
    virtual bool SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& rect) = 0;
    virtual void List62();
    virtual bool SetUsePostMsg(bool use) = 0;  // guess
    virtual void List64();
    virtual bool SetFontColor(uint32 index, unsigned long color) = 0;
    virtual bool SetFontColor(uint32 index, cRZColor color) = 0;  // guess
    virtual bool GetFontColor(uint32 index, unsigned long& color) = 0;
    virtual bool ClearFontColor(uint32 index) = 0;  // guess
    virtual void SetFillColor(uint32 color) = 0;  // guess
    virtual bool GetFillColor(uint32& color) = 0;  // guess
    virtual void SetHighlightColor(uint32 foreground, uint32 background) = 0;  // guess
    virtual bool GetHighlightColor(uint32& foreground, uint32& background) = 0;  // guess
};

class cRZStopwatch {  // guess
public:
    cRZStopwatch(uint32 unknown);  // guess
    ~cRZStopwatch();  // guess
    char mData[0x18];
};

class cGZWinListBox : public cGZWin, public cIGZWinListBox {
public:
    cGZWinListBox(bool drop);  // guess
    struct cListEntry {
        cListEntry() : mID(0) {}
        cListEntry(const cIGZString& text, uint32 id) : mText(text), mID(id) {}
        cRZString mText;
        uint32 mID;
    };
    typedef std::list<cListEntry> tEntryList;

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool RemoveString(const cIGZString& text);
    virtual bool RemoveString(long index, unsigned long count);
    virtual void RemoveAllStrings();
    virtual bool InsertString(const cIGZString& text, long index, unsigned long id);
    virtual bool ModifyString(const cIGZString& text, long index);
    virtual bool ModifyString(const cIGZString& text, long index, unsigned long id);
    virtual bool ResizeWindowForExactLineHeights();
    virtual bool SetSelection(long index, bool notify);
    virtual bool SetSelectionByID(unsigned long id, bool notify);
    virtual unsigned long GetSelectionID();
    virtual void SetShouldSort();
    virtual void Sort();
    virtual void SetDrop(bool drop);
    virtual void GetTextArea(cRZRect& rect);
    virtual bool MoveLineUp();
    virtual bool MoveLineDown();
    virtual bool ScrollToStart();
    virtual bool ScrollToEnd();
    virtual bool ScrollPageUp();
    virtual bool ScrollPageDown();
    virtual bool IsIndexInView(long index);
    virtual void PutIndexInView(long index);
    virtual bool ScrollToFirstLetter(char letter);
    virtual void SetIndexOfTopLine(long index);
    virtual long GetItemIndexFromCursorPosition(long x, long y, bool clamp);
    virtual bool EnableScrollBar(bool vertical, bool horizontal);
    virtual bool AreScrollBarsEnabled(bool& vertical, bool& horizontal);
    virtual void SetLineItemBackgroundBuffer(cIGZBuffer* buffer);
    virtual bool SetFontStyle(unsigned long style);
    virtual bool GetFontStyle(unsigned long& style);
    virtual void SetFont(cIGZFont* font);
    virtual bool SetColor(uint32 index, cRZColor color);
    virtual bool GetColor(uint32 index, cRZColor& color);
    virtual void SetHighlightDrawFlag(bool flag);
    virtual void SetHighlightFillAlpha(float alpha);
    virtual bool ResizeBoxToFitContents();
    virtual bool ResizeBoxToFitContentsHorizontal();
    virtual bool GetStringFromIndex(long index, cIGZString& text, unsigned long* id);
    virtual bool GetIndexFromString(long& index, const cIGZString& text);
    virtual void SetOutlineDrawing(bool flag);
    virtual void SetDrawSunkenRect(bool flag);
    virtual bool SetScrollbarGutters(signed char x, signed char y);
    virtual bool GetScrollbarGutters(signed char& x, signed char& y);
    virtual bool SetTextGutters(signed char x, signed char y);
    virtual bool GetTextGutters(signed char& x, signed char& y);
    virtual bool SetMinimumLineHeight(unsigned char height);
    virtual bool SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& rect);
    virtual bool SetUsePostMsg(bool use);
    virtual bool SetFontColor(uint32 index, unsigned long color);
    virtual bool SetFontColor(uint32 index, cRZColor color);  // guess
    virtual bool GetFontColor(uint32 index, unsigned long& color);
    virtual bool ClearFontColor(uint32 index);  // guess
    virtual void SetFillColor(uint32 color);  // guess
    virtual bool GetFillColor(uint32& color);  // guess
    virtual void SetHighlightColor(uint32 foreground, uint32 background);  // guess
    virtual bool GetHighlightColor(uint32& foreground, uint32& background);  // guess
    virtual bool GetDrop();
    virtual bool GetHighlightDrawFlag();  // guess
    virtual bool GetOutlineDrawing();  // guess
    virtual bool GetDrawSunkenRect();  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess

    // Own virtual methods of the window, after the cIGZWin slots.
    virtual bool RemoveString(const cRZString& text);
    virtual bool Own174(char letter);  // guess
    virtual void SetPopupBackgroundBuffer(cIGZBuffer* buffer);
    virtual bool GetEntryString(long index, cRZString& text);  // guess
    virtual bool FindEntryString(long& index, const cRZString& text);  // guess
    virtual void CalculateAllMetrics();
    virtual cListEntry* GetEntryAtIndex(long index);
    virtual bool InsertEntryAtIndex(long index, const cListEntry& entry);
    virtual void SetScrollBarValue();
    virtual void SetScrollBarSizes();
    virtual bool AddScrollBar(bool vertical, bool horizontal);
    virtual void RemoveScrollBar(bool vertical, bool horizontal);
    virtual bool emit_selection_changed_msg();  // guess
    virtual bool Own175();  // guess
    virtual bool Win152(long a, long b);  // guess
    virtual bool Own176(long arg);  // guess
    virtual bool Own177();  // guess
    virtual bool Own178();  // guess
    virtual ~cGZWinListBox();  // guess

    cIGZWinScrollbar* get_scrollbar_v();
    cIGZWinScrollbar* get_scrollbar_h();  // guess
    void SetArea(long left, long top, long right, long bottom);  // guess

    tEntryList mEntries;
    float mHighlightFillAlpha;
    cRZAutoRefCount<cIGZFont> mFont;
    uint32 mFontStyle;
    uint32 mColors[6];
    long mSelection;
    long mVisibleLines;
    long mTopLine;
    long mLineHeight;
    long mMinimumLineHeight;  // guess
    bool mbShouldSort;
    bool mbOutlineDrawing;  // guess
    bool mbDrawSunkenRect;  // guess
    bool mbDrop;
    bool mbFitVertical;    // guess
    bool mbFitHorizontal;  // guess
    cIGZBuffer* mpPopupBackground;
    cIGZBuffer* mpLineItemBackground;
    bool mbUnknown4C;  // guess
    char mPad4D[3];  // guess
    long mUnknown50;  // guess
    signed char mScrollbarGutterX;
    signed char mScrollbarGutterY;
    signed char mTextGutterX;
    signed char mTextGutterY;
    bool mbScrollBarVertical;
    bool mbScrollBarHorizontal;
    bool mbHighlightDrawFlag;
    cIGZBuffer* mpScrollBarImageVertical;
    cIGZBuffer* mpScrollBarImageHorizontal;
    cRZRect mScrollBarRectVertical;
    char mUnknown74[0x10];  // guess
    cRZStopwatch* mpStopwatch;  // guess
    bool mbUsePostMsg;  // guess
    bool mbUnknown189;  // guess
    uint32 mCount;
};

bool cGZWinListBox::QueryInterface(uint32 id, void** out) {
    if (id == 0x4132242b) {
        if (!out) return false;
        *out = static_cast<cIGZWinListBox*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinListBox::Init() {
    if (IsVisible()) return true;
    cIGZFontSys* fontSys = GZFontSys();
    if (fontSys) {
        if (!mFont) SetFont(fontSys->GetFont(mFontStyle ? mFontStyle : 0x68963c4c));
        if (mColors[4] == 0xdeadbeef) mColors[4] = fontSys->GetColor(0xa8963fad);
        if (mColors[5] == 0xdeadbeef) mColors[5] = fontSys->GetColor(0x8963faf);
        if (mColors[1] == 0xdeadbeef) mColors[1] = fontSys->GetColor(0x8963fb9);
        if (mColors[2] == 0xdeadbeef) mColors[2] = fontSys->GetColor(0x28963fbc);
        if (mColors[3] == 0xdeadbeef) mColors[3] = fontSys->GetColor(0x88963fb4);
    }
    if (mbDrop) {
        CalculateAllMetrics();
        if (mbFitVertical) ResizeBoxToFitContents();
        if (mbFitHorizontal) ResizeBoxToFitContentsHorizontal();
        SetIndexOfTopLine(0);
        PutIndexInView(mSelection);
        BringToTop();
        if (!mpPopupBackground && fontSys) SetPopupBackgroundBuffer(fontSys->GetBuffer(0xe8963ee5));
    }
    SetScrollBarSizes();
    SetScrollBarValue();
    CalculateAllMetrics();
    return cGZWin::Init();
}

cGZWinListBox::cGZWinListBox(bool drop)  // guess
    : mEntries() {
    mHighlightFillAlpha = 1.0f;
    mFontStyle = 0;
    for (int i = 0; i < 6; ++i) mColors[i] = 0xff000000;
    mSelection = -1;
    mUnknown50 = -1;
    mVisibleLines = 0;
    mTopLine = 0;
    mLineHeight = 10;
    mMinimumLineHeight = 0;
    mbShouldSort = false;
    mbOutlineDrawing = false;
    mbDrawSunkenRect = false;
    mbDrop = drop;
    mbFitVertical = true;
    mbFitHorizontal = false;
    mpPopupBackground = 0;
    mpLineItemBackground = 0;
    mbUnknown4C = false;
    mScrollbarGutterX = 3;
    mScrollbarGutterY = 0;
    mTextGutterX = 3;
    mTextGutterY = 1;
    mbScrollBarVertical = true;
    mbScrollBarHorizontal = false;
    mbHighlightDrawFlag = true;
    mpScrollBarImageVertical = 0;
    mpScrollBarImageHorizontal = 0;
    mpStopwatch = new cRZStopwatch(4);
    mbUsePostMsg = false;
    mbUnknown189 = false;
    mCount = 0;
    Win119(GZFontSys()->GetColor(0x28963fa8));
    for (int i = 0; i < 6; ++i) mColors[i] = 0xdeadbeef;
    if (mbDrop)
        SetOutlineDrawing(true);
    else
        SetDrawSunkenRect(true);
}

cGZWinListBox::~cGZWinListBox() {  // guess
    delete mpStopwatch;
    Shutdown();
}

bool cGZWinListBox::Shutdown() {
    HideWindow();
    if (mpPopupBackground) {
        mpPopupBackground->Release();
        mpPopupBackground = 0;
    }
    if (mpLineItemBackground) {
        mpLineItemBackground->Release();
        mpLineItemBackground = 0;
    }
    mFont = 0;
    if (mpScrollBarImageVertical) {
        mpScrollBarImageVertical->Release();
        mpScrollBarImageVertical = 0;
    }
    if (mpScrollBarImageHorizontal) {
        mpScrollBarImageHorizontal->Release();
        mpScrollBarImageHorizontal = 0;
    }
    return cGZWin::Shutdown();
}

bool cGZWinListBox::RemoveString(long index, unsigned long count) {
    long total = GetLineCount();
    if (index < 0) return false;
    if (count > (unsigned long)(total - index)) count = total - index;
    if ((long)(index + count) > total) return false;
    if (count == 0) return true;
    tEntryList::iterator first = mEntries.begin();
    std::advance(first, index);
    tEntryList::iterator last = first;
    std::advance(last, count);
    mEntries.erase(first, last);
    mCount -= count;
    if (mTopLine > index)
        SetIndexOfTopLine(mTopLine - 1);
    else
        SetIndexOfTopLine(mTopLine);
    if (mSelection >= index + count) {
        SetSelection(mSelection - count, true);
    } else if (mSelection >= index) {
        if (index >= total - 1) index = total - 1;
        SetSelection(index, true);
    }
    if (mbDrop) {
        if (mbFitVertical) ResizeBoxToFitContents();
        if (mbFitHorizontal) ResizeBoxToFitContentsHorizontal();
    }
    if (get_scrollbar_v() && GetLineCount() <= mVisibleLines) {
        RemoveScrollBar(true, false);
        SetIndexOfTopLine(0);
    } else {
        SetScrollBarSizes();
        SetScrollBarValue();
    }
    Invalidate();
    return true;
}

bool cGZWinListBox::RemoveString(const cIGZString& text) {
    cRZString string(text);
    return RemoveString(string);
}

void cGZWinListBox::RemoveAllStrings() {
    mEntries.erase(mEntries.begin(), mEntries.end());
    mCount = 0;
    mSelection = -1;
    mTopLine = 0;
    CalculateAllMetrics();
    RemoveScrollBar(true, true);
    Invalidate();
}

bool cGZWinListBox::InsertString(const cIGZString& text, long index, unsigned long id) {
    long total = GetLineCount();
    if (index == -2 || index > total)
        index = total;
    else if (index < 0)
        index = 0;
    InsertEntryAtIndex(index, cListEntry(text, id));
    if (total == 0 && mSelection != -1)
        SetSelection(total, true);
    else if (index <= mSelection && mSelection != -1)
        SetSelection(mSelection + 1, true);
    if (mbDrop) {
        if (mbFitVertical) ResizeBoxToFitContents();
        if (mbFitHorizontal) ResizeBoxToFitContentsHorizontal();
    }
    if (!get_scrollbar_v() && GetLineCount() > mVisibleLines) {
        AddScrollBar(true, false);
    } else {
        SetScrollBarSizes();
        SetScrollBarValue();
    }
    Invalidate();
    return true;
}

bool cGZWinListBox::ModifyString(const cIGZString& text, long index, unsigned long id) {
    long total = GetLineCount();
    if (total) {
        if (index == -2 || index >= total)
            index = total - 1;
        else if (index < 0)
            index = 0;
        cListEntry* entry = GetEntryAtIndex(index);
        if (entry) {
            entry->mText.Copy(text);
            entry->mID = id;
            if (mbDrop) {
                if (mbFitVertical) ResizeBoxToFitContents();
                if (mbFitHorizontal) ResizeBoxToFitContentsHorizontal();
            }
            Invalidate();
            return true;
        }
    }
    return false;
}

bool cGZWinListBox::ModifyString(const cIGZString& text, long index) {
    long total = GetLineCount();
    if (total) {
        if (index == -2 || index >= total)
            index = total - 1;
        else if (index < 0)
            index = 0;
        cListEntry* entry = GetEntryAtIndex(index);
        if (entry) {
            entry->mText.Copy(text);
            if (mbDrop) {
                if (mbFitVertical) ResizeBoxToFitContents();
                if (mbFitHorizontal) ResizeBoxToFitContentsHorizontal();
            }
            Invalidate();
            return true;
        }
    }
    return false;
}

bool cGZWinListBox::ResizeWindowForExactLineHeights() {
    if (mLineHeight == 0) return false;
    long height = GetH();
    long gutter = mTextGutterY * 2;
    long lines = (height - gutter) / mLineHeight;
    long newHeight = lines * mLineHeight + gutter;
    if (newHeight != height) {
        SetH(newHeight);
        mVisibleLines = lines;
    }
    SetScrollBarSizes();
    SetScrollBarValue();
    Invalidate();
    return true;
}

bool cGZWinListBox::SetSelection(long index, bool notify) {
    if (index != -1 && (index < 0 || index >= GetLineCount())) {
        index = index >= 0 ? index : 0;
        if (index >= GetLineCount()) index = GetLineCount() - 1;
    }
    if (index != mSelection) {
        mSelection = index;
        if (index >= 0 && !IsIndexInView(index)) PutIndexInView(index);
    }
    if (notify && !mbDrop) emit_selection_changed_msg();
    Invalidate();
    return true;
}

bool cGZWinListBox::SetSelectionByID(unsigned long id, bool notify) {
    long index = 0;
    for (cListEntry& entry : mEntries) {
        if (entry.mID == id) {
            if (index != mSelection) {
                mSelection = index;
                if (index >= 0 && !IsIndexInView(index)) PutIndexInView(index);
            }
            if (notify && !mbDrop) emit_selection_changed_msg();
            Invalidate();
            return true;
        }
        ++index;
    }
    return false;
}

unsigned long cGZWinListBox::GetSelectionID() {
    tEntryList::iterator it = mEntries.begin();
    if (mSelection >= 0 && mSelection < mCount) {
        std::advance(it, mSelection);
        return it->mID;
    }
    return 0;
}

void cGZWinListBox::SetShouldSort() {
    if (!mbShouldSort) {
        mbShouldSort = true;
        Sort();
    }
}

void cGZWinListBox::SetDrop(bool drop) {
    mbDrop = drop;
}

void cGZWinListBox::GetTextArea(cRZRect& rect) {
    GetArea(rect);
    rect.Offset(-rect.mLeft, -rect.mTop);
    rect.mLeft = mTextGutterX;
    rect.mRight -= mTextGutterX;
    rect.mTop = mTextGutterY;
    rect.mBottom -= mTextGutterY;
    cIGZWinScrollbar* scrollbar = get_scrollbar_v();
    if (scrollbar) rect.mRight -= scrollbar->AsIGZWin()->GetW() + mScrollbarGutterX;
}

bool cGZWinListBox::MoveLineUp() {
    if (GetLineCount() && mSelection > 0) {
        SetSelection(mSelection - 1, false);
        return true;
    }
    return false;
}

bool cGZWinListBox::MoveLineDown() {
    long total = GetLineCount();
    if (total > 0 && mSelection < total - 1) {
        SetSelection(mSelection + 1, false);
        return true;
    }
    return false;
}

bool cGZWinListBox::ScrollToStart() {
    if (GetLineCount() > 0) {
        SetIndexOfTopLine(0);
        return true;
    }
    return false;
}

bool cGZWinListBox::ScrollToEnd() {
    long total = GetLineCount();
    if (total > 0) {
        if (mVisibleLines >= total)
            SetIndexOfTopLine(0);
        else
            SetIndexOfTopLine(total - mVisibleLines);
    }
    return true;
}

bool cGZWinListBox::ScrollPageUp() {
    if (GetLineCount() > 0) {
        long line = mTopLine - mVisibleLines + 1;
        if (line < 0) line = 0;
        SetIndexOfTopLine(line);
        SetSelection(line, false);
    }
    return true;
}

bool cGZWinListBox::ScrollPageDown() {
    long line = mTopLine;
    long total = GetLineCount();
    if (total > 0 && mTopLine < total - mVisibleLines) {
        line += mVisibleLines - 1;
        SetIndexOfTopLine(line);
        SetSelection(mVisibleLines + line, false);
    }
    return true;
}

bool cGZWinListBox::IsIndexInView(long index) {
    return index >= mTopLine && index < mVisibleLines + mTopLine;
}

void cGZWinListBox::PutIndexInView(long index) {
    if (index < mTopLine)
        SetIndexOfTopLine(index);
    else if (index > mTopLine - 1 + mVisibleLines)
        SetIndexOfTopLine(index - mVisibleLines + 1);
    SetScrollBarValue();
    Invalidate();
}

bool cGZWinListBox::ScrollToFirstLetter(char letter) {
    long index = 0;
    for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it, ++index) {
        if (it->mText.BeginsWith(&letter, 1, true)) {
            SetSelection(index, true);
            return true;
        }
    }
    return false;
}

void cGZWinListBox::SetIndexOfTopLine(long index) {
    mTopLine = index;
    if (GetLineCount() > mVisibleLines) {
        if (mTopLine > GetLineCount() - mVisibleLines) mTopLine = GetLineCount() - mVisibleLines;
    }
    if (mTopLine < 0) mTopLine = 0;
    SetScrollBarValue();
    Invalidate();
}

long cGZWinListBox::GetItemIndexFromCursorPosition(long x, long y, bool clamp) {
    long total = GetLineCount();
    if (total) {
        if (y < 0 && clamp) y = 0;
        if (y >= GetH() && clamp) y = GetH() - 1;
        long index = (y - mTextGutterY) / mLineHeight + mTopLine;
        if (index < total) return index;
        if (clamp) return total - 1;
    }
    return -1;
}

bool cGZWinListBox::EnableScrollBar(bool vertical, bool horizontal) {
    mbScrollBarVertical = vertical;
    mbScrollBarHorizontal = horizontal;
    return true;
}

bool cGZWinListBox::AreScrollBarsEnabled(bool& vertical, bool& horizontal) {
    vertical = mbScrollBarVertical;
    horizontal = mbScrollBarHorizontal;
    return true;
}

void cGZWinListBox::SetLineItemBackgroundBuffer(cIGZBuffer* buffer) {
    if (buffer) buffer->AddRef();
    if (mpLineItemBackground) mpLineItemBackground->Release();
    mpLineItemBackground = buffer;
}

bool cGZWinListBox::SetFontStyle(unsigned long style) {
    mFontStyle = style;
    if (IsVisible() || mFont) SetFont(GZFontSys()->GetFont(mFontStyle ? mFontStyle : 0x68963c4c));
    return true;
}

bool cGZWinListBox::GetFontStyle(unsigned long& style) {
    if (mFontStyle) {
        style = mFontStyle;
        return true;
    }
    return false;
}

void cGZWinListBox::SetFont(cIGZFont* font) {
    mFont = font;
    CalculateAllMetrics();
}

bool cGZWinListBox::SetColor(uint32 index, cRZColor color) {
    if (index <= 5) {
        uint32 value = ConvertNativeColor(color.mColor);
        uint32 old = mColors[index];
        mColors[index] = value;
        if (old == value) Invalidate();
        return true;
    }
    return false;
}

bool cGZWinListBox::GetColor(uint32 index, cRZColor& color) {
    if (index <= 5 && mColors[index] != 0xdeadbeef) {
        color = ConvertColor(mColors[index]);
        return true;
    }
    return false;
}

void cGZWinListBox::SetHighlightDrawFlag(bool flag) {
    mbHighlightDrawFlag = flag;
}

void cGZWinListBox::SetHighlightFillAlpha(float alpha) {
    mHighlightFillAlpha = alpha;
    if (mHighlightFillAlpha > 1.0f) mHighlightFillAlpha = 1.0f;
    if (mHighlightFillAlpha < 0.0f) mHighlightFillAlpha = 0.0f;
    Invalidate();
}

bool cGZWinListBox::ResizeBoxToFitContents() {
    if (mbDrop) {
        long total = GetLineCount();
        mbFitVertical = true;
        if (total >= mVisibleLines && total > 0) {
            long height = total * mLineHeight + mTextGutterY * 2;
            long parentHeight = GetParentWin() ? GetParentWin()->GetH() : 0x7fffffff;
            long maxHeight = parentHeight - GetT() - 2;
            if (height <= maxHeight) {
                SetSize(GetW(), height);
                mVisibleLines = total;
                SetIndexOfTopLine(0);
                RemoveScrollBar(true, false);
            } else {
                SetSize(GetW(), maxHeight);
                mVisibleLines = (maxHeight - mTextGutterY * 2) / mLineHeight;
                AddScrollBar(true, false);
                ResizeWindowForExactLineHeights();
            }
            SetScrollBarSizes();
            SetScrollBarValue();
            Invalidate();
            return true;
        }
    }
    return false;
}

bool cGZWinListBox::ResizeBoxToFitContentsHorizontal() {
    if (mbDrop) {
        uint32 width = 1;
        mbFitHorizontal = true;
        if (!mEntries.empty()) {
            if (!mFont) SetFont(GZFontSys()->GetFont(0x68963c4c));
            for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it) {
                uint32 length = it->mText.size();
                uint32 textWidth = mFont->GetStringWidth(it->mText.c_str(), it->mText.size(), &length);
                if (width < textWidth) width = textWidth;
            }
        }
        SetW(width + mTextGutterX * 2);
        return true;
    }
    return false;
}

bool cGZWinListBox::GetStringFromIndex(long index, cIGZString& text, unsigned long* id) {
    cListEntry* entry = GetEntryAtIndex(index);
    if (entry) {
        text.Copy(entry->mText);
        if (id) *id = entry->mID;
        return true;
    }
    return false;
}

bool cGZWinListBox::GetIndexFromString(long& index, const cIGZString& text) {
    long i = 0;
    for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it, ++i) {
        if (text.IsEqual(&it->mText, true)) {
            index = i;
            return true;
        }
    }
    return false;
}

void cGZWinListBox::SetOutlineDrawing(bool flag) {
    mbOutlineDrawing = flag;
    mbDrawSunkenRect = false;
    Invalidate();
}

void cGZWinListBox::SetDrawSunkenRect(bool flag) {
    mbDrawSunkenRect = flag;
    mbOutlineDrawing = false;
    Invalidate();
}

bool cGZWinListBox::SetScrollbarGutters(signed char x, signed char y) {
    mScrollbarGutterX = x;
    mScrollbarGutterY = y;
    CalculateAllMetrics();
    Invalidate();
    return true;
}

bool cGZWinListBox::GetScrollbarGutters(signed char& x, signed char& y) {
    x = mScrollbarGutterX;
    y = mScrollbarGutterY;
    return true;
}

bool cGZWinListBox::SetTextGutters(signed char x, signed char y) {
    mTextGutterX = x;
    mTextGutterY = y;
    CalculateAllMetrics();
    Invalidate();
    return true;
}

bool cGZWinListBox::GetTextGutters(signed char& x, signed char& y) {
    x = mTextGutterX;
    y = mTextGutterY;
    return true;
}

bool cGZWinListBox::SetMinimumLineHeight(unsigned char height) {
    mMinimumLineHeight = height;
    CalculateAllMetrics();
    Invalidate();
    return true;
}

bool cGZWinListBox::SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& rect) {
    if (buffer) buffer->AddRef();
    if (mpScrollBarImageVertical) mpScrollBarImageVertical->Release();
    mpScrollBarImageVertical = buffer;
    mScrollBarRectVertical = rect;
    cIGZWinScrollbar* scrollbar = get_scrollbar_v();
    if (scrollbar) {
        cIGZBuffer* image = mpScrollBarImageVertical;
        if (image) {
            if (mScrollBarRectVertical.IsEmpty())
                scrollbar->SetImage(image->GetRect(), image, 0);
            else
                scrollbar->SetImage(mScrollBarRectVertical, image, 0);
        }
    }
    return true;
}

bool cGZWinListBox::SetUsePostMsg(bool use) {
    mbUsePostMsg = use;
    return true;
}

bool cGZWinListBox::SetFontColor(uint32 index, unsigned long color) {
    if (index <= 5) {
        uint32 old = mColors[index];
        mColors[index] = color;
        if (old == color) Invalidate();
        return true;
    }
    return false;
}

bool cGZWinListBox::GetFontColor(uint32 index, unsigned long& color) {
    if (index <= 5 && mColors[index] != 0xdeadbeef) {
        color = mColors[index];
        return true;
    }
    return false;
}


bool cGZWinListBox::GetDrawSunkenRect() { return mbDrawSunkenRect; }  // guess

bool cGZWinListBox::GetDrop() { return mbDrop; }

bool cGZWinListBox::GetHighlightDrawFlag() { return mbHighlightDrawFlag; }  // guess

bool cGZWinListBox::GetOutlineDrawing() { return mbOutlineDrawing; }  // guess

bool cGZWinListBox::ClearFontColor(uint32 index) {  // guess
    return SetFontColor(index, cRZColor(0xdeadbeef));
}

bool cGZWinListBox::GetFillColor(uint32& color) {  // guess
    if (mColors[3] == 0xdeadbeef) return false;
    color = ConvertColor(mColors[3]);
    return true;
}

void cGZWinListBox::SetFillColor(uint32 color) {  // guess
    mColors[3] = ConvertNativeColor(color);
    Invalidate();
}

bool cGZWinListBox::GetHighlightColor(uint32& foreground, uint32& background) {  // guess
    if (mColors[4] != 0xdeadbeef && mColors[5] != 0xdeadbeef) {
        foreground = ConvertColor(mColors[4]);
        background = ConvertColor(mColors[5]);
        return true;
    }
    return false;
}

void cGZWinListBox::SetHighlightColor(uint32 foreground, uint32 background) {  // guess
    mColors[4] = ConvertNativeColor(foreground);
    mColors[5] = ConvertNativeColor(background);
    Invalidate();
}

cGZWinListBox::cListEntry* cGZWinListBox::GetEntryAtIndex(long index) {
    if (index < 0 || index > (long)mCount - 1) return 0;
    tEntryList::iterator it = mEntries.begin();
    std::advance(it, index);
    return &*it;
}

bool cGZWinListBox::GetEntryString(long index, cRZString& text) {  // guess
    cListEntry* entry = GetEntryAtIndex(index);
    if (entry) {
        text.Copy(entry->mText);
        return true;
    }
    return false;
}

bool cGZWinListBox::FindEntryString(long& index, const cRZString& text) {  // guess
    long i = 0;
    for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it, ++i) {
        if (it->mText == text) {
            index = i;
            return true;
        }
    }
    return false;
}

bool cGZWinListBox::RemoveString(const cRZString& text) {
    long index;
    if (FindEntryString(index, text)) return RemoveString(index, 1);
    return false;
}

void cGZWinListBox::SetPopupBackgroundBuffer(cIGZBuffer* buffer) {
    if (buffer) buffer->AddRef();
    if (mpPopupBackground) mpPopupBackground->Release();
    mpPopupBackground = buffer;
}

void cGZWinListBox::SetFlag(uint32 flag, bool value) {  // guess
    if (flag == 2) {
        cIGZWinScrollbar* scrollbar = get_scrollbar_v();
        if (scrollbar) scrollbar->AsIGZWin()->SetFlag(2, value);
        scrollbar = get_scrollbar_h();
        if (scrollbar) scrollbar->AsIGZWin()->SetFlag(2, value);
    }
    cGZWin::SetFlag(flag, value);
}

cIGZWinScrollbar* cGZWinListBox::get_scrollbar_v() {
    cIGZWinScrollbar* scrollbar = 0;
    if (Win43(0x4377ea2c, 0x61325a2d, (void**)&scrollbar)) {
        scrollbar->Release();
        return scrollbar;
    }
    return 0;
}

cIGZWinScrollbar* cGZWinListBox::get_scrollbar_h() {  // guess
    cIGZWinScrollbar* scrollbar = 0;
    if (Win43(0x4377ea2d, 0x61325a2d, (void**)&scrollbar)) {
        scrollbar->Release();
        return scrollbar;
    }
    return 0;
}

bool cGZWinListBox::AddScrollBar(bool vertical, bool horizontal) {
    if (vertical && mbScrollBarVertical) {
        if (Win24(0x4377ea2c)) return true;
        cIGZWinScrollbar* scrollbar = GZFontSys()->Sys17(0x4377ea2c, 2, 0, 0, 0);  // guess
        if (scrollbar && mpScrollBarImageVertical) {
            if (mScrollBarRectVertical.IsEmpty())
                scrollbar->SetImage(mpScrollBarImageVertical->GetRect(), mpScrollBarImageVertical, 0);
            else
                scrollbar->SetImage(mScrollBarRectVertical, mpScrollBarImageVertical, 0);
        }
        scrollbar->AsIGZWin()->SetW(0x10);
        Win19(scrollbar->AsIGZWin());
        Win31(scrollbar->AsIGZWin());
        SetScrollBarSizes();
        SetScrollBarValue();
        scrollbar->Release();
    }
    return true;
}

void cGZWinListBox::RemoveScrollBar(bool vertical, bool horizontal) {
    if (vertical) {
        cIGZWin* win = Win38(0x4377ea2c);  // guess
        if (win) Win21(win);
    }
    if (horizontal) {
        cIGZWin* win = Win38(0x4377ea2d);  // guess
        if (win) Win21(win);
    }
}


bool cGZWinListBox::InsertEntryAtIndex(long index, const cListEntry& entry) {
    if (index == 0) {
        mEntries.emplace(mEntries.begin(), entry);
    } else if (index == -2 || index >= GetLineCount()) {
        mEntries.emplace(mEntries.end(), entry);
    } else {
        tEntryList::iterator it = mEntries.begin();
        long i = 0;
        while (it != mEntries.end() && i != index) {
            ++it;
            ++i;
        }
        if (it != mEntries.end()) mEntries.emplace(it, entry);
    }
    ++mCount;
    return true;
}

void cGZWinListBox::SetArea(long left, long top, long right, long bottom) {  // guess
    bool changed = right - left != GetW() || bottom - top != GetH();
    cGZWin::SetArea(left, top, right, bottom);
    CalculateAllMetrics();
    if (changed) {
        SetScrollBarSizes();
        SetScrollBarValue();
    }
    Invalidate();
}

void cGZWinListBox::CalculateAllMetrics() {
    mLineHeight = mMinimumLineHeight;
    if (mpLineItemBackground) {
        long lineHeight = mMinimumLineHeight;
        if (lineHeight <= mpLineItemBackground->Buffer10()) {
            lineHeight = mpLineItemBackground->Buffer10();
        }
        mLineHeight = lineHeight;
    }
    if (mFont) {
        long fontHeight;
        if (mLineHeight <= mFont->Font35()) {
            fontHeight = mFont->Font35();
        } else {
            fontHeight = mLineHeight;
        }
        mLineHeight = fontHeight;
    }
    if (!mLineHeight) {
        mVisibleLines = 0;
    } else {
        mVisibleLines = (GetH() - mTextGutterY * 2) / mLineHeight;
    }
}

void cGZWinListBox::SetScrollBarValue() {
    cIGZWinScrollbar* scrollbar = get_scrollbar_v();
    if (!scrollbar || !mVisibleLines)
        return;
    long max = GetLineCount() - mVisibleLines;
    if (max < 0) max = 0;
    scrollbar->Bar7(0, max);
    scrollbar->Bar15(max, GetLineCount() / mVisibleLines + 1);
    scrollbar->Bar5(List34());  // guess
}

bool cGZWinListBox::emit_selection_changed_msg() {  // guess
    if (mbUsePostMsg) {
        Win168(mUnknown5C, 3, 0x8710e0f, Win78(), GetSelection());
    } else {
        Win166(mUnknown5C, 3, 0x8710e0f, Win78(), GetSelection());
    }
    return true;
}

bool cGZWinListBox::Own175() {  // guess
    if (mbUsePostMsg) {
        Win168(mUnknown5C, 3, 0x8710e10, Win78(), GetSelection());
    } else {
        Win166(mUnknown5C, 3, 0x8710e10, Win78(), GetSelection());
    }
    return true;
}

bool cGZWinListBox::Own174(char letter) {  // guess
    if (!IsOnTop()) ScrollToFirstLetter(letter);
    return false;
}

void cGZWinListBox::SetScrollBarSizes() {
    cIGZWinScrollbar* scrollbar = get_scrollbar_v();
    if (!scrollbar) return;
    long scrollbarWidth = scrollbar->AsIGZWin()->GetW();
    long right;
    long bottom;
    long left;
    if (mbDrawSunkenRect || mbOutlineDrawing) {
        right = GetW();
        left = right - scrollbarWidth;
        bottom = GetH();
    } else {
        right = GetW();
        left = right - scrollbarWidth;
        bottom = GetH();
    }
    scrollbar->AsIGZWin()->Win64(left, 0, right, bottom);
}

// Not matching yet
void cGZWinListBox::Sort() {
    cRZString selection;
    cIGZUnitProvider* provider = GZUnitProvider();
    cIGZStringCollator* collator = provider->GetCollator(0);
    if (mSelection >= 0) GetEntryString(mSelection, selection);
    std::vector<cListEntry> entries(mCount);
    std::copy(mEntries.begin(), mEntries.end(), entries.data());
    std::sort(entries.begin(), entries.end(), [collator](const cListEntry& a, const cListEntry& b) {
        return collator->Compare(a.mText, b.mText, true) < 0;
    });
    tEntryList::iterator it = mEntries.begin();
    for (size_t i = 0; i < entries.size(); ++i, ++it) {
        it->mText = entries[i].mText;
        it->mID = entries[i].mID;
    }
    if (mSelection != -1) {
        long index;
        FindEntryString(index, selection);
        SetSelection(index, true);
    }
}

bool cGZWinListBox::Win152(long a, long b) {
    if (mbDrop) return true;
    return Win166(mUnknown5C, 6, a, b, 0);
}

bool cGZWinListBox::Own176(long arg) {
    if (!mbDrop) return false;
    cIGZWin* w = Win6();
    w->Win7(0xf, List3(arg));
    return true;
}

bool cGZWinListBox::Own177() {
    return emit_selection_changed_msg();
}

bool cGZWinListBox::Own178() {
    return Own175();
}
