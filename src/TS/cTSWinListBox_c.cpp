#include <algorithm>
#include <map>
#include <new>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZString;
class cIGZFont;

class cIGZBuffer : public cIGZUnknown {};

struct cRZColor {
    cRZColor() : mValue(0xff000000) {}
    cRZColor& operator=(const cRZColor& other) {
        mValue = other.mValue;
        return *this;
    }
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}

    uint32 mValue;
};

struct cGZMessage {
    uint32 mType;
    uint32 mID;
    uint32 mData1;
    uint32 mData2;
};

template <class T>
class cTSRowRef {  // guess
public:
    cTSRowRef() : mPtr(0) {}
    cTSRowRef(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    cTSRowRef(const cTSRowRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSRowRef() {
        if (mPtr) mPtr->Release();
    }
    cTSRowRef& operator=(const cTSRowRef& other) {
        if (&other != this) {
            T* old = mPtr;
            T* next = other.mPtr;
            if (next != old) {
                if (next) next->AddRef();
                mPtr = next;
                if (old) old->Release();
            }
        }
        return *this;
    }
    cTSRowRef& operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cGZWin;

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cIGZWin : public cIGZMessageTarget {
public:
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual cGZWin* GetNotificationTarget();  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual bool AddChild(cGZWin* child);     // guess
    virtual void Unknown20();
    virtual bool RemoveChild(cGZWin* child);  // guess
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual uint32 GetWidth();                // guess
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void SetWidth(uint32 width);      // guess
    virtual void SetHeight(uint32 height);    // guess
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64(long a, long b, long c, long d);  // guess
    virtual void Unknown65();
    virtual void Unknown66(uint32 x, uint32 y);  // guess
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
    virtual void Unknown77();
    virtual uint32 GetID();                   // guess
    virtual void SetID(uint32 id);            // guess
    virtual void Unknown80();
    virtual void Unknown81();
    virtual void Unknown82();
    virtual void Unknown83(uint32 mask, bool set);  // guess
    virtual void Unknown84();
    virtual void Unknown85();
    virtual void Unknown86();
    virtual void Unknown87();
    virtual void Unknown88();
    virtual void Unknown89();
    virtual void Unknown90();
    virtual void Unknown91();
    virtual void Unknown92();
    virtual void Unknown93();
    virtual void Unknown94();
    virtual void Unknown95();
    virtual void Unknown96();
    virtual void Unknown97();
    virtual void Unknown98();
    virtual void Unknown99();
    virtual void Unknown100();
    virtual void Unknown101();
    virtual void Unknown102();
    virtual void Unknown103();
    virtual void Unknown104();
    virtual void Invalidate();                // guess
};

class cGZWin : public cIGZWin {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual cGZWin* GetNotificationTarget();  // guess
    virtual bool AddChild(cGZWin* child);     // guess
    virtual bool RemoveChild(cGZWin* child);  // guess
    virtual uint32 GetWidth();                // guess
    virtual void SetWidth(uint32 width);      // guess
    virtual void SetHeight(uint32 height);    // guess
    virtual uint32 GetID();                   // guess
    virtual void SetID(uint32 id);            // guess
    virtual void Invalidate();                // guess
    virtual void Unknown106();
    virtual void Unknown107();
    virtual void Unknown108();
    virtual void Unknown109();
    virtual void Unknown110();
    virtual void Unknown111();
    virtual void Unknown112();
    virtual void Unknown113();
    virtual void Unknown114();
    virtual void Unknown115();
    virtual void Unknown116();
    virtual void Unknown117();
    virtual void Unknown118();
    virtual void Unknown119();
    virtual void Unknown120(uint32 a, uint32 b, uint32 c);  // guess
    void SetArea(long x, long y, long width, long height);  // guess
    bool IsVisible();                         // guess

    char mUnknown04[0xf4];
    cGZWin();
    virtual ~cGZWin();
};

class cIGZScrollbar : public cIGZUnknown {  // guess
public:
    virtual cGZWin* AsIGZWin();                           // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void SetValue(int value, bool notify);        // guess
    virtual void Unknown07();
    virtual int GetValue();                               // guess
    virtual void SetMaximum(int value, bool redraw);      // guess
    virtual void Unknown10();
    virtual void SetPageSize(int value, bool redraw);     // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void SetDecrementImage(cIGZBuffer* image);    // guess
    virtual void Unknown20();
    virtual void SetIncrementImage(cIGZBuffer* image);    // guess
    virtual void Unknown22();
    virtual void SetThumbImage(cIGZBuffer* image);        // guess
};

// Sends a control notification to a window.
void SendNotification(cGZWin* target, uint32 type, uint32 command, uint32 id, uint32 data);  // guess

class cTSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound3(); virtual void Sound4(); virtual void Sound5(); virtual void Sound6();
    virtual void Sound7(); virtual void Sound8(); virtual void Sound9(); virtual void Sound10();
    virtual void PlayEvent(uint32 a, uint32 b, long c, long d, long e);  // guess
};

cTSSound* GetSound();  // guess
uint32 HashName(const char* name, bool flag);  // guess

struct cTSWinListBoxElement {  // guess
    cTSWinListBoxElement();
    cTSWinListBoxElement(const cTSWinListBoxElement& other);
    ~cTSWinListBoxElement();
    cRZString mFormattedText;
    cRZString mText;
    cTSRowRef<cIGZBuffer> mImage;
    void* mUserData;
    bool mFlag;
    char mUnknown49[3];
    cIGZFont* mFont;
    uint32 mWidth;
    cRZColor mColors[4];
    int mAlignment;
};

class cTSWinListBoxRow : public cGZWin {  // guess
public:
    cTSWinListBoxRow(uint32 id);
    virtual ~cTSWinListBoxRow();
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    uint32 GetRowID();         // guess
    uint32 GetElementCount();  // guess
    uint32 GetElementCountImpl();  // guess
    bool AddElement(cIGZBuffer* image, void* userData, int alignment, uint32 width, bool flag);  // guess
    bool AddElement(const cIGZString& text, void* userData, cIGZFont* font, int alignment, uint32 width,
                    cRZColor* colors);                                                           // guess
    void SetColumnWidth(uint32 column, uint32 width);                                            // guess
    bool SetColumnWidthEx(uint32 column, uint32 width);                                          // guess
    void SetEnabled(bool enabled);                                                               // guess
    void SetEnabledFlag(bool enabled);                                                           // guess
    void SetSelected(bool selected);                                                             // guess
    void SetSelectedImpl(bool selected);                                                         // guess
    bool IsSelected();                                                                           // guess
    int GetRowState();                                                                           // guess
    bool GetElementText(uint32 column, cIGZString& text);                                        // guess
    bool GetElementTextImpl(uint32 column, cIGZString& text);                                    // guess
    bool GetElementImage(uint32 column, cIGZBuffer*& image);                                     // guess
    bool GetElementImageImpl(uint32 column, cIGZBuffer*& image);                                 // guess
    bool GetElementUserData(uint32 column, void*& userData);                                     // guess
    bool GetElementUserDataImpl(uint32 column, void*& userData);                                 // guess
    bool SetElementText(uint32 column, const cIGZString& text);                                  // guess
    bool SetElementTextImpl(uint32 column, const cIGZString& text);                              // guess
    bool SetElementImage(uint32 column, cIGZBuffer* image);                                      // guess
    bool SetElementImageImpl(uint32 column, cIGZBuffer* image);                                  // guess
    bool SetElementUserData(uint32 column, void* userData);                                      // guess
    bool SetElementUserDataImpl(uint32 column, void* userData);                                  // guess
    void SetSelectedFillColor(cRZColor color, bool enable);                                      // guess
    void SetSelectedFillColorImpl(cRZColor color, bool enable);                                  // guess
    void SetColorsImpl(cRZColor* colors);                                                       // guess
    bool SetUnknown105(bool flag);                                                              // guess
    bool ClearUnknown105(bool flag);                                                            // guess
    void SetBGNormalColor(cRZColor color, bool enable);                                          // guess
    void SetBGNormalColorImpl(cRZColor color, bool enable);                                      // guess
    void SetBGHilitedColor(cRZColor color, bool enable);                                         // guess
    void SetBGHilitedColorImpl(cRZColor color, bool enable);                                     // guess
    void SetBGDisabledColor(cRZColor color, bool enable);                                        // guess
    void SetBGDisabledColorImpl(cRZColor color, bool enable);                                    // guess
    cRZString FormatText(cIGZFont* font, const cRZString& text, uint32 width);                   // guess

    std::vector<cTSWinListBoxElement> mElements;
    bool mSelected;                 // guess
    bool mUnknown105;               // guess
    bool mDisabled;                 // guess
    bool mHasSelectedFillColor;     // guess
    bool mHasBGNormalColor;         // guess
    bool mHasBGHilitedColor;        // guess
    bool mHasBGDisabledColor;       // guess
    char mUnknown10B;               // guess
    cRZColor mBGNormalColor;        // guess
    cRZColor mBGDisabledColor;      // guess
    cRZColor mBGHilitedColor;       // guess
    uint32 mTotalWidth;             // guess
    uint32 mRowID;                  // guess
    cRZColor mDefaultTextColors[4]; // guess
};

struct cTSWinListBoxColumn {  // guess
    cTSWinListBoxColumn(uint32 width, int alignment) : mWidth(width), mAlignment(alignment) {}

    uint32 mWidth;
    int mAlignment;
};

typedef signed char (*SortFunction)(void*, void*, uint32, uint32, bool);  // guess

struct cTSWinListBoxSort {  // guess
    cTSWinListBoxSort(uint32 column, bool ascending, SortFunction compare)
        : mColumn(column), mAscending(ascending), mCompare(compare) {}

    uint32 mColumn;
    bool mAscending;
    SortFunction mCompare;
};

class cTSWinListBoxRowOrder {  // guess
public:
    cTSWinListBoxRowOrder(const std::vector<cTSWinListBoxSort>& sorts) : mSorts(sorts) {}
    bool operator()(const cTSRowRef<cTSWinListBoxRow>& a, const cTSRowRef<cTSWinListBoxRow>& b) const;

    std::vector<cTSWinListBoxSort> mSorts;
};

class cITSWinListBox : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual bool AddColumn(uint32 width);
    virtual uint32 GetColumnCount();
    virtual void RemoveAllColumns();
    virtual bool SetColumnWidth(uint32 column, uint32 width);
    virtual uint32 GetColumnWidth(uint32 column);
    virtual bool SetColumnDataAlignment(uint32 column, int alignment);
    virtual uint32 GetRowCount();
    // Overloads take their table slots in reverse order.
    virtual bool AddRow(const cIGZString& text, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(cIGZBuffer* image, void* userData, uint32 id, bool flag);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, cIGZBuffer* image, void* userData, bool flag);
    virtual bool RemoveAllRows(bool notify);
    virtual bool RemoveRow(uint32 row);
    virtual bool SetRowColors(uint32 row, cRZColor* colors);
    virtual bool SetRowEnabled(uint32 row, bool enabled);
    virtual bool GetRowID(uint32 row, uint32& id);
    virtual bool GetRowByID(uint32 id, uint32& row);
    virtual bool GetElementText(uint32 row, uint32 column, cIGZString& text);             // guess
    virtual bool GetElementImage(uint32 row, uint32 column, cIGZBuffer*& image);          // guess
    virtual bool GetElementUserData(uint32 row, uint32 column, void*& userData);          // guess
    virtual bool SetElementText(uint32 row, uint32 column, const cIGZString& text);       // guess
    virtual bool SetElementImage(uint32 row, uint32 column, cIGZBuffer* image);           // guess
    virtual bool SetElementUserData(uint32 row, uint32 column, void* userData);           // guess
    virtual void SetMultiSelection(bool enable, bool clearOnPlainClick);
    virtual void SetMultiSelectionLimit(uint32 limit);
    virtual uint32 GetMultiSelectionLimit();
    virtual bool SetSelectedRow(int row, bool selected, bool notify, bool playSound);
    virtual bool IsSelectionEmpty();
    virtual int GetSelectedRow();
    virtual uint32 GetSelectedRowID();
    virtual void ClearSelectedRows();
    virtual void GetSelectedRows(std::vector<int>& rows);
    virtual void SetDefaultTextColor(int type, cRZColor color);
    virtual void SetSelectedFillColor(cRZColor color, bool enable);
    virtual void SetBGNormalColor(cRZColor color, bool enable);
    virtual void SetBGHilitedColor(cRZColor color, bool enable);
    virtual void SetBGDisabledColor(cRZColor color, bool enable);
    virtual void SetVerticalScrollbar(bool unknown1, bool unknown2, cIGZBuffer* decrementImage,
                                      cIGZBuffer* incrementImage, cIGZBuffer* thumbImage, uint32 gutter);
    virtual bool ScrollUp();
    virtual bool ScrollDown();
    virtual bool CanScrollUp();
    virtual bool CanScrollDown();
    virtual bool ScrollToRow(uint32 row);
    virtual void SetTopRow(int row);
    virtual int GetTopRow();
    virtual void ClearSort();
    virtual void Sort();
    virtual bool AddSort(uint32 column, bool ascending, SortFunction compare);
};

class cTSWinListBox : public cITSWinListBox, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddColumn(uint32 width);
    virtual uint32 GetColumnCount();
    virtual void RemoveAllColumns();
    virtual bool SetColumnWidth(uint32 column, uint32 width);
    virtual uint32 GetColumnWidth(uint32 column);
    virtual bool SetColumnDataAlignment(uint32 column, int alignment);
    virtual uint32 GetRowCount();
    // Overloads take their table slots in reverse order.
    virtual bool AddRow(const cIGZString& text, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(cIGZBuffer* image, void* userData, uint32 id, bool flag);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, cIGZBuffer* image, void* userData, bool flag);
    virtual bool RemoveAllRows(bool notify);
    virtual bool RemoveRow(uint32 row);
    virtual bool SetRowColors(uint32 row, cRZColor* colors);
    virtual bool SetRowEnabled(uint32 row, bool enabled);
    virtual bool GetRowID(uint32 row, uint32& id);
    virtual bool GetRowByID(uint32 id, uint32& row);
    virtual bool GetElementText(uint32 row, uint32 column, cIGZString& text);             // guess
    virtual bool GetElementImage(uint32 row, uint32 column, cIGZBuffer*& image);          // guess
    virtual bool GetElementUserData(uint32 row, uint32 column, void*& userData);          // guess
    virtual bool SetElementText(uint32 row, uint32 column, const cIGZString& text);       // guess
    virtual bool SetElementImage(uint32 row, uint32 column, cIGZBuffer* image);           // guess
    virtual bool SetElementUserData(uint32 row, uint32 column, void* userData);           // guess
    virtual void SetMultiSelection(bool enable, bool clearOnPlainClick);
    virtual void SetMultiSelectionLimit(uint32 limit);
    virtual uint32 GetMultiSelectionLimit();
    virtual bool SetSelectedRow(int row, bool selected, bool notify, bool playSound);
    virtual bool IsSelectionEmpty();
    virtual int GetSelectedRow();
    virtual uint32 GetSelectedRowID();
    virtual void ClearSelectedRows();
    virtual void GetSelectedRows(std::vector<int>& rows);
    virtual void SetDefaultTextColor(int type, cRZColor color);
    virtual void SetSelectedFillColor(cRZColor color, bool enable);
    virtual void SetBGNormalColor(cRZColor color, bool enable);
    virtual void SetBGHilitedColor(cRZColor color, bool enable);
    virtual void SetBGDisabledColor(cRZColor color, bool enable);
    virtual void SetVerticalScrollbar(bool unknown1, bool unknown2, cIGZBuffer* decrementImage,
                                      cIGZBuffer* incrementImage, cIGZBuffer* thumbImage, uint32 gutter);
    virtual bool ScrollUp();
    virtual bool ScrollDown();
    virtual bool CanScrollUp();
    virtual bool CanScrollDown();
    virtual bool ScrollToRow(uint32 row);
    virtual void SetTopRow(int row);
    virtual int GetTopRow();
    virtual void ClearSort();
    virtual void Sort();
    virtual bool AddSort(uint32 column, bool ascending, SortFunction compare);
    virtual void Unknown64(long a, long b, long c, long d);  // guess

    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    void ScrollTo(int row);
    void ScrollToImpl(int row);  // guess
    void UpdateScrollbar();  // guess
    void RecalculateSize();
    uint32 GetTypeID();  // guess
    void SortRows();
    bool IsSelectedRow(int row, std::vector<int>::iterator* where);
    bool IsSelectedRowImpl(int row, std::vector<int>::iterator* where);  // guess
    void PlaySound(const char* name);  // guess

