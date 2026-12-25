#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include <iterator>
#include <list>

struct cGZMessage {  // guess
    uint32 mType;
};

struct cRZRect {  // guess
    cRZRect() {}
    cRZRect(long left, long top, long right, long bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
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
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
};

class cIGZFont : public cIGZUnknown {};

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
    virtual void Sys17();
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

class cIGZString;
class cIGZWin;

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit3();
    virtual void Edit4();
    virtual cIGZWin* Edit5();  // guess
    virtual void Edit6();
    virtual void Edit7();
    virtual void Edit8();
    virtual void SetFont(cIGZFont* font);  // guess
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual bool SetColor(uint32 index, cRZColor color);  // guess
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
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
    virtual void SetTextGutterX(uint32 gutter);  // guess
    virtual void Edit43();
    virtual void SetTextGutterY(uint32 gutter);  // guess
    virtual void Edit45();
    virtual void Edit46();
    virtual void Edit47();
    virtual void Edit48();
    virtual void Edit49();
    virtual void Edit50();
    virtual bool SetText(const char* text, uint32 length, bool notify);  // guess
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
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void Edit81();
    virtual void SetFlag(long flag);  // guess
    virtual void Edit83();
    virtual void ClearFlag(long flag);  // guess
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
    virtual cIGZWin* GetParentWin();  // guess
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
    virtual bool Win43(uint32 id1, uint32 id2, void** out);  // guess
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
    virtual void Win64(long left, long top, long right, long bottom);  // guess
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
    virtual cIGZWin* Win78();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool IsWinFlagSet(long flag);           // guess
    virtual void SetWinFlag(long flag, long value); // guess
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
    virtual void Win166(long a, long b, long c, long d, long e);  // guess
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win119(uint32 arg);  // guess
    bool IsVisible();
    void SetArea(long left, long top, long right, long bottom);  // guess
    int SetFlag(uint32 flag, bool value);  // guess

    char mUnknown04[0x58];
    long mField5c;  // guess
    char mUnknown5c[0x98];
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinCombo : public cIGZUnknown {
public:
    virtual void Combo3();
    virtual void Combo4();
    virtual cIGZWinTextEdit* GetTextEdit() = 0;
    virtual void SetFlag(long flag) = 0;
    virtual void SetFlags(long flags) = 0;
    virtual void ClearFlag(long flag) = 0;
    virtual void Combo9();
    virtual void Combo10();
    virtual void SetFont(cIGZFont* font) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual bool SetColor(uint32 index, cRZColor color) = 0;
    virtual bool GetColor(uint32 index, cRZColor& color) = 0;
    virtual bool Combo16(uint32 index);  // guess
    virtual void Combo17();
    virtual bool SetEditable(bool editable) = 0;
    virtual bool RemoveString(const cIGZString& text) = 0;
    virtual bool RemoveString(long index) = 0;
    virtual bool RemoveStrings(long index, unsigned long count) = 0;
    virtual void RemoveAllStrings() = 0;
    virtual bool InsertString(const cIGZString& text, long index, unsigned long id) = 0;
    virtual bool SetSelection(long index, bool notify) = 0;
    virtual bool GetSelection(long& index, cIGZString& text) = 0;
    virtual void Combo26();
    virtual bool GetStringFromIndex(long index, cIGZString& text) = 0;
    virtual bool GetStringFromIndex(long index, cIGZString& text, unsigned long& id) = 0;
    virtual bool GetIndexFromString(long& index, const cIGZString& text) = 0;
    virtual bool GetIndexFromID(long& index, unsigned long id) = 0;
    virtual bool Combo31(long& count);  // guess
    virtual bool SetComboDownArrow(cIGZBuffer* buffer, const cRZRect* rect) = 0;
    virtual bool GetComboDownArrow(cIGZBuffer*& buffer, cRZRect& rect) = 0;
    virtual bool SetHighlightColor(unsigned long color) = 0;
    virtual bool GetHighlightColor(unsigned long& color) = 0;
    virtual bool SetBtnGutter(signed char gutter) = 0;
    virtual bool GetBtnGutter(signed char& gutter) = 0;
    virtual bool SetTextGutters(signed char x, signed char y) = 0;
    virtual bool GetTextGutters(signed char& x, signed char& y) = 0;
    virtual bool GetMinMaxInfo(cRZRect& info) = 0;
    virtual bool SetFontColor(uint32 index, unsigned long color) = 0;
    virtual uint32 GetFontColor(uint32 index) = 0;
    virtual bool GetFontColor(uint32 index, unsigned long& color) = 0;
    virtual bool Combo44(uint32 index);  // guess
    virtual bool SetFillColor(unsigned long color) = 0;  // guess
    virtual bool GetFillColor(unsigned long& color) = 0;  // guess
    virtual bool SetHighlightFillAlpha(float alpha) = 0;
    virtual bool GetHighlightFillAlpha(float& alpha) = 0;
    virtual bool SetDropDownOutlineColor(unsigned long color) = 0;  // guess
    virtual bool GetDropDownOutlineColor(unsigned long& color);  // guess
};

class cGZWinCombo : public cGZWin, public cIGZWinCombo {
public:
    struct cListEntry {
        cListEntry(const cIGZString& text, uint32 id) : mText(text), mID(id) {}
        cRZString mText;
        uint32 mID;
    };
    typedef std::list<cListEntry> tEntryList;

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win64(long left, long top, long right, long bottom);  // guess
    virtual void Win119(uint32 arg);  // guess

