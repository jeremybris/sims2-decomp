#include "IGZUnknown.h"

class cIGZString;
class cRZColor;

class cIGZBuffer : public cIGZUnknown {};

class cIGZFont : public cIGZUnknown {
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
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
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
    virtual uint32 GetHeight();  // guess
};

class cITSWinListBox : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual bool SetVisibleRows(uint32 count);        // guess
    virtual bool SetRowHeight(uint32 height);         // guess
    virtual bool SetDefaultFont(cIGZFont* font);      // guess
    virtual bool SetTransparent(bool transparent);    // guess
    virtual void SetBackgroundImage(cIGZBuffer* image, bool flag);  // guess
    virtual void SetTextGutterX(uint32 gutter);       // guess
    virtual void SetTextGutterY(uint32 gutter);       // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual uint32 GetColumnCount();
    virtual void RemoveAllColumns();
    virtual void Unknown16();
    virtual uint32 GetColumnWidth(uint32 column);
    virtual bool SetColumnDataAlignment(uint32 column, int alignment);  // guess
    virtual uint32 GetRowCount();
    // Overloads take their table slots in reverse order.
    virtual bool AddRow(const cIGZString& text, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(cIGZBuffer* image, void* userData, uint32 id, bool flag);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, cIGZBuffer* image, void* userData, bool flag);
    virtual void Unknown26();
    virtual void Unknown27();
    virtual bool SetRowColors(uint32 row, cRZColor* colors);  // guess
};

struct cGZMessage;

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cIGZWin : public cIGZMessageTarget {
public:
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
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
    virtual void Unknown49();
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
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual void Unknown65();
    virtual void Unknown66();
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
    virtual void Unknown78();
    virtual void Unknown79();
    virtual void Unknown80();
    virtual void Unknown81();
    virtual void Unknown82();
    virtual void Unknown83();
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
    virtual void Invalidate();  // guess
};

class cGZWin : public cIGZWin {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Unknown03();
    virtual void Invalidate();  // guess
    bool IsVisible();           // guess

    char mUnknown04[0xf4];
};

class cTSWinListBoxRow {  // guess
public:
    void SetColors(cRZColor* colors);  // guess
};

struct cTSWinListBoxColumn {  // guess
    uint32 mWidth;
    int mAlignment;
};

template <class T>
struct ListBoxArray {  // guess
    uint32 Size() const { return mEnd - mBegin; }
    void Clear() {
        if (mBegin != mEnd) mEnd = mBegin;
    }

    T* mBegin;
    T* mEnd;
    T* mCapacity;
};

class cTSWinListBox : public cITSWinListBox, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetVisibleRows(uint32 count);
    virtual bool SetRowHeight(uint32 height);
    virtual bool SetDefaultFont(cIGZFont* font);
    virtual bool SetTransparent(bool transparent);
    virtual void SetBackgroundImage(cIGZBuffer* image, bool flag);
    virtual void SetTextGutterX(uint32 gutter);
    virtual void SetTextGutterY(uint32 gutter);
    virtual uint32 GetColumnCount();
    virtual void RemoveAllColumns();
    virtual uint32 GetColumnWidth(uint32 column);
    virtual bool SetColumnDataAlignment(uint32 column, int alignment);
    virtual uint32 GetRowCount();
    virtual bool AddRow(const cIGZString& text, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData, uint32 id);
    virtual bool AddRow(cIGZBuffer* image, void* userData, uint32 id, bool flag);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, const cIGZString& text, cRZColor* colors, cIGZFont* font, void* userData);
    virtual bool AddRowElement(uint32 row, cIGZBuffer* image, void* userData, bool flag);
    virtual bool SetRowColors(uint32 row, cRZColor* colors);

    void RecalculateSize();  // guess
    cRZColor* DefaultTextColors() { return reinterpret_cast<cRZColor*>(mDefaultTextColors); }

    ListBoxArray<cTSWinListBoxRow*> mRows;
    ListBoxArray<cTSWinListBoxColumn> mColumns;
    int mUnknown114[5];
    uint32 mVisibleRows;
    int mUnknown12c;
    uint32 mRowHeight;
    char mUnknown134[0x17];
    bool mTransparent;
    cIGZFont* mDefaultFont;
    cIGZBuffer* mBackgroundImage;
    bool mBackgroundFlag;
    uint32 mTextGutterX;
    uint32 mTextGutterY;
    bool mOverrideEnabled;
    int mOverride;
    int mUnknown168[4];
    uint32 mDefaultTextColors[1];  // guess, length unknown
};

bool cTSWinListBox::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xac17ce2e:
        *out = static_cast<cITSWinListBox*>(this);
        AddRef();
        return true;
    default:
        return cGZWin::QueryInterface(id, out);
    }
}

bool cTSWinListBox::SetVisibleRows(uint32 count) {
    mVisibleRows = count;
    RecalculateSize();
    return true;
}

bool cTSWinListBox::SetRowHeight(uint32 height) {
    mRowHeight = height;
    return true;
}

bool cTSWinListBox::SetDefaultFont(cIGZFont* font) {
    mDefaultFont = font;
    if (font) {
        mRowHeight = font->GetHeight();
    } else {
        mRowHeight = 0;
    }
    return true;
}

bool cTSWinListBox::SetTransparent(bool transparent) {
    mTransparent = transparent;
    return true;
}

void cTSWinListBox::SetBackgroundImage(cIGZBuffer* image, bool flag) {
    cIGZBuffer* old = mBackgroundImage;
    if (image != old) {
        if (image) image->AddRef();
        mBackgroundImage = image;
        if (old) old->Release();
    }
    mBackgroundFlag = flag;
}

void cTSWinListBox::SetTextGutterX(uint32 gutter) {
    if (mTextGutterX != gutter) {
        mTextGutterX = gutter;
        RecalculateSize();
        if (IsVisible()) Invalidate();
    }
}

void cTSWinListBox::SetTextGutterY(uint32 gutter) {
    if (mTextGutterY != gutter) {
        mTextGutterY = gutter;
        if (IsVisible()) Invalidate();
    }
}

uint32 cTSWinListBox::GetColumnCount() {
    return mColumns.Size();
}

void cTSWinListBox::RemoveAllColumns() {
    mColumns.Clear();
}

uint32 cTSWinListBox::GetColumnWidth(uint32 column) {
    if (column < mColumns.Size()) return mColumns.mBegin[column].mWidth;
    return 0;
}

bool cTSWinListBox::SetColumnDataAlignment(uint32 column, int alignment) {
    if (column < mColumns.Size()) {
        mColumns.mBegin[column].mAlignment = alignment;
        return true;
    }
    return false;
}

uint32 cTSWinListBox::GetRowCount() {
    return mRows.Size();
}

bool cTSWinListBox::AddRow(const cIGZString& text, cIGZFont* font, void* userData, uint32 id) {
    return AddRow(text, DefaultTextColors(), font, userData, id);
}

bool cTSWinListBox::AddRowElement(uint32 row, const cIGZString& text, cIGZFont* font, void* userData) {
    return AddRowElement(row, text, DefaultTextColors(), font, userData);
}

bool cTSWinListBox::SetRowColors(uint32 row, cRZColor* colors) {
    if (row < mRows.Size()) {
        mRows.mBegin[row]->SetColors(colors);
        return true;
    }
    return false;
}
