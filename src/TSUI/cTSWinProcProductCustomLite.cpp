// cTSWinProcProductCustomizationLiteDialog: naming and describing a custom product.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

typedef bool (*tWindowCallback)(cIGZWin* window, uint32 id, void* data);  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void BringChildToFront(cIGZWin* child);  // guess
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
    virtual bool EnumChildren(uint32 iid, tWindowCallback callback, void* data);  // guess
    virtual cIGZWin* FindChild(uint32 id);                                        // guess
    virtual cIGZWin* GetChildWindowFromID(uint32 id);                             // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);           // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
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
    virtual void Select(long start, long end);      // guess
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(int value);             // guess
    virtual void BringToFront();                    // guess
    virtual bool IsVisible();                       // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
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
    virtual void Edit47();
    virtual void Edit48();
    virtual long GetTextLength();  // guess
    virtual void SetText(const cIGZString& text, int flags);  // guess
    virtual void Edit51();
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
    virtual void Select(long start, long end);  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual cIGZWin* GetFocus();             // guess
    virtual void SetFocus(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);
bool CollectTabbedWindows(cIGZWin* window, uint32 id, void* data);  // guess

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
};

class cITSModalDialog : public cIGZUnknown {  // guess
public:
    virtual void Modal03();
    virtual void Modal04();
    virtual void Modal05();
    virtual void Modal06();
    virtual bool DoModal(class cRZWinProc4* owner);  // guess
};

class cIGZControlSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetParent(int parent);     // guess
};