    virtual cIGZWinTextEdit* GetTextEdit();
    virtual void SetFlag(long flag);
    virtual void SetFlags(long flags);
    virtual void ClearFlag(long flag);
    virtual void SetFont(cIGZFont* font);
    virtual bool GetFontStyle(unsigned long& style);
    virtual bool SetFontStyle(unsigned long style);
    virtual bool SetColor(uint32 index, cRZColor color);
    virtual bool GetColor(uint32 index, cRZColor& color);
    virtual bool Combo16(uint32 index);  // guess
    bool Combo17(long a, long b, long c);  // guess
    virtual bool SetEditable(bool editable);
    virtual bool RemoveString(const cIGZString& text);
    virtual bool RemoveString(long index);
    virtual bool RemoveStrings(long index, unsigned long count);
    virtual void RemoveAllStrings();
    virtual bool InsertString(const cIGZString& text, long index, unsigned long id);
    virtual bool SetSelection(long index, bool notify);
    virtual bool GetSelection(long& index, cIGZString& text);
    virtual bool GetStringFromIndex(long index, cIGZString& text);
    virtual bool GetStringFromIndex(long index, cIGZString& text, unsigned long& id);
    virtual bool GetIndexFromString(long& index, const cIGZString& text);
    virtual bool GetIndexFromID(long& index, unsigned long id);
    virtual bool Combo31(long& count);  // guess
    virtual bool SetComboDownArrow(cIGZBuffer* buffer, const cRZRect* rect);
    virtual bool GetComboDownArrow(cIGZBuffer*& buffer, cRZRect& rect);
    virtual bool SetHighlightColor(unsigned long color);
    virtual bool GetHighlightColor(unsigned long& color);
    virtual bool SetBtnGutter(signed char gutter);
    virtual bool GetBtnGutter(signed char& gutter);
    virtual bool SetTextGutters(signed char x, signed char y);
    virtual bool GetTextGutters(signed char& x, signed char& y);
    virtual bool GetMinMaxInfo(cRZRect& info);
    virtual bool SetFontColor(uint32 index, unsigned long color);
    virtual uint32 GetFontColor(uint32 index);
    virtual bool GetFontColor(uint32 index, unsigned long& color);
    virtual bool Combo44(uint32 index);  // guess
    virtual bool SetFillColor(unsigned long color);
    virtual bool GetFillColor(unsigned long& color);
    virtual bool SetHighlightFillAlpha(float alpha);
    virtual bool GetHighlightFillAlpha(float& alpha);
    virtual bool SetDropDownOutlineColor(unsigned long color);
    virtual bool GetDropDownOutlineColor(unsigned long& color);  // guess

    bool HandleComboKey(long key, unsigned long flags);  // guess
    int SetFlagEx(uint32 flag, bool value);  // guess

    // Own virtual methods of the window, after the cIGZWin slots.
    virtual cIGZWinTextEdit* get_text_edit();
    virtual bool create_text_edit();
    virtual cListEntry* get_entry_from_index(long index);
    virtual bool layout(long width, long height);
    virtual void do_drop_down();
    virtual bool send_combo_changed_msg();

