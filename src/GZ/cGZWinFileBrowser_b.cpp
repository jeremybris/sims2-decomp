#include "cRZString.h"
#include <vector>

class cRZColor {
public:
    cRZColor() : mColor(0xff000000) {}
    cRZColor(uint32 color) : mColor(color) {}
    cRZColor(const cRZColor& other) : mColor(other.mColor) {}
    cRZColor& operator=(const cRZColor& other) {
        mColor = other.mColor;
        return *this;
    }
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
    virtual void Grid56();
    virtual void Grid57();
    virtual void Grid58();
    virtual void Grid59();
    virtual void Grid60();
    virtual void Grid61();
    virtual void Grid62();
    virtual void Grid63();
    virtual void SetGridColors(uint32 columnColor, uint32 lineColor);  // guess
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
    virtual void Win78();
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
    virtual void NotifyParent(uint32 id, uint32 message, cIGZWin* sender, long data1, long data2);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    bool IsVisible();

    cIGZWinMgr* mWinMgr;  // guess
    uint32 mUnknown08;
    uint32 mRefCount;
    char mUnknown10[0x48];
    uint32 mID;  // guess
    char mUnknown5C[0xb4];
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

class cGZWinFileBrowser : public cIGZWinFileBrowser, public cGZWin {
public:
    typedef std::vector<cGZFileFilter*> FilterList;

    cGZWinFileBrowser();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void EndDialog(uint32 result);
    virtual void SetFlag(long flag);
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

    virtual uint32 GetNameFieldColors(long index);  // guess
    virtual bool GetNameFieldColors(long index, cRZColor& color);  // guess
    virtual long GetNameFieldTransparent();  // guess
    virtual bool SetNameFieldImage(cIGZBuffer* buffer);  // guess
    virtual bool SetNameFieldImageID(uint32 id);  // guess
    virtual bool SetNameFieldColors(long index, uint32 color);  // guess
    virtual bool SetNameFieldColors(long index, cRZColor color);  // guess
    virtual bool SetNameFieldTransparent(bool transparent);  // guess
    virtual cIGZBuffer* GetTypeFieldImage();  // guess
    virtual bool GetTypeFieldImageID(uint32& id);  // guess
    virtual uint32 GetTypeFieldColors(long index);  // guess
    virtual bool GetTypeFieldColors(long index, cRZColor& color);  // guess
    virtual long GetTypeFieldTransparent();  // guess
    virtual bool SetTypeFieldImage(cIGZBuffer* buffer);  // guess
    virtual bool SetTypeFieldImageID(uint32 id);  // guess
    virtual bool SetTypeFieldColors(long index, uint32 color);  // guess
    virtual bool SetTypeFieldColors(long index, cRZColor color);  // guess
    virtual bool SetTypeFieldTransparent(bool transparent);  // guess
    virtual uint32 GetColumnWidth0();  // guess
    virtual bool SetColumnWidth0(uint32 width);  // guess
    virtual uint32 GetColumnWidth2();  // guess
    virtual bool SetColumnWidth2(uint32 width);  // guess
    virtual void Browser78();
    virtual bool SetDriveListSize(uint32 size);  // guess
    virtual bool GetLineGrid(bool& on, uint32& color);  // guess
    virtual bool SetLineGrid(bool on, uint32 color);  // guess
    virtual bool GetLineGridColor(cRZColor& color);  // guess
    virtual bool SetLineGridColor(cRZColor color);  // guess
    virtual bool GetColumnGrid(bool& on, uint32& color);  // guess
    virtual bool SetColumnGrid(bool on, uint32 color);  // guess
    virtual bool GetColumnGridColor(cRZColor& color);  // guess
    virtual bool SetColumnGridColor(cRZColor color);  // guess
    virtual bool GetHighlightColor(uint32& foreground, uint32& background);  // guess
    virtual bool SetHighlightColor(uint32 foreground, uint32 background);  // guess
    virtual bool GetGutters(uint32& first, uint32& second, uint32& third);  // guess
    virtual bool SetGutters(uint32 first, uint32 second, uint32 third);  // guess
    virtual uint32 GetRowHeight();  // guess
    virtual bool SetRowHeight(uint32 height);  // guess
    virtual bool GetParentDirectoryText(cIGZString& text);  // guess
    virtual bool SetParentDirectoryText(const cIGZString& text);  // guess
    virtual bool GetOutlineUse();  // guess
    virtual bool SetOutlineUse(bool use);  // guess
    virtual void Browser98();
    virtual void Browser99();
    virtual void Browser100();
    virtual void Browser101();
    virtual void Browser102();
    virtual void Browser103();
    virtual void Browser104();
    virtual void Browser105();
    virtual void Browser106();
    virtual void Browser107();
    virtual void Browser108();
    virtual void Browser109();
    virtual void FinalRelease();  // guess
    virtual void Browser111();
    virtual void Browser112();
    virtual void Browser113();
    virtual void Browser114();
    virtual void Browser115();
    virtual void UpdatePath();           // guess
    virtual void UpdateDirectoryList();  // guess
    virtual void UpdateFileList();       // guess
    virtual void Browser119();
    virtual void Browser120();
    virtual void Browser121();
    virtual void Browser122();
    virtual void Browser123();
    virtual void Browser124();
    virtual void Browser125();
    virtual void Browser126();
    virtual bool ClearFilterList();  // guess

