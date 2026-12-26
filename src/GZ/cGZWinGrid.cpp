#include "IGZUnknown.h"
#include <list>
#include <map>

struct cGZMessage;
void* FastAllocate(uint32 size);  // guess

class cGZWinGridCellPool {  // guess
public:
    void Init(uint32 size);          // guess
    void AllocateBlock();          // guess
    uint32 mElementSize;           // guess
    uint32 mBlockSize;             // guess
    void* mBlocks;                 // guess
    void* mFreeList;               // guess
};

class cIGZString;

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
    void Normalize();  // guess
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
    virtual void SetArea(long left, long top, long right, long bottom);  // guess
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
    virtual uint32 ConvertColor(uint32 color);  // guess
    virtual uint32 ConvertNativeColor(uint32 color);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cGZWin();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetFlag(uint32 flag, bool value);
    void SetArea(long left, long top, long right, long bottom);
    bool IsVisible();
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

class cIGZWinGrid : public cIGZUnknown {
public:
    struct CellFormat;
    struct CellFormatExtra;
    struct CellData;

    struct CellCoordinates {
        long mColumn;
        long mRow;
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
    virtual bool DeleteColumns(long first, long count, long mode) = 0;  // guess
    virtual bool DeleteRows(long first, long count, long mode) = 0;  // guess
    virtual bool MoveColumns(long from, long to, long count, bool move) = 0;  // guess
    virtual bool MoveRows(long from, long to, long count, bool move) = 0;  // guess
    virtual void Grid110() = 0;
    virtual void Grid111() = 0;
    virtual bool GetCellRect(long column, long row, cRZRect& rect) = 0;
};

template <class T>
class cRZSparseMatrix {  // guess
public:
    struct Entry {
        long x;
        T value;
    };
    struct Row {
        long y;
        std::map<long, Entry> cols;

        bool Find(long x, Entry** out) {
            std::map<long, Entry>::iterator it = cols.find(x);
            if (it != cols.end()) {
                *out = &it->second;
                return true;
            }
            return false;
        }
    };
    typedef std::map<long, Row> Rows;
    struct CellInfo {
        long x;
        long y;
        T value;
    };

    bool FindRow(long y, Row** out) {
        Rows::iterator it = mRows.find(y);
        if (it != mRows.end()) {
            *out = &it->second;
            return true;
        }
        return false;
    }

    bool GetElement(long x, long y, T*& element) {  // guess
        Row* row;
        if (!FindRow(y, &row)) return false;
        Entry* entry;
        if (!row->Find(x, &entry)) return false;
        if (&element) element = &entry->value;
        return true;
    }
    bool SetElement(long x, long y, const T& value, bool flag);  // guess
    bool SetElement(long x, long y, const T& value, T* oldValue);  // guess
    bool RemoveElement(long x, long y, T* oldValue) {          // guess
        Rows::iterator rowIt = mRows.find(y);
        if (rowIt == mRows.end()) return false;
        Row& row = rowIt->second;
        std::map<long, Entry>::iterator it = row.cols.find(x);
        if (it == row.cols.end()) return false;
        if (oldValue) *oldValue = it->second.value;
        row.cols.erase(it);
        mCount--;
        if (row.cols.empty()) mRows.erase(rowIt);
        return true;
    }
    bool Clear() {  // guess
        if (mUnknown1C) {
            mRows.clear();
            mCount = 0;
            mUnknown1C = false;
        }
        return true;
    }
    long GetMinX(long& y);                                     // guess
    long GetMinY(long& x);                                     // guess
    long GetMaxX(long& y);                                     // guess
    long GetMaxY(long& x);                                     // guess

    long GetRowCellCount(long y) {  // guess
        Row* row;
        if (FindRow(y, &row)) return row->cols.size();
        return 0;
    }
    long GetColumnCellCount(long x) {  // guess
        long count = 0;
        for (Rows::iterator it = mRows.begin(); it != mRows.end(); ++it) {
            if (it->second.cols.find(x) != it->second.cols.end()) count++;
        }
        return count;
    }
    long GetElements(long minX, long maxX, long minY, long maxY, CellInfo* out);  // guess