    uint32 mFlags;
    tEntryList mEntries;
    long mSelection;
    bool mField10c;  // guess
    char pad10d[3];
    long mCount;
    uint32 mFontStyle;
    cRZAutoRefCount<cIGZFont> mFont;
    uint32 mColors[6];
    bool mbEditable;
    cIGZBuffer* mpArrow;
    long mArrowX;
    long mArrowY;
    long mArrowWidth;  // guess: one of four states
    long mArrowHeight;
    long mField14c;  // guess
    long mField150;  // guess
    long mField154;  // guess
    signed char mBtnGutter;
    signed char mTextGutterX;
    signed char mTextGutterY;
    bool mbDirty;  // guess
};

bool cGZWinCombo::QueryInterface(uint32 id, void** out) {
    if (id == 0x412ce496) {
        if (!out) return false;
        *out = static_cast<cIGZWinCombo*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinCombo::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552d6:
    case 0x9b1552d7:
        if (!mbEditable) do_drop_down();
        return true;
    case 0x9b1552d5:
        send_combo_changed_msg();
        return true;
    default:
        return cGZWin::DoMessage(message);
    }
}

bool cGZWinCombo::Init() {
    if (IsVisible()) return true;
    cIGZFontSys* fontSys = GZFontSys();
    if (fontSys) {
        if (!mpArrow) SetComboDownArrow(fontSys->GetBuffer(0x68963ed8), 0);
        if (mColors[5] == 0xdeadbeef) SetHighlightColor(fontSys->GetColor(0x28963f93));
        if (!mFont) mFont = fontSys->GetFont(mFontStyle ? mFontStyle : 0x68963c4c);
        if (mColors[1] == 0xdeadbeef) SetFontColor(1, fontSys->GetColor(0x8963fb9));
        if (mColors[2] == 0xdeadbeef) SetFontColor(2, fontSys->GetColor(0x28963fbc));
        if (mColors[3] == 0xdeadbeef) SetFillColor(fontSys->GetColor(0x88963fb4));
    }
    if (!mFont) return false;
    create_text_edit();
    SetWinFlag(2, IsWinFlagSet(2));
    SetSelection(mSelection, false);
    layout(GetW(), GetH());
    return cGZWin::Init();
}

bool cGZWinCombo::Shutdown() {
    HideWindow();
    if (mpArrow) {
        mpArrow->Release();
        mpArrow = 0;
    }
    mFont = 0;
    return cGZWin::Shutdown();
}

cIGZWinTextEdit* cGZWinCombo::GetTextEdit() {
    cIGZWinTextEdit* edit = get_text_edit();
    if (edit) return edit;
    if (create_text_edit()) return get_text_edit();
    return 0;
}

cIGZWinTextEdit* cGZWinCombo::get_text_edit() {
    cIGZWinTextEdit* edit = 0;
    if (Win43(0x53430d98, 0x231a1c57, (void**)&edit)) {
        ((cIGZUnknown*)edit)->Release();
        return edit;
    }
    return 0;
}

// Not matching yet
cGZWinCombo::cListEntry* cGZWinCombo::get_entry_from_index(long index) {
    if (index > mCount - 1) return 0;
    long i = 0;
    tEntryList::iterator it = mEntries.begin();
    while (i < mCount) {
        if (i == index) return &*it;
        ++it;
        ++i;
    }
    return 0;
}

bool cGZWinCombo::layout(long width, long height) {
    if (!mpArrow) mArrowHeight = height;
    mField14c = width - mArrowWidth;
    mField150 = (height - mArrowHeight) / 2;
    cIGZWinTextEdit* edit = get_text_edit();
    if (edit) {
        cIGZWin* window = edit->Edit5();
        window->SetSize(mField14c - mBtnGutter, height);
    }
    Invalidate();
    return true;
}

// Not matching yet
int cGZWinCombo::SetFlagEx(uint32 flag, bool value) {  // guess
    uint32 savedFlag = flag;
    bool savedValue = value;
    if ((savedFlag & 2) && mField10c) return 0;
    int result = cGZWin::SetFlag(savedFlag, savedValue);
    if (savedFlag == 2) {
        cIGZWinTextEdit* edit = get_text_edit();
        cIGZWin* window = edit->Edit5();
        if (savedValue) {
            window->SetWinFlag(2, 1);
            mField154 = mArrowWidth + mArrowX;
        } else {
            window->SetWinFlag(2, 0);
            mField154 = mArrowX;
        }
        Invalidate();
    }
    return result;
}

// Not matching yet
bool cGZWinCombo::HandleComboKey(long key, unsigned long flags) {  // guess
    switch (key) {
    case 0x26:
        SetSelection(mSelection - 1, true);
        break;
    case 0x28:
        if (((unsigned char)(flags >> 2) & 1) != 0) do_drop_down();
        else SetSelection(mSelection + 1, true);
        break;
    default:
        Win166(mField5c, 5, key, flags, 0);
        break;
    }
    return true;
}

bool cGZWinCombo::Combo17(long a, long b, long c) {  // guess
    do_drop_down();
    return true;
}

bool cGZWinCombo::send_combo_changed_msg() {
    Win166(mField5c, 3, 0xe8711255, (long)Win78(), 0);
    return true;
}

void cGZWinCombo::SetFlag(long flag) {
    if (!(mFlags & flag)) SetFlags(mFlags | flag);
}

void cGZWinCombo::SetFlags(long flags) {
    if (flags != mFlags) {
        uint32 changed = flags ^ mFlags;
        mFlags = flags;
        if (changed & 1) mbDirty = true;
    }
}

void cGZWinCombo::ClearFlag(long flag) {
    if (mFlags & flag) SetFlags(mFlags & ~flag);
}

void cGZWinCombo::SetFont(cIGZFont* font) {
    mFont = font;
    cIGZWinTextEdit* edit = get_text_edit();
    if (edit) edit->SetFont(mFont);
}

bool cGZWinCombo::GetFontStyle(unsigned long& style) {
    if (mFontStyle) {
        style = mFontStyle;
        return true;
    }
    return false;
}

bool cGZWinCombo::SetFontStyle(unsigned long style) {
    mFontStyle = style;
    if (IsVisible() || mFont) SetFont(GZFontSys()->GetFont(mFontStyle ? mFontStyle : 0x68963c4c));
    return true;
}

bool cGZWinCombo::SetColor(uint32 index, cRZColor color) {
    if (index <= 5) {
        uint32 old = mColors[index];
        mColors[index] = color.mColor;
        if (old != color.mColor) {
            cIGZWinTextEdit* edit = get_text_edit();
            if (edit) {
                switch (index) {
                case 3:
                    edit->SetColor(5, color);
                    Invalidate();
                    break;
                case 2:
                    edit->SetColor(4, color);
                    Invalidate();
                    break;
                case 1:
                    edit->SetColor(2, color);
                    Invalidate();
                    break;
                case 0:
                    edit->SetColor(0, color);
                    Invalidate();
                    break;
                case 5:
                    Invalidate();
                    break;
                }
            }
        }
        return true;
    }
    return false;
}

bool cGZWinCombo::GetColor(uint32 index, cRZColor& color) {
    if (mColors[index] != 0xdeadbeef) {
        color = mColors[index];
        return true;
    }
    return false;
}

bool cGZWinCombo::SetEditable(bool editable) {
    cIGZWinTextEdit* edit = get_text_edit();
    if (edit) {
        if (editable)
            edit->SetFlag(1);
        else
            edit->ClearFlag(1);
    }
    mbEditable = editable;
    return true;
}

bool cGZWinCombo::RemoveString(const cIGZString& text) {
    long index;
    if (GetIndexFromString(index, text)) {
        mbDirty = true;
        return RemoveString(index);
    }
    return false;
}

bool cGZWinCombo::RemoveStrings(long index, unsigned long count) {
    if (index > mCount - 1 || index < 0) return false;
    if (count > (unsigned long)(mCount - index)) count = mCount - index;
    tEntryList::iterator first = mEntries.begin();
    std::advance(first, index);
    tEntryList::iterator last = first;
    std::advance(last, count);
    mEntries.erase(first, last);
    mCount -= count;
    mbDirty = true;
    return true;
}

void cGZWinCombo::RemoveAllStrings() {
    mEntries.erase(mEntries.begin(), mEntries.end());
    mCount = 0;
    mSelection = -1;
    mbDirty = true;
}

bool cGZWinCombo::InsertString(const cIGZString& text, long index, unsigned long id) {
    if (index == 0) {
        mEntries.push_front(cListEntry(text, id));
        mCount++;
        mbDirty = true;
        return true;
    }
    if (index >= mCount || index == -2) {
        mEntries.push_back(cListEntry(text, id));
        mCount++;
        mbDirty = true;
        return true;
    }
    long i = 0;
    for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it, ++i) {
        if (i == index) {
            mEntries.insert(it, cListEntry(text, id));
            mCount++;
            mbDirty = true;
            return true;
        }
    }
    return false;
}

