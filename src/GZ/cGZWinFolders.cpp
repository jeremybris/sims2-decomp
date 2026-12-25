#include <list>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;
};

struct cRZRect {  // guess
    cRZRect() {}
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

class cIGZFont : public cIGZUnknown {};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
    virtual void Sys6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
};

cIGZFontSys* GZFontSys();  // guess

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

class cIGZWinFolderTab : public cIGZUnknown {  // guess
public:
    virtual void Tab3();
    virtual void Tab4();
    virtual void Tab5();
    virtual void Tab6();
    virtual void Deselect();  // guess
    virtual void Tab8();
    virtual bool GetID(unsigned long& id);               // guess
    virtual bool GetName(cIGZString& name);              // guess
    virtual bool HasID(unsigned long id);                // guess
    virtual bool HasName(const cIGZString& name);        // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinFolders : public cIGZUnknown {
public:
    virtual void Folders3();
    virtual bool AddFolder(long index, const cIGZString& name, unsigned long id) = 0;
    virtual bool AddFolder(const cIGZString& name, unsigned long id) = 0;
    virtual bool SetSelectedFolder(const cIGZString& name) = 0;
    virtual bool SetSelectedFolder(unsigned long id) = 0;
    virtual bool DeleteFolders(long index, unsigned long count) = 0;
    virtual void DeleteAllFolders() = 0;
    virtual bool GetSelectedFolderID(unsigned long& id) = 0;
    virtual bool GetSelectedFolderName(cIGZString& name) = 0;
    virtual void SetFont(cIGZFont* font) = 0;
    virtual bool GetFontStyle(unsigned long& style) = 0;
    virtual bool SetFontStyle(unsigned long style) = 0;
    virtual void SetOutlineBmp(cIGZBuffer* buffer) = 0;
    virtual void Folders16();
    virtual void RecalcTabs() = 0;
    virtual void GetCount(unsigned long& count) = 0;
    virtual bool GetFolderByIndex(long index, cIGZString& name) = 0;
    virtual bool GetFolderByIndex(long index, cIGZString& name, unsigned long& id) = 0;
};

class cGZWinFolders : public cIGZWinFolders, public cGZWin {
public:
    struct cFolder {  // guess
        __forceinline cFolder() {}
        cRZString mName;
        cRZRect mArea;
        uint32 mID;
    };
    typedef std::list<cFolder> tFolderList;
    typedef std::list<cIGZWinFolderTab*> tTabList;

    cGZWinFolders();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual bool AddFolder(long index, const cIGZString& name, unsigned long id);
    virtual bool AddFolder(const cIGZString& name, unsigned long id);
    virtual bool SetSelectedFolder(const cIGZString& name);
    virtual bool SetSelectedFolder(unsigned long id);
    virtual bool DeleteFolders(long index, unsigned long count);
    virtual void DeleteAllFolders();
    virtual bool GetSelectedFolderID(unsigned long& id);
    virtual bool GetSelectedFolderName(cIGZString& name);
    virtual void SetFont(cIGZFont* font);
    virtual bool GetFontStyle(unsigned long& style);
    virtual bool SetFontStyle(unsigned long style);
    virtual void SetOutlineBmp(cIGZBuffer* buffer);
    virtual void RecalcTabs();
    virtual void GetCount(unsigned long& count);
    virtual bool GetFolderByIndex(long index, cIGZString& name);
    virtual bool GetFolderByIndex(long index, cIGZString& name, unsigned long& id);

    cGZWin& Window() { return *this; }

    tFolderList mFolders;                // 0x0fc  guess
    tTabList mTabs;                      // 0x104  guess
    uint32 mFontStyle;                   // 0x10c  guess
    cRZAutoRefCount<cIGZFont> mFont;     // 0x110  guess
    cIGZBuffer* mpOutline;               // 0x114  guess
    uint32 mOutlineWidth;                // 0x118  guess
    uint32 mOutlineHeight;               // 0x11c  guess
    bool mbDirty;                        // 0x120  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinFolders::cGZWinFolders() {}

bool cGZWinFolders::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa13351b8:
        *out = static_cast<cIGZWinFolders*>(this);
        AddRef();
        return true;
    default:
        return cGZWin::QueryInterface(id, out);
    }
}

bool cGZWinFolders::AddFolder(const cIGZString& name, unsigned long id) {
    cFolder folder;
    cIGZString& text = folder.mName;
    text = name;
    folder.mID = id;
    mFolders.push_back(folder);
    mbDirty = true;
    return true;
}

// Not matching yet
bool cGZWinFolders::AddFolder(long index, const cIGZString& name, unsigned long id) {
    cFolder folder;
    cIGZString& text = folder.mName;
    text = name;
    folder.mID = id;
    tFolderList::iterator it = mFolders.end();
    if ((unsigned long)index < mFolders.size()) {
        it = mFolders.begin();
        while (index) {
            ++it;
            --index;
        }
    }
    mFolders.insert(it, folder);
    mbDirty = true;
    return true;
}

