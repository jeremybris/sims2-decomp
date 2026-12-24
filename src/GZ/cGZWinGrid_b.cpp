#include "IGZUnknown.h"
#include "cRZString.h"
#include <list>
#include <map>
#include <string.h>

struct cGZMessage;

template <class T>
class cRZGridRefPtr {  // guess
public:
    cRZGridRefPtr() : mPtr(0) {}
    ~cRZGridRefPtr() {
        if (mPtr) mPtr->Release();
    }
    __forceinline void operator=(T* other) {
        if (other != mPtr) {
            if (other) other->AddRef();
            if (mPtr) mPtr->Release();
            mPtr = other;
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cRZColor {
public:
    cRZColor() {}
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

class cIGZFont : public cIGZUnknown {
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
    virtual uint32 GetTextColor();        // guess
    virtual uint32 GetBackgroundColor();  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
};

cIGZFontSys* GZFontSys();  // guess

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
    virtual long GetW();  // guess
    virtual long GetH();  // guess
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);  // guess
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
    virtual uint32 ConvertColor(uint32 color);  // guess
    virtual uint32 ConvertNativeColor(uint32 color);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();
    void SetArea(long left, long top, long right, long bottom);  // guess
    bool IsOnTop();      // guess
    void BringToTop();   // guess
    void SendToBottom(); // guess

    char mUnknown04[8];
    uint32 mRefCount;  // guess
    char mUnknown10[0xe8];
};

class cIGZWinScrollBar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
};

class cIGZUnitProvider : public cIGZUnknown {  // guess
public:
    virtual void Provider3();
    virtual void Provider4();
    virtual void Provider5();
    virtual void Provider6();
    virtual long GetUnit();
};

cIGZUnitProvider* GZUnitProvider();  // guess

struct cGZWinGridRange {  // guess
    long mLeft = 0;
    long mTop = 0;
    long mRight = 0;
    long mBottom = 0;
};

template <class T>
class cRZSparseMatrix {  // guess
public:
    bool GetElement(long x, long y, T*& element);              // guess
    bool SetElement(long x, long y, const T& value, bool flag);  // guess
    bool RemoveElement(long x, long y, T* oldValue);           // guess
    long GetMinX(long& y);                                     // guess
    long GetMinY(long& x);                                     // guess
    long GetMaxX(long& y);                                     // guess
    long GetMaxY(long& x);                                     // guess

    char mData[0x20];
};

class cIGZWinGrid : public cIGZUnknown {
public:
    struct CellCoordinates {
        long mColumn;
        long mRow;
    };

    struct CellFormat {
        CellFormat();
        static void* operator new(size_t size);
        static void operator delete(void* p);

        cIGZFont* mFont;     // guess
        uint32 mColors[6];   // guess
        unsigned char mAlignment;    // guess
        unsigned char mWrapping;     // guess
        unsigned char mUnknown1E;    // guess
        unsigned char mBorder;       // guess
        uint32 mBorderColor;  // guess
    };

    struct CellFormatExtra : public CellFormat {
        CellFormatExtra();
        explicit CellFormatExtra(const CellFormat& format);

        uint16 mSize;  // guess
    };

    struct CellData {
        CellData(long a, long b, long c, long d, long e, long f);  // guess
        static void* operator new(size_t size);

