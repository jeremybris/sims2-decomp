#include "cRZString.h"
#include <list>
#include <vector>

extern const char* gFilterLabel;  // guess
extern const char* gFileLabel;    // guess

class cRZColor {
public:
    cRZColor() : mColor(0xff000000) {}
    cRZColor(uint32 color) : mColor(color) {}
    cRZColor(const cRZColor& other) : mColor(other.mColor) {}
    uint32 mColor;
};

class cIGZBuffer : public cIGZUnknown {};

class cIGZFontSys : public cIGZUnknown {  // guess
public:
    virtual void Sys3();
    virtual void Sys4();
    virtual cIGZBuffer* GetImage(uint32 id);  // guess
};

cIGZFontSys* GZFontSys();  // guess

bool DirectoryExists(const cIGZString& path);
bool DeleteFolder(const cIGZString& path, bool recursive);                      // guess
void GetParentFolders(const char* path, char (*folders)[260], int* count);      // guess

class cIGZWin;

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr3();
    virtual void Mgr4();
    virtual void Mgr5();
    virtual void Mgr6();
    virtual void SendWindowMessage(uint32 message, cIGZWin* window, uint32 data);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void Button3();
    virtual void Button4();
    virtual void Button5();
    virtual void Button6();
    virtual void Button7();
    virtual void Button8();
    virtual void Button9();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Button16();
    virtual void SetImage(cIGZBuffer* image);  // guess
};

class cIGZWinGrid : public cIGZUnknown {  // guess
public:
    struct GridInfo {  // guess
        int mUnknown[4];
    };

    virtual void Grid3();
    virtual void Grid4();
    virtual void Grid5();
    virtual void Grid6();
    virtual void Grid7();
    virtual void Grid8();
    virtual void Grid9();
    virtual void Grid10();
    virtual void Grid11();
    virtual void Grid12();
    virtual void Grid13();
    virtual void Grid14();
    virtual void Grid15();
    virtual void Grid16();
    virtual void Grid17();
    virtual void Grid18();
    virtual void Grid19();
    virtual void Grid20();
    virtual void Grid21();
    virtual void Grid22();
    virtual void Grid23();
    virtual void Grid24();
    virtual void Grid25();
    virtual void Grid26();
    virtual void Grid27();
    virtual void Grid28();
    virtual void Grid29();
    virtual void Grid30();
    virtual void Grid31();
    virtual void Grid32();
    virtual void Grid33();
    virtual void Grid34();
    virtual void Grid35();
    virtual void Grid36();
    virtual void Grid37();
    virtual void Grid38();
    virtual void Grid39();
    virtual void Grid40();
    virtual void Grid41();
    virtual void ScrollToRow(long row);  // guess
    virtual void Grid43();
    virtual void Grid44();
    virtual void Grid45();
    virtual void Grid46();
    virtual void Grid47();
    virtual void Grid48();
    virtual void Grid49();
    virtual void Grid50();
    virtual void Grid51();
    virtual void Grid52();
    virtual void Grid53();
    virtual void Grid54();
    virtual void Grid55();
    virtual void Grid56(GridInfo& info);  // guess
    virtual void Grid57();
    virtual void Grid58();
    virtual void Grid59();
    virtual void Grid60();
    virtual void Grid61();
    virtual void Grid62();
    virtual void Grid63();
    virtual void Grid64();
    virtual void Grid65();
    virtual void Grid66();
    virtual void Grid67();
    virtual void Grid68();
    virtual void Grid69();
    virtual void Grid70();
    virtual void Grid71();
    virtual void Grid72();
    virtual void Grid73();
    virtual void Grid74();
    virtual void Grid75();
    virtual void Grid76();
    virtual void Grid77();
    virtual void Grid78();
    virtual void Grid79();
    virtual void Grid80();
    virtual void Grid81();
    virtual void Grid82();
    virtual void Grid83();
    virtual void Grid84();
    virtual void Grid85();
    virtual void Grid86();
    virtual void Grid87();
    virtual void Grid88();
    virtual void Grid89();
    virtual void Grid90();
    virtual void Grid91();
    virtual void Grid92();
    virtual void Grid93();
    virtual void Grid94();
    virtual void Grid95();
    virtual void Grid96();
    virtual void Grid97();
    virtual void Grid98();
    virtual void Grid99();
    virtual void Grid100();
    virtual void Grid101();
    virtual void Grid102();
    virtual void Grid103();
    virtual void Grid104();
    virtual void Grid105();
    virtual void Grid106();
    virtual void Grid107();
    virtual void Grid108();
    virtual void Grid109();
    virtual bool IsRowSelected(long column, long row);  // guess
    virtual void Grid111();
    virtual void Grid112();
    virtual void Grid113();
    virtual void SelectRow(long column, long row);  // guess
    virtual void Grid114();  // guess
    virtual void Grid115();  // guess
    virtual bool GetCellText(uint32 column, uint32 row, cRZString& text);  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit3();
    virtual void Edit4();
    virtual void Edit5();
    virtual void Edit6();
    virtual void Edit7();
    virtual void Edit8();
    virtual void Edit9();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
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
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void GetText(cIGZString& text);  // guess
    virtual void Edit48();
    virtual void Edit49();
    virtual bool SetText(const cIGZString& text, bool notify);  // guess
};

