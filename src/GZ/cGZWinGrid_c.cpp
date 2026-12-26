#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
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
    virtual cIGZWin* GetTopChild();  // guess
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
    virtual uint32 GetID();  // guess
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

class cIGZBuffer : public cIGZUnknown {  // guess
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

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual void Text3();
    virtual void Text4();
    virtual void Text5();
    virtual void Text6();
    virtual void Text7();
    virtual void Text8();
    virtual void Text9();
    virtual void Text10();
    virtual void Text11();
    virtual void Text12();
    virtual void Text13();
    virtual void Text14();
    virtual void Text15();
    virtual void Text16();
    virtual void Text17();
    virtual void Text18();
    virtual void Text19();
    virtual void Text20();
    virtual void Text21();
    virtual void Text22();
    virtual void Text23();
    virtual void Text24();
    virtual void Text25();
    virtual void Text26();
    virtual void Text27();
    virtual void Text28();
    virtual void Text29();
    virtual void Text30();
    virtual void Text31();
    virtual void Text32();
    virtual void Text33();
    virtual void Text34();
    virtual void Text35();
    virtual void Text36();
    virtual void Text37();
    virtual void Text38();
    virtual void Text39();
    virtual void Text40();
    virtual void Text41();
    virtual void Text42();
    virtual void Text43();
    virtual void Text44();
    virtual void Text45();
    virtual void Text46();
    virtual void GetCaption(cIGZString& text);  // guess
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

    cIGZWin* mpParent;  // guess
    char mUnknown08[4];
    uint32 mRefCount;  // guess
    char mUnknown10[0x24];
    cRZRect mArea;                // guess
    char mUnknown44[0x40];
    cIGZBuffer* mWinBuffer;       // guess
    char mUnknown88[0x70];
};

bool cGZWin::IsOnTop() {
    return mpParent->GetTopChild() == this;
}

class cIGZWinScrollBar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
    virtual void Scroll4();
    virtual void Scroll5();
    virtual void Scroll6();
    virtual void Scroll7();
    virtual void Scroll8();
    virtual void Scroll9();
    virtual void Scroll10();
    virtual void Scroll11();
    virtual void Scroll12();
    virtual void Scroll13();
    virtual void Scroll14();
    virtual void Scroll15();
    virtual void Scroll16();
    virtual void SetImage(const cRZRect& rect, cIGZBuffer* buffer, long flags);  // guess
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

struct cGZWinGridCellWindow {  // guess
    long mColumn;
    long mRow;
    cIGZWin* mWindow;
};

struct cGZWinGridCellText {  // guess
    long mUnknown00;
    std::string mText;
};

template <class T>
class cRZSparseMatrix {  // guess
public:
    bool GetRowMinMaxX(long y, long& minX, long& maxX);     // guess
    bool GetColumnMinMaxY(long x, long& minY, long& maxY);  // guess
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
        static void operator delete(void* p);