        void* mExtraData;      // guess
        long mUnknown04[2];
        long mWindow;          // guess
        CellFormat* mFormat;   // guess
        long mUnknown14[2];
    };

    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Grid5() = 0;
    virtual bool Refresh() = 0;
    virtual void SetArea(long left, long top, long right, long bottom) = 0;
    virtual bool GetGridArea(cRZRect& rect) = 0;
    virtual bool GetCellArea(cRZRect& rect) = 0;
    virtual void SetFlag(long flag) = 0;
    virtual void SetFlags(long flags) = 0;
    virtual void ClearFlag(long flag) = 0;
    virtual bool IsFlagSet(long flag) = 0;
    virtual void Grid14() = 0;
    virtual void SetDefaultFont(cIGZFont* font) = 0;
    virtual cIGZFont* GetDefaultFont() = 0;
    virtual bool SetDefaultFontStyle(uint32 style) = 0;
    virtual bool GetDefaultFontStyle(uint32& style) = 0;
    virtual bool SetDefaultFontColor(uint32 color, long index) = 0;
    virtual bool SetDefaultFontColor(long index, cRZColor color) = 0;
    virtual bool GetDefaultFontColor(uint32& color, long index) = 0;
    virtual bool GetDefaultFontColor(long index, cRZColor& color) = 0;
    virtual bool SetDefaultFontColorByColumns(uint32 color, long index, long first, long count) = 0;
    virtual bool SetDefaultFontColorByRows(uint32 color, long index, long first, long count) = 0;
    virtual bool SetDefaultTextWrapping(bool value) = 0;
    virtual bool GetDefaultTextWrapping() = 0;
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom) = 0;
    virtual bool SetGutters(long left, long top, long right, long bottom) = 0;
    virtual bool GetCellGutters(long& left, long& top, long& right, long& bottom) = 0;
    virtual bool SetCellGutters(long left, long top, long right, long bottom) = 0;
    virtual void SetOutlineUse(bool use, uint32 color) = 0;
    virtual bool GetOutlineColor(cRZColor& color) = 0;
    virtual void Grid33() = 0;
    virtual bool SetOutlineColor(cRZColor color) = 0;
    virtual long PauseRecalculations(bool pause) = 0;
    virtual bool ActLikeAListbox(long columns, long selectionRule, bool multiple) = 0;
    virtual bool ScrollCellsVertically(long count) = 0;
    virtual bool ScrollCellsHorizontally(long count) = 0;
    virtual bool ScrollPagesVertically(long count) = 0;
    virtual bool ScrollPagesHorizontally(long count) = 0;
    virtual bool ScrollToColumn(long column) = 0;
    virtual bool ScrollToRow(long row) = 0;
    virtual bool ScrollToCell(long column, long row) = 0;
    virtual bool GetSelectionRules(long& first, long& second) = 0;
    virtual bool SetSelectionRules(long first, long second) = 0;
    virtual long GetSelectionCount() = 0;
    virtual bool GetSelection(long& column, long& row) = 0;
    virtual bool GetSelection(CellCoordinates* cells, long& count) = 0;
    virtual bool SelectSingleCell(long column, long row) = 0;
    virtual bool AddCellToSelection(long column, long row, bool select) = 0;
    virtual bool GetCellIsSelected(long column, long row) = 0;
    virtual bool ClearSelection() = 0;
    virtual bool EnableFixedRanges(bool columns, bool rows) = 0;
    virtual bool SetCellLimits(long columns, long rows) = 0;
    virtual bool GetCellLimits(long& columns, long& rows) = 0;
    virtual bool GetCellUsedRange(cRZRect& range) = 0;
    virtual bool GetCellVisibleRange(cRZRect& range) = 0;
    virtual bool IsColumnWithinBounds(long column) = 0;
    virtual bool IsRowWithinBounds(long row) = 0;
    virtual bool IsCellWithinBounds(long column, long row) = 0;
    virtual bool GetMostRecentlyAddedCell(long& column, long& row) = 0;
    virtual bool SetBackgroundColor(uint32 color) = 0;
    virtual bool SetBackgroundBitmap(cIGZUnknown* buffer) = 0;
    virtual bool SetGridColors(uint32 first, uint32 second) = 0;
    virtual void GetGridColors(uint32& first, uint32& second) = 0;
    virtual bool SetSoundID(long id) = 0;
    virtual bool SetColumnWrapping(long first, long count, long wrap) = 0;
    virtual bool SetRowWrapping(long first, long count, long wrap) = 0;
    virtual long GetSoundID() = 0;
    virtual void SetExtraData(long data) = 0;
    virtual bool SetSizeCachedColumns(long first, long count, long size) = 0;
    virtual void Unknown72() = 0;
    virtual bool SetSizeCachedRows(long first, long count, long size) = 0;
    virtual void Unknown74() = 0;
    virtual void Unknown75() = 0;
    virtual long GetColumnWidth(long first, long count) = 0;
    virtual long GetRowHeight(long first, long count) = 0;
    virtual bool GetColumnHeaderArea(long column, cRZRect& rect) = 0;
    virtual bool GetRowHeaderArea(long row, cRZRect& rect) = 0;
    virtual bool EnableHeaders(bool columns, bool rows) = 0;
    virtual bool GetHeaderSizes(long& column, long& row) = 0;
    virtual bool SetHeaderSizes(long column, long row) = 0;
    virtual bool SetHeadingFormat(const CellFormat& format) = 0;
    virtual bool GetColumnHeading(long column, cIGZString& text) = 0;
    virtual bool SetColumnHeading(long column, const cIGZString& text) = 0;
    virtual bool GetRowHeading(long row, cIGZString& text) = 0;
    virtual bool SetRowHeading(long row, const cIGZString& text) = 0;
    virtual bool ClearAllRowHeadings() = 0;
    virtual bool ClearAllColumnHeadings() = 0;
    virtual bool GetCellFormat(long column, long row, CellFormat& format) = 0;
    virtual bool SetCellFormat(long column, long row, const CellFormat& format) = 0;
    virtual bool ClearCellFormat(long column, long row) = 0;
    virtual bool GetColCellFormatExtra(long column, CellFormatExtra*& format) = 0;
    virtual bool GetRowCellFormatExtra(long row, CellFormatExtra*& format) = 0;
    virtual bool GetColRowCellFormatExtra(long column, long row, CellFormatExtra*& format) = 0;
    virtual bool SetCellFont(long column, long row, cIGZFont* font) = 0;
    virtual bool SetCellColor(long column, long row, long index, uint32 color) = 0;
    virtual bool SetCellAlignment(long column, long row, long alignment) = 0;
    virtual bool SetCellWrapping(long column, long row, long wrapping, long other) = 0;
    virtual bool SetCellBorder(long column, long row, long border, long color) = 0;
    virtual bool GetCellExtraData(long column, long row, void*& data) = 0;
    virtual bool ClearCell(long column, long row) = 0;
    virtual bool ClearCellRect(long column, long row, long width, long height) = 0;
    virtual void Grid104() = 0;
    virtual void Grid105() = 0;
    virtual void Grid106() = 0;
    virtual void Grid107() = 0;
    virtual void Grid108() = 0;
    virtual void Grid109() = 0;
    virtual void Grid110() = 0;
    virtual void Grid111() = 0;
    virtual bool GetCellRect(long column, long row, cRZRect& rect) = 0;
};