    Rows mRows;
    long mCount;
    long mMinY;
    long mMaxY;
    long mMinX;
    long mMaxX;
    bool mUnknown1C;
};

struct cIGZWinGrid::CellFormat {  // guess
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

struct cIGZWinGrid::CellFormatExtra : public CellFormat {  // guess
    CellFormatExtra();
    explicit CellFormatExtra(const CellFormat& format);

    short mSize;  // guess
    short mSize2;  // guess
};

struct cIGZWinGrid::CellData {
    CellData(long a, long b, long c, long d, long e, long f);  // guess
    static void* operator new(size_t size);
    static void operator delete(void* p);

    void* mExtraData;      // guess
    long mUnknown04[2];
    long mWindow;          // guess
    CellFormat* mFormat;   // guess
    void* mUserData;       // guess
    long mUnknown18;
};

class cGZWinGrid : public cIGZWinGrid, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cGZWinGrid();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Refresh();
    virtual void SetArea(long left, long top, long right, long bottom);
    virtual bool GetGridArea(cRZRect& rect);
    virtual bool GetCellArea(cRZRect& rect);
    virtual void SetFlag(long flag);
    virtual void SetFlag(uint32 flag, bool value);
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
    virtual bool DeleteColumns(long first, long count, long mode);  // guess
    virtual bool DeleteRows(long first, long count, long mode);  // guess
    virtual bool MoveColumns(long from, long to, long count, bool move);  // guess
    virtual bool MoveRows(long from, long to, long count, bool move);  // guess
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
    void UpdateColumnWidth(long column, long count, long width);  // guess
    void UpdateRowHeight(long row, long count, long height);      // guess
    long GetCellHeight(long column, long row, CellData* data);    // guess

    uint32 mFlags;           // guess
    long mUnit;              // guess
    bool mInvalid;           // guess
    long mRecalcState;       // guess
    bool mUnknown10C;        // guess
    char mPad10D[3];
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
    long mUnknown150[2];
    long mColumnCount;       // guess
    long mRowCount;          // guess
    long mExtraData;         // guess
    long mUnknown164;
    uint32 mOutlineColor;    // guess
    long mUnknown16C[6];
    cRZGridRefPtr<cIGZUnknown> mBuffer;      // guess
    cRZGridRefPtr<cIGZUnknown> mBackground;  // guess
    long mUnknown18C[8];
    long mSelectionRuleFirst;   // guess
    long mSelectionRuleSecond;  // guess
    std::list<CellCoordinates> mSelection;  // guess
    long mUnknown1BC;
    cRZSparseMatrix<CellFormatExtra> mColumnFormats;  // guess
    cRZSparseMatrix<CellFormatExtra> mRowFormats;     // guess
    cRZSparseMatrix<CellData*> mCells;                // guess
    cRZGridRefPtr<cIGZFont> mFont;  // guess
    uint32 mFontColors[6];            // guess
    long mUnknown23C[10];
    uint32 mFontStyle;  // guess
    long mUnknown268[5];
    cRZGridRefPtr<cIGZWinScrollBar> mVerticalScrollBar;    // guess
    cRZGridRefPtr<cIGZWinScrollBar> mHorizontalScrollBar;  // guess
    cRZGridRefPtr<cIGZUnknown> mUnknown284;
    cRZGridRefPtr<cIGZUnknown> mUnknown288;
    long mUnknown28C[15];
    cRZGridRefPtr<cIGZUnknown> mUnknown2C8;
};

bool cGZWinGrid::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xdaa6b9be:
        *out = static_cast<cIGZWinGrid*>(this);
        AddRef();
        return true;
    default:
        return cGZWin::QueryInterface(id, out);
    }
}