bool cGZWinCombo::SetSelection(long index, bool notify) {
    if (index < 0 || index >= mCount) return false;
    mSelection = index;
    cIGZWinTextEdit* edit = get_text_edit();
    if (edit) {
        tEntryList::iterator it = mEntries.begin();
        for (long i = 0; i < index; i++) ++it;
        cRZString text(it->mText);
        text.Trim();
        edit->SetText(text.c_str(), text.size(), false);
    }
    Invalidate();
    if (notify) send_combo_changed_msg();
    return true;
}

bool cGZWinCombo::GetSelection(long& index, cIGZString& text) {
    index = mSelection;
    GetStringFromIndex(mSelection, text);
    return true;
}

bool cGZWinCombo::GetStringFromIndex(long index, cIGZString& text, unsigned long& id) {
    cListEntry* entry = get_entry_from_index(index);
    if (entry) {
        text.Copy(entry->mText);
        id = entry->mID;
        return true;
    }
    return false;
}

bool cGZWinCombo::GetStringFromIndex(long index, cIGZString& text) {
    cListEntry* entry = get_entry_from_index(index);
    if (entry) {
        text.Copy(entry->mText);
        return true;
    }
    return false;
}

bool cGZWinCombo::GetIndexFromString(long& index, const cIGZString& text) {
    long i = 0;
    for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it, ++i) {
        if (text.IsEqual(&it->mText, true)) {
            index = i;
            return true;
        }
    }
    return false;
}