class cGZWinGrid : public cIGZWinGrid, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Refresh();
    virtual void SetArea(long left, long top, long right, long bottom);
    virtual bool GetGridArea(cRZRect& rect);
    virtual bool GetCellArea(cRZRect& rect);
    virtual void SetFlag(long flag);
    virtual void SetFlags(long flags);
    virtual void ClearFlag(long flag);
    virtual bool IsFlagSet(long flag);
    virtual void SetDefaultFont(cIGZFont* font);
    virtual cIGZFont* GetDefaultFont();
    virtual bool SetDefaultFontStyle(uint32 style);
    virtual bool GetDefaultFontStyle(uint32& style);
    virtual bool SetDefaultFontColor(uint32 color, long index);
    virtual bool SetDefaultFontColor(long index, cRZColor color);
    virtual bool GetDefaultFontColor(uint32& color, long index);
    virtual bool GetDefaultFontColor(long index, cRZColor& color);
    virtual bool SetDefaultFontColorByColumns(uint32 color, long index, long first, long count);
    virtual bool SetDefaultFontColorByRows(uint32 color, long index, long first, long count);
    virtual bool SetDefaultTextWrapping(bool value);
    virtual bool GetDefaultTextWrapping();
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom);
    virtual bool SetGutters(long left, long top, long right, long bottom);
    virtual bool GetCellGutters(long& left, long& top, long& right, long& bottom);
    virtual bool SetCellGutters(long left, long top, long right, long bottom);
    virtual void SetOutlineUse(bool use, uint32 color);
    virtual bool GetOutlineColor(cRZColor& color);
    virtual bool SetOutlineColor(cRZColor color);
    virtual long PauseRecalculations(bool pause);
    virtual bool ActLikeAListbox(long columns, long selectionRule, bool multiple);
    virtual bool ScrollCellsVertically(long count);
    virtual bool ScrollCellsHorizontally(long count);
    virtual bool ScrollPagesVertically(long count);
    virtual bool ScrollPagesHorizontally(long count);
    virtual bool ScrollToColumn(long column);
    virtual bool ScrollToRow(long row);
    virtual bool ScrollToCell(long column, long row);
    virtual bool GetSelectionRules(long& first, long& second);
    virtual bool SetSelectionRules(long first, long second);
    virtual long GetSelectionCount();
    virtual bool GetSelection(long& column, long& row);
    virtual bool GetSelection(CellCoordinates* cells, long& count);

    virtual bool SelectSingleCell(long column, long row);
    virtual bool AddCellToSelection(long column, long row, bool select);
    virtual bool GetCellIsSelected(long column, long row);
    virtual bool ClearSelection();
    virtual bool EnableFixedRanges(bool columns, bool rows);
    virtual bool SetCellLimits(long columns, long rows);
    virtual bool GetCellLimits(long& columns, long& rows);
    virtual bool GetCellUsedRange(cRZRect& range);
    virtual bool GetCellVisibleRange(cRZRect& range);
    virtual bool IsColumnWithinBounds(long column);
    virtual bool IsRowWithinBounds(long row);
    virtual bool IsCellWithinBounds(long column, long row);
    virtual bool GetMostRecentlyAddedCell(long& column, long& row);
    virtual bool SetBackgroundColor(uint32 color);
    virtual bool SetBackgroundBitmap(cIGZUnknown* buffer);
    virtual bool SetGridColors(uint32 first, uint32 second);
    virtual void GetGridColors(uint32& first, uint32& second);
    virtual bool SetSoundID(long id);
    virtual bool SetColumnWrapping(long first, long count, long wrap);
    virtual bool SetRowWrapping(long first, long count, long wrap);
    virtual long GetSoundID();
    virtual void SetExtraData(long data);
    virtual bool SetSizeCachedColumns(long first, long count, long size);
    virtual void Unknown72();
    virtual bool SetSizeCachedRows(long first, long count, long size);
    virtual void Unknown74();
    virtual void Unknown75();
    virtual long GetColumnWidth(long first, long count);
    virtual long GetRowHeight(long first, long count);
    virtual bool GetColumnHeaderArea(long column, cRZRect& rect);
    virtual bool GetRowHeaderArea(long row, cRZRect& rect);
    virtual bool EnableHeaders(bool columns, bool rows);
    virtual bool GetHeaderSizes(long& column, long& row);
    virtual bool SetHeaderSizes(long column, long row);
    virtual bool SetHeadingFormat(const CellFormat& format);
    virtual bool GetColumnHeading(long column, cIGZString& text);
    virtual bool SetColumnHeading(long column, const cIGZString& text);
    virtual bool GetRowHeading(long row, cIGZString& text);
    virtual bool SetRowHeading(long row, const cIGZString& text);
    virtual bool ClearAllRowHeadings();
    virtual bool ClearAllColumnHeadings();
    virtual bool GetCellFormat(long column, long row, CellFormat& format);
    virtual bool SetCellFormat(long column, long row, const CellFormat& format);
    virtual bool ClearCellFormat(long column, long row);
    virtual bool GetColCellFormatExtra(long column, CellFormatExtra*& format);
    virtual bool GetRowCellFormatExtra(long row, CellFormatExtra*& format);
    virtual bool GetColRowCellFormatExtra(long column, long row, CellFormatExtra*& format);
    virtual bool SetCellFont(long column, long row, cIGZFont* font);
    virtual bool SetCellColor(long column, long row, long index, uint32 color);
    virtual bool SetCellAlignment(long column, long row, long alignment);
    virtual bool SetCellWrapping(long column, long row, long wrapping, long other);
    virtual bool SetCellBorder(long column, long row, long border, long color);
    virtual bool GetCellExtraData(long column, long row, void*& data);
    virtual bool ClearCell(long column, long row);
    virtual bool ClearCellRect(long column, long row, long width, long height);
    virtual void Grid104();
    virtual void Grid105();
    virtual void Grid106();
    virtual void Grid107();
    virtual void Grid108();
    virtual void Grid109();
    virtual void Grid110();
    virtual void Grid111();
    virtual bool GetCellRect(long column, long row, cRZRect& rect);

    void FinalRelease();
    void DisposeOfAllCellData();         // guess
    void SetDefaultFormatting();         // guess
    void RecalculateAll();               // guess
    void SetScrollBarValues();           // guess
    void UpdateScrollBars(bool vertical, bool horizontal);  // guess
    long GetColumnWidthInternal(long column);
    long GetRowHeightInternal(long row);
    void DisposeOfCellData(long column, long row, CellData* data, bool destroy);
    CellData** FindCell(long column, long row);  // guess
    long GetColumnWidth(long column);    // guess
    long GetRowHeight(long row);         // guess

    uint32 mFlags;           // guess
    long mUnit;              // guess
    bool mInvalid;           // guess
    long mRecalcState;       // guess
    long mUnknown10C;
    long mGutterLeft;        // guess
    long mGutterTop;         // guess
    long mGutterRight;       // guess
    long mGutterBottom;      // guess
    long mCellGutterLeft;    // guess
    long mCellGutterTop;     // guess
    long mCellGutterRight;   // guess
    long mCellGutterBottom;  // guess
    long mColumnHeaderHeight;  // guess
    long mRowHeaderWidth;      // guess
    long mGridWidth;         // guess
    long mGridHeight;        // guess
    long mCellWidth;         // guess
    long mCellHeight;        // guess
    long mFirstColumn;       // guess
    long mFirstRow;          // guess
    float mVisibleColumns;  // guess
    float mVisibleRows;     // guess
    long mColumnCount;       // guess
    long mRowCount;          // guess
    long mExtraData;  // guess
    long mUnknown164;
    uint32 mOutlineColor;    // guess
    uint32 mGridColorFirst;   // guess
    uint32 mGridColorSecond;  // guess
    long mUnknown174[2];
    long mLastColumn;  // guess
    long mLastRow;     // guess
    cRZGridRefPtr<cIGZUnknown> mBuffer;      // guess
    cRZGridRefPtr<cIGZUnknown> mBackground;  // guess
    long mUnknown18C[8];
    long mSelectionRuleFirst;   // guess
    long mSelectionRuleSecond;  // guess
    std::list<CellCoordinates> mSelection;  // guess
    long mSoundID;  // guess
    cRZSparseMatrix<CellFormatExtra> mColumnFormats;  // guess
    cRZSparseMatrix<CellFormatExtra> mRowFormats;     // guess
    cRZSparseMatrix<CellData*> mCells;                // guess
    CellFormat mDefaultFormat;  // guess
    long mUnknown244[8];
    uint32 mFontStyle;  // guess
    long mUnknown268[5];
    cRZGridRefPtr<cIGZWinScrollBar> mVerticalScrollBar;    // guess
    cRZGridRefPtr<cIGZWinScrollBar> mHorizontalScrollBar;  // guess
    cRZGridRefPtr<cIGZUnknown> mUnknown284;
    cRZGridRefPtr<cIGZUnknown> mUnknown288;
    long mUnknown28C[11];
    std::map<int, cRZString> mColumnHeadings;  // guess
    std::map<int, cRZString> mRowHeadings;     // guess
    CellFormat mHeadingFormat;                  // guess
};