    cGZWin& Window() { return *this; }

    cIGZWinButton* mpButton114;  // guess
    cIGZWinButton* mpButton118;  // guess
    cIGZWinGrid* mpGrid;         // guess
    cIGZWinTextEdit* mpNameEdit;  // guess
    cIGZWinCombo* mpFilterCombo;  // guess
    cIGZWinButton* mpButton128;   // guess
    cIGZWinButton* mpButton12C;   // guess
    char mUnknown130[0x1c];
    uint32 mSortColumn;     // guess
    uint32 mSortDirection;  // guess
    uint32 mDirectorySort;  // guess
    uint32 mUnknown158;
    std::vector<FilterList> mFilterSets;
    std::vector<cRZString> mFilterDescriptions;
    uint32 mCurrentFilterSet;
    uint32 mUnknown178[3];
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
    uint32 mDriveListSize;  // guess
    uint32 mColumnCount;
    uint32 mUnknown28C[3];
    cIGZBuffer* mpBackgroundImage;
    uint32 mColors[6];
    char mUnknown2B4;
    char mbBackgroundTransparent;
    char mUnknown2B6[6];
    cIGZBuffer* mIconColumnWidth;  // name field image
    uint32 mNameColors[6];         // guess
    char mUnknown2D8;
    char mbNameTransparent;  // guess
    char mUnknown2DA[6];
    cIGZBuffer* mpDriveImage;  // guess
    uint32 mDriveColors[6];    // guess
    char mUnknown2FC[8];
    cIGZBuffer* mpTypeImage;  // guess
    uint32 mTypeColors[6];    // guess
    char mUnknown320;
    char mbTypeTransparent;  // guess
    char mUnknown322[6];
    uint32 mImageID;
    uint32 mTypeColumnWidth;  // name field image ID
    uint32 mTypeImageID;      // guess
    uint32 mRowHeight;        // guess
    cIGZBuffer* mpButtonBuffers[7];
    uint32 mUnknown354[2];
    cIGZBuffer* mpIconBuffers[4];
    cRZColor mLineGridColor;    // guess
    cRZColor mColumnGridColor;  // guess
    bool mbLineGrid;            // guess
    bool mbColumnGrid;          // guess
    bool mbOutlineUse;          // guess
    char mUnknown377[0x11];
    bool mbDirty;
    long mSelectionType;
    long mSelectionData;
    cRZString mSelectionPath;
    cRZString mSelectionDirectory;
    cRZString mSelectionName;
    bool mbFilterChanged;  // guess
    bool mbLiveFilter;     // guess
};

bool cGZWinFileBrowser::GetNameFieldColors(long index, cRZColor& color) {
    color.mColor = Window().ConvertNativeColor(GetNameFieldColors(index));
    return true;
}

uint32 cGZWinFileBrowser::GetNameFieldColors(long index) {
    return mNameColors[index];
}

long cGZWinFileBrowser::GetNameFieldTransparent() {
    return mbNameTransparent;
}

bool cGZWinFileBrowser::SetNameFieldImage(cIGZBuffer* buffer) {
    if (buffer != mIconColumnWidth) {
        if (buffer) {
            buffer->AddRef();
        }
        if (mIconColumnWidth) {
            mIconColumnWidth->Release();
        }
        mIconColumnWidth = buffer;
        mbDirty = true;
        Invalidate();
    }
    return true;
}

bool cGZWinFileBrowser::SetNameFieldImageID(uint32 id) {
    if (mTypeColumnWidth != id) {
        mTypeColumnWidth = id;
        if (cGZWin::IsVisible() || mIconColumnWidth) {
            SetNameFieldImage(GZFontSys()->GetImage(mTypeColumnWidth ? mTypeColumnWidth : 0x68963c4c));
        }
    }
    return true;
}

bool cGZWinFileBrowser::SetNameFieldColors(long index, cRZColor color) {
    return SetNameFieldColors(index, Window().ConvertColor(color.mColor));
}

bool cGZWinFileBrowser::SetNameFieldColors(long index, uint32 color) {
    mNameColors[index] = color;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::SetNameFieldTransparent(bool transparent) {
    mbNameTransparent = transparent;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

cIGZBuffer* cGZWinFileBrowser::GetTypeFieldImage() {
    return mpTypeImage;
}

bool cGZWinFileBrowser::GetTypeFieldImageID(uint32& id) {
    id = mTypeImageID;
    return true;
}

bool cGZWinFileBrowser::GetTypeFieldColors(long index, cRZColor& color) {
    color.mColor = Window().ConvertNativeColor(GetTypeFieldColors(index));
    return true;
}

uint32 cGZWinFileBrowser::GetTypeFieldColors(long index) {
    return mTypeColors[index];
}

long cGZWinFileBrowser::GetTypeFieldTransparent() {
    return mbTypeTransparent;
}

bool cGZWinFileBrowser::SetTypeFieldImage(cIGZBuffer* buffer) {
    if (buffer != mpTypeImage) {
        if (buffer) {
            buffer->AddRef();
        }
        if (mpTypeImage) {
            mpTypeImage->Release();
        }
        mpTypeImage = buffer;
        mbDirty = true;
        Invalidate();
    }
    return true;
}

bool cGZWinFileBrowser::SetTypeFieldImageID(uint32 id) {
    if (mTypeImageID != id) {
        mTypeImageID = id;
        if (cGZWin::IsVisible() || mpTypeImage) {
            SetTypeFieldImage(GZFontSys()->GetImage(mTypeImageID ? mTypeImageID : 0x68963c4c));
        }
    }
    return true;
}

bool cGZWinFileBrowser::SetTypeFieldColors(long index, cRZColor color) {
    return SetTypeFieldColors(index, Window().ConvertColor(color.mColor));
}

bool cGZWinFileBrowser::SetTypeFieldColors(long index, uint32 color) {
    mTypeColors[index] = color;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::SetTypeFieldTransparent(bool transparent) {
    mbTypeTransparent = transparent;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

uint32 cGZWinFileBrowser::GetColumnWidth0() {
    return mColumns[0].mWidth;
}

bool cGZWinFileBrowser::SetColumnWidth0(uint32 width) {
    mColumns[0].mWidth = width;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

uint32 cGZWinFileBrowser::GetColumnWidth2() {
    return mColumns[2].mWidth;
}

bool cGZWinFileBrowser::SetColumnWidth2(uint32 width) {
    mColumns[2].mWidth = width;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::SetDriveListSize(uint32 size) {
    mDriveListSize = size;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetLineGrid(bool& on, uint32& color) {
    color = Window().ConvertColor(mLineGridColor.mColor);
    on = mbLineGrid;
    return true;
}

bool cGZWinFileBrowser::SetLineGrid(bool on, uint32 color) {
    mbLineGrid = on;
    cGZWin& window = *this;
    mLineGridColor.mColor = window.ConvertNativeColor(color);
    if (mpGrid) {
        uint32 lineColor = mbLineGrid ? 0x40000000 : window.ConvertColor(mLineGridColor.mColor);
        uint32 columnColor = mbColumnGrid ? 0x40000000 : window.ConvertColor(mColumnGridColor.mColor);
        mpGrid->SetGridColors(columnColor, lineColor);
    }
    mbDirty = true;
    Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetLineGridColor(cRZColor& color) {
    color.mColor = mLineGridColor.mColor;
    return true;
}

bool cGZWinFileBrowser::SetLineGridColor(cRZColor color) {
    mLineGridColor = color;
    if (mpGrid) {
        uint32 lineColor = mbLineGrid ? 0x40000000 : Window().ConvertColor(mLineGridColor.mColor);
        uint32 columnColor = mbColumnGrid ? 0x40000000 : Window().ConvertColor(mColumnGridColor.mColor);
        mpGrid->SetGridColors(columnColor, lineColor);
    }
    mbDirty = true;
    Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetColumnGrid(bool& on, uint32& color) {
    color = Window().ConvertColor(mColumnGridColor.mColor);
    on = mbColumnGrid;
    return true;
}

bool cGZWinFileBrowser::SetColumnGrid(bool on, uint32 color) {
    mbColumnGrid = on;
    cGZWin& window = *this;
    mColumnGridColor.mColor = window.ConvertNativeColor(color);
    if (mpGrid) {
        uint32 lineColor = mbLineGrid ? 0x40000000 : window.ConvertColor(mLineGridColor.mColor);
        uint32 columnColor = mbColumnGrid ? 0x40000000 : window.ConvertColor(mColumnGridColor.mColor);
        mpGrid->SetGridColors(columnColor, lineColor);
    }
    mbDirty = true;
    Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetColumnGridColor(cRZColor& color) {
    color.mColor = mColumnGridColor.mColor;
    return true;
}

bool cGZWinFileBrowser::SetColumnGridColor(cRZColor color) {
    mColumnGridColor = color;
    if (mpGrid) {
        uint32 lineColor = mbLineGrid ? 0x40000000 : Window().ConvertColor(mLineGridColor.mColor);
        uint32 columnColor = mbColumnGrid ? 0x40000000 : Window().ConvertColor(mColumnGridColor.mColor);
        mpGrid->SetGridColors(columnColor, lineColor);
    }
    mbDirty = true;
    Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetHighlightColor(uint32& foreground, uint32& background) {
    foreground = mColors[4];
    background = mColors[5];
    return true;
}

bool cGZWinFileBrowser::SetHighlightColor(uint32 foreground, uint32 background) {
    mColors[4] = foreground;
    mNameColors[4] = foreground;
    mDriveColors[4] = foreground;
    mTypeColors[4] = foreground;
    mColors[5] = background;
    mNameColors[5] = background;
    mDriveColors[5] = background;
    mTypeColors[5] = background;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetGutters(uint32& first, uint32& second, uint32& third) {
    first = mUnknown188[0];
    second = mUnknown188[1];
    third = mUnknown188[2];
    return true;
}

bool cGZWinFileBrowser::SetGutters(uint32 first, uint32 second, uint32 third) {
    mUnknown188[0] = first;
    mUnknown188[1] = second;
    mUnknown188[2] = third;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

uint32 cGZWinFileBrowser::GetRowHeight() {
    return mRowHeight;
}

bool cGZWinFileBrowser::SetRowHeight(uint32 height) {
    mRowHeight = height;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetParentDirectoryText(cIGZString& text) {
    text.FromChar(mUnknown1FC.c_str(), mUnknown1FC.size());
    return true;
}

bool cGZWinFileBrowser::SetParentDirectoryText(const cIGZString& text) {
    static_cast<cIGZString&>(mUnknown1FC) = text;
    mbDirty = true;
    Window().Invalidate();
    return true;
}

bool cGZWinFileBrowser::GetOutlineUse() {
    return mbOutlineUse;
}

bool cGZWinFileBrowser::SetOutlineUse(bool use) {
    if (use != mbOutlineUse) {
        mbOutlineUse = use;
        mbDirty = true;
        Window().Invalidate();
    }
    return true;
}