    std::vector<cTSRowRef<cTSWinListBoxRow> > mRows;
    std::vector<cTSWinListBoxColumn> mColumns;
    cIGZScrollbar* mScrollbar;
    cTSRowRef<cIGZBuffer> mIncrementImage;  // guess
    cTSRowRef<cIGZBuffer> mDecrementImage;  // guess
    cTSRowRef<cIGZBuffer> mThumbImage;      // guess
    uint32 mScrollbarGutter;                // guess
    int mVisibleRows;
    int mTopRow;
    uint32 mRowHeight;
    bool mMultiSelection;
    uint32 mMultiSelectionLimit;
    std::vector<int> mSelectedRows;
    bool mClearOnPlainClick;  // guess
    bool mUnknown149;
    bool mUnknown14a;
    bool mTransparent;
    cIGZFont* mDefaultFont;
    cIGZBuffer* mBackgroundImage;
    bool mBackgroundFlag;
    uint32 mTextGutterX;
    uint32 mTextGutterY;
    bool mHasSelectedFillColor;
    cRZColor mSelectedFillColor;
    bool mHasBGNormalColor;
    bool mHasBGHilitedColor;
    bool mHasBGDisabledColor;
    cRZColor mBGNormalColor;
    cRZColor mBGDisabledColor;
    cRZColor mBGHilitedColor;
    cRZColor mDefaultTextColors[4];
    bool mScrollbarDirty;  // guess
    std::vector<cTSWinListBoxSort> mSorts;
    bool mNeedsSort;  // guess
    std::map<uint32, int> mRowsByID;
};