__forceinline cIGZWinGrid::CellData** cGZWinGrid::FindCell(long column, long row) {  // guess
    CellData** cell = 0;
    if (mCells.GetElement(column, row, cell) && cell) return cell;
    return 0;
}

bool cGZWinGrid::SelectSingleCell(long column, long row) {
    if (mSelectionRuleSecond > 0 && (!GetCellIsSelected(column, row) || mSelection.size() != 1)) {
        ClearSelection();
        AddCellToSelection(column, row, true);
        SetScrollBarValues();
        return true;
    }
    return false;
}

bool cGZWinGrid::GetCellIsSelected(long column, long row) {
    if (mSelectionRuleFirst == 0) {
        for (const CellCoordinates& cell : mSelection)
        if (column == cell.mColumn) return true;
    } else if (mSelectionRuleFirst == 1) {
        for (const CellCoordinates& cell : mSelection)
        if (row == cell.mRow) return true;
    } else {
        for (const CellCoordinates& cell : mSelection)
        if (column == cell.mColumn && row == cell.mRow) return true;
    }
    return false;
}

bool cGZWinGrid::ClearSelection() {
    if (mSelection.size() != 0) {
        mSelection.clear();
        SetScrollBarValues();
    }
    return true;
}

bool cGZWinGrid::EnableFixedRanges(bool columns, bool rows) {
    if (columns)
    SetFlag(0x2000);
    else {
        ClearFlag(0x2000);
        mColumnCount = -1;
    }
    if (rows)
    SetFlag(0x4000);
    else {
        ClearFlag(0x4000);
        mRowCount = -1;
    }
    return true;
}

