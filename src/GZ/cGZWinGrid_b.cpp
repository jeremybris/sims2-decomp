#include "IGZUnknown.h"
#include "cRZString.h"
#include <list>
#include <map>
#include <cmath>
#include <string.h>

struct cGZMessage {  // guess
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
};
class cIGZBuffer;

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
    bool PtInRect(long x, long y) const;  // guess
    void Set(long left, long top, long right, long bottom) {
        mLeft = left;
        mTop = top;
        mRight = right;
        mBottom = bottom;
    }
    bool IsEmpty() const;
    void ClipRect(const cRZRect& a, const cRZRect& b);  // guess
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
    virtual void Font35();
    virtual void Font36();
    virtual long Font37(long a, long b);  // guess
    virtual void Font38();
    virtual void Font39();
    virtual void Font40();
    virtual void Font41();
    virtual void Font42();
    virtual void Font43();
    virtual long Font44(const char* text, long length, long width);  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
};

cIGZFontSys* GZFontSys();  // guess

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
    virtual const cRZRect& GetArea();  // guess
};

class cIGZGridDrawContext : public cIGZUnknown {  // guess
public:
    virtual void Ctx3();
    virtual void Ctx4();
    virtual void Ctx5();
    virtual bool Begin(long flags);
    virtual void End(long flags);
    virtual void Ctx8();
    virtual void Ctx9();
    virtual void Ctx10();
    virtual void Ctx11();
    virtual void Ctx12();
    virtual void Ctx13();
    virtual void Ctx14();
    virtual void Ctx15();
    virtual void Ctx16();
    virtual void Ctx17();
    virtual void Ctx18();
    virtual void Ctx19();
    virtual void Draw(uint32 color, const cRZRect& rect, long flags);
};

struct GridCellDrawFormat {  // guess
    long mUnknown00[2];
    uint32 mColorA;
    long mUnknown0C[3];
    uint32 mColorB;
};