bool cTSWinListBox::AddColumn(uint32 width) {
    uint32 total = width + mTextGutterX * 2;
    for (uint32 i = 0; i < mColumns.size(); i++) total += mColumns[i].mWidth;
    if (total > GetWidth()) return false;
    mColumns.push_back(cTSWinListBoxColumn(width, 0));
    return true;
}

bool cTSWinListBox::SetColumnWidth(uint32 column, uint32 width) {
    uint32 count = mColumns.size();
    if (column < count) {
        uint32 total = width;
        for (uint32 i = 0; i < count; i++) {
            if (i != column) total += mColumns[i].mWidth;
        }
        if (total <= GetWidth() - mTextGutterX * 2) {
            mColumns[column].mWidth = width;
            for (uint32 i = 0; i < mRows.size(); i++) {
                cTSRowRef<cTSWinListBoxRow> row(mRows[i]);
                if (row) row->SetColumnWidth(column, width);
            }
            return true;
        }
    }
    return false;
}

bool cTSWinListBox::AddRow(cIGZBuffer* image, void* userData, uint32 id, bool flag) {
    if (mColumns.empty()) return false;
    cTSRowRef<cTSWinListBoxRow> row(new cTSWinListBoxRow(id));
    if (!row) return false;
    uint32 width = GetWidth() - mTextGutterX * 2;
    if (mScrollbar) width -= mScrollbar->AsIGZWin()->GetWidth() + mScrollbarGutter;
    row->SetWidth(width);
    row->SetHeight(mRowHeight);
    row->SetID(mRows.size());
    if (!AddChild(row)) return false;
    if (!row->AddElement(image, userData, mColumns[0].mAlignment, mColumns[0].mWidth, flag)) return false;
    if (mHasSelectedFillColor) row->SetSelectedFillColor(mSelectedFillColor, true);
    if (mHasBGNormalColor) row->SetBGNormalColor(mBGNormalColor, true);
    if (mHasBGDisabledColor) row->SetBGDisabledColor(mBGDisabledColor, true);
    if (mHasBGHilitedColor) row->SetBGHilitedColor(mBGHilitedColor, true);
    mRows.push_back(row);
    if (id) mRowsByID[id] = mRows.size() - 1;
    UpdateScrollbar();
    mNeedsSort = true;
    mScrollbarDirty = true;
    Invalidate();
    return true;
}