bool cGZWinGrid::SetCellLimits(long columns, long rows) {
    mColumnCount = columns;
    mRowCount = rows;
    return true;
}

bool cGZWinGrid::GetCellLimits(long& columns, long& rows) {
    columns = mColumnCount;
    rows = mRowCount;
    return true;
}

bool cGZWinGrid::GetCellUsedRange(cRZRect& range) {
    long other;
    long left = mCells.GetMinX(other);
    if (left != (long)0x80000000) {
        range.mLeft = left;
        range.mTop = mCells.GetMinY(other);
        range.mRight = mCells.GetMaxX(other);
        range.mBottom = mCells.GetMaxY(other);
        return true;
    }
    range.mLeft = 0;
    range.mTop = 0;
    range.mRight = 0;
    range.mBottom = 0;
    return false;
}

bool cGZWinGrid::GetCellVisibleRange(cRZRect& range) {
    range.mLeft = mFirstColumn;
    range.mTop = mFirstRow;
    range.mRight = (long)mVisibleColumns + mFirstColumn;
    range.mBottom = (long)mVisibleRows + mFirstRow;
    return true;
}

bool cGZWinGrid::IsColumnWithinBounds(long column) {
    return mColumnCount == 0 || mColumnCount == -1 || (column >= 0 && column < mColumnCount);
}

bool cGZWinGrid::IsRowWithinBounds(long row) {
    return mRowCount == 0 || mRowCount == -1 || (row >= 0 && row < mRowCount);
}

bool cGZWinGrid::IsCellWithinBounds(long column, long row) {
    return IsColumnWithinBounds(column) && IsRowWithinBounds(row);
}

bool cGZWinGrid::GetMostRecentlyAddedCell(long& column, long& row) {
    column = mLastColumn;
    row = mLastRow;
    return column != -1;
}

bool cGZWinGrid::SetBackgroundColor(uint32 color) {
    Win119(color);
    return true;
}

bool cGZWinGrid::SetBackgroundBitmap(cIGZUnknown* buffer) {
    if (buffer) buffer->AddRef();
    if (mBuffer) mBuffer->Release();
    mBuffer.mPtr = buffer;
    return true;
}

bool cGZWinGrid::SetGridColors(uint32 first, uint32 second) {
    mGridColorFirst = ConvertNativeColor(first);
    mGridColorSecond = ConvertNativeColor(second);
    return true;
}

void cGZWinGrid::GetGridColors(uint32& first, uint32& second) {
    first = mGridColorFirst;
    second = mGridColorSecond;
}