uint32 cGZWinGrid::Release() {
    if (mRefCount > 1) return --mRefCount;
    FinalRelease();
    return 0;
}

bool cGZWinGrid::Init() {
    if (!IsVisible()) {
        cGZWin::Init();
        cIGZUnitProvider* provider = GZUnitProvider();
        mUnit = provider ? provider->GetUnit() : 1;
        SetDefaultFormatting();
        cIGZFontSys* fontSys = GZFontSys();
        if (fontSys && !mFont) {
            SetDefaultFont(fontSys->GetFont(mFontStyle ? mFontStyle : 0x68963c4c));
        }
        RecalculateAll();
    }
    return true;
}

bool cGZWinGrid::Shutdown() {
    DisposeOfAllCellData();
    mBuffer = 0;
    mBackground = 0;
    mFont = 0;
    mUnknown2C8 = 0;
    mVerticalScrollBar = 0;
    mHorizontalScrollBar = 0;
    mUnknown284 = 0;
    mUnknown288 = 0;
    return cGZWin::Shutdown();
}

bool cGZWinGrid::Refresh() {
    RecalculateAll();
    mInvalid = true;
    return true;
}

void cGZWinGrid::SetArea(long left, long top, long right, long bottom) {
    cIGZWin::SetArea(left, top, right, bottom);
    if (IsVisible()) {
        cRZRect grid;
        cRZRect cells;
        GetGridArea(grid);
        GetCellArea(cells);
        mGridWidth = grid.mRight - grid.mLeft;
        mGridHeight = grid.mBottom - grid.mTop;
        mCellWidth = cells.mRight - cells.mLeft;
        mCellHeight = cells.mBottom - cells.mTop;
        mInvalid = true;
        SetScrollBarValues();
    }
}

bool cGZWinGrid::GetGridArea(cRZRect& rect) {
    rect.Set(0, 0, GetW(), GetH());
    rect.mLeft = mGutterLeft;
    rect.mTop = mGutterTop;
    rect.mRight -= mGutterRight;
    rect.mBottom -= mGutterBottom;
    return true;
}

bool cGZWinGrid::GetCellArea(cRZRect& rect) {
    rect.Set(0, 0, GetW(), GetH());
    rect.mLeft = mGutterLeft;
    rect.mTop = mGutterTop;
    rect.mRight -= mGutterRight;
    rect.mBottom -= mGutterBottom;
    if (mFlags & 8) rect.mTop += mColumnHeaderHeight;
    if (mFlags & 0x10) rect.mLeft += mRowHeaderWidth;
    if (mVerticalScrollBar) rect.mRight -= mVerticalScrollBar->AsIGZWin()->GetW();
    if (mHorizontalScrollBar) rect.mBottom -= mHorizontalScrollBar->AsIGZWin()->GetH();
    return true;
}

void cGZWinGrid::SetFlag(long flag) {
    if (!(mFlags & flag)) SetFlags(mFlags | flag);
}

void cGZWinGrid::SetFlag(uint32 flag, bool value) {
    if (flag == 2) {
        if (mVerticalScrollBar) mVerticalScrollBar->AsIGZWin()->SetFlag(2, value);
        if (mHorizontalScrollBar) mHorizontalScrollBar->AsIGZWin()->SetFlag(2, value);
    }
    cGZWin::SetFlag(flag, value);
}

void cGZWinGrid::SetFlags(long flags) {
    if (flags != mFlags) {
        uint32 changed = mFlags ^ flags;
        mFlags = flags;
        if (changed & 6) {
            UpdateScrollBars(!(flags & 4), !(flags & 2));
            mInvalid = true;
            SetScrollBarValues();
        }
        if (changed & 0x40000) {
            if (mFlags & 0x40000) {
                if (!IsOnTop()) BringToTop();
            } else {
                if (IsOnTop()) SendToBottom();
            }
        }
    }
}

void cGZWinGrid::ClearFlag(long flag) {
    if (flag & mFlags) SetFlags(mFlags & ~flag);
}