        void* mExtraData;      // guess
        long mUnknown04[2];
        long mWindow;          // guess
        CellFormat* mFormat;   // guess
        void* mUserData;       // guess
        long mUnknown18;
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
    virtual bool ClearAllCells() = 0;
    virtual void Grid105() = 0;
    virtual bool DeleteColumns(long first, long count, long mode) = 0;  // guess
    virtual bool DeleteRows(long first, long count, long mode) = 0;  // guess
    virtual bool MoveColumns(long from, long to, long count, bool move) = 0;  // guess
    virtual bool MoveRows(long from, long to, long count, bool move) = 0;  // guess
    virtual bool IsCellVisible(long column, long row) = 0;
    virtual bool MakeCellVisible(long column, long row) = 0;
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
    virtual bool ClearAllCells();
    virtual void Grid105();
    virtual bool DeleteColumns(long first, long count, long mode);  // guess
    virtual bool DeleteRows(long first, long count, long mode);  // guess
    virtual bool MoveColumns(long from, long to, long count, bool move);  // guess
    virtual bool MoveRows(long from, long to, long count, bool move);  // guess
    virtual bool IsCellVisible(long column, long row);
    virtual bool MakeCellVisible(long column, long row);
    virtual bool GetCellRect(long column, long row, cRZRect& rect);
    virtual bool GetFirstVisibleCell(long& column, long& row);
    virtual bool SetFirstVisibleCell(long column, long row);
    virtual bool GetVisibleColumnAndRowCount(float& columns, float& rows);
    virtual void Grid116();
    virtual bool GetCellTextValue(long column, long row, cIGZString& text);  // guess
    virtual void Grid118();
    virtual bool GetCellBitmap(long column, long row, cIGZBuffer*& buffer);  // guess
    virtual void Grid120();
    virtual bool GetCellWindow(long column, long row, cIGZWin*& window);  // guess
    virtual void Grid122();
    virtual bool IsWindowACellWindow(cIGZWin* window, uint32 id, long* column, long* row);  // guess
    virtual void Grid124();
    virtual bool SetCellUserData(long column, long row, void* data);  // guess
    virtual void* GetCellUserData(long column, long row);             // guess
    virtual bool SetColumnUserData(long column, void* data);          // guess
    virtual void* GetColumnUserData(long column);                     // guess
    virtual bool SetRowUserData(long row, void* data);                // guess
    virtual void* GetRowUserData(long row);                           // guess
    virtual bool SetGridUserData(void* data);                         // guess
    virtual void* GetGridUserData();                                  // guess
    virtual bool GetCellExtraDataObject(long column, long row, uint32 id, void** out);  // guess
    virtual bool SetCellExtraDataObject(long column, long row, cIGZUnknown* object);    // guess
    virtual bool GetExtraDataObject(uint32 id, void** out);                             // guess
    virtual bool SetExtraDataObject(cIGZUnknown* object);                               // guess
    virtual void Grid137();
    virtual void Grid138();
    virtual void Grid139();
    virtual bool SetBackgroundImage(cIGZUnknown* buffer);             // guess
    virtual bool GetBufferToDrawTo(cIGZBuffer*& buffer, cRZRect& rect);  // guess
    virtual bool SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& rect);    // guess
    virtual bool SetScrollBarImageHorizontal(cIGZBuffer* buffer, const cRZRect& rect);  // guess
    virtual bool SetEventSound(long index, long id);                  // guess
    virtual bool UseEventSounds();                                    // guess
    virtual bool GetMatrixData(cRZSparseMatrix<CellData*>*& matrix);  // guess
    virtual bool PlayEventSound(long index);                          // guess

    void FinalRelease();
    void DisposeOfAllCellData();         // guess
    void SetDefaultFormatting();         // guess
    void RecalculateAll();               // guess
    void SetScrollBarValues();           // guess
    void UpdateScrollBars(bool vertical, bool horizontal);  // guess
    long GetColumnWidthInternal(long column);
    long GetRowHeightInternal(long row);
    bool DisposeOfCellData(long column, long row, CellData* data, bool destroy);
    void RemoveCellWindow(long column, long row, cIGZWin* window);  // guess
    CellData** FindCell(long column, long row);  // guess
    long GetColumnWidth(long column);    // guess
    long GetRowHeight(long row);         // guess

    void UpdateColumnWidth(long column, long count, long width);  // guess
    void UpdateRowHeight(long row, long count, long height);      // guess
    bool TransferCell(long srcColumn, long srcRow, long dstColumn, long dstRow, bool copy);  // guess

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
    long mUnknown18C[7];
    long mExtraDataType;  // guess
    long mSelectionRuleFirst;   // guess
    long mSelectionRuleSecond;  // guess
    std::list<CellCoordinates> mSelection;  // guess
    long mSoundID;  // guess
    cRZSparseMatrix<CellFormatExtra> mColumnFormats;  // guess
    cRZSparseMatrix<CellFormatExtra> mRowFormats;     // guess
    cRZSparseMatrix<CellData*> mCells;                // guess
    CellFormat mDefaultFormat;  // guess
    std::map<cIGZWin*, cGZWinGridCellWindow> mCellWindows;  // guess
    long mUnknown24C[6];
    uint32 mFontStyle;  // guess
    std::map<int, void*> mRowUserData;     // guess
    std::map<int, void*> mColumnUserData;  // guess
    void* mGridUserData;                   // guess
    cRZGridRefPtr<cIGZWinScrollBar> mVerticalScrollBar;    // guess
    cRZGridRefPtr<cIGZWinScrollBar> mHorizontalScrollBar;  // guess
    cRZGridRefPtr<cIGZBuffer> mVerticalImage;    // guess
    cRZGridRefPtr<cIGZBuffer> mHorizontalImage;  // guess
    cRZRect mVerticalImageRect;    // guess
    cRZRect mHorizontalImageRect;  // guess
    long mEventSounds[3];          // guess
    std::map<int, cRZString> mColumnHeadings;  // guess
    std::map<int, cRZString> mRowHeadings;     // guess
    CellFormat mHeadingFormat;                  // guess
};