struct GridCellDrawInfo {  // guess
    long mUnknown00[3];
    cRZRect* mRect;
    cRZRect* mClip;
    long mUnknown14;
    cIGZGridDrawContext* mContext;
    long mUnknown1C;
    GridCellDrawFormat* mFormat;
    long mUnknown24;
    bool mAlternate;
};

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
    virtual void Win21(cIGZWin* window);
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
    virtual void Win33(long value);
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
    virtual void Unknown145();
    virtual void Unknown146();
    virtual void Unknown147();
    virtual void Unknown148();
    virtual void Unknown149();
    virtual void Unknown150();
    virtual void Unknown151();
    virtual void Unknown152();
    virtual void Unknown153();
    virtual void Unknown154();
    virtual void Unknown155();
    virtual void Unknown156();
    virtual void Unknown157();
    virtual void Unknown158();
    virtual void Unknown159();
    virtual void Unknown160();
    virtual void Unknown161();
    virtual void Unknown162();
    virtual void Unknown163();
    virtual void Unknown164();
    virtual void Unknown165();
    virtual void Unknown166();
    virtual void Unknown167();
    virtual void Unknown168();
    virtual void Unknown169();
    virtual void Destroy(bool value);  // guess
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
    virtual void Scroll4();
    virtual void Scroll5();
    virtual long GetPosition();  // guess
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
    struct AllIterator {
        cRZSparseMatrix* mMatrix;
        typename Rows::iterator mRow;
        typename std::map<long, Entry>::iterator mCell;
        AllIterator& operator++();
    };
    AllIterator Begin();  // guess
    struct CellInfo {
        long x;
        long y;
        T value;
    };
    struct CellIterator {
        cRZSparseMatrix* mMatrix;
        Row* mRow;
        typename std::map<long, Entry>::iterator mIt;
        CellIterator() {}
        CellIterator& operator++() {
            ++mIt;
            return *this;
        }
        Entry& operator*() const { return mIt->second; }
        Entry* operator->() const { return &mIt->second; }
        bool operator==(const CellIterator& other) const;
        bool operator!=(const CellIterator& other) const { return !(*this == other); }
    };
    CellIterator GetRowBegin(long row);  // guess
    CellIterator GetRowEnd(long row);    // guess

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
    bool RemoveElement(long x, long y, T* oldValue);           // guess
    long GetMinX(long& y);                                     // guess
    long GetMinY(long& x);                                     // guess
    long GetMaxX(long& y);                                     // guess
    long GetMaxY(long& x);                                     // guess

    long GetCellCount(long minX, long maxX, long minY, long maxY);  // guess
    bool RemoveColumns(long x, long count);                         // guess
    bool RemoveRows(long y, long count);                            // guess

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
    long GetElements(long minX, long maxX, long minY, long maxY, CellInfo* out) {  // guess
        long count = 0;
        for (Rows::iterator it = mRows.begin(); it != mRows.end(); ++it) {
            Row& row = it->second;
            if (row.y < minY) continue;
            if (row.y > maxY) break;
            for (std::map<long, Entry>::iterator col = row.cols.begin(); col != row.cols.end(); ++col) {
                Entry& entry = col->second;
                if (entry.x < minX) continue;
                if (entry.x > maxX) break;
                if (out) {
                    out[count].x = entry.x;
                    out[count].y = row.y;
                    out[count].value = entry.value;
                }
                count++;
            }
        }
        return count;
    }
    bool GetRowMinMaxX(long y, long& minX, long& maxX) {  // guess
        minX = 0x7fffffff;
        maxX = (long)0x80000000;
        bool result = false;
        Rows::iterator it = mRows.find(y);
        if (it != mRows.end()) {
            Row& row = it->second;
            Entry& first = row.cols.begin()->second;
            Entry& last = row.cols.rbegin()->second;
            minX = first.x;
            maxX = last.x;
            result = true;
        }
        return result;
    }
    bool GetColumnMinMaxY(long x, long& minY, long& maxY) {  // guess
        bool found = false;
        minY = 0x7fffffff;
        maxY = (long)0x80000000;
        for (Rows::iterator it = mRows.begin(); it != mRows.end(); ++it) {
            Row& row = it->second;
            if (row.cols.find(x) != row.cols.end()) {
                minY = row.y;
                maxY = row.y;
                found = true;
                break;
            }
        }
        if (found) {
            for (Rows::reverse_iterator it = mRows.rbegin(); it != mRows.rend(); ++it) {
                Row& row = it->second;
                if (row.cols.find(x) != row.cols.end()) {
                    maxY = row.y;
                    break;
                }
            }
        }
        return found;
    }

    Rows mRows;
    long mCount;
    long mMinY;
    long mMaxY;
    long mMinX;
    long mMaxX;
    bool mUnknown1C;
};

// Not matching yet.
template <class T> typename cRZSparseMatrix<T>::AllIterator cRZSparseMatrix<T>::Begin() {
    AllIterator it;
    it.mMatrix = this;
    it.mRow = mRows.begin();
    while (it.mRow != mRows.end() && it.mRow->second.cols.empty())
        ++it.mRow;
    if (it.mRow != mRows.end())
        it.mCell = it.mRow->second.cols.begin();
    else
        it.mCell = typename std::map<long, Entry>::iterator();
    return it;
}

// Not matching yet.
template <class T> typename cRZSparseMatrix<T>::AllIterator& cRZSparseMatrix<T>::AllIterator::operator++() {
    ++mCell;
    if (mCell != mRow->second.cols.end()) return *this;
    do {
        ++mRow;
        if (mRow == mMatrix->mRows.end()) return *this;
    } while (mRow->second.cols.empty());
    mCell = mRow->second.cols.begin();
    return *this;
}

template <class T> bool cRZSparseMatrix<T>::CellIterator::operator==(const CellIterator& other) const {
    if (mRow == 0 && other.mRow == 0) return true;
    return mRow == other.mRow && mIt == other.mIt;
}

// Not matching yet.
template <class T> typename cRZSparseMatrix<T>::CellIterator cRZSparseMatrix<T>::GetRowBegin(long row) {
    Row* found = 0;
    CellIterator out;
    if (FindRow(row, &found)) {
        out.mRow = found;
        out.mIt = found->cols.begin();
    } else {
        out.mRow = 0;
        out.mIt = typename std::map<long, Entry>::iterator();
    }
    out.mMatrix = this;
    return out;
}