bool cTSWinListBox::AddRow(const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData, uint32 id) {
    if (mColumns.empty()) return false;
    cTSRowRef<cTSWinListBoxRow> row(new cTSWinListBoxRow(id));
    if (!row) return false;
    uint32 width = GetWidth() - mTextGutterX * 2;
    if (mScrollbar) width -= mScrollbar->AsIGZWin()->GetWidth() + mScrollbarGutter;
    row->SetWidth(width);
    row->SetHeight(mRowHeight);
    if (!font) font = mDefaultFont;
    row->SetID(mRows.size());
    if (!AddChild(row)) return false;
    if (!row->AddElement(text, userData, font, mColumns[0].mAlignment, mColumns[0].mWidth, colors)) return false;
    if (mHasSelectedFillColor) row->SetSelectedFillColor(mSelectedFillColor, true);
    if (mHasBGNormalColor) row->SetBGNormalColor(mBGNormalColor, true);
    if (mHasBGDisabledColor) row->SetBGDisabledColor(mBGDisabledColor, true);
    if (mHasBGHilitedColor) row->SetBGHilitedColor(mBGHilitedColor, true);
    mRows.push_back(row);
    if (id) mRowsByID[id] = mRows.size() - 1;
    UpdateScrollbar();
    mNeedsSort = true;
    mScrollbarDirty = true;
    Invalidate();
    return true;
}