bool cGZWinGrid::ClearAllCells() {
    cRZRect range = {0, 0, 0, 0};
    if (GetCellUsedRange(range)) {
        ClearCellRect(range.mLeft, range.mTop, range.mRight - range.mLeft + 1, range.mBottom - range.mTop + 1);
        ClearSelection();
        SetScrollBarValues();
    }
    return true;
}

bool cGZWinGrid::IsCellVisible(long column, long row) {
    return column >= mFirstColumn && (float)column < (float)mFirstColumn + mVisibleColumns && row >= mFirstRow &&
           (float)row < (float)mFirstRow + mVisibleRows;
}

bool cGZWinGrid::MakeCellVisible(long column, long row) {
    if (mInvalid) RecalculateAll();
    if (!IsCellVisible(column, row)) {
        ScrollCellsVertically(row - mFirstRow);
        if (!IsCellVisible(column, row)) ScrollCellsHorizontally(column - mFirstColumn);
    }
    return true;
}

bool cGZWinGrid::GetCellRect(long column, long row, cRZRect& rect) {
    rect.mLeft = GetColumnWidth(0, column);
    rect.mRight = GetColumnWidthInternal(column) + rect.mLeft;
    long x = mFirstColumn ? GetColumnWidth(0, mFirstColumn) : 0;
    rect.mTop = GetRowHeight(0, row);
    rect.mBottom = GetRowHeightInternal(row) + rect.mTop;
    long y = mFirstRow ? GetRowHeight(0, mFirstRow) : 0;
    rect.mLeft -= x;
    rect.mRight -= x;
    rect.mTop -= y;
    rect.mBottom -= y;
    cRZRect area;
    GetCellArea(area);
    rect.mLeft += area.mLeft;
    rect.mRight += area.mLeft;
    rect.mTop += area.mTop;
    rect.mBottom += area.mTop;
    return true;
}

bool cGZWinGrid::GetFirstVisibleCell(long& column, long& row) {
    column = mFirstColumn;
    row = mFirstRow;
    return true;
}

bool cGZWinGrid::SetFirstVisibleCell(long column, long row) {
    if (mFirstColumn != column || mFirstRow != row) {
        mFirstColumn = column;
        mFirstRow = row;
        mInvalid = true;
        SetScrollBarValues();
    }
    return true;
}

bool cGZWinGrid::GetVisibleColumnAndRowCount(float& columns, float& rows) {
    columns = mVisibleColumns;
    rows = mVisibleRows;
    return true;
}

bool cGZWinGrid::GetCellTextValue(long column, long row, cIGZString& text) {
    CellData** cell;
    if (mCells.GetElement(column, row, cell) && (long)(*cell)->mExtraData == 2) {
        cGZWinGridCellText* content = (cGZWinGridCellText*)(*cell)->mWindow;
        text.FromChar(content->mText.data(), content->mText.size());
        return true;
    }
    cIGZWin* window = 0;
    if (GetCellWindow(column, row, window)) {
        cIGZWinText* winText = 0;
        if (window->QueryInterface(0x231a1c57, (void**)&winText)) {
            winText->GetCaption(text);
            winText->Release();
            return true;
        }
    }
    return false;
}

bool cGZWinGrid::GetCellBitmap(long column, long row, cIGZBuffer*& buffer) {
    CellData** cell;
    if (mCells.GetElement(column, row, cell) && (long)(*cell)->mExtraData == 4) {
        buffer = (cIGZBuffer*)(*cell)->mWindow;
        return true;
    }
    return false;
}