bool cGZWinGrid::IsFlagSet(long flag) {
    return (mFlags & flag) != 0;
}

cIGZFont* cGZWinGrid::GetDefaultFont() {
    return mFont;
}

bool cGZWinGrid::SetDefaultFontStyle(uint32 style) {
    mFontStyle = style;
    if (IsVisible() || mFont) {
        SetDefaultFont(GZFontSys()->GetFont(mFontStyle ? mFontStyle : 0x68963c4c));
    }
    return true;
}

bool cGZWinGrid::GetDefaultFontStyle(uint32& style) {
    style = mFontStyle;
    return true;
}

bool cGZWinGrid::SetDefaultFontColor(long index, cRZColor color) {
    if ((uint32)index < 6) {
        mFontColors[index] = ConvertColor(color.mColor);
        return true;
    }
    return false;
}

bool cGZWinGrid::SetDefaultFontColor(uint32 color, long index) {
    if ((uint32)index < 6) {
        mFontColors[index] = color;
        return true;
    }
    return false;
}

bool cGZWinGrid::GetDefaultFontColor(long index, cRZColor& color) {
    if ((uint32)index < 6) {
        color.mColor = ConvertNativeColor(mFontColors[index]);
        return true;
    }
    return false;
}

bool cGZWinGrid::GetDefaultFontColor(uint32& color, long index) {
    if ((uint32)index < 6) {
        color = mFontColors[index];
        return true;
    }
    return false;
}

bool cGZWinGrid::SetDefaultTextWrapping(bool value) {
    if (value != IsFlagSet(0x800)) {
        if (value)
            SetFlag(0x800);
        else
            ClearFlag(0x800);
        mInvalid = true;
        SetScrollBarValues();
    }
    return true;
}

bool cGZWinGrid::GetDefaultTextWrapping() {
    return IsFlagSet(0x800);
}

bool cGZWinGrid::GetGutters(long& left, long& top, long& right, long& bottom) {
    left = mGutterLeft;
    top = mGutterTop;
    right = mGutterRight;
    bottom = mGutterBottom;
    return true;
}

bool cGZWinGrid::SetGutters(long left, long top, long right, long bottom) {
    mGutterLeft = left;
    mGutterTop = top;
    mGutterRight = right;
    mGutterBottom = bottom;
    mInvalid = true;
    SetScrollBarValues();
    return true;
}

bool cGZWinGrid::GetCellGutters(long& left, long& top, long& right, long& bottom) {
    left = mCellGutterLeft;
    top = mCellGutterTop;
    right = mCellGutterRight;
    bottom = mCellGutterBottom;
    return true;
}

bool cGZWinGrid::SetCellGutters(long left, long top, long right, long bottom) {
    mCellGutterLeft = left;
    mCellGutterTop = top;
    mCellGutterRight = right;
    mCellGutterBottom = bottom;
    return true;
}

void cGZWinGrid::SetOutlineUse(bool use, uint32 color) {
    if (use)
        mFlags |= 0x200;
    else
        mFlags &= ~0x200;
    mOutlineColor = color;
}

bool cGZWinGrid::GetOutlineColor(cRZColor& color) {
    color.mColor = mOutlineColor;
    return true;
}

bool cGZWinGrid::SetOutlineColor(cRZColor color) {
    mOutlineColor = color.mColor;
    return true;
}

bool cGZWinGrid::ActLikeAListbox(long columns, long selectionRule, bool multiple) {
    mRowCount = -1;
    mFlags = (mFlags & 0xfffc2ba6) | 0x2ba6;
    mColumnCount = columns;
    mSelectionRuleFirst = 1;
    mSelectionRuleSecond = selectionRule;
    if (multiple) {
        mFlags |= 0x1000;
    } else if (selectionRule > 0) {
        CellCoordinates cell;
        if (!GetSelection(cell.mColumn, cell.mRow)) {
            cell.mColumn = 0;
            cell.mRow = 0;
            mSelection.push_back(cell);
        }
    } else {
        ClearSelection();
    }
    return true;
}