bool cTSWinListBox::AddRowElement(uint32 index, cIGZBuffer* image, void* userData, bool flag) {
    if (index >= mRows.size()) return false;
    {
        cTSRowRef<cTSWinListBoxRow> row(mRows[index]);
        if (!row) return false;
        uint32 count = row->GetElementCount();
        if (count == mColumns.size()) return false;
        uint32 widthColumn = row->GetElementCount();
        uint32 alignmentColumn = row->GetElementCount();
        if (!row->AddElement(image, userData, mColumns[alignmentColumn].mAlignment, mColumns[widthColumn].mWidth, flag)) return false;
    }
    mNeedsSort = true;
    Invalidate();
    return true;
}

bool cTSWinListBox::RemoveAllRows(bool notify) {
    SetSelectedRow(-1, false, notify, false);
    mTopRow = 0;
    for (uint32 i = 0; i < mRows.size(); i++) {
        cTSRowRef<cTSWinListBoxRow> row(mRows[i]);
        if (row) RemoveChild(row);
    }
    mRows.clear();
    mRowsByID.clear();
    if (mScrollbar) {
        mScrollbar->SetMaximum(0, true);
        mScrollbar->SetPageSize(0, true);
        mScrollbar->SetValue(0, false);
    }
    UpdateScrollbar();
    Invalidate();
    return true;
}

uint32 cTSWinListBox::GetTypeID() {
    return 0xac17ce2a;
}

void cTSWinListBox::RecalculateSize() {
    if (IsVisible()) SetHeight(mRowHeight * mVisibleRows + mTextGutterY * 2);
}

// Not matching yet
void cTSWinListBox::SortRows() {
    if (mSorts.size() && mRows.size()) {
        mSelectedRows.clear();
        mRowsByID.clear();
        std::sort(mRows.begin(), mRows.end(), cTSWinListBoxRowOrder(mSorts));
        for (uint32 i = 0; i < mRows.size(); i++) {
            cTSWinListBoxRow* row = mRows[i];
            if (row) {
                row->SetID(i);
                if (row->IsSelected()) mSelectedRows.push_back(i);
                if (row->GetRowID()) mRowsByID[row->GetRowID()] = i;
            }
        }
        mScrollbarDirty = true;
    }
}

bool cTSWinListBox::RemoveRow(uint32 index) {
    if (index >= mRows.size()) return false;
    SetSelectedRow(index, false, true, false);
    cTSRowRef<cTSWinListBoxRow> row(mRows[index]);
    if (row) {
        mRows.erase(mRows.begin() + index);
        std::map<uint32, int>::iterator it = mRowsByID.find(row->GetRowID());
        if (it != mRowsByID.end()) mRowsByID.erase(it);
        RemoveChild(row);
        for (; index < mRows.size(); index++) {
            cTSRowRef<cTSWinListBoxRow> other(mRows[index]);
            if (other) other->SetID(index);
        }
        if (mRows.size() > mVisibleRows && mTopRow >= mRows.size() - mVisibleRows) mTopRow--;
        if (mRows.size() <= mVisibleRows) mTopRow = 0;
        UpdateScrollbar();
        mScrollbarDirty = true;
        Invalidate();
        return true;
    } else {
        return false;
    }
    return false;
}

bool cTSWinListBox::SetRowEnabled(uint32 row, bool enabled) {
    if (row < mRows.size()) {
        mRows[row]->SetEnabled(enabled);
        return true;
    }
    return false;
}

bool cTSWinListBox::GetRowID(uint32 row, uint32& id) {
    if (row < mRows.size()) {
        id = mRows[row]->GetRowID();
        return true;
    }
    return false;
}

