// cGZWinFolderRow: a single row of folder tabs.
#include <list>
#include <algorithm>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZRect {  // guess
    cRZRect() {}
    void Set(long left, long top, long right, long bottom) {  // guess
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

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer3();
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual uint32 GetWidth();   // guess
    virtual uint32 GetHeight();  // guess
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
    virtual void Font35();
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
    virtual uint32 GetTextWidth(const char* text, uint32 length);  // guess
};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
    virtual void Sys6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
};

cIGZFontSys* GZFontSys();  // guess

struct cGZMessage {  // guess
    uint32 mType;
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
    virtual void Win43();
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
    virtual void Win78();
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
    virtual bool Win119(long arg);  // guess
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
    virtual void Win166();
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
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0xf4];
};

struct tFolderTab {
    __forceinline tFolderTab() {}
    cRZString mName;
    cRZRect mArea;
    uint32 mID;  // guess
};

class cIGZWinFolderRow : public cIGZUnknown {
public:
    virtual bool CanThisTabBeAdded(const cIGZString* name) = 0;
    virtual bool AddTab(const cIGZString* name, unsigned long id) = 0;
    virtual bool StretchToFit() = 0;
    virtual void SetFont(cIGZFont* font) = 0;
    virtual void ClearSelection() = 0;  // guess
    virtual void Row8() = 0;  // guess
    virtual bool GetSelectedTabName(cIGZString& name) = 0;
    virtual bool GetSelectedTabID(unsigned long& id) = 0;
    // overloads get their slots in reverse declaration order
    virtual bool SelectTab(const cIGZString& name) = 0;
    virtual bool SelectTab(unsigned long id) = 0;
};

class cGZWinFolderRow : public cIGZWinFolderRow, public cGZWin {
public:
    typedef std::list<tFolderTab> tFolderList;

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool CanThisTabBeAdded(const cIGZString* name);
    virtual bool AddTab(const cIGZString* name, unsigned long id);
    virtual bool StretchToFit();
    virtual void SetFont(cIGZFont* font);
    virtual void ClearSelection();  // guess
    int CurrentTabsWidth();
    virtual bool GetSelectedTabName(cIGZString& name);
    virtual bool GetSelectedTabID(unsigned long& id);
    virtual bool SelectTab(const cIGZString& name);
    virtual bool SelectTab(unsigned long id);

    cGZWin& Window() { return *this; }

    cIGZBuffer* mpOutline;  // 0x0fc  guess
    uint32 mOutlineWidth;   // 0x100  guess
    uint32 mOutlineHeight;  // 0x104  guess
    tFolderList mTabs;      // 0x108  guess
    uint32 mUnknown110;     // 0x110  guess
    cIGZFont* mpFont;       // 0x114  guess
    int mSelected;          // 0x118  guess
    uint32 mTabCount;       // 0x11c  guess
};

bool cGZWinFolderRow::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa13351a3:
        *out = static_cast<cIGZWinFolderRow*>(this);
        AddRef();
        return true;
    default:
        return cGZWin::QueryInterface(id, out);
    }
}

bool cGZWinFolderRow::CanThisTabBeAdded(const cIGZString* name) {
    int width = Window().GetW();
    int textWidth = mpFont->GetTextWidth(name->ToChar(), name->Strlen());
    if (textWidth >= width && mTabCount == 0) return true;
    return CurrentTabsWidth() + textWidth + (int)std::max<uint32>(4, mOutlineWidth >> 3) * 2 + 10 <= width;
}

// Not matching yet
bool cGZWinFolderRow::AddTab(const cIGZString* name, unsigned long id) {
    if (mpFont) {
        tFolderTab tab;
        int left = CurrentTabsWidth();
        cIGZFont* font = mpFont;
        int width = font->GetTextWidth(name->ToChar(), name->Strlen()) + 10 +
                    std::max<uint32>(4, mOutlineWidth >> 3) * 2;
        tab.mArea.Set(left, 0, left + width, mOutlineHeight);
        if (tab.mArea.mRight <= Window().GetW()) {
            cIGZString& text = tab.mName;
            text = *name;
            tab.mID = id;
            mTabs.push_back(tab);
            ++mTabCount;
            return true;
        }
    }
    return false;
}

bool cGZWinFolderRow::StretchToFit() {
    int width = CurrentTabsWidth();
    tFolderList::iterator it = mTabs.begin();
    while ((uint32)width < (uint32)Window().GetW()) {
        if (it == mTabs.end()) break;
        it->mArea.mRight++;
        ++it;
        for (tFolderList::iterator next = it; next != mTabs.end(); ++next) {
            next->mArea.mLeft++;
            next->mArea.mRight++;
        }
        ++width;
        if (it == mTabs.end()) it = mTabs.begin();
    }
    return true;
}

void cGZWinFolderRow::SetFont(cIGZFont* font) {
    if (mpFont != font) mpFont = font;
}

void cGZWinFolderRow::ClearSelection() {
    mSelected = -1;
}

int cGZWinFolderRow::CurrentTabsWidth() {
    int width = 0;
    for (tFolderList::iterator it = mTabs.begin(); it != mTabs.end(); ++it)
        width += it->mArea.mRight - it->mArea.mLeft;
    return width;
}

bool cGZWinFolderRow::GetSelectedTabName(cIGZString& name) {
    if (mSelected >= 0) {
        tFolderList::iterator it = mTabs.begin();
        for (int i = 0; i < mSelected; ++i)
            ++it;
        name.Copy(it->mName);
        return true;
    }
    return false;
}

bool cGZWinFolderRow::GetSelectedTabID(unsigned long& id) {
    if (mSelected >= 0) {
        tFolderList::iterator it = mTabs.begin();
        for (int i = 0; i < mSelected; ++i)
            ++it;
        id = it->mID;
        return true;
    }
    return false;
}

bool cGZWinFolderRow::SelectTab(unsigned long id) {
    int index = 0;
    for (tFolderList::iterator it = mTabs.begin(); it != mTabs.end(); ++it, ++index) {
        if (it->mID == id) {
            mSelected = index;
            return true;
        }
    }
    return false;
}

bool cGZWinFolderRow::SelectTab(const cIGZString& name) {
    int index = 0;
    for (tFolderList::iterator it = mTabs.begin(); it != mTabs.end(); ++it, ++index) {
        const cIGZString& text = it->mName;
        if (text.IsEqual(&name, true)) {
            mSelected = index;
            return true;
        }
    }
    return false;
}

bool cGZWinFolderRow::Init() {
    cGZWin::Init();
    if (!mpFont) {
        cIGZFontSys* fontSys = GZFontSys();
        if (fontSys) mpFont = fontSys->GetFont(0x68963c4c);
    }
    if (!mpOutline) {
        mpOutline = GZFontSys()->GetBuffer(0xe8963edf);
        if (mpOutline) {
            mpOutline->AddRef();
            mOutlineWidth = mpOutline->GetWidth() >> 1;
            mOutlineHeight = mpOutline->GetHeight();
        }
    }
    return true;
}

bool cGZWinFolderRow::Shutdown() {
    if (mpOutline) {
        mpOutline->Release();
        mpOutline = 0;
    }
    mpFont = 0;
    return cGZWin::Shutdown();
}