class cIGZWinCombo : public cIGZUnknown {  // guess
public:
    virtual void Combo3();
    virtual void Combo4();
    virtual void Combo5();
    virtual void Combo6();
    virtual void Combo7();
    virtual void Combo8();
    virtual void Combo9();
    virtual void Combo10();
    virtual void Combo11();
    virtual void Combo12();
    virtual void Combo13();
    virtual void Combo14();
    virtual void Combo15();
    virtual void Combo16();
    virtual void Combo17();
    virtual void Combo18();
    virtual void Combo19();
    virtual void Combo20();
    virtual void Combo21();
    virtual void Combo22();
    virtual void SetItem(const cIGZString& text, uint32 index, bool select);  // guess
    virtual void SetSelectedItem(uint32 index, bool notify);                  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual void Win3();
    virtual void Win4();
    virtual void Win5();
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
    virtual void Win21(const char* text);       // guess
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
    virtual bool Win38();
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
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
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
    virtual uint32 Win78();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);              // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90(const cIGZString& text); // guess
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
    virtual void Win167(uint32 id, void* message);  // guess
    virtual void NotifyParent(uint32 id, uint32 message, cIGZWin* sender, long data1, long data2);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetFlag(uint32 flag, bool value);
    virtual ~cGZWin();
    bool IsVisible();
    void UnknownWindowCall();  // guess

    cIGZWinMgr* mWinMgr;  // guess
    uint32 mUnknown08;
    uint32 mRefCount;
    char mUnknown10[0x48];
    uint32 mID;  // guess
    uint32 mUnknown5C;  // guess
    char mUnknown60[0x98];
};

class cIGZWinFileBrowser : public cIGZUnknown {
public:
    struct Selection {
        long mType;
        long mData;
        cIGZString* mpPath;
        cIGZString* mpDirectory;
        cIGZString* mpName;
    };

    virtual cIGZWin* AsIGZWin();
    virtual void EndDialog(uint32 result);
    virtual void SetFlag(long flag);
    virtual void SetFlags(long flags);
    virtual void ClearFlag(long flag);
    virtual bool IsFlagSet(long flag);
    virtual long GetFlags();
    virtual bool Unknown10();
    virtual void Unknown11();
    virtual void SetButtonBuffer(uint32 type, cIGZBuffer* buffer);
    virtual void SetIconBuffer(uint32 type, cIGZBuffer* buffer);
    virtual void Unknown14();
    virtual bool SetInitialDirectory(const cIGZString& directory);  // guess
    virtual void Unknown16();
    virtual bool SetDefaultDirectoryLocation(const cIGZString& directory);  // guess
    virtual bool GetSelection(Selection& selection);
    virtual bool SetSelection(const cIGZString& path);
    virtual uint32 GetFilterCount(uint32 set);
    virtual bool GetFilter(uint32 index, cIGZString& name, cIGZBuffer*& buffer, uint32& data, uint32 set);
    virtual bool AddFilter(const cIGZString& name, cIGZBuffer* buffer, uint32 data, uint32 set);
    virtual bool AddFilterSetDescription(const cIGZString& description, uint32 set);
    virtual bool RemoveFilter(uint32 data, uint32 set);
    virtual bool RemoveFilter(const cIGZString& name, uint32 set);
    virtual bool RemoveFilters(uint32 start, uint32 count, uint32 set);
    virtual bool RemoveAllFilters();  // guess
    virtual bool SetCurrentFilterSet(uint32 set);
    virtual bool GetDefaultSelection(uint32& type, cIGZString& name, cIGZString& extension);
    virtual bool SetDefaultSelection(uint32 type, const cIGZString& name, const cIGZString& extension);
    virtual bool SetNewDirectoryName(const cIGZString& name);
    virtual bool GoToParentDirectory();
    virtual bool SetCurrentDirectoryLocation(const cIGZString& directory);
    virtual bool CreateNewDirectory();
    virtual bool DeleteDirectory(const cIGZString& directory);
    virtual bool GetFileSort(uint32& column, uint32& direction);
    virtual bool SetFileSort(uint32 column, uint32 direction);
    virtual bool GetDirectorySort(uint32& direction);
    virtual bool SetDirectorySort(uint32 direction);
    virtual bool GetFileListLayout(uint32* columns, uint32& count);
    virtual bool GetFileListLayout(uint32& first, uint32& second, uint32& third);
    virtual bool SetFileListLayout(const uint32* columns, uint32 count);
    virtual bool SetFileListLayout(uint32 first, uint32 second, uint32 third);
    virtual cIGZBuffer* GetBackgroundImage();
    virtual bool GetImageID(uint32& id);  // guess
    virtual uint32 GetColor(uint32 index);
    virtual bool GetColor(uint32 index, cRZColor& color);
    virtual long GetBackgroundTransparent();
    virtual bool SetBackgroundImage(cIGZBuffer* buffer);
    virtual bool SetImageID(uint32 id);  // guess
    virtual bool SetColor(uint32 index, uint32 color);
    virtual bool SetColor(uint32 index, cRZColor color);
    virtual bool SetBackgroundTransparent(bool transparent);
    virtual uint32 GetIconColumnWidth();  // guess
    virtual bool GetTypeColumnWidth(uint32& width);  // guess
};

struct cGZFileFilter {  // guess
    cGZFileFilter() : mData(0), mBuffer(0) {}
    uint32 mData;
    cIGZBuffer* mBuffer;
    cRZString mName;
};

struct cGZFileColumn {  // guess
    bool mbShown;
    uint32 mColumn;
    uint32 mWidth;
};

class cGZFileDrive {  // guess
public:
    cRZString mName;
    uint32 mUnknown20;
    uint32 mUnknown24;
    uint32 mUnknown28;
};

struct sUnknownFileItem;  // guess

class cGZWinFileBrowser : public cIGZWinFileBrowser, public cGZWin {
public:
    typedef std::vector<cGZFileFilter*> FilterList;