bool cGZWinGrid::ScrollPagesVertically(long count) {
    return ScrollCellsVertically(count * 4);
}

bool cGZWinGrid::ScrollPagesHorizontally(long count) {
    return ScrollCellsHorizontally(count * 4);
}

bool cGZWinGrid::ScrollToCell(long column, long row) {
    ScrollToColumn(column);
    ScrollToRow(row);
    return true;
}

bool cGZWinGrid::GetSelectionRules(long& first, long& second) {
    first = mSelectionRuleFirst;
    second = mSelectionRuleSecond;
    return true;
}

bool cGZWinGrid::SetSelectionRules(long first, long second) {
    mSelectionRuleFirst = first;
    mSelectionRuleSecond = second;
    ClearSelection();
    return true;
}

long cGZWinGrid::GetSelectionCount() {
    return mSelection.size();
}

bool cGZWinGrid::GetSelection(CellCoordinates* cells, long& count) {
    if (count > (long)mSelection.size()) count = mSelection.size();
    if (cells) {
        std::list<CellCoordinates>::iterator it = mSelection.begin();
        for (uint32 i = 0; i < count; i++, ++it) cells[i] = *it;
    }
    return true;
}

bool cGZWinGrid::GetSelection(long& column, long& row) {
    if (mSelection.size() != 0) {
        column = mSelection.front().mColumn;
        row = mSelection.front().mRow;
        return true;
    }
    return false;
}

void cGZWinGrid::SetDefaultFont(cIGZFont* font) {
    if (font != mFont) {
        if (font) font->AddRef();
        if (mFont) mFont->Release();
        mFont.mPtr = font;
        mInvalid = true;
        SetScrollBarValues();
    }
}

long cGZWinGrid::PauseRecalculations(bool pause) {
    return mRecalcState += pause ? 1 : -1;
}

bool cGZWinGrid::ScrollCellsVertically(long count) {
    long rows = mRowCount;
    const long oldRow = mFirstRow;
    if ((rows != -1 && rows != 0) || !(mFlags & 0x10000)) {
        if (!(mFlags & 0x10000)) {
            cRZRect range = {0, 0, 0, 0};
            GetCellUsedRange(range);
            rows = range.mBottom + 1;
        }
        mFirstRow += count;
        if (mFirstRow >= rows) mFirstRow = rows - 1;
        if (mFirstRow < 0) {
            mFirstRow = 0;
        }
        if (mFirstRow > 0) {
            long height = 0;
            while (mFirstRow >= 0 && height < mCellHeight) {
                height = 0;
                for (long i = mFirstRow; i < rows; i++) {
                    height += GetRowHeightInternal(i);
                    if (height >= mCellHeight) break;
                }
                if (height < mCellHeight) mFirstRow--;
            }
        }
    } else {
        mFirstRow += count;
    }
    if (mFirstRow < 0) mFirstRow = 0;
    if (oldRow != mFirstRow) {
        SetScrollBarValues();
        mInvalid = true;
    }
    return true;
}

bool cGZWinGrid::ScrollCellsHorizontally(long count) {
    long columns = mColumnCount;
    const long oldColumn = mFirstColumn;
    if ((columns != -1 && columns != 0) || !(mFlags & 0x8000)) {
        if (!(mFlags & 0x10000)) {
            cRZRect range = {0, 0, 0, 0};
            GetCellUsedRange(range);
            columns = range.mRight + 1;
        }
        mFirstColumn += count;
        if (mFirstColumn >= columns) mFirstColumn = columns - 1;
        if (mFirstColumn < 0) {
            mFirstColumn = 0;
        }
        if (mFirstColumn > 0) {
            long width = 0;
            while (mFirstColumn >= 0 && width < mCellWidth) {
                width = 0;
                for (long i = mFirstColumn; i < columns; i++) {
                    width += GetColumnWidthInternal(i);
                    if (width >= mCellWidth) break;
                }
                if (width < mCellWidth) mFirstColumn--;

            }
        }
    } else {
        mFirstColumn += count;
    }
    if (mFirstColumn < 0) mFirstColumn = 0;
    if (oldColumn != mFirstColumn) {
        SetScrollBarValues();
        mInvalid = true;
    }
    return true;
}