bool cGZWinGrid::GetCellWindow(long column, long row, cIGZWin*& window) {
    CellData** cell;
    if (mCells.GetElement(column, row, cell) && (long)(*cell)->mExtraData == 1) {
        window = (cIGZWin*)(*cell)->mWindow;
        return true;
    }
    return false;
}

bool cGZWinGrid::IsWindowACellWindow(cIGZWin* window, uint32 id, long* column, long* row) {
    for (std::map<cIGZWin*, cGZWinGridCellWindow>::iterator it = mCellWindows.begin(); it != mCellWindows.end(); ++it) {
        cIGZWin* cellWindow = it->second.mWindow;
        if (window) {
            if (window == cellWindow) {
                if (column) *column = it->second.mColumn;
                if (row) *row = it->second.mRow;
                return true;
            }
        } else if (cellWindow->GetID() == id) {
            if (column) *column = it->second.mColumn;
            if (row) *row = it->second.mRow;
            return true;
        }
    }
    return false;
}

// Not matching yet: SetCellUserData.

void* cGZWinGrid::GetCellUserData(long column, long row) {
    CellData** cell;
    if (mCells.GetElement(column, row, cell) && *cell) return (*cell)->mUserData;
    return 0;
}

bool cGZWinGrid::SetColumnUserData(long column, void* data) {
    mExtraDataType = 1;
    if (IsColumnWithinBounds(column)) {
        mColumnUserData[column] = data;
        return true;
    }
    return false;
}

void* cGZWinGrid::GetColumnUserData(long column) {
    return mColumnUserData[column];
}

bool cGZWinGrid::SetRowUserData(long row, void* data) {
    mExtraDataType = 1;
    if (IsRowWithinBounds(row)) {
        mRowUserData[row] = data;
        return true;
    }
    return false;
}

void* cGZWinGrid::GetRowUserData(long row) {
    return mRowUserData[row];
}

bool cGZWinGrid::SetGridUserData(void* data) {
    mExtraDataType = 1;
    mGridUserData = data;
    return true;
}

void* cGZWinGrid::GetGridUserData() {
    return mGridUserData;
}

bool cGZWinGrid::GetCellExtraDataObject(long column, long row, uint32 id, void** out) {
    mExtraDataType = 1;
    cIGZUnknown* object = (cIGZUnknown*)GetCellUserData(column, row);
    mExtraDataType = 2;
    if (object) return object->QueryInterface(id, out);
    return false;
}

bool cGZWinGrid::SetCellExtraDataObject(long column, long row, cIGZUnknown* object) {
    mExtraDataType = 2;
    if (IsCellWithinBounds(column, row)) {
        if (object) object->AddRef();
        mExtraDataType = 1;
        cIGZUnknown* old = (cIGZUnknown*)GetCellUserData(column, row);
        mExtraDataType = 2;
        if (old) old->Release();
        mExtraDataType = 1;
        SetCellUserData(column, row, mGridUserData);
        mExtraDataType = 2;
        return true;
    }
    return false;
}

bool cGZWinGrid::GetExtraDataObject(uint32 id, void** out) {
    return mGridUserData ? ((cIGZUnknown*)mGridUserData)->QueryInterface(id, out) : false;
}

bool cGZWinGrid::SetExtraDataObject(cIGZUnknown* object) {
    mExtraDataType = 2;
    if (object) object->AddRef();
    if (mGridUserData) ((cIGZUnknown*)mGridUserData)->Release();
    mGridUserData = object;
    return true;
}

bool cGZWinGrid::SetBackgroundImage(cIGZUnknown* buffer) {
    if (buffer) buffer->AddRef();
    if (mBackground) mBackground->Release();
    mBackground.mPtr = buffer;
    return true;
}

bool cGZWinGrid::GetBufferToDrawTo(cIGZBuffer*& buffer, cRZRect& rect) {
    buffer = mWinBuffer;
    rect = mArea;
    return true;
}