bool cGZWinGrid::SetSoundID(long id) {
    mSoundID = id;
    return true;
}

bool cGZWinGrid::SetColumnWrapping(long first, long count, long wrap) {
    for (long i = first, end = first + count; i < end; i++) {
        CellFormatExtra* format;
        if (mColumnFormats.GetElement(i, 0, format)) {
            format->mWrapping = (unsigned char)wrap;
        } else {
            CellFormatExtra newFormat;
            newFormat.mWrapping = (unsigned char)wrap;
            mColumnFormats.SetElement(i, 0, newFormat, false);
        }
    }
    return true;
}

bool cGZWinGrid::SetRowWrapping(long first, long count, long wrap) {
    for (long i = first, end = first + count; i < end; i++) {
        CellFormatExtra* format;
        if (mRowFormats.GetElement(0, i, format)) {
            format->mWrapping = (unsigned char)wrap;
        } else {
            CellFormatExtra newFormat;
            newFormat.mWrapping = (unsigned char)wrap;
            mRowFormats.SetElement(0, i, newFormat, false);
        }
    }
    return true;
}

long cGZWinGrid::GetSoundID() {
    return mSoundID;
}

void cGZWinGrid::SetExtraData(long data) {
    mExtraData = data;
}

bool cGZWinGrid::SetSizeCachedColumns(long first, long count, long size) {
    long value = size >= 0 ? size : 0;
    for (long i = first, end = first + count; i < end; i++) {
        CellFormatExtra* format;
        if (mColumnFormats.GetElement(i, 0, format)) {
            format->mSize = (uint16)value;
        } else {
            CellFormatExtra newFormat;
            newFormat.mSize = (uint16)value;
            mColumnFormats.SetElement(i, 0, newFormat, false);
        }
    }
    return true;
}

bool cGZWinGrid::SetSizeCachedRows(long first, long count, long size) {
    long value = size >= 0 ? size : 0;
    for (long i = first, end = first + count; i < end; i++) {
        CellFormatExtra* format;
        if (mRowFormats.GetElement(0, i, format)) {
            format->mSize = (uint16)value;
        } else {
            CellFormatExtra newFormat;
            newFormat.mSize = (uint16)value;
            mRowFormats.SetElement(0, i, newFormat, false);
        }
    }
    return true;
}

long cGZWinGrid::GetColumnWidth(long first, long count) {
    long total = 0;
    while (count > 0) {
        count--;
        total += GetColumnWidthInternal(first);
        first++;
    }
    return total;
}

long cGZWinGrid::GetRowHeight(long first, long count) {
    long total = 0;
    while (count > 0) {
        count--;
        total += GetRowHeightInternal(first);
        first++;
    }
    return total;
}

bool cGZWinGrid::GetColumnHeaderArea(long column, cRZRect& rect) {
    if (mFlags & 8) {
        if (column == -1) {
            rect.Set(0, 0, GetW(), GetH());
            rect.mLeft = mGutterLeft;
            rect.mTop = mGutterTop;
            rect.mRight -= mGutterRight;
            rect.mBottom = mColumnHeaderHeight + rect.mTop;
            return true;
        }
        if (GetCellRect(column, 0, rect)) {
            rect.mTop = mGutterTop;
            rect.mBottom = mColumnHeaderHeight + rect.mTop;
            return true;
        }
    }
    return false;
}

bool cGZWinGrid::GetRowHeaderArea(long row, cRZRect& rect) {
    if (mFlags & 0x10) {
        if (row == -1) {
            rect.Set(0, 0, GetW(), GetH());
            rect.mLeft = mGutterLeft;
            rect.mTop = mGutterTop;
            rect.mRight = mColumnHeaderHeight + rect.mLeft;
            rect.mBottom -= mGutterBottom;
            return true;
        }
        if (GetCellRect(0, row, rect)) {
            rect.mLeft = mGutterLeft;
            rect.mRight = mRowHeaderWidth + rect.mLeft;
            return true;
        }
    }
    return false;
}

bool cGZWinGrid::EnableHeaders(bool columns, bool rows) {
    if (columns)
    SetFlag(8);
    else
    ClearFlag(8);
    if (rows)
    SetFlag(0x10);
    else
    ClearFlag(0x10);
    return false;
}

bool cGZWinGrid::GetHeaderSizes(long& column, long& row) {
    column = mColumnHeaderHeight;
    row = mRowHeaderWidth;
    return true;
}

bool cGZWinGrid::SetHeaderSizes(long column, long row) {
    mColumnHeaderHeight = column;
    mRowHeaderWidth = row;
    mInvalid = true;
    SetScrollBarValues();
    return true;
}

bool cGZWinGrid::SetHeadingFormat(const CellFormat& format) {
    if (format.mFont) format.mFont->AddRef();
    if (mHeadingFormat.mFont) mHeadingFormat.mFont->Release();
    mHeadingFormat = format;
    mInvalid = true;
    SetScrollBarValues();
    return true;
}