bool cGZWinGrid::ScrollToColumn(long column) {
    if (column != mFirstColumn) {
        long columns = mColumnCount;
        if (columns > 0 || !(mFlags & 0x8000)) {
            if (!(mFlags & 0x8000)) {
                cRZRect range = {0, 0, 0, 0};
                GetCellUsedRange(range);
                columns = range.mRight + 1;
            }
            if (column >= columns) column = columns - 1;
        }
        mFirstColumn = column;
        SetScrollBarValues();
    }
    return true;
}

bool cGZWinGrid::ScrollToRow(long row) {
    if (row != mFirstRow) {
        long rows = mRowCount;
        if (rows > 0 || !(mFlags & 0x10000)) {
            if (!(mFlags & 0x10000)) {
                cRZRect range = {0, 0, 0, 0};
                GetCellUsedRange(range);
                rows = range.mBottom + 1;
            }
            if (row >= rows) row = rows - 1;
        }
        mFirstRow = row;
        SetScrollBarValues();
    }
    return true;
}

void cGZWinGrid::SetScrollBarValues() {
    if (mUnknown10C) return;
    mUnknown10C = true;
    Invalidate();
}

long cGZWinGrid::GetColumnWidthInternal(long column) {
    long width = 0;
    bool found = false;
    CellFormatExtra* format;
    if (mColumnFormats.GetElement(column, 0, format)) {
        if (format->mSize != -1) {
            width = format->mSize;
            found = true;
        } else if (format->mSize2 != -1) {
            width = format->mSize2;
            found = true;
        }
    } else if (mCells.GetColumnCellCount(column) == 0) {
        width = mExtraData;
        found = true;
    }
    if (!found) {
        width = mExtraData;
        UpdateColumnWidth(column, 1, width);
    }
    return width;
}

long cGZWinGrid::GetRowHeightInternal(long row) {
    bool needCompute = false;
    long height = mUnknown164;
    if (mRowCount != 0 && mRowCount != -1) {
        height = mCellHeight / mRowCount;
    }
    CellFormatExtra* format;
    if (mRowFormats.GetElement(0, row, format)) {
        if (format->mSize != -1) {
            height = format->mSize;
        } else if (format->mSize2 != -1) {
            height = format->mSize2;
        } else {
            needCompute = true;
        }
    } else if (mCells.GetRowCellCount(row) != 0) {
        needCompute = true;
    } else {
        height = mUnknown164;
    }
    if (needCompute) {
        long count = mCells.GetRowCellCount(row);
        if (count != 0) {
            cRZSparseMatrix<CellData*>::CellInfo* cells =
                new cRZSparseMatrix<CellData*>::CellInfo[count];
            long found = mCells.GetElements(0x80000000, 0x7fffffff, row, row, cells);
            if (found > 0) {
                for (long i = 0; i < found; i++) {
                    long h = GetCellHeight(cells[i].x, cells[i].y, cells[i].value);
                    if (h > height) height = h;
                }
            }
            delete[] cells;
        }
        UpdateRowHeight(row, 1, height);
    }
    return height;
}

cGZWinGrid::~cGZWinGrid() {
}

void cRZRect::Normalize() {  // guess
    if (mLeft > mRight) {
        long temp = mLeft;
        mLeft = mRight;
        mRight = temp;
    }
    if (mTop > mBottom) {
        long temp = mTop;
        mTop = mBottom;
        mBottom = temp;
    }
}