bool cTSWinListBox::GetRowByID(uint32 id, uint32& row) {
    std::map<uint32, int>::iterator it = mRowsByID.find(id);
    if (it != mRowsByID.end()) {
        row = it->second;
        return true;
    }
    return false;
}

bool cTSWinListBox::GetElementText(uint32 row, uint32 column, cIGZString& text) {
    if (row < mRows.size()) return mRows[row]->GetElementText(column, text);
    return false;
}

bool cTSWinListBox::GetElementImage(uint32 row, uint32 column, cIGZBuffer*& image) {
    if (row < mRows.size()) return mRows[row]->GetElementImage(column, image);
    return false;
}

bool cTSWinListBox::GetElementUserData(uint32 row, uint32 column, void*& userData) {
    if (row < mRows.size()) return mRows[row]->GetElementUserData(column, userData);
    return false;
}

bool cTSWinListBox::SetElementText(uint32 row, uint32 column, const cIGZString& text) {
    if (row < mRows.size() && mRows[row]->SetElementText(column, text)) {
        mNeedsSort = true;
        return true;
    }
    return false;
}

bool cTSWinListBox::SetElementImage(uint32 row, uint32 column, cIGZBuffer* image) {
    if (row < mRows.size()) return mRows[row]->SetElementImage(column, image);
    return false;
}

bool cTSWinListBox::SetElementUserData(uint32 row, uint32 column, void* userData) {
    if (row < mRows.size() && mRows[row]->SetElementUserData(column, userData)) {
        mNeedsSort = true;
        return true;
    }
    return false;
}

void cTSWinListBox::SetMultiSelection(bool enable, bool clearOnPlainClick) {
    mMultiSelection = enable;
    mClearOnPlainClick = clearOnPlainClick;
}

bool cTSWinListBox::IsSelectionEmpty() {
    return mSelectedRows.empty();
}

int cTSWinListBox::GetSelectedRow() {
    return mSelectedRows.size() > 0 ? mSelectedRows[0] : -1;
}

uint32 cTSWinListBox::GetSelectedRowID() {
    uint32 id = 0;
    int row = GetSelectedRow();
    if (row >= 0) GetRowID(row, id);
    return id;
}

void cTSWinListBox::ClearSelectedRows() {
    for (std::vector<int>::iterator it = mSelectedRows.begin(); it != mSelectedRows.end(); ++it) {
        mRows[*it]->SetSelected(false);
    }
    mSelectedRows.clear();
}

void cTSWinListBox::GetSelectedRows(std::vector<int>& rows) {
    rows = mSelectedRows;
}

void cTSWinListBox::SetDefaultTextColor(int type, cRZColor color) {
    if ((uint32)type <= 3) mDefaultTextColors[type] = color;
}

void cTSWinListBox::SetBGNormalColor(cRZColor color, bool enable) {
    mHasBGNormalColor = enable;
    if (enable) mBGNormalColor = color;
}

void cTSWinListBox::SetBGHilitedColor(cRZColor color, bool enable) {
    mHasBGHilitedColor = enable;
    if (enable) mBGHilitedColor = color;
}

void cTSWinListBox::SetBGDisabledColor(cRZColor color, bool enable) {
    mHasBGDisabledColor = enable;
    if (enable) mBGDisabledColor = color;
}

void cTSWinListBox::SetVerticalScrollbar(bool unknown1, bool unknown2, cIGZBuffer* decrementImage,
                                         cIGZBuffer* incrementImage, cIGZBuffer* thumbImage, uint32 gutter) {
    mUnknown149 = unknown1;
    mUnknown14a = unknown2;
    mIncrementImage = incrementImage;
    mDecrementImage = decrementImage;
    mThumbImage = thumbImage;
    if (mScrollbar) {
        cGZWin* window = mScrollbar->AsIGZWin();
        SetWidth(GetWidth() - mScrollbarGutter - window->GetWidth());
        mScrollbarGutter = gutter;
        if (mIncrementImage) mScrollbar->SetIncrementImage(mIncrementImage);
        if (mDecrementImage) mScrollbar->SetDecrementImage(mDecrementImage);
        if (mThumbImage) mScrollbar->SetThumbImage(mThumbImage);
        window = mScrollbar->AsIGZWin();
        SetWidth(GetWidth() + window->GetWidth() + mScrollbarGutter);
        UpdateScrollbar();
    } else {
        mScrollbarGutter = gutter;
        UpdateScrollbar();
    }
}

bool cTSWinListBox::ScrollUp() {
    if (mTopRow > 0) {
        ScrollTo(mTopRow - 1);
        return true;
    }
    return false;
}

bool cTSWinListBox::ScrollDown() {
    if (mRows.size() > mVisibleRows && mTopRow < mRows.size() - mVisibleRows) {
        ScrollTo(mTopRow + 1);
        return true;
    }
    return false;
}

bool cTSWinListBox::CanScrollUp() {
    return mTopRow > 0;
}

bool cTSWinListBox::CanScrollDown() {
    if (mRows.size() > mVisibleRows) return mTopRow < mRows.size() - mVisibleRows;
    return false;
}