// Not matching yet
bool cGZWinGrid::MoveColumns(long from, long to, long count, bool move) {
    if (from != to) {
        long fromEnd = from + count - 1;
        long toEnd = to + count - 1;
        long step;
        if (fromEnd >= to && from <= toEnd && toEnd > fromEnd) {
            to = toEnd;
            from = fromEnd;
            step = -1;
        } else {
            step = 1;
        }
        long last = from + (count - 1) * step;
        long offset = to - from;
        for (;; from += step) {
            long first, end;
            if (mCells.GetColumnMinMaxY(from, first, end)) {
                for (long row = first; row <= end; row++) {
                    UpdateRowHeight(row, 1, -1);
                    TransferCell(from, row, from + offset, row, !move);
                }
            }
            std::map<int, void*>::iterator it = mColumnUserData.find(from);
            if (it != mColumnUserData.end()) {
                mColumnUserData[from + offset] = it->second;
                if (move == true) mColumnUserData.erase(from);
            }
            mColumnHeadings[from + offset] = mColumnHeadings[from];
            if (move == true) mColumnHeadings.erase(from);
            if (from == last) break;
        }
        mInvalid = true;
    }
    return true;
}

// Not matching yet
bool cGZWinGrid::MoveRows(long from, long to, long count, bool move) {
    if (from != to) {
        long fromEnd = from + count - 1;
        long toEnd = to + count - 1;
        long step;
        if (fromEnd >= to && from <= toEnd && toEnd > fromEnd) {
            to = toEnd;
            from = fromEnd;
            step = -1;
        } else {
            step = 1;
        }
        long last = from + (count - 1) * step;
        long offset = to - from;
        for (;; from += step) {
            long first, end;
            if (mCells.GetRowMinMaxX(from, first, end)) {
                for (long column = first; column <= end; column++) {
                    UpdateColumnWidth(column, 1, -1);
                    TransferCell(column, from, column, from + offset, !move);
                }
            }
            std::map<int, void*>::iterator it = mRowUserData.find(from);
            if (it != mRowUserData.end()) {
                mRowUserData[from + offset] = it->second;
                if (move == true) mRowUserData.erase(from);
            }
            mRowHeadings[from + offset] = mRowHeadings[from];
            if (move == true) mRowHeadings.erase(from);
            if (from == last) break;
        }
        mInvalid = true;
    }
    return true;
}

// Not matching yet: SetScrollBarImageVertical.

// Not matching yet: SetScrollBarImageHorizontal.

bool cGZWinGrid::SetEventSound(long index, long id) {
    if (index < 3) {
        mEventSounds[index] = id;
        return true;
    }
    return false;
}

bool cGZWinGrid::UseEventSounds() {
    SetFlag(0x40000);
    return true;
}

bool cGZWinGrid::GetMatrixData(cRZSparseMatrix<CellData*>*& matrix) {
    matrix = &mCells;
    return true;
}

// Not matching yet: PlayEventSound.


bool cGZWinGrid::DisposeOfCellData(long column, long row, CellData* data, bool destroy) {
    if (data == nullptr) {
        CellData** cell;
        if (!mCells.GetElement(column, row, cell)) {
            return false;
        }
        data = *cell;
        if (data == nullptr) {
            return false;
        }
    }

    switch (reinterpret_cast<long>(data->mExtraData)) {
    case 1:
        RemoveCellWindow(column, row, reinterpret_cast<cIGZWin*>(data->mWindow));
        data->mWindow = 0;
        break;
    case 2:
        delete reinterpret_cast<cRZString*>(data->mWindow);
        data->mWindow = 0;
        break;
    case 4:
        reinterpret_cast<cIGZBuffer*>(data->mWindow)->Release();
        data->mWindow = 0;
        break;
    }

    if (data->mFormat != nullptr) {
        if (data->mFormat->mFont != nullptr) {
            data->mFormat->mFont->Release();
        }
        delete data->mFormat;
        data->mFormat = nullptr;
    }
    if (data->mUserData != nullptr) {
        if (mExtraDataType == 2) {
            static_cast<cIGZUnknown*>(data->mUserData)->Release();
        }
        data->mUserData = nullptr;
    }
    if (destroy) {
        delete data;
    }
    return true;
}