// Not matching yet: SetDefaultFontColorByColumns.
bool cGZWinGrid::SetDefaultFontColorByColumns(uint32 color, long index, long first, long count) {
    if ((uint32)index < 6) {
        cRZSparseMatrix<CellFormatExtra>& formats = mColumnFormats;
        for (long column = first, end = first + count; column < end; column++) {
            CellFormatExtra* format;
            if (!formats.GetElement(column, 0, format)) {
                CellFormatExtra newFormat;
                formats.SetElement(column, 0, newFormat, false);
                if (!formats.GetElement(column, 0, format)) continue;
            }
            format->mColors[index] = color;
        }
        return true;
    }
    return false;
}

// Not matching yet: SetDefaultFontColorByRows.
bool cGZWinGrid::SetDefaultFontColorByRows(uint32 color, long index, long first, long count) {
    if ((uint32)index < 6) {
        cRZSparseMatrix<CellFormatExtra>& formats = mRowFormats;
        for (long row = first, end = first + count; row < end; row++) {
            CellFormatExtra* format;
            if (!formats.GetElement(0, row, format)) {
                CellFormatExtra newFormat;
                formats.SetElement(0, row, newFormat, false);
                if (!formats.GetElement(0, row, format)) continue;
            }
            format->mColors[index] = color;
        }
        return true;
    }
    return false;
}

template bool cRZSparseMatrix<cIGZWinGrid::CellData*>::RemoveElement(long, long, cIGZWinGrid::CellData**);
template bool cRZSparseMatrix<cIGZWinGrid::CellFormatExtra>::Clear();
template bool cRZSparseMatrix<cIGZWinGrid::CellData*>::Clear();

void cGZWinGridCellPool::Init(uint32 size) {  // guess
    uint32 value = 4u;
    if (size >= value) value = size;
    mElementSize = value;
    uint32 count;
    if (value < 0x200)
        count = 0x80;
    else if (value < 0x800)
        count = 0x20;
    else
        count = 0x10;
    mBlockSize = value * count;
}

void cGZWinGridCellPool::AllocateBlock() {  // guess
    char* block = static_cast<char*>(FastAllocate(mBlockSize + 8));
    *reinterpret_cast<void**>(block) = mBlocks;
    char* first = block + 4;
    mBlocks = block;
    char* current = first;
    char* last = first + (mBlockSize / mElementSize - 1) * mElementSize;
    if (current < last) {
        do {
            *reinterpret_cast<void**>(current) = current + mElementSize;
            current += mElementSize;
        } while (current < last);
    }
    *reinterpret_cast<void**>(last) = 0;
    mFreeList = first;
}

bool cGZWinGrid::AddCellToSelection(long column, long row, bool select) {
    bool changed = false;
    if (GetCellIsSelected(column, row) != select) {
        CellCoordinates cell;
        cell.mColumn = column;
        cell.mRow = row;
        if (select) {
            if ((long)mSelection.size() < mSelectionRuleSecond) {
                mSelection.push_back(cell);
                changed = true;
            }
        } else if (mSelectionRuleFirst == 0) {
            for (std::list<CellCoordinates>::iterator it = mSelection.begin(); it != mSelection.end(); ) {
                if (column == it->mColumn) {
                    mSelection.erase(it++);
                    changed = true;
                } else {
                    ++it;
                }
            }
        } else if (mSelectionRuleFirst == 1) {
            for (std::list<CellCoordinates>::iterator it = mSelection.begin(); it != mSelection.end(); ) {
                if (row == it->mRow) {
                    mSelection.erase(it++);
                    changed = true;
                } else {
                    ++it;
                }
            }
        } else {
            for (std::list<CellCoordinates>::iterator it = mSelection.begin(); it != mSelection.end(); ) {
                if (column == it->mColumn && row == it->mRow) {
                    std::list<CellCoordinates>::iterator old = it;
                    ++it;
                    mSelection.erase(old);
                    changed = true;
                } else {
                    ++it;
                }
            }
        }
    }
    SetScrollBarValues();
    return changed;
}