    cGZWinFileBrowser();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZWinFileBrowser();
    virtual void EndDialog(uint32 result);
    virtual void SetFlag(long flag);
    virtual void SetFlag(uint32 flag, bool value);
    virtual void SetFlags(long flags);
    virtual void ClearFlag(long flag);
    virtual bool IsFlagSet(long flag);
    virtual bool Unknown10();
    virtual void SetButtonBuffer(uint32 type, cIGZBuffer* buffer);
    virtual void SetIconBuffer(uint32 type, cIGZBuffer* buffer);
    virtual bool SetInitialDirectory(const cIGZString& directory);
    virtual bool SetDefaultDirectoryLocation(const cIGZString& directory);
    virtual bool GetSelection(Selection& selection);
    virtual bool SetSelection(const cIGZString& path);
    virtual uint32 GetFilterCount(uint32 set);
    virtual bool GetFilter(uint32 index, cIGZString& name, cIGZBuffer*& buffer, uint32& data, uint32 set);
    virtual bool AddFilter(const cIGZString& name, cIGZBuffer* buffer, uint32 data, uint32 set);
    virtual bool AddFilterSetDescription(const cIGZString& description, uint32 set);
    virtual bool RemoveFilter(uint32 data, uint32 set);
    virtual bool RemoveFilter(const cIGZString& name, uint32 set);
    virtual bool RemoveFilters(uint32 start, uint32 count, uint32 set);
    virtual bool RemoveAllFilters();
    virtual bool SetCurrentFilterSet(uint32 set);
    virtual bool GetDefaultSelection(uint32& type, cIGZString& name, cIGZString& extension);
    virtual bool SetDefaultSelection(uint32 type, const cIGZString& name, const cIGZString& extension);
    virtual bool SetNewDirectoryName(const cIGZString& name);
    virtual bool GoToParentDirectory();
    virtual bool SetCurrentDirectoryLocation(const cIGZString& directory);
    virtual bool CreateNewDirectory();
    virtual bool DeleteDirectory(const cIGZString& directory);
    virtual bool GetFileSort(uint32& column, uint32& direction);
    virtual bool SetFileSort(uint32 column, uint32 direction);
    virtual bool GetDirectorySort(uint32& direction);
    virtual bool SetDirectorySort(uint32 direction);
    virtual bool GetFileListLayout(uint32* columns, uint32& count);
    virtual bool GetFileListLayout(uint32& first, uint32& second, uint32& third);
    virtual bool SetFileListLayout(const uint32* columns, uint32 count);
    virtual bool SetFileListLayout(uint32 first, uint32 second, uint32 third);
    virtual cIGZBuffer* GetBackgroundImage();
    virtual bool GetImageID(uint32& id);
    virtual uint32 GetColor(uint32 index);
    virtual bool GetColor(uint32 index, cRZColor& color);
    virtual long GetBackgroundTransparent();
    virtual bool SetBackgroundImage(cIGZBuffer* buffer);
    virtual bool SetImageID(uint32 id);
    virtual bool SetColor(uint32 index, uint32 color);
    virtual bool SetColor(uint32 index, cRZColor color);
    virtual bool SetBackgroundTransparent(bool transparent);
    virtual uint32 GetIconColumnWidth();
    virtual bool GetTypeColumnWidth(uint32& width);

    virtual void Browser56();
    virtual void Browser57();
    virtual void Browser58();
    virtual void Browser59();
    virtual void Browser60();
    virtual void Browser61();
    virtual void Browser62();
    virtual void Browser63();
    virtual void Browser64();
    virtual void Browser65();
    virtual void Browser66();
    virtual void Browser67();
    virtual void Browser68();
    virtual void Browser69();
    virtual void Browser70();
    virtual void Browser71();
    virtual void Browser72();
    virtual void Browser73();
    virtual void Browser74();
    virtual void Browser75();
    virtual void Browser76();
    virtual void Browser77();
    virtual void Browser78();
    virtual void Browser79();
    virtual void Browser80();
    virtual void Browser81();
    virtual void Browser82();
    virtual void Browser83();
    virtual void Browser84();
    virtual void Browser85();
    virtual void Browser86();
    virtual void Browser87();
    virtual void Browser88();
    virtual void Browser89();
    virtual void Browser90();
    virtual void Browser91();
    virtual void Browser92();
    virtual void Browser93();
    virtual void Browser94();
    virtual void Browser95();
    virtual void Browser96();
    virtual void Browser97();
    virtual uint32 Browser98();                  // guess
    virtual bool Browser99(uint32 width);        // guess
    virtual bool GetHighlightColor(uint32& color);     // guess
    virtual uint32 GetHighlightNativeColor();          // guess
    virtual bool SetHighlightColor(uint32 color);      // guess
    virtual bool SetHighlightRZColor(cRZColor color);  // guess
    virtual void Browser104();
    virtual bool SetUnknown37C(cIGZBuffer* buffer);    // guess
    virtual bool Browser106();                   // guess
    virtual void Browser107(bool value);         // guess
    virtual void Browser108(bool live);          // guess
    virtual void Browser109();
    virtual void FinalRelease();  // guess
    virtual bool Browser111(Selection& selection);  // guess
    virtual void Browser112();
    virtual void Browser113();
    virtual void Browser114();
    virtual void Browser115();
    virtual bool UpdatePath();           // guess
    virtual void UpdateDirectoryList();  // guess
    virtual void UpdateFileList();       // guess
    virtual void Browser119();
    virtual bool Browser120();                   // guess
    virtual void Browser121();
    virtual bool Browser122(int index);          // guess
    virtual void Browser123();
    virtual void Browser124();
    virtual void Browser125();
    virtual bool Browser126();                   // guess
    virtual bool ClearFilterList();  // guess

    cGZWin& Window() { return *this; }

    uint32 FindGridRow(const cRZString* text) const;  // guess
    cIGZBuffer* GetUnknown37C();  // guess
    uint32 GetUnknownValue();  // guess
    bool ClearUnknownItems();  // guess
    bool ActivateUnknownItem(uint32 index);  // guess