bool cTSWinListBox::ScrollToRow(uint32 row) {
    if (mRows.size() > mVisibleRows && row < mRows.size()) {
        if (row + mVisibleRows > mRows.size()) {
            if (row >= mTopRow + mVisibleRows) ScrollTo(row - mVisibleRows + 1);
        } else {
            ScrollTo(row);
        }
        return true;
    }
    return false;
}

void cTSWinListBox::SetTopRow(int row) {
    if (mTopRow != row) SendNotification(GetNotificationTarget(), 3, 0x4948b32d, GetID(), mTopRow);
    mTopRow = row;
    mScrollbarDirty = true;
}

void cTSWinListBox::ClearSort() {
    mSorts.clear();
}

void cTSWinListBox::Sort() {
    SortRows();
    mNeedsSort = false;
}

bool cTSWinListBox::AddSort(uint32 column, bool ascending, SortFunction compare) {
    mSorts.push_back(cTSWinListBoxSort(column, ascending, compare));
    mNeedsSort = true;
    return true;
}

bool cTSWinListBox::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0x7d850941:
        if (message.mID == 0x3d850945 || message.mID == 0x6952da1b || message.mID == 0x9d91ee6d) {
            int row = message.mData1;
            bool selected = true;
            if (mMultiSelection == true) {
                if (!(message.mData2 & 3) && mClearOnPlainClick) {
                    ClearSelectedRows();
                } else {
                    if (IsSelectedRow(row, 0)) selected = false;
                }
            }
            SetSelectedRow(row, selected, true, true);
            if (message.mID == 0x3d850945) {
                SendNotification(GetNotificationTarget(), 3, 0x4948b334, GetID(), row);
            } else if (message.mID == 0x9d91ee6d) {
                SendNotification(GetNotificationTarget(), 3, 0x4948b338, GetID(), row);
            } else if (message.mID == 0x6952da1b) {
                SendNotification(GetNotificationTarget(), 3, 0x2952d9d6, GetID(), row);
            }
        }
        return true;
    case 0x4b42dcc7:
        if (message.mData1 == 0x08d2c138) {
            if (mScrollbar) ScrollTo(mScrollbar->GetValue());
        }
        return true;
    default:
        return cGZWin::DoMessage(message);
    }
}

bool cTSWinListBox::Init() {
    if (!IsVisible()) {
        if (!cGZWin::Init()) return false;
        return true;
    }
    return cGZWin::Init();
}

bool cTSWinListBox::Shutdown() {
    if (IsVisible()) {
        if (mScrollbar) {
            cIGZScrollbar* scrollbar = mScrollbar;
            mScrollbar = 0;
            scrollbar->Release();
        }
        mIncrementImage = 0;
        mDecrementImage = 0;
        mThumbImage = 0;
        if (mBackgroundImage) {
            cIGZBuffer* image = mBackgroundImage;
            mBackgroundImage = 0;
            image->Release();
        }
    }
    return cGZWin::Shutdown();
}

cTSWinListBoxElement::~cTSWinListBoxElement() {}

cTSWinListBoxRow::cTSWinListBoxRow(uint32 id) {
    mRowID = id;
    mSelected = false;
    mUnknown105 = false;
    mDisabled = false;
    mHasSelectedFillColor = false;
    mHasBGNormalColor = false;
    mHasBGHilitedColor = false;
    mHasBGDisabledColor = false;
    mTotalWidth = 0;
}

bool cTSWinListBoxRow::AddElement(const cIGZString& text, void* userData, cIGZFont* font, int alignment, uint32 width,
                                  cRZColor* colors) {
    if (mTotalWidth + width <= GetWidth()) {
        cTSWinListBoxElement element;
        static_cast<cIGZString&>(element.mText) = text;
        element.mFormattedText = FormatText(font, text, width);
        element.mUserData = userData;
        element.mFont = font;
        element.mImage = 0;
        element.mAlignment = alignment;
        element.mWidth = width;
        for (int i = 0; i < 4; i++) element.mColors[i] = colors[i];
        element.mFlag = false;
        mElements.push_back(element);
        mTotalWidth += width;
        return true;
    }
    return false;
}

bool cTSWinListBoxRow::Init() {
    if (cGZWin::Init()) Unknown83(4, true);
    return true;
}

bool cTSWinListBoxRow::Shutdown() {
    mElements.clear();
    return cGZWin::Shutdown();
}

uint32 cTSWinListBoxRow::GetElementCountImpl() {
    return mElements.size();
}

bool cTSWinListBoxRow::GetElementImageImpl(uint32 column, cIGZBuffer*& image) {
    if (column < mElements.size()) {
        image = mElements[column].mImage;
        return true;
    }
    return false;
}

bool cTSWinListBoxRow::GetElementTextImpl(uint32 column, cIGZString& text) {
    if (column < mElements.size()) {
        text = mElements[column].mText;
        return true;
    }
    return false;
}

bool cTSWinListBoxRow::GetElementUserDataImpl(uint32 column, void*& userData) {
    if (column < mElements.size()) {
        userData = mElements[column].mUserData;
        return true;
    }
    return false;
}

bool cTSWinListBoxRow::IsSelected() {
    return mSelected;
}

int cTSWinListBoxRow::GetRowState() {
    if (mDisabled) return 3;
    if (mSelected) return 1;
    return mUnknown105 ? 2 : 0;
}