bool cGZWinGrid::GetColumnHeading(long column, cIGZString& text) {
    text = mColumnHeadings[column];
    return true;
}

bool cGZWinGrid::SetColumnHeading(long column, const cIGZString& text) {
    static_cast<cIGZString&>(mColumnHeadings[column]) = text;
    return true;
}

bool cGZWinGrid::GetRowHeading(long row, cIGZString& text) {
    text = mRowHeadings[row];
    return true;
}

bool cGZWinGrid::SetRowHeading(long row, const cIGZString& text) {
    static_cast<cIGZString&>(mRowHeadings[row]) = text;
    return true;
}

bool cGZWinGrid::ClearAllRowHeadings() {
    mRowHeadings.clear();
    return true;
}

bool cGZWinGrid::ClearAllColumnHeadings() {
    mColumnHeadings.clear();
    return true;
}

bool cGZWinGrid::SetCellFormat(long column, long row, const CellFormat& format) {
    bool released = false;
    CellData** cell = 0;
    if (column == -1) {
        if (row == column) {
            if (format.mFont) format.mFont->AddRef();
            if (mDefaultFormat.mFont) mDefaultFormat.mFont->Release();
            mDefaultFormat = format;
            return true;
        }
        CellFormatExtra* extra = 0;
        if (!mRowFormats.GetElement(0, row, extra)) {
            CellFormatExtra newFormat;
            mRowFormats.SetElement(0, row, newFormat, false);
            mRowFormats.GetElement(0, row, extra);
        }
        CellFormatExtra* target = extra;
        if (target) {
            if (format.mFont) format.mFont->AddRef();
            if (target->mFont) target->mFont->Release();
            CellFormatExtra temp(format);
            *target = temp;
        }
        return true;
    } else if (row == -1) {
        CellFormatExtra* extra = 0;
        if (!mColumnFormats.GetElement(column, 0, extra)) {
            CellFormatExtra newFormat;
            mColumnFormats.SetElement(column, 0, newFormat, false);
            mColumnFormats.GetElement(column, 0, extra);
        }
        CellFormatExtra* target = extra;
        if (target) {
            if (format.mFont) format.mFont->AddRef();
            if (target->mFont) target->mFont->Release();
            CellFormatExtra temp(format);
            *target = temp;
        }
        return true;
    } else {
        if (IsCellWithinBounds(column, row)) {
            if (mCells.GetElement(column, row, cell) && cell) {
                CellData** found = cell;
                if (format.mFont) format.mFont->AddRef();
                if ((*found)->mFormat) {
                    if ((*found)->mFormat->mFont) {
                        (*found)->mFormat->mFont->Release();
                        released = true;
                    }
                } else {
                    (*found)->mFormat = new CellFormat;
                    released = true;
                }
                *(*found)->mFormat = format;
            } else {
                CellData* data = new CellData(0, 0, 0, 0, 0, 0);
                CellData* entry = data;
                data->mFormat = new CellFormat;
                *data->mFormat = format;
                mCells.SetElement(column, row, entry, false);
                released = true;
            }
            if (format.mFont || released) mInvalid = true;
            SetScrollBarValues();
            return true;
        }
        return false;
    }
}

bool cGZWinGrid::ClearCellFormat(long column, long row) {
    bool released = false;
    CellData** found = FindCell(column, row);
    if (found && (*found)->mFormat) {
        if ((*found)->mFormat->mFont) {
            (*found)->mFormat->mFont->Release();
            released = true;
        }
        delete (*found)->mFormat;
        (*found)->mFormat = 0;
        if (!(*found)->mWindow) {
            mCells.RemoveElement(column, row, 0);
            mInvalid = true;
        } else if (released) {
            mInvalid = true;
        }
    }
    SetScrollBarValues();
    return true;
}

bool cGZWinGrid::GetColCellFormatExtra(long column, CellFormatExtra*& format) {
    return mColumnFormats.GetElement(column, 0, format);
}

bool cGZWinGrid::GetRowCellFormatExtra(long row, CellFormatExtra*& format) {
    return mRowFormats.GetElement(0, row, format);
}

bool cGZWinGrid::GetColRowCellFormatExtra(long column, long row, CellFormatExtra*& format) {
    if (GetColCellFormatExtra(column, format)) return true;
    return GetRowCellFormatExtra(row, format);
}