    std::vector<sUnknownFileItem*> mUnknownFC;  // 0xfc  // guess
    uint32 mUnknown108;        // 0x108  // guess
    cIGZString* mpUnknown10C;  // 0x10c  // guess
    char mUnknown110[4];       // 0x110  // guess
    cIGZWinButton* mpButton114;  // guess
    cIGZWinButton* mpButton118;  // guess
    cIGZWinGrid* mpGrid;         // guess
    cIGZWinTextEdit* mpNameEdit;  // guess
    cIGZWinCombo* mpFilterCombo;  // guess
    cIGZWinButton* mpButton128;   // guess
    cIGZWinButton* mpButton12C;   // guess
    char mUnknown130[4];
    cIGZWinFileBrowser* mpUnknown134;  // guess
    char mUnknown138[0x14];
    uint32 mSortColumn;     // guess
    uint32 mSortDirection;  // guess
    uint32 mDirectorySort;  // guess
    uint32 mUnknown158;
    std::vector<FilterList> mFilterSets;
    std::vector<cRZString> mFilterDescriptions;
    uint32 mCurrentFilterSet;
    std::list<cGZFileDrive*> mDriveList;  // guess
    uint32 mUnknown180;
    uint32 mBrowserFlags;
    uint32 mUnknown188[3];
    cRZString mDirectory;
    cRZString mDefaultDirectory;
    uint32 mDefaultType;
    uint32 mUnknown1D8;
    cRZString mDefaultName;
    cRZString mUnknown1FC;
    cRZString mNewDirectoryName;
    cGZFileColumn mColumns[6];
    uint32 mUnknown284;
    uint32 mColumnCount;
    uint32 mUnknown28C;
    uint32 mColumnWidth1;  // guess
    uint32 mUnknown294;
    cIGZBuffer* mpBackgroundImage;
    uint32 mColors[6];
    char mUnknown2B4;
    char mbBackgroundTransparent;
    char mUnknown2B6[6];
    uint32 mIconColumnWidth;
    char mUnknown2C0[0x68];
    uint32 mImageID;
    uint32 mTypeColumnWidth;
    uint32 mUnknown330[2];
    cIGZBuffer* mpButtonBuffers[7];
    uint32 mUnknown354[2];
    cIGZBuffer* mpIconBuffers[4];
    cRZColor mLineGridColor;    // guess
    cRZColor mColumnGridColor;  // guess
    bool mbLineGrid;            // guess
    bool mbColumnGrid;          // guess
    bool mbOutlineUse;          // guess
    bool mUnknown377[1];        // 0x377
    uint32 mHighlightColor;     // 0x378  guess
    cIGZBuffer* mpUnknown37C;   // 0x37c // guess
    char mUnknown380[8];        // 0x380
    bool mbDirty;
    long mSelectionType;
    long mSelectionData;
    cRZString mSelectionPath;
    cRZString mSelectionDirectory;
    cRZString mSelectionName;
    bool mbFilterChanged;  // guess
    bool mbLiveFilter;     // guess
    cRZString mUnknown3F8; // guess
};

bool cGZWinFileBrowser::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x3aa52e64:
            *out = static_cast<cIGZWinFileBrowser*>(this);
            AddRef();
            return true;
    }
    return cGZWin::QueryInterface(id, out);
}

uint32 cGZWinFileBrowser::Release() {
    if (mRefCount > 1) {
        return --mRefCount;
    }
    FinalRelease();
    return 0;
}

void cGZWinFileBrowser::EndDialog(uint32 result) {
    cGZWin& window = *this;
    if (window.GetFlag(0x1000)) {
        mWinMgr->SendWindowMessage(0xf, AsIGZWin(), result);
    } else {
        window.NotifyParent(mID, 1, AsIGZWin(), 0, 0);
    }
}

void cGZWinFileBrowser::SetFlag(long flag) {
    if (!(mBrowserFlags & flag)) {
        SetFlags(mBrowserFlags | flag);
    }
}

void cGZWinFileBrowser::SetFlags(long flags) {
    if (flags != mBrowserFlags) {
        uint32 changed = mBrowserFlags ^ flags;
        mBrowserFlags = flags;
        if (changed) {
            if (changed & 2) {
                cGZWin& window = *this;
                if (flags & 2) {
                    window.SetFlag(0x20000, false);
                    window.SetFlag(0x40000, false);
                    window.SetFlag(0x10000, true);
                } else {
                    window.SetFlag(0x20000, true);
                    window.SetFlag(0x40000, true);
                }
                window.Invalidate();
            } else if (changed & 0xd) {
                UpdatePath();
            }
        }
    }
}

void cGZWinFileBrowser::ClearFlag(long flag) {
    if (mBrowserFlags & flag) {
        SetFlags(mBrowserFlags & ~flag);
    }
}

bool cGZWinFileBrowser::IsFlagSet(long flag) {
    return (mBrowserFlags & flag) != 0;
}

bool cGZWinFileBrowser::Unknown10() {
    return Window().Win38();
}

void cGZWinFileBrowser::SetButtonBuffer(uint32 type, cIGZBuffer* buffer) {
    if (type < 7 && buffer != mpButtonBuffers[type]) {
        if (buffer) {
            buffer->AddRef();
        }
        if (mpButtonBuffers[type]) {
            mpButtonBuffers[type]->Release();
        }
        mpButtonBuffers[type] = buffer;
    }
}

void cGZWinFileBrowser::SetIconBuffer(uint32 type, cIGZBuffer* buffer) {
    if (type < 4 && buffer != mpIconBuffers[type]) {
        if (buffer) {
            buffer->AddRef();
        }
        if (mpIconBuffers[type]) {
            mpIconBuffers[type]->Release();
        }
        mpIconBuffers[type] = buffer;
        if (type == 0) {
            if (mpButton128) {
                mpButton128->SetImage(buffer);
            }
        } else if (type == 1) {
            if (mpButton12C) {
                mpButton12C->SetImage(buffer);
            }
        } else if (type == 2) {
            if (mpButton114) {
                mpButton114->SetImage(buffer);
            }
        } else if (type == 3) {
            if (mpButton118) {
                mpButton118->SetImage(buffer);
            }
        }
    }
}