bool cGZWinCombo::GetIndexFromID(long& index, unsigned long id) {
    long i = 0;
    for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it, ++i) {
        if (id == it->mID) {
            index = i;
            return true;
        }
    }
    return false;
}

bool cGZWinCombo::GetComboDownArrow(cIGZBuffer*& buffer, cRZRect& rect) {
    buffer = mpArrow;
    rect = cRZRect(mArrowX, mArrowY, mArrowX + mArrowWidth * 4, mArrowY + mArrowHeight);
    return buffer != 0;
}

bool cGZWinCombo::SetHighlightColor(unsigned long color) {
    return SetFontColor(5, color);
}

bool cGZWinCombo::GetHighlightColor(unsigned long& color) {
    return GetFontColor(5, color);
}

bool cGZWinCombo::SetBtnGutter(signed char gutter) {
    mBtnGutter = gutter;
    layout(GetW(), GetH());
    return true;
}

bool cGZWinCombo::GetBtnGutter(signed char& gutter) {
    gutter = mBtnGutter;
    return true;
}

bool cGZWinCombo::SetTextGutters(signed char x, signed char y) {
    mTextGutterX = x;
    mTextGutterY = y;
    cIGZWinTextEdit* edit = get_text_edit();
    if (edit) {
        edit->SetTextGutterX(mTextGutterX);
        edit->SetTextGutterY(mTextGutterY);
        SetSize(GetW(), GetH());
    }
    return true;
}

bool cGZWinCombo::GetTextGutters(signed char& x, signed char& y) {
    x = mTextGutterX;
    y = mTextGutterY;
    return true;
}

bool cGZWinCombo::GetMinMaxInfo(cRZRect& info) {
    info.mLeft = mArrowWidth;
    if (mpArrow) {
        info.mLeft = mArrowWidth;
        info.mTop = mArrowHeight;
    } else {
        info.mLeft = 0x10;
        info.mTop = 8;
    }
    if (get_text_edit()) {
        long top = info.mTop;
        info.mLeft += mBtnGutter + 1;
        info.mTop = std::max(top, 1L);
    }
    info.mRight = 0x7fffffff;
    info.mBottom = 0x7fffffff;
    return true;
}