bool cGZWinFolders::SetSelectedFolder(unsigned long id) {
    if (mbDirty) RecalcTabs();
    bool result = false;
    for (tTabList::iterator it = mTabs.begin(); it != mTabs.end(); ++it) {
        cIGZWinFolderTab* tab = *it;
        if (tab->HasID(id)) {
            mTabs.remove(tab);
            mTabs.push_front(tab);
            result = true;
            break;
        }
        tab->Deselect();
    }
    return result;
}

bool cGZWinFolders::SetSelectedFolder(const cIGZString& name) {
    if (mbDirty) RecalcTabs();
    bool result = false;
    for (tTabList::iterator it = mTabs.begin(); it != mTabs.end(); ++it) {
        cIGZWinFolderTab* tab = *it;
        if (tab->HasName(name)) {
            mTabs.remove(tab);
            mTabs.push_front(tab);
            result = true;
            break;
        }
        tab->Deselect();
    }
    return result;
}

// Not matching yet
bool cGZWinFolders::DeleteFolders(long index, unsigned long count) {
    tFolderList::iterator last = mFolders.end();
    tFolderList::iterator it = mFolders.begin();
    std::advance(it, index);
    if (index + count < mFolders.size()) {
        last = it;
        for (unsigned long n = count; n; --n)
            ++last;
    }
    mFolders.erase(it, last);
    mbDirty = true;
    return true;
}

void cGZWinFolders::DeleteAllFolders() {
    mFolders.clear();
    mbDirty = true;
}

bool cGZWinFolders::GetSelectedFolderID(unsigned long& id) {
    if (!mTabs.empty()) return mTabs.front()->GetID(id);
    return false;
}

bool cGZWinFolders::GetSelectedFolderName(cIGZString& name) {
    if (!mTabs.empty()) return mTabs.front()->GetName(name);
    return false;
}

void cGZWinFolders::SetFont(cIGZFont* font) {
    if (mFont != font) {
        mFont = font;
        mbDirty = true;
        Window().Invalidate();
    }
}

bool cGZWinFolders::GetFontStyle(unsigned long& style) {
    if (mFontStyle) {
        style = mFontStyle;
        return true;
    }
    return false;
}

bool cGZWinFolders::SetFontStyle(unsigned long style) {
    mFontStyle = style;
    if (IsVisible() || mFont) SetFont(GZFontSys()->GetFont(mFontStyle ? mFontStyle : 0x68963c4c));
    return true;
}

void cGZWinFolders::SetOutlineBmp(cIGZBuffer* buffer) {
    if (buffer != mpOutline) {
        if (buffer) buffer->AddRef();
        if (mpOutline) mpOutline->Release();
        mpOutline = buffer;
        if (buffer) {
            mOutlineWidth = buffer->GetWidth() >> 1;
            mOutlineHeight = mpOutline->GetHeight();
        } else {
            mOutlineWidth = 0;
            mOutlineHeight = 0;
        }
        mbDirty = true;
        Invalidate();
    }
}

void cGZWinFolders::GetCount(unsigned long& count) {
    count = mFolders.size();
}

bool cGZWinFolders::GetFolderByIndex(long index, cIGZString& name, unsigned long& id) {
    if (index >= 0 && (unsigned long)index < mFolders.size()) {
        tFolderList::iterator it = mFolders.begin();
        std::advance(it, index);
        name.Copy(it->mName);
        id = it->mID;
        return true;
    }
    return false;
}

bool cGZWinFolders::GetFolderByIndex(long index, cIGZString& name) {
    if (index >= 0 && (unsigned long)index < mFolders.size()) {
        tFolderList::iterator it = mFolders.begin();
        std::advance(it, index);
        name.Copy(it->mName);
        return true;
    }
    return false;
}

bool cGZWinFolders::Init() {
    cGZWin::Init();
    if (!mFont) {
        cIGZFontSys* fontSys = GZFontSys();
        if (fontSys) mFont = fontSys->GetFont(mFontStyle ? mFontStyle : 0x68963c4c);
    }
    if (!mpOutline) {
        cIGZFontSys* fontSys = GZFontSys();
        if (fontSys) {
            mpOutline = fontSys->GetBuffer(0xe8963edf);
            if (mpOutline) {
                mpOutline->AddRef();
                mOutlineWidth = mpOutline->GetWidth() >> 1;
                mOutlineHeight = mpOutline->GetHeight();
            }
        }
    }
    if (mbDirty) RecalcTabs();
    return true;
}

bool cGZWinFolders::Shutdown() {
    if (mpOutline) {
        mpOutline->Release();
        mpOutline = 0;
    }
    mFont = 0;
    return cGZWin::Shutdown();
}