void cTSWinListBoxRow::SetEnabledFlag(bool enabled) {
    mDisabled = !enabled;
    Unknown104();
}

void cTSWinListBoxRow::SetSelectedImpl(bool selected) {
    mSelected = selected;
    Unknown104();
}

void cTSWinListBoxRow::SetSelectedFillColorImpl(cRZColor color, bool enable) {
    mHasSelectedFillColor = enable;
    if (enable) {
        Unknown120(color.mValue >> 16, color.mValue >> 8, color.mValue);
    }
}

void cTSWinListBoxRow::SetBGNormalColorImpl(cRZColor color, bool enable) {
    mHasBGNormalColor = enable;
    if (enable) mBGNormalColor = color;
}

void cTSWinListBoxRow::SetBGHilitedColorImpl(cRZColor color, bool enable) {
    mHasBGHilitedColor = enable;
    if (enable) mBGHilitedColor = color;
}

void cTSWinListBoxRow::SetBGDisabledColorImpl(cRZColor color, bool enable) {
    mHasBGDisabledColor = enable;
    if (enable) mBGDisabledColor = color;
}

void cTSWinListBoxRow::SetColorsImpl(cRZColor* colors) {
    for (uint32 i = 0; i < mElements.size(); i++) {
        mElements[i].mColors[0] = colors[0];
        mElements[i].mColors[1] = colors[1];
        mElements[i].mColors[2] = colors[2];
        mElements[i].mColors[3] = colors[3];
    }
}

bool cTSWinListBoxRow::SetUnknown105(bool flag) {
    mUnknown105 = true;
    Unknown104();
    return false;
}

bool cTSWinListBoxRow::ClearUnknown105(bool flag) {
    mUnknown105 = false;
    Unknown104();
    return false;
}

// Not matching yet
bool cTSWinListBoxRow::SetColumnWidthEx(uint32 column, uint32 width) {
    if (column < mElements.size()) {
        cTSWinListBoxElement& element = mElements[column];
        cIGZFont* font = element.mFont;
        element.mWidth = width;
        if (font) {
            cRZString&& text = FormatText(font, element.mText, width);
            std::string& dst = static_cast<std::string&>(element.mFormattedText);
            std::string& src = static_cast<std::string&>(text);
            if (&dst != &src) dst.assign(src.c_str(), src.size());
        }
        return true;
    }
    return false;
}

bool cTSWinListBoxRow::SetElementImageImpl(uint32 column, cIGZBuffer* image) {
    if (column < mElements.size()) {
        mElements[column].mImage = image;
        return true;
    }
    return false;
}

bool cTSWinListBoxRow::SetElementTextImpl(uint32 column, const cIGZString& text) {
    if (column < mElements.size()) {
        cTSWinListBoxElement& element = mElements[column];
        element.mText = text;
        element.mFormattedText = FormatText(element.mFont, text, element.mWidth);
        return true;
    }
    return false;
}

bool cTSWinListBoxRow::SetElementUserDataImpl(uint32 column, void* userData) {
    if (column < mElements.size()) {
        mElements[column].mUserData = userData;
        return true;
    }
    return false;
}

void cTSWinListBox::PlaySound(const char* name) {
    if (!name) return;
    if (!GetSound()) return;
    cTSSound* sound = GetSound();
    sound->PlayEvent(1, HashName(name, false) | 0xff000000, 0, 0, 0);
}

void cTSWinListBox::ScrollToImpl(int row) {
    SetTopRow(row);
    if (mScrollbar) mScrollbar->SetValue(row, false);
    Invalidate();
}

void cTSWinListBox::Unknown64(long a, long b, long c, long d) {
    cGZWin::SetArea(a, b, c, d);
    if (mScrollbar) {
        mScrollbar->AsIGZWin()->SetHeight(mRowHeight * mVisibleRows + mTextGutterY * 2);
        mScrollbar->AsIGZWin()->Unknown66(GetWidth() - mScrollbar->AsIGZWin()->GetWidth(), 0);
    }
}

// Not matching yet
bool cTSWinListBox::IsSelectedRowImpl(int row, std::vector<int>::iterator* where) {
    bool found = false;
    std::vector<int>::iterator it = std::find(mSelectedRows.begin(), mSelectedRows.end(), row);
    if (it != mSelectedRows.end()) {
        found = true;
        if (where) *where = it;
    }
    return found;
}

// Not matching yet
bool cTSWinListBox::AddRowElement(uint32 index, const cIGZString& text, cRZColor* colors, cIGZFont* font,
                                  void* userData) {
    if (index >= mRows.size()) return false;
    {
        cTSRowRef<cTSWinListBoxRow> row(mRows[index]);
        if (!row) return false;
        uint32 count = row->GetElementCount();
        if (count == mColumns.size()) return false;
        if (!font) font = mDefaultFont;
        uint32 widthColumn = row->GetElementCount();
        uint32 alignmentColumn = row->GetElementCount();
        if (!row->AddElement(text, userData, font, mColumns[alignmentColumn].mAlignment,
                             mColumns[widthColumn].mWidth, colors)) {
            return false;
        }
    }
    mNeedsSort = true;
    Invalidate();
    return true;
}