bool cGZWinCombo::SetFontColor(uint32 index, unsigned long color) {
    return SetColor(index, cRZColor(ConvertNativeColor(color)));
}

bool cGZWinCombo::GetFontColor(uint32 index, unsigned long& color) {
    if (mColors[index] != 0xdeadbeef) {
        color = ConvertColor(mColors[index]);
        return true;
    }
    return false;
}

uint32 cGZWinCombo::GetFontColor(uint32 index) {
    return ConvertColor(mColors[index]);
}

bool cGZWinCombo::SetFillColor(unsigned long color) {
    return SetFontColor(3, color);
}

bool cGZWinCombo::GetFillColor(unsigned long& color) {
    return GetFontColor(3, color);
}

bool cGZWinCombo::SetHighlightFillAlpha(float alpha) {
    reinterpret_cast<unsigned char*>(&mColors[3])[3] = (unsigned char)(alpha * 255.0);
    return true;
}

bool cGZWinCombo::GetHighlightFillAlpha(float& alpha) {
    alpha = (float)(reinterpret_cast<unsigned char*>(&mColors[3])[3] * (1.0 / 255.0));
    return true;
}

bool cGZWinCombo::SetDropDownOutlineColor(unsigned long color) {
    return SetFontColor(4, color);
}

bool cGZWinCombo::Combo16(uint32 index) {  // guess
    return SetColor(index, cRZColor(0xdeadbeef));
}

bool cGZWinCombo::Combo44(uint32 index) {  // guess
    return SetColor(index, cRZColor(0xdeadbeef));
}

bool cGZWinCombo::Combo31(long& count) {  // guess
    count = mCount;
    return true;
}

bool cGZWinCombo::GetDropDownOutlineColor(unsigned long& color) {
    return GetFontColor(4, color);
}

bool cGZWinCombo::RemoveString(long index) {
    if (index > mCount - 1) return false;
    if (index == 0) {
        mEntries.pop_front();
    } else {
        long i = 0;
        for (tEntryList::iterator it = mEntries.begin(); it != mEntries.end(); ++it, ++i) {
            if (i == index) {
                mEntries.erase(it);
                mCount--;
                mbDirty = true;
                return true;
            }
        }
        return false;
    }
    mCount--;
    mbDirty = true;
    return true;
}

// Not matching yet
bool cGZWinCombo::SetComboDownArrow(cIGZBuffer* buffer, const cRZRect* rect) {
    if (mpArrow) {
        mpArrow->Release();
    }
    mpArrow = buffer;
    if (mpArrow) {
        mpArrow->AddRef();
    }
    if (mpArrow) {
        if (rect) {
            const cRZRect* r = rect;
            mArrowX = r->mLeft;
            mArrowWidth = (r->mRight - r->mLeft) / 4;
            mArrowY = r->mTop;
            mArrowHeight = r->mBottom - r->mTop;
        } else {
            mArrowWidth = mpArrow->GetWidth() / 4;
            mArrowX = 0;
            mArrowY = 0;
            mArrowHeight = mpArrow->GetHeight();
        }
    } else {
        mArrowX = 0;
        mArrowY = 0;
        mArrowWidth = 0x10;
        mArrowHeight = GetH();
    }
    long width = std::max(mArrowWidth, GetW());
    long height = std::max(mArrowHeight, GetH());
    SetSize(width, height);
    return true;
}

void cGZWinCombo::Win64(long left, long top, long right, long bottom) {  // guess
    long width = right - left;
    long height = bottom - top;
    cRZRect info;
    GetMinMaxInfo(info);
    if (width < info.mLeft) width = info.mLeft;
    if (height < info.mTop) height = info.mTop;
    long newRight = right;
    long newBottom = bottom;
    if (width == GetW() && height == GetH()) {
        newRight = right;
        newBottom = bottom;
    } else {
        layout(width, height);
        newRight = left + width;
        newBottom = top + height;
    }
    SetArea(left, top, newRight, newBottom);
}

void cGZWinCombo::Win119(uint32 arg) {  // guess
    cGZWin::Win119(arg);
    cIGZWinTextEdit* edit = get_text_edit();
    if (edit) {
        cIGZWin* window = edit->Edit5();
        window->Win119(arg);
    }
}