struct cTabSearch {  // guess
    cTabSearch() : mIndex(-1), mIID(0x22ba0121), mFocus(0) {}
    int mIndex;                      // guess
    uint32 mIID;                     // guess
    cIGZWin* mFocus;                 // guess
    std::vector<cIGZWin*> mWindows;  // guess
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSCustomProduct : public cIGZUnknown {  // guess
public:
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual void Product11();
    virtual void Product12();
    virtual void Product13();
    virtual void Product14();
    virtual void Product15();
    virtual void Product16();
    virtual void Product17();
    virtual void Product18();
    virtual void Product19();
    virtual void Product20();
    virtual void Product21();
    virtual void Product22();
    virtual void Product23();
    virtual void Product24();
    virtual void Product25();
    virtual void Product26();
    virtual void Product27();
    virtual void Product28();
    virtual void Product29();
    virtual void Product30();
    virtual void Product31();
    virtual void Product32();
    virtual void Product33();
    virtual void Product34();
    virtual void Product35();
    virtual void Product36();
    virtual void Product37();
    virtual void Product38();
    virtual void Product39();
    virtual void Product40();
    virtual void Product41();
    virtual void Product42();
    virtual void Product43();
    virtual void Product44();
    virtual void Product45();
    virtual void Product46();
    virtual void Product47();
    virtual void Product48();
    virtual void Product49();
    virtual void Product50();
    virtual void Product51();
    virtual void Product52();
    virtual void Product53();
    virtual void Product54();
    virtual void Product55();
    virtual void Product56();
    virtual void Product57();
    virtual void Product58();
    virtual void Product59();
    virtual void Product60();
    virtual void Product61();
    virtual void Product62();
    virtual void Product63();
    virtual void Product64();
    virtual void Product65();
    virtual void Product66();
    virtual void Product67();
    virtual void Product68();
    virtual void Product69();
    virtual void Product70();
    virtual void Product71();
    virtual void Product72();
    virtual void Product73();
    virtual void Product74();
    virtual void Product75();
    virtual void Product76();
    virtual void Product77();
    virtual void Product78();
    virtual void Product79();
    virtual void Product80();
    virtual void Product81();
    virtual void Product82();
    virtual void Product83();
    virtual void Product84();
    virtual void Product85();
    virtual void Product86();
    virtual void Product87();
    virtual void Product88();
    virtual void Product89();
    virtual void Product90();
    virtual void Product91();
    virtual void Product92();
    virtual void Product93();
    virtual void Product94();
    virtual void Product95();
    virtual void Product96();
    virtual void Product97();
    virtual void CommitChanges();  // guess
    virtual void Product99();
    virtual void Product100();
    virtual void Product101();
    virtual void Product102();
    virtual void Product103();
    virtual void Product104();
    virtual void Product105();
    virtual void Product106();
    virtual void Product107();
    virtual void Product108();
    virtual void Product109();
    virtual void Product110();
    virtual void Product111();
    virtual void Product112();
    virtual void Product113();
    virtual void Product114();
    virtual void Product115();
    virtual void Product116();
    virtual void Product117();
    virtual void Product118();
    virtual void Product119();
    virtual void Product120();
    virtual void Product121();
    virtual void Product122();
    virtual void Product123();
    virtual void Product124();
    virtual void Product125();
    virtual void Product126();
    virtual void Product127();
    virtual void Product128();
    virtual void Product129();
    virtual void Product130();
    virtual void Product131();
    virtual void Product132();
    virtual void Product133();
    virtual void Product134();
    virtual void Product135();
    virtual void Product136();
    virtual void Product137();
    virtual void Product138();
    virtual void Product139();
    virtual void Product140();
    virtual void Product141();
    virtual void Product142();
    virtual void Product143();
    virtual void Product144();
    virtual void Product145();
    virtual void Product146();
    virtual void Product147();
    virtual void Product148();
    virtual void Product149();
    virtual void Product150();
    virtual void Product151();
    virtual void Product152();
    virtual void Product153();
    virtual void Product154();
    virtual void Product155();
    virtual void Product156();
    virtual void Product157();
    virtual void Product158();
    virtual void Product159();
    virtual void Product160();
    virtual void Product161();
    virtual void Product162();
    virtual void Product163();
    virtual void Product164();
    virtual void Product165();
    virtual void Product166();
    virtual void Product167();
    virtual void Product168();
    virtual void Product169();
    virtual void Product170();
    virtual void Product171();
    virtual void Product172();
    virtual void Product173();
    virtual void Product174();
    virtual void Product175();
    virtual void Product176();
    virtual void Product177();
    virtual void Product178();
    virtual void Product179();
    virtual void Product180();
    virtual void Product181();
    virtual void Product182();
    virtual void Product183();
    virtual void Product184();
    virtual void Product185();
    virtual void Product186();
    virtual void Product187();
    virtual void Product188();
    virtual void Product189();
    virtual void Product190();
    virtual void Product191();
    virtual void Product192();
    virtual void Product193();
    virtual void Product194();
    virtual void Product195();
    virtual void Product196();
    virtual void Product197();
    virtual void Product198();
    virtual void Product199();
    virtual void Product200();
    virtual void Product201();
    virtual void Product202();
    virtual void Product203();
    virtual void Product204();
    virtual void Product205();
    virtual void Product206();
    virtual void Product207();
    virtual void Product208();
    virtual void Product209();
    virtual void Product210();
    virtual void Product211();
    virtual void Product212();
    virtual void Product213();
    virtual void Product214();
    virtual void Product215();
    virtual void Product216();
    virtual void Product217();
    virtual void Product218();
    virtual void Product219();
    virtual void Product220();
    virtual void Product221();
    virtual void Product222();
    virtual void Product223();
    virtual void Product224();
    virtual void Product225();
    virtual void Product226();
    virtual void Product227();
    virtual void Product228();
    virtual void Product229();
    virtual void Product230();
    virtual void Product231();
    virtual void Product232();
    virtual void Product233();
    virtual void Product234();
    virtual void Product235();
    virtual void Product236();
    virtual void Product237();
    virtual void Product238();
    virtual void Product239();
    virtual void Product240();
    virtual void Product241();
    virtual void Product242();
    virtual void Product243();
    virtual void Product244();
    virtual void Product245();
    virtual void Product246();
    virtual void Product247();
    virtual void Product248();
    virtual void Product249();
    virtual void Product250();
    virtual void Product251();
    virtual void Product252();
    virtual void Product253();
    virtual void Product254();
    virtual void Product255();
    virtual void Product256();
    virtual void Product257();
    virtual void Product258();
    virtual void Product259();
    virtual void Product260();
    virtual void Product261();
    virtual void Product262();
    virtual void Product263();
    virtual void Product264();
    virtual void Product265();
    virtual void Product266();
    virtual void Product267();
    virtual void Product268();
    virtual void Product269();
    virtual void Product270();
    virtual void Product271();
    virtual void Product272();
    virtual void Product273();
    virtual void Product274();
    virtual void Product275();
    virtual void Product276();
    virtual void Product277();
    virtual void Product278();
    virtual void Product279();
    virtual void Product280();
    virtual void Product281();
    virtual void Product282();
    virtual void Product283();
    virtual void Product284();
    virtual void Product285();
    virtual void Product286();
    virtual void Product287();
    virtual void Product288();
    virtual void Product289();
    virtual void Product290();
    virtual void Product291();
    virtual void Product292();
    virtual void Product293();
    virtual void Product294();
    virtual void Product295();
    virtual void Product296();
    virtual void Product297();
    virtual void Product298();
    virtual void GetName(cIGZString& name, int flags);         // guess
    virtual void GetDescription(cIGZString& text, int flags);  // guess
};

class cTSObjectPreviewList {  // guess
public:
    virtual void List00();
    virtual void List01();
    virtual void List02();
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual int GetCount();  // guess
    uint32 mUnknown04[17];   // guess
};

class cTSObjectPreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void SetObjects(cTSObjectPreviewList* objects);  // guess
};

class cITSWinProcProductCustomizationLiteDialog : public cITSObjectDialog {};  // guess