bool cGZWinGrid::SetCellFont(long column, long row, cIGZFont* font) {
    if (IsCellWithinBounds(column, row)) {
        bool changed = false;
        CellData** cell = 0;
        if (font) {
            font->AddRef();
            changed = true;
        }
        if (mCells.GetElement(column, row, cell) && cell) {
            CellData** found = cell;
            if ((*found)->mFormat) {
                if ((*found)->mFormat->mFont) {
                    (*found)->mFormat->mFont->Release();
                    changed = true;
                }
            } else {
                (*found)->mFormat = new CellFormat;
            }
            (*found)->mFormat->mFont = font;
        } else {
            CellData* data = new CellData(0, 0, 0, 0, 0, 0);
            CellData* entry = data;
            data->mFormat = new CellFormat;
            data->mFormat->mFont = font;
            mCells.SetElement(column, row, entry, false);
        }
        if (changed) {
            mInvalid = true;
            SetScrollBarValues();
        }
        return true;
    }
    return false;
}

bool cGZWinGrid::SetCellColor(long column, long row, long index, uint32 color) {
    if (IsCellWithinBounds(column, row)) {
        CellData** found = FindCell(column, row);
        if (found) {
            if (!(*found)->mFormat) (*found)->mFormat = new CellFormat;
            (*found)->mFormat->mColors[index] = color;
        } else {
            CellData* data = new CellData(0, 0, 0, 0, 0, 0);
            CellData* entry = data;
            data->mFormat = new CellFormat;
            data->mFormat->mColors[index] = color;
            mCells.SetElement(column, row, entry, false);
        }
        SetScrollBarValues();
        return true;
    }
    return false;
}

bool cGZWinGrid::SetCellAlignment(long column, long row, long alignment) {
    if (IsCellWithinBounds(column, row)) {
        CellData** found = FindCell(column, row);
        if (found) {
            if (!(*found)->mFormat) (*found)->mFormat = new CellFormat;
            (*found)->mFormat->mAlignment = (unsigned char)alignment;
        } else {
            CellData* data = new CellData(0, 0, 0, 0, 0, 0);
            CellData* entry = data;
            data->mFormat = new CellFormat;
            data->mFormat->mAlignment = (unsigned char)alignment;
            mCells.SetElement(column, row, entry, false);
        }
        SetScrollBarValues();
        return true;
    }
    return false;
}

bool cGZWinGrid::SetCellWrapping(long column, long row, long wrapping, long other) {
    if (IsCellWithinBounds(column, row)) {
        CellData** found = FindCell(column, row);
        if (found) {
            if (!(*found)->mFormat) (*found)->mFormat = new CellFormat;
            (*found)->mFormat->mWrapping = (unsigned char)wrapping;
            (*found)->mFormat->mUnknown1E = (unsigned char)other;
        } else {
            CellData* data = new CellData(0, 0, 0, 0, 0, 0);
            CellData* entry = data;
            data->mFormat = new CellFormat;
            data->mFormat->mWrapping = (unsigned char)wrapping;
            data->mFormat->mUnknown1E = (unsigned char)other;
            mCells.SetElement(column, row, entry, false);
        }
        SetScrollBarValues();
        return true;
    }
    return false;
}

bool cGZWinGrid::SetCellBorder(long column, long row, long border, long color) {
    if (IsCellWithinBounds(column, row)) {
        CellData** found = FindCell(column, row);
        if (found) {
            if (!(*found)->mFormat) (*found)->mFormat = new CellFormat;
            (*found)->mFormat->mBorder = (unsigned char)border;
            (*found)->mFormat->mBorderColor = color;
        } else {
            CellData* data = new CellData(0, 0, 0, 0, 0, 0);
            CellData* entry = data;
            data->mFormat = new CellFormat;
            data->mFormat->mBorder = (unsigned char)border;
            data->mFormat->mBorderColor = color;
            mCells.SetElement(column, row, entry, false);
        }
        SetScrollBarValues();
        return true;
    }
    return false;
}

bool cGZWinGrid::GetCellExtraData(long column, long row, void*& data) {
    CellData** cell;
    if (mCells.GetElement(column, row, cell)) {
        data = (*cell)->mExtraData;
        return true;
    }
    return false;
}

bool cGZWinGrid::ClearCell(long column, long row) {
    bool selected = AddCellToSelection(column, row, false);
    CellData* data;
    if (mCells.RemoveElement(column, row, &data)) {
        DisposeOfCellData(column, row, data, true);
        mInvalid = true;
        SetScrollBarValues();
    } else if (selected) {
        SetScrollBarValues();
    }
    return true;
}

bool cGZWinGrid::ClearCellRect(long column, long row, long width, long height) {
    if (width > 0 && height > 0) {
        cRZRect range;
        GetCellUsedRange(range);
        if (column < range.mLeft) column = range.mLeft;
        if (column + width > range.mRight + 1) width = range.mRight - column + 1;
        if (row < range.mTop) row = range.mTop;
        if (height + row > range.mBottom + 1) height = range.mBottom - row + 1;
        if (width > 0 && height > 0) {
            for (long c = column; c < column + width; c++)
            for (long r = row; r < row + height; r++) ClearCell(c, r);
            SetScrollBarValues();
        }
    }
    return true;
}