bool cGZWinFileBrowser::SetInitialDirectory(const cIGZString& directory) {
    cRZString path(directory);
    bool exists = DirectoryExists(path);
    if (exists) {
        mDirectory = path;
    } else {
        mDirectory = mDefaultDirectory;
    }
    return exists;
}

bool cGZWinFileBrowser::SetDefaultDirectoryLocation(const cIGZString& directory) {
    SetInitialDirectory(directory);
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetSelection(Selection& selection) {
    selection.mType = mSelectionType;
    selection.mData = mSelectionData;
    selection.mpPath = &mSelectionPath;
    selection.mpDirectory = &mSelectionDirectory;
    selection.mpName = &mSelectionName;
    if (mpNameEdit) {
        cRZString text;
        mpNameEdit->GetText(text);
        if (mSelectionType == 2) {
            mSelectionName = text;
            mSelectionPath = mSelectionDirectory;
            mSelectionPath.append(mSelectionName);
        } else if (!text.empty()) {
            mSelectionName = text;
            mSelectionPath = mSelectionDirectory;
            mSelectionPath.append(mSelectionName);
            selection.mType = 2;
        }
    }
    return true;
}

bool cGZWinFileBrowser::SetSelection(const cIGZString& path) {
    char drive[256];
    char folder[256];
    char name[256];
    char extension[256];
    cRZString directory;
    _splitpath(path.ToChar(), drive, folder, name, extension);
    directory.assign(drive);
    directory.append(folder);
    if (DirectoryExists(directory)) {
        mSelectionDirectory = directory;
        mSelectionName.assign(name);
        mSelectionName.append(extension);
        mSelectionPath = mSelectionDirectory;
        mSelectionPath.append(mSelectionName);
        mSelectionType = 2;
        mDirectory = directory;
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

uint32 cGZWinFileBrowser::GetFilterCount(uint32 set) {
    if (set == -1) {
        set = mCurrentFilterSet;
    }
    if (set < mFilterSets.size()) {
        return mFilterSets[set].size();
    }
    return 0;
}

bool cGZWinFileBrowser::GetFilter(uint32 index, cIGZString& name, cIGZBuffer*& buffer, uint32& data, uint32 set) {
    if (set == -1) {
        set = mCurrentFilterSet;
    }
    if (set < mFilterSets.size() && index < mFilterSets[set].size()) {
        cGZFileFilter* filter = mFilterSets[set][index];
        name.FromChar(filter->mName.c_str(), filter->mName.size());
        buffer = filter->mBuffer;
        data = filter->mData;
        return true;
    }
    return false;
}

bool cGZWinFileBrowser::AddFilter(const cIGZString& name, cIGZBuffer* buffer, uint32 data, uint32 set) {
    if (set == -1) {
        set = mCurrentFilterSet;
    }
    if (set >= mFilterSets.size()) {
        mFilterSets.resize(set + 1);
    }
    if (set >= mFilterDescriptions.size()) {
        mFilterDescriptions.resize(set + 1);
    }
    FilterList& filters = mFilterSets[set];
    cGZFileFilter* filter = new cGZFileFilter;
    static_cast<cIGZString&>(filter->mName) = name;
    filter->mBuffer = buffer;
    filter->mData = data;
    if (buffer) {
        buffer->AddRef();
    }
    filters.push_back(filter);
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::AddFilterSetDescription(const cIGZString& description, uint32 set) {
    if (set == -1) {
        set = mCurrentFilterSet;
    }
    if (set >= mFilterSets.size()) {
        mFilterSets.resize(set + 1);
    }
    if (set >= mFilterDescriptions.size()) {
        mFilterDescriptions.resize(set + 1);
    }
    static_cast<cIGZString&>(mFilterDescriptions[set]) = description;
    if (mpFilterCombo) {
        mpFilterCombo->SetItem(description, set, false);
    }
    return true;
}

bool cGZWinFileBrowser::RemoveFilter(const cIGZString& name, uint32 set) {
    if (set == -1) {
        set = mCurrentFilterSet;
    }
    if (set < mFilterSets.size()) {
        FilterList& filters = mFilterSets[set];
        for (FilterList::iterator it = filters.begin(), end = filters.end(); it != end; ++it) {
            cGZFileFilter* filter = *it;
            if (name.IsEqual(&filter->mName, true)) {
                if (filter->mBuffer) {
                    filter->mBuffer->Release();
                }
                delete filter;
                filters.erase(it);
                mbDirty = true;
                Window().Invalidate();
                return true;
            }
        }
    }
    return false;
}

bool cGZWinFileBrowser::RemoveFilter(uint32 data, uint32 set) {
    if (set == -1) {
        set = mCurrentFilterSet;
    }
    if (set < mFilterSets.size()) {
        FilterList& filters = mFilterSets[set];
        for (FilterList::iterator it = filters.begin(); it != filters.end(); ++it) {
            cGZFileFilter* filter = *it;
            if (filter->mData == data) {
                if (filter->mBuffer) {
                    filter->mBuffer->Release();
                }
                delete filter;
                filters.erase(it);
                mbDirty = true;
                Window().Invalidate();
                return true;
            }
        }
    }
    return false;
}

bool cGZWinFileBrowser::RemoveAllFilters() {
    return ClearFilterList();
}

bool cGZWinFileBrowser::SetCurrentFilterSet(uint32 set) {
    if (set >= mFilterSets.size()) {
        return false;
    }
    mbFilterChanged = true;
    mCurrentFilterSet = set;
    if (mpFilterCombo) {
        mpFilterCombo->SetSelectedItem(set, false);
    }
    if (mbLiveFilter) {
        FilterList& filters = mFilterSets[mCurrentFilterSet];
        cRZString text;
        for (uint32 i = 0; i < filters.size(); i++) {
            text.append(filters[i]->mName);
        }
        mpNameEdit->SetText(text, false);
    }
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetDefaultSelection(uint32& type, cIGZString& name, cIGZString& extension) {
    type = mDefaultType;
    name = mDefaultName;
    return true;
}

bool cGZWinFileBrowser::SetDefaultSelection(uint32 type, const cIGZString& name, const cIGZString& extension) {
    mDefaultType = type;
    static_cast<cIGZString&>(mDefaultName) = name;
    mDefaultName.append(cRZString(extension));
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::SetNewDirectoryName(const cIGZString& name) {
    static_cast<cIGZString&>(mNewDirectoryName) = name;
    return true;
}

bool cGZWinFileBrowser::GoToParentDirectory() {
    char folders[2][260];
    int count = 2;
    GetParentFolders(mDirectory.c_str(), folders, &count);
    if (count > 1) {
        SetCurrentDirectoryLocation(cRZString(folders[1]));
        return true;
    }
    return false;
}

bool cGZWinFileBrowser::SetCurrentDirectoryLocation(const cIGZString& directory) {
    cRZString path(directory);
    if (DirectoryExists(path)) {
        mDirectory = path;
        UpdatePath();
        return true;
    }
    return false;
}

bool cGZWinFileBrowser::DeleteDirectory(const cIGZString& directory) {
    cRZString path(directory);
    if (path.find(mDirectory, 0) == 0 && path.size() != mDirectory.size() && DeleteFolder(path, true)) {
        UpdatePath();
        return true;
    }
    return false;
}

bool cGZWinFileBrowser::GetFileSort(uint32& column, uint32& direction) {
    column = mSortColumn;
    direction = mSortDirection;
    return true;
}

bool cGZWinFileBrowser::SetFileSort(uint32 column, uint32 direction) {
    mSortColumn = column;
    mSortDirection = direction;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetDirectorySort(uint32& direction) {
    direction = mDirectorySort;
    return true;
}

bool cGZWinFileBrowser::SetDirectorySort(uint32 direction) {
    mDirectorySort = direction;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetFileListLayout(uint32& first, uint32& second, uint32& third) {
    uint32 columns[3] = {5, 5, 5};
    uint32 count = 3;
    GetFileListLayout(columns, count);
    first = columns[0];
    second = columns[1];
    third = columns[2];
    return true;
}

bool cGZWinFileBrowser::GetFileListLayout(uint32* columns, uint32& count) {
    for (uint32 i = 0; i < count; i++) {
        columns[i] = 5;
    }
    if (count > mColumnCount) {
        count = mColumnCount;
    }
    for (int i = 0; i < 6; i++) {
        if (mColumns[i].mbShown && mColumns[i].mColumn < count) {
            columns[mColumns[i].mColumn] = i;
        }
    }
    return true;
}

bool cGZWinFileBrowser::SetFileListLayout(uint32 first, uint32 second, uint32 third) {
    uint32 columns[3] = {first, second, third};
    return SetFileListLayout(columns, 3);
}

cIGZBuffer* cGZWinFileBrowser::GetBackgroundImage() {
    return mpBackgroundImage;
}

bool cGZWinFileBrowser::GetImageID(uint32& id) {
    id = mImageID;
    return true;
}

bool cGZWinFileBrowser::GetColor(uint32 index, cRZColor& color) {
    color.mColor = Window().ConvertNativeColor(GetColor(index));
    return true;
}

uint32 cGZWinFileBrowser::GetColor(uint32 index) {
    return mColors[index];
}

long cGZWinFileBrowser::GetBackgroundTransparent() {
    return mbBackgroundTransparent;
}

bool cGZWinFileBrowser::SetBackgroundImage(cIGZBuffer* buffer) {
    if (buffer != mpBackgroundImage) {
        if (buffer) {
            buffer->AddRef();
        }
        if (mpBackgroundImage) {
            mpBackgroundImage->Release();
        }
        mpBackgroundImage = buffer;
        mbDirty = true;
        Invalidate();
    }
    return true;
}

bool cGZWinFileBrowser::SetImageID(uint32 id) {
    if (mImageID != id) {
        mImageID = id;
        if (cGZWin::IsVisible() || mpBackgroundImage) {
            SetBackgroundImage(GZFontSys()->GetImage(mImageID ? mImageID : 0x68963c4c));
        }
    }
    return true;
}

bool cGZWinFileBrowser::SetColor(uint32 index, cRZColor color) {
    return SetColor(index, Window().ConvertColor(color.mColor));
}

bool cGZWinFileBrowser::SetColor(uint32 index, uint32 color) {
    mColors[index] = color;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::SetBackgroundTransparent(bool transparent) {
    mbBackgroundTransparent = transparent;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

uint32 cGZWinFileBrowser::GetIconColumnWidth() {
    return mIconColumnWidth;
}

bool cGZWinFileBrowser::GetTypeColumnWidth(uint32& width) {
    width = mTypeColumnWidth;
    return true;
}

cGZWinFileBrowser::cGZWinFileBrowser() {}  // guess

uint32 cGZWinFileBrowser::Browser98() {
    return mColumnWidth1;
}

bool cGZWinFileBrowser::Browser99(uint32 width) {
    mColumnWidth1 = width;
    if (width < 4) {
        mColumnWidth1 = 4;
    }
    return true;
}

bool cGZWinFileBrowser::Browser106() {
    return mUnknown377[0] == 0;
}

void cGZWinFileBrowser::Browser107(bool value) {
    mUnknown377[0] = !value;
    if (value) {
        cGZWin& window = Window();
        window.SetFlag(0x20000, true);
        window.SetFlag(0x40000, true);
    }
}

void cGZWinFileBrowser::Browser108(bool live) {
    mbLiveFilter = live;
    if (mpUnknown134) {
        if (live) {
            mpUnknown134->AsIGZWin()->Win90(cRZString(gFilterLabel));
        } else {
            mpUnknown134->AsIGZWin()->Win90(cRZString(gFileLabel));
        }
    }
}

bool cGZWinFileBrowser::Browser120() {
    if (mpUnknown10C) {
        Window().Win21(mpUnknown10C->ToChar());
        mpUnknown10C->Release();
        mpUnknown10C = 0;
    }
    return true;
}

bool cGZWinFileBrowser::Browser122(int index) {
    if (index == (int)mUnknown1D8) {
        return true;
    }
    int i = 0;
    std::list<cGZFileDrive*>::iterator end = mDriveList.end();
    for (std::list<cGZFileDrive*>::iterator it = mDriveList.begin(); i <= index && it != end; ++it, ++i) {
        cGZFileDrive* drive = *it;
        cRZString path = drive->mName + '\\';
        if (drive->mUnknown28 == 0) {
            mDirectory = path;
        } else {
            mDirectory.append(path);
        }
    }
    UpdatePath();
    return true;
}

bool cGZWinFileBrowser::Browser111(Selection& selection) {
    selection.mType = mSelectionType;
    selection.mData = mSelectionData;
    selection.mpPath = &mSelectionPath;
    selection.mpDirectory = &mSelectionDirectory;
    selection.mpName = &mSelectionName;
    return true;
}

void cGZWinFileBrowser::Browser115() {
    if (!mDriveList.empty()) {
        for (std::list<cGZFileDrive*>::iterator it = mDriveList.begin(); it != mDriveList.end(); ++it) {
            cGZFileDrive* drive = *it;
            if (drive->mUnknown20 == 0 && drive->mName.size() >= 2) {
                mDefaultDirectory.assign(drive->mName.c_str(), 2);
                mDefaultDirectory.push_back('\\');
                return;
            }
        }
    }
    static_cast<cIGZString&>(mDefaultDirectory).FromChar("c:\\");
}

bool cGZWinFileBrowser::Browser126() {
    for (std::list<cGZFileDrive*>::iterator it = mDriveList.begin(); it != mDriveList.end(); ++it) {
        cGZFileDrive* drive = *it;
        if (drive) {
            delete drive;
        }
    }
    mDriveList.clear();
    return true;
}

bool cGZWinFileBrowser::ClearFilterList() {
    for (int i = 0, count = mFilterSets.size(); i < count; i++) {
        FilterList& filters = mFilterSets[i];
        for (FilterList::iterator it = filters.begin(), end = filters.end(); it != end; ++it) {
            cGZFileFilter* filter = *it;
            if (filter->mBuffer) {
                filter->mBuffer->Release();
            }
            delete filter;
        }
    }
    mFilterSets.clear();
    mCurrentFilterSet = 0;
    return true;
}

cIGZBuffer* cGZWinFileBrowser::GetUnknown37C() {
    return mpUnknown37C;
}

// Not matching yet
bool cGZWinFileBrowser::SetUnknown37C(cIGZBuffer* buffer) {
    if (buffer != mpUnknown37C) {
        if (buffer) {
            buffer->AddRef();
        }
        if (mpUnknown37C) {
            mpUnknown37C->Release();
        }
        cGZWin* window = &Window();
        mpUnknown37C = buffer;
        mUnknown377[0] = 1;
        window->Invalidate();
    }
    return true;
}

uint32 cGZWinFileBrowser::GetUnknownValue() {
    return 0xced66f4;
}

void cGZWinFileBrowser::SetFlag(uint32 flag, bool value) {
    cGZWin::SetFlag(flag, value);
}

cGZWinFileBrowser::~cGZWinFileBrowser() {}

bool cGZWinFileBrowser::RemoveFilters(uint32 start, uint32 count, uint32 set) {
    if (set == -1) {
        set = mCurrentFilterSet;
    }
    if (set >= mFilterSets.size()) {
        return true;
    }
    FilterList& filters = mFilterSets[set];
    if (start >= filters.size()) {
        return true;
    }
    if (count > filters.size() - start) {
        count = filters.size() - start;
    }
    FilterList::iterator first = filters.begin() + start;
    FilterList::iterator last = first + count;
    if (first != last) {
        for (FilterList::iterator it = first; it != last; ++it) {
            cGZFileFilter* filter = *it;
            if (filter->mBuffer) {
                filter->mBuffer->Release();
            }
            delete filter;
        }
        filters.erase(first, last);
        mbDirty = true;
        Window().Invalidate();
    }
    return true;
}

// Not matching yet: register allocation differs.
bool cGZWinFileBrowser::SetFileListLayout(const uint32* columns, uint32 count) {
    const uint32* p = columns;
    for (uint32 i = 0; i < 6; i++) {
        mColumns[i].mbShown = false;
        mColumns[i].mColumn = -1;
    }
    bool ok = true;
    for (uint32 i = 0; i < count; i++, ++p) {
        uint32 column = *p;
        switch (column) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                mColumns[column].mbShown = true;
                mColumns[column].mColumn = i;
                break;
        }
    }
    mColumnCount = count;
    mbDirty = true;
    if (count == 0 || !mColumns[1].mbShown) {
        mColumns[0].mColumn = 0;
        mColumns[0].mbShown = true;
        mColumns[1].mbShown = true;
        mColumns[1].mColumn = 1;
        mColumnCount = 2;
        ok = false;
    }
    Window().Invalidate();
    return ok;
}

// Not matching yet: register allocation differs.
uint32 cGZWinFileBrowser::FindGridRow(const cRZString* text) const {
    cIGZWinGrid* grid = mpGrid;
    if (!grid || !mColumns[1].mbShown) {
        return 0;
    }
    uint32 column = mColumns[1].mColumn;
    cRZString cell;
    cIGZWinGrid::GridInfo info;
    grid->Grid56(info);
    int maxRows = info.mUnknown[3] + 1;
    if (maxRows == 0 || maxRows == -1) {
        maxRows = 0x400;
    } else if (maxRows <= 0) {
        return 0;
    }
    for (int row = 0; row < maxRows; row++) {
        if (grid->GetCellText(column, row, cell) && cell == *text) {
            return row;
        }
    }
    return 0;
}

struct sUnknownFileItem {  // guess
    uint32 mType;
    uint32 mUnknown04;
    uint32 mUnknown08;
    cRZString mUnknown0C;
    cRZString mUnknown2C;
    cRZString mUnknown4C;
    ~sUnknownFileItem();
};

bool cGZWinFileBrowser::ClearUnknownItems() {
    for (std::vector<sUnknownFileItem*>::iterator it = mUnknownFC.begin(); it != mUnknownFC.end(); ++it) {
        sUnknownFileItem* item = *it;
        if (item) {
            delete item;
        }
    }
    mUnknownFC.clear();
    return true;
}

bool cGZWinFileBrowser::ActivateUnknownItem(uint32 index) {
    if (index < mUnknownFC.size()) {
        sUnknownFileItem* item = mUnknownFC[index];
        if (item->mType != 0xbaa88501) {
            if (item->mType == 0xbaa88502) {
                cRZString path(mDirectory);
                path.append(item->mUnknown0C);
                path.push_back('\\');
                SetCurrentDirectoryLocation(path);
            }
        } else {
            GoToParentDirectory();
        }
        return true;
    }
    return false;
}

cRZString* CopyUnknownStrings(const cRZString* first, uint32 count, cRZString* dest) {  // guess
    while (count) {
        *dest = *first;
        ++dest;
        ++first;
        --count;
    }
    return dest;
}

struct sUnknownStringVec {  // guess
    cRZString mName;
    std::vector<cRZString> mStrings;
    sUnknownStringVec(const sUnknownStringVec& other);
    ~sUnknownStringVec();
};

struct sUnknownOuter {  // guess
    char mUnknown00[0x10];
    sUnknownStringVec mValue;
};

void DestroyUnknownOuter(void* unused, sUnknownOuter* p) {  // guess
    p->mValue.~sUnknownStringVec();
    operator delete(p, 0x3c);
}

struct sUnknownListString {  // guess
    std::list<int> mValues;
    cRZString mName;
    uint32 mUnknown28;
    uint32 mUnknown2C;
    uint32 mUnknown30;
    sUnknownListString(sUnknownListString&& other);
};

sUnknownStringVec::sUnknownStringVec(const sUnknownStringVec& other)
    : mName(other.mName, 0, -1), mStrings(other.mStrings) {}

sUnknownListString::sUnknownListString(sUnknownListString&& other)
    : mValues(static_cast<std::list<int>&&>(other.mValues)),
      mName(other.mName),
      mUnknown28(other.mUnknown28),
      mUnknown2C(other.mUnknown2C),
      mUnknown30(other.mUnknown30) {}

void SortUnknownHelper(void* first, void* last, long count, void** comp);  // guess

void SortUnknown(void* first, void* last, void* comp) {  // guess
    SortUnknownHelper(first, last, ((char*)last - (char*)first) >> 2, &comp);
}

struct sUnknownSortContext {  // guess
    long m0;
    long m4;
    long m8;
    long (*mFn)(long, long, long, long, long);
};

struct sUnknownSortAdapter {  // guess
    sUnknownSortContext* mCtx;
    long Compare(const long* a, const long* b);
};

long sUnknownSortAdapter::Compare(const long* a, const long* b) {
    long vb = *b;
    long va = *a;
    return mCtx->mFn(va, vb, mCtx->m0, mCtx->m4, mCtx->m8);
}

void HeapInsertUnknown(long* first, long hole, long top, long* value, sUnknownSortAdapter comp) {  // guess
    while (top < hole) {
        long parent = (hole - 1) >> 1;
        if (!comp.Compare(&first[parent], value)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *value;
}

bool cGZWinFileBrowser::GetHighlightColor(uint32& color) {
    color = mHighlightColor;
    return true;
}

uint32 cGZWinFileBrowser::GetHighlightNativeColor() {
    return Window().ConvertColor(mHighlightColor);
}

bool cGZWinFileBrowser::SetHighlightColor(uint32 color) {
    mHighlightColor = color;
    mUnknown377[0] = 1;
    Window().Invalidate();
    return true;
}

// Not matching yet
bool cGZWinFileBrowser::SetHighlightRZColor(cRZColor color) {
    mHighlightColor = Window().ConvertNativeColor(color.mColor);
    mUnknown377[0] = 1;
    Window().Invalidate();
    return true;
}

void cGZWinFileBrowser::Browser109() {
    Window().UnknownWindowCall();
}

bool cGZWinFileBrowser::UpdatePath() {
    if (!DirectoryExists(mDirectory)) mDirectory = mDefaultDirectory;
    struct {  // guess
        uint32 type;
        uint32 data;
        const cIGZString* directory;
        uint32 unused;
    } message;
    message.data = Window().Win78();
    message.unused = 0;
    message.type = 0x7abe7205;
    message.directory = &mDirectory;
    Window().Win167(Window().mUnknown5C, &message);
    UpdateFileList();
    UpdateDirectoryList();
    return true;
}