// Not matching yet.
template <class T> typename cRZSparseMatrix<T>::CellIterator cRZSparseMatrix<T>::GetRowEnd(long row) {
    Row* found = 0;
    CellIterator out;
    if (FindRow(row, &found)) {
        out.mRow = found;
        out.mIt = found->cols.end();
    } else {
        out.mRow = 0;
        out.mIt = typename std::map<long, Entry>::iterator();
    }
    out.mMatrix = this;
    return out;
}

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

        // Take over every setting that the other format specifies.
        __forceinline void Merge(const CellFormat& other) {  // guess
            if (other.mFont) mFont = other.mFont;
            if (other.mColors[0] != 0x40000000) mColors[0] = other.mColors[0];
            if (other.mColors[1] != 0x40000000) mColors[1] = other.mColors[1];
            if (other.mColors[4] != 0x40000000) mColors[4] = other.mColors[4];
            if (other.mColors[5] != 0x40000000) mColors[5] = other.mColors[5];
            if (other.mColors[2] != 0x40000000) mColors[2] = other.mColors[2];
            if (other.mColors[3] != 0x40000000) mColors[3] = other.mColors[3];
            if (other.mAlignment != 0xff) mAlignment = other.mAlignment;
            if (other.mWrapping) mWrapping = other.mWrapping;
            if (other.mUnknown1E) mUnknown1E = other.mUnknown1E;
            if (other.mBorder) mBorder = other.mBorder;
            if (other.mBorderColor != 0x40000000) mBorderColor = other.mBorderColor;
        }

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

        short mSize;  // guess
        short mSize2;  // guess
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

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cRZGridOutPtr {  // guess
public:
    cRZGridOutPtr() : mPtr(0) {}
    ~cRZGridOutPtr() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSSound {  // guess
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Sound11();
    virtual bool Play(cIGZUnknown* channel);  // guess
    virtual bool CreateChannel(int type, uint32 iid, cIGZUnknown** channel, long id, int a, int b,
                               int c);  // guess
};

cTSSound* GetSound();

class cGZWinGrid : public cIGZWinGrid, public cGZWin {
public:
    virtual bool DoMessage(cGZMessage& message);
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
    virtual bool DeleteColumns(long first, long count, long mode);  // guess
    virtual bool DeleteRows(long first, long count, long mode);  // guess
    virtual bool MoveColumns(long from, long to, long count, bool move);  // guess
    virtual bool MoveRows(long from, long to, long count, bool move);  // guess
    virtual void Grid110();
    virtual void Grid111();
    virtual bool GetCellRect(long column, long row, cRZRect& rect);
    virtual bool GetFirstVisibleCell(long& column, long& row);
    virtual bool SetFirstVisibleCell(long column, long row);
    virtual bool GetVisibleColumnAndRowCount(float& columns, float& rows);
    virtual bool HitTest(long x, long y, long& part, CellCoordinates& cell);  // guess
    virtual bool GetCellTextValue(long column, long row, cIGZString& text);  // guess
    virtual void Grid118();
    virtual bool GetCellBitmap(long column, long row, cIGZBuffer*& buffer);  // guess
    virtual bool SetCellBitmap(long column, long row, cIGZBuffer* buffer, long count);  // guess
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
    bool DisposeOfAllCellData();         // guess
    void SetDefaultFormatting();         // guess
    void RecalculateAll();               // guess
    void SetScrollBarValues();           // guess
    bool UpdateScrollBars(bool vertical, bool horizontal);  // guess
    long GetColumnWidthInternal(long column);
    long GetRowHeightInternal(long row);
    void DisposeOfCellData(long column, long row, CellData* data, bool destroy);
    void RemoveCellWindow(long column, long row, cIGZWin* window);  // guess
    CellData** FindCell(long column, long row);  // guess
    long GetColumnWidth(long column);    // guess
    long GetRowHeight(long row);         // guess
    void UpdateColumnWidth(long column, long count, long width);  // guess
    void UpdateRowHeight(long row, long count, long height);  // guess
    void ShiftColumns(long first, long offset, long mode);    // guess
    void ShiftRows(long first, long offset, long mode);       // guess
    long GetCellHeight(long column, long row, CellData* data);  // guess
    bool FindCellByText(const char* text, long length, long column, long columnCount, long row, long rowCount, long* outColumn, long* outRow, bool matchLength);  // guess
    void AdjustCells(long column, long row, long flags, long count);  // guess
    void DrawCell(GridCellDrawInfo* info);  // guess
    bool TransferCell(long srcColumn, long srcRow, long dstColumn, long dstRow, bool copy);  // guess
    bool CopyCellData(long srcColumn, long srcRow, CellData* src, long dstColumn, long dstRow, CellData* dst);  // guess
    void UpdateCellWindow(CellData* data);  // guess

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
    long mUnknown244[8];
    uint32 mFontStyle;  // guess
    long mUnknown268[5];
    cRZGridRefPtr<cIGZWinScrollBar> mVerticalScrollBar;    // guess
    cRZGridRefPtr<cIGZWinScrollBar> mHorizontalScrollBar;  // guess
    cRZGridRefPtr<cIGZBuffer> mVerticalImage;
    cRZGridRefPtr<cIGZBuffer> mHorizontalImage;
    cRZRect mVerticalImageRect;
    cRZRect mHorizontalImageRect;
    long mEventSounds[3];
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

void cGZWinGrid::FinalRelease() {
    Shutdown();
    reinterpret_cast<cIGZWin*>(reinterpret_cast<char*>(this) + 4)->Destroy(true);
}

bool cGZWinGrid::DisposeOfAllCellData() {
    cRZSparseMatrix<CellData*>::CellInfo* list =
        new cRZSparseMatrix<CellData*>::CellInfo[mCells.mCount];
    cRZSparseMatrix<CellData*>& cells = mCells;
    long found = cells.GetElements(0, 0x7fffffff, 0, 0x7fffffff, list);
    for (long i = 0; i < found; i++)
        DisposeOfCellData(list[i].x, list[i].y, list[i].value, true);
    delete list;
    cells.mRows.clear();
    cells.mCount = 0;
    return true;
}

bool cGZWinGrid::UpdateScrollBars(bool vertical, bool horizontal) {
    bool changed = false;
    if (vertical) {
        if (mVerticalScrollBar) {
            changed = true;
            Win21(mVerticalScrollBar->AsIGZWin());
            mVerticalScrollBar->Release();
            mVerticalScrollBar.mPtr = 0;
        }
    }
    if (horizontal) {
        if (mHorizontalScrollBar) {
            changed = true;
            Win21(mHorizontalScrollBar->AsIGZWin());
            mHorizontalScrollBar->Release();
            mHorizontalScrollBar.mPtr = 0;
        }
    }
    if (changed) mInvalid = true;
    return true;
}

long cGZWinGrid::GetCellHeight(long column, long row, CellData* data) {
    long height = mUnknown164;
    if (!data) {
        CellData** cell;
        if (mCells.GetElement(column, row, cell)) data = *cell;
    }
    if (data) {
        switch ((long)data->mExtraData) {
        case 1:
            if (data->mWindow) height = ((cIGZWin*)data->mWindow)->GetH();
            break;
        case 2: {
            cRZString* text = (cRZString*)data->mWindow;
            if (text && !text->empty()) {
                CellFormat format;
                if (GetCellFormat(column, row, format) && format.mFont) {
                    long lineHeight = format.mFont->Font37(0, 0);
                    if (lineHeight) {
                        long lines;
                        if (!(mFlags & 0x20800)) {
                            long width = GetColumnWidthInternal(column);
                            lines = format.mFont->Font44(text->c_str(), text->size(), width);
                        } else {
                            lines = 1;
                        }
                        height = lines * lineHeight;
                    }
                }
            }
            break;
        }
        case 4:
            if (data->mWindow) height = ((cIGZBuffer*)data->mWindow)->Buffer10();
            break;
        }
    }
    return height + mCellGutterTop + mCellGutterBottom;
}

// Not matching yet: SetCellUserData.
bool cGZWinGrid::SetCellUserData(long column, long row, void* data) {
    mExtraDataType = 1;
    if (!IsCellWithinBounds(column, row)) return false;
    CellData** cell;
    if (mCells.GetElement(column, row, cell)) {
        if (!*cell) return false;
        (*cell)->mUserData = data;
        return true;
    }
    if (data) {
        CellData* entry = new CellData(0, 0, 0, 0, 0, 0);
        entry->mUserData = data;
        mCells.SetElement(column, row, entry, false);
    }
    return true;
}

// Not matching yet: TransferCell.
bool cGZWinGrid::TransferCell(long srcColumn, long srcRow, long dstColumn, long dstRow, bool copy) {
    CellData* sourceCell = 0;
    CellData** cell;
    if (!IsCellWithinBounds(srcColumn, srcRow)) return false;
    if (srcColumn == dstColumn && srcRow == dstRow) return true;
    if (!IsCellWithinBounds(dstColumn, dstRow)) {
        if (!copy) ClearCell(srcColumn, srcRow);
        return true;
    }
    if (copy) {
        if (!mCells.GetElement(srcColumn, srcRow, cell)) {
            ClearCell(dstColumn, dstRow);
            return true;
        }
        sourceCell = *cell;
    } else {
        mCells.RemoveElement(srcColumn, srcRow, &sourceCell);
    }
    if (!sourceCell) {
        ClearCell(dstColumn, dstRow);
        return true;
    }
    CellData* destCell;
    if (mCells.GetElement(dstColumn, dstRow, cell)) {
        destCell = *cell;
    } else {
        destCell = new CellData(0, 0, 0, 0, 0, 0);
        mCells.SetElement(dstColumn, dstRow, destCell, false);
    }
    if (copy) {
        CopyCellData(srcColumn, srcRow, sourceCell, dstColumn, dstRow, destCell);
    } else {
        DisposeOfCellData(dstColumn, dstRow, destCell, false);
        *destCell = *sourceCell;
        destCell->mUnknown04[0] = dstColumn;
        destCell->mUnknown04[1] = dstRow;
        if (destCell->mExtraData == (void*)1) UpdateCellWindow(destCell);
        delete sourceCell;
    }
    return true;
}

void cGZWinGrid::DrawCell(GridCellDrawInfo* info) {
    cRZRect rect = *info->mRect;
    uint32 flags = mFlags;
    if ((flags & 0x20) && mGridColorFirst != 0x40000000) {
        rect.mLeft += mUnknown174[0];
    }
    if ((flags & 0x40) && mGridColorSecond != 0x40000000) {
        rect.mTop += mUnknown174[1];
    }
    cRZRect area = rect;
    if (info->mClip) {
        area.ClipRect(area, *info->mClip);
    }
    if (info->mAlternate) {
        if (info->mFormat->mColorB == 0x40000000 || (flags & 0x80000)) return;
        if (!info->mContext->Begin(0x8001)) return;
        info->mContext->Draw(info->mFormat->mColorB, area, 0);
        info->mContext->End(0x8001);
    } else {
        if (info->mFormat->mColorA == 0x40000000) return;
        if (!info->mContext->Begin(0x8001)) return;
        info->mContext->Draw(info->mFormat->mColorA, area, 0);
        info->mContext->End(0x8001);
    }
}

// Not matching yet: SetScrollBarImageHorizontal.
bool cGZWinGrid::SetScrollBarImageHorizontal(cIGZBuffer* buffer, const cRZRect& rect) {
    if (buffer) buffer->AddRef();
    if (mHorizontalImage) mHorizontalImage->Release();
    mHorizontalImage.mPtr = buffer;
    if (buffer) {
        cIGZWinScrollBar* scrollBar = mHorizontalScrollBar;
        if (scrollBar) {
            if (mHorizontalImageRect.IsEmpty())
                scrollBar->SetImage(buffer->GetArea(), buffer, 0);
            else
                scrollBar->SetImage(mHorizontalImageRect, buffer, 0);
        }
    }
    return true;
}

// Not matching yet: SetScrollBarImageVertical.
bool cGZWinGrid::SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& rect) {
    if (buffer) buffer->AddRef();
    if (mVerticalImage) mVerticalImage->Release();
    mVerticalImage.mPtr = buffer;
    if (buffer) {
        cIGZWinScrollBar* scrollBar = mVerticalScrollBar;
        if (scrollBar) {
            if (mVerticalImageRect.IsEmpty())
                scrollBar->SetImage(buffer->GetArea(), buffer, 0);
            else
                scrollBar->SetImage(mVerticalImageRect, buffer, 0);
        }
    }
    return true;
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

bool cGZWinGrid::GetCellFormat(long column, long row, CellFormat& format) {
    CellData** cell = 0;
    CellFormatExtra* extra = 0;
    format = mDefaultFormat;
    if (GetRowCellFormatExtra(row, extra) && extra) {
        format.Merge(*extra);
        extra = 0;
    }
    if (GetColCellFormatExtra(column, extra) && extra) {
        format.Merge(*extra);
        extra = 0;
    }
    if (mCells.GetElement(column, row, cell) && cell && (*cell)->mFormat) format.Merge(*(*cell)->mFormat);
    return true;
}

bool cGZWinGrid::DeleteColumns(long first, long count, long mode) {
    if (mode == 0) mode = 2;
    if (mode != 2 && mode != 4 && mode != 1) mode = 1;
    if (count >= 0) {
        if (count > 0) {
            long last = first + count - 1;
            cRZSparseMatrix<CellData*>::CellInfo* cells =
                new cRZSparseMatrix<CellData*>::CellInfo[mCells.GetCellCount(first, last, 0, 0x7fffffff)];
            long found = mCells.GetElements(first, last, 0, 0x7fffffff, cells);
            for (long i = 0; i < found; i++) {
                DisposeOfCellData(cells[i].x, cells[i].y, cells[i].value, true);
                cells[i].value = 0;
            }
            delete[] cells;
            mCells.RemoveColumns(first, count);
            switch (mode) {
                case 4:
                    UpdateColumnWidth(0, first + 1, -1);
                    break;
                case 2:
                    UpdateColumnWidth(first, 0x7fffffff, -1);
                    break;
                case 1:
                    UpdateColumnWidth(first, 1, -1);
                    break;
            }
            if (mode == 2 || mode == 4) ShiftColumns(first, -count, mode);
            mInvalid = true;
            SetScrollBarValues();
        }
        return true;
    }
    return false;
}

bool cGZWinGrid::DeleteRows(long first, long count, long mode) {
    if (mode == 0) mode = 3;
    if (mode != 3 && mode != 5 && mode != 1) mode = 1;
    if (count >= 0) {
        if (count > 0) {
            long last = first + count - 1;
            cRZSparseMatrix<CellData*>::CellInfo* cells =
                new cRZSparseMatrix<CellData*>::CellInfo[mCells.GetCellCount(0, 0x7fffffff, first, last)];
            long found = mCells.GetElements(0, 0x7fffffff, first, last, cells);
            for (long i = 0; i < found; i++) {
                DisposeOfCellData(cells[i].x, cells[i].y, cells[i].value, true);
                cells[i].value = 0;
            }
            delete[] cells;
            mCells.RemoveRows(first, count);
            switch (mode) {
                case 5:
                    UpdateRowHeight(0, first + 1, -1);
                    break;
                case 3:
                    UpdateRowHeight(first, 0x7fffffff, -1);
                    break;
                case 1:
                    UpdateRowHeight(first, 1, -1);
                    break;
            }
            if (mode == 3 || mode == 5) ShiftRows(first, -count, mode);
            mInvalid = true;
            SetScrollBarValues();
        }
        return true;
    }
    return false;
}

bool cGZWinGrid::HitTest(long x, long y, long& part, CellCoordinates& cell) {
    part = 0;
    cell.mColumn = 0;
    cell.mRow = 0;
    cRZRect gridArea;
    cRZRect rect;
    GetGridArea(gridArea);
    if (gridArea.PtInRect(x, y)) {
        GetCellArea(rect);
        if (rect.PtInRect(x, y)) {
            part = 5;
        } else if ((mFlags & 0x18) == 0x18) {
            bool inColumnHeader = y >= mGutterTop && y < mColumnHeaderHeight;
            bool inRowHeader = x >= mGutterLeft && x < mRowHeaderWidth;
            if (inColumnHeader && inRowHeader)
                part = 4;
            else if (inColumnHeader)
                part = 3;
            else if (inRowHeader)
                part = 2;
        }
    } else {
        part = 1;
    }
    if (part == 5 || part == 3 || part == 2) {
        long column = mFirstColumn;
        long lastColumn = column + (long)std::ceil(mVisibleColumns);
        for (; column < lastColumn; column++) {
            GetCellRect(column, 0, rect);
            if (x < rect.mRight) {
                cell.mColumn = column;
                break;
            }
        }
        long row = mFirstRow;
        long lastRow = row + (long)std::ceil(mVisibleRows);
        for (; row < lastRow; row++) {
            GetCellRect(0, row, rect);
            if (y < rect.mBottom) {
                cell.mRow = row;
                break;
            }
        }
        if (part == 3)
            cell.mRow = 0;
        else if (part == 2)
            cell.mColumn = 0;
    }
    return part != 0;
}

// Not matching yet: SetCellBitmap.
bool cGZWinGrid::SetCellBitmap(long column, long row, cIGZBuffer* buffer, long count) {
    long span = count ? count : 1;
    if (column == 0x7fffffff) {
        if (row == 0x7fffffff) {
            long temp;
            column = mCells.GetMaxX(temp);
            if (column == (long)0x80000000) {
                column = 0;
            }
        }
        if (column == 0x7fffffff) {
            long minX;
            long maxX;
            if (!mCells.GetRowMinMaxX(row, minX, maxX)) {
                column = 0;
            } else {
                column = maxX + 1;
            }
        }
    }
    if (row == 0x7fffffff) {
        long minY;
        long maxY;
        if (!mCells.GetColumnMinMaxY(column, minY, maxY)) {
            row = 0;
        } else {
            row = maxY + 1;
        }
    }
    if (IsCellWithinBounds(column, row)) {
        if (buffer) {
            buffer->AddRef();
            AdjustCells(column, row, 1, span);
            CellData* data = new CellData(0, 0, 0, 0, 0, 0);
            data->mExtraData = (void*)4;
            data->mUnknown04[0] = column;
            data->mUnknown04[1] = row;
            CellData* entry = data;
            data->mWindow = (long)buffer;
            mCells.SetElement(column, row, entry, false);
            mInvalid = true;
            SetScrollBarValues();
        } else {
            ClearCell(column, row);
        }
        mLastColumn = column;
        mLastRow = row;
        return true;
    }
    ClearCell(column, row);
    return false;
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

// Not matching yet: FindCellByText.
bool cGZWinGrid::FindCellByText(const char* text, long length, long column, long columnCount, long row, long rowCount, long* outColumn, long* outRow, bool matchLength) {
    if (text) {
        if (length == -1 || length == 0) length = (long)strlen(text);
        cRZSparseMatrix<CellData*>::AllIterator it = mCells.Begin();
        while (it.mRow != mCells.mRows.end() || it.mCell != typename std::map<long, cRZSparseMatrix<CellData*>::Entry>::iterator()) {
            CellData* cell = it.mCell->second.value;
            if (cell && cell->mUnknown04[0] >= column) {
                if (columnCount == 0x7fffffff || cell->mUnknown04[0] < column + columnCount) {
                    if (cell->mUnknown04[1] >= row) {
                        if (rowCount == 0x7fffffff || cell->mUnknown04[1] < row + rowCount) {
                            if (cell->mExtraData == (void*)2) {
                                cRZString* str = (cRZString*)cell->mWindow;
                                if (str) {
                                    if (!matchLength || str->size() == (uint32)length) {
                                        if (str->find(text, 0, length) < str->size()) {
                                            *outColumn = cell->mUnknown04[0];
                                            *outRow = cell->mUnknown04[1];
                                            return true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            ++it;
        }
    }
    return false;
}

// Not matching yet: UpdateColumnWidth.
void cGZWinGrid::UpdateColumnWidth(long column, long count, long width) {
    long maxColumn = 0x7fffffff;
    if (mColumnCount != -1 && mColumnCount != 0)
        maxColumn = mColumnCount - 1;
    if (count == 0x7fffffff) {
        count = 0x7fffffff - column;
        if (maxColumn < 0x7fffffff)
            count = maxColumn - column + 1;
        if (width == -1) {
            cRZSparseMatrix<CellFormatExtra>::CellIterator it = mColumnFormats.GetRowBegin(0);
            cRZSparseMatrix<CellFormatExtra>::CellIterator end = mColumnFormats.GetRowEnd(0);
            while (it != end) {
                it->value.mSize2 = (uint16)-1;
                ++it;
            }
            return;
        }
    }
    if (count == 0) return;
    while (count > 0) {
        count--;
        CellFormatExtra* format;
        if (!mColumnFormats.GetElement(column, 0, format)) {
            if (width != -1) {
                CellFormatExtra newFormat;
                mColumnFormats.SetElement(column, 0, newFormat, false);
                if (mColumnFormats.GetElement(column, 0, format)) {
                    format->mSize2 = width;
                }
            }
        } else {
            format->mSize2 = width;
        }
        column++;
    }
}

template <class T>
long cRZSparseMatrix<T>::GetMinY(long& x) {
    x = (long)0x80000000;
    if (mRows.size() == 0) return (long)0x80000000;
    Row& row = mRows.begin()->second;
    x = row.cols.begin()->second.x;
    return row.y;
}

template <class T>
long cRZSparseMatrix<T>::GetMinX(long& y) {
    long minX = (long)0x80000000;
    y = minX;
    for (Rows::iterator it = mRows.begin(); it != mRows.end(); ++it) {
        Entry& entry = it->second.cols.begin()->second;
        if (entry.x < minX || minX == (long)0x80000000) {
            minX = entry.x;
            y = it->second.y;
        }
    }
    return minX;
}

template <class T>
long cRZSparseMatrix<T>::GetMaxY(long& x) {
    x = (long)0x80000000;
    if (mRows.size() == 0) return (long)0x80000000;
    Row& row = mRows.rbegin()->second;
    x = row.cols.begin()->second.x;
    return row.y;
}

template <class T>
long cRZSparseMatrix<T>::GetMaxX(long& y) {
    y = (long)0x80000000;
    long maxX = (long)0x80000000;
    for (Rows::iterator it = mRows.begin(); it != mRows.end(); ++it) {
        Row& row = it->second;
        long x = row.cols.rbegin()->second.x;
        if (x > maxX || maxX == (long)0x80000000) {
            maxX = x;
            y = row.y;
        }
    }
    return maxX;
}

template bool cRZSparseMatrix<cIGZWinGrid::CellData*>::GetRowMinMaxX(long, long&, long&);
template bool cRZSparseMatrix<cIGZWinGrid::CellData*>::GetColumnMinMaxY(long, long&, long&);

// Not matching yet
bool cGZWinGrid::PlayEventSound(long index) {
    if (mEventSounds[index]) {
        cTSSound* sound = GetSound();
        if (sound) {
            bool result = false;
            cRZGridOutPtr<cIGZUnknown> channel;
            if (sound->CreateChannel(5, 0x5b523ba4, channel.AsPPObj(), mEventSounds[index], 0, 0, 0) &&
                channel)
                result = sound->Play(channel);
            return result;
        }
    }
    return false;
}

bool cGZWinGrid::DoMessage(cGZMessage& message) {
    if (message.mType == 3 && message.mData1 == 0x887113a3) {
        if (message.mData2 == 0x1a7c4511) {
            if (mVerticalScrollBar) {
                long position = mVerticalScrollBar->GetPosition();
                if (position != mFirstRow) {
                    mFirstRow = position;
                    mInvalid = true;
                    SetScrollBarValues();
                }
            }
        } else if (message.mData2 == 0x1a7c4510) {
            if (mHorizontalScrollBar) {
                long position = mHorizontalScrollBar->GetPosition();
                if (position != mFirstColumn) {
                    mFirstColumn = position;
                    mInvalid = true;
                    SetScrollBarValues();
                }
            }
        }
    }
    return cIGZWin::DoMessage(message);
}