class cTSWinProcProductCustomizationLiteDialog : public cRZWinProc4,
                                                 public cITSWinProcProductCustomizationLiteDialog {
public:
    cTSWinProcProductCustomizationLiteDialog();
    virtual ~cTSWinProcProductCustomizationLiteDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoModal();  // guess

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    bool IsNameValid(cIGZWinTextEdit* edit);  // guess

    short mUnknown0c;                              // guess
    bool mbChanged;                                // guess
    uint32 mUnknown10[2];                          // guess
    cRZAutoRefCount<cIGZWin> mWindow;              // guess
    cRZAutoRefCount<cIGZWin> mView;                // guess
    cWinPtr<cIGZWinTextEdit> mEdit;                // guess
    cWinPtr<cIGZWinTextEdit> mDescriptionEdit;     // guess
    cWinPtr<cTSObjectPreview> mPreview;            // guess
    cTSObjectPreviewList mObjects;                 // guess
    cRZAutoRefCount<cITSCustomProduct> mProduct;   // guess
    uint32 mUnknown78;                             // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcProductCustomizationLiteDialog::cTSWinProcProductCustomizationLiteDialog() {}

cTSWinProcProductCustomizationLiteDialog::~cTSWinProcProductCustomizationLiteDialog() {}  // guess

bool cTSWinProcProductCustomizationLiteDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x797ea13 && id != 0xf4191028) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcProductCustomizationLiteDialog*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcProductCustomizationLiteDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x11:
        if (mEdit && window == mWindow) {
            GetGZMessageSink()->SetFocus(mEdit->AsIGZWin());
            mEdit->Select(0, mEdit->GetTextLength());
            return true;
        }
        // fall through
    case 0x9b1552d8: {
        bool valid = IsNameValid(mEdit);
        if (mWindow->GetChildWindowFromID(0xa6002)) mWindow->GetChildWindowFromID(0xa6002)->SetFlag(2, valid);
        return true;
    }
    case 0x1a: {
        const int* key = reinterpret_cast<const int*>(message.mData3);
        if (key && key[0] == 5 && key[1] == 9 && key[2] == 0) {
            cTabSearch search;
            search.mFocus = GetGZMessageSink()->GetFocus();
            search.mIID = 0x231a1c57;
            if (mWindow) mWindow->EnumChildren(0x22ba0121, CollectTabbedWindows, &search);
            if (search.mIndex >= 0) {
                int index = search.mIndex;
                if (!index) index = search.mWindows.size();
                cIGZWin* next = search.mWindows[index - 1];
                GetGZMessageSink()->SetFocus(next);
                cWinPtr<cIGZWinTextEdit> edit;
                if (next->QueryInterface(0x231a1c57, edit.AsPPVoid())) edit->Select(0, edit->GetTextLength());
                return true;
            }
        }
        break;
    }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcProductCustomizationLiteDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow && mProduct) {
        mWindow->SetFlag(0x2000, true);
        mWindow->GetChildAs(0x2002, 0x231a1c57, mEdit.AsPPVoid());
        mWindow->GetChildAs(0x2003, 0x231a1c57, mDescriptionEdit.AsPPVoid());
        if (mEdit) {
            cRZString name;
            if (mProduct) mProduct->GetName(name, 0);
            mEdit->SetText(name, 0);
        }
        if (mDescriptionEdit) {
            cRZString text;
            if (mProduct) mProduct->GetDescription(text, 0);
            mDescriptionEdit->SetText(text, 0);
        }
        mbChanged = true;
        mProduct->CommitChanges();
        cIGZWin* placeholder = mWindow->FindChild(0x7068ec1b);
        cIGZWin* view = mWindow->FindChild(0x7068ec1a);
        mView = 0;
        mView = view;
        if (view) view->SetVisible(1);
        if (placeholder) placeholder->BringToFront();
        cIGZWin* shown = mView;
        if (shown) mWindow->SetSize(shown->GetWidth(), shown->GetHeight());
        if (mObjects.GetCount()) {
            mWindow->GetChildAsRecursive(0xa6001, 0x212cdc1f, mPreview.AsPPVoid());
            mPreview->SetObjects(&mObjects);
        }
        return true;
    }
    return false;
}

bool cTSWinProcProductCustomizationLiteDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

bool cTSWinProcProductCustomizationLiteDialog::DoModal() {
    if (!mWindow) {
        cWinPtr<cIGZControlSet> root;
        if (LoadWindow(0xbb40021, 0, 0, reinterpret_cast<cIGZUnknown**>(&root.mPtr), 1)) {
            if (root) {
                root->SetParent(0);
                cIGZWin* window = root->GetWindow(0);
                if (window) {
                    if (window->GetParentWindow()) window->GetParentWindow()->BringChildToFront(window);
                    cWinPtr<cITSModalDialog> dialog;
                    if (window->QueryInterface(0x5386d516, dialog.AsPPVoid())) return dialog->DoModal(this);
                }
            }
            return true;
        }
        return false;
    }
    return true;
}
