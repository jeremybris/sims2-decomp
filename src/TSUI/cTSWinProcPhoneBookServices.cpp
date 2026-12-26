// cTSWinProcPhoneBookServices: the phone book page that lists the services.
#include <vector>
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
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

class cIGZWin;

class cIGZWinTextBox : public cIGZUnknown {  // guess
public:
    virtual void Text03();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIGZWinGrid : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Grid04();
    virtual void Grid05();
    virtual void Grid06();
    virtual void Grid07();
    virtual void Grid08();
    virtual void Grid09();
    virtual void Grid10();
    virtual void Grid11();
    virtual void Grid12();
    virtual void AddColumn(int width);  // guess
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
    virtual void SetSelection(int row, int column, int flags, int notify);  // guess
    virtual void Grid42();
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
    virtual void RemoveAllRows();                             // guess
    virtual void SortRows(int column, int ascending, int flags);  // guess
};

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
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cITSServiceCaller : public cIGZUnknown {  // guess
public:
    virtual void Caller03();
    virtual void Caller04();
    virtual void Caller05();
    virtual void Caller06();
    virtual void Caller07();
    virtual void Caller08();
    virtual void Caller09();
    virtual void Caller10();
    virtual void Caller11();
    virtual void Caller12();
    virtual void Caller13();
    virtual void Caller14();
    virtual void Caller15();
    virtual void Caller16();
    virtual void Caller17();
    virtual void Caller18();
    virtual void Caller19();
    virtual void Caller20();
    virtual void Caller21();
    virtual void Caller22();
    virtual void Caller23();
    virtual void Caller24();
    virtual void Caller25();
    virtual void Caller26();
    virtual void Caller27();
    virtual void Caller28();
    virtual void Caller29();
    virtual void Caller30();
    virtual void Caller31();
    virtual void Caller32();
    virtual void Caller33();
    virtual void Caller34();
    virtual void Caller35();
    virtual void Caller36();
    virtual void Caller37();
    virtual void Caller38();
    virtual void Caller39();
    virtual void Caller40();
    virtual void Caller41();
    virtual void Caller42();
    virtual void Caller43();
    virtual void Caller44();
    virtual void Caller45();
    virtual void Caller46();
    virtual void Caller47();
    virtual void Caller48();
    virtual void Caller49();
    virtual void Caller50();
    virtual void Caller51();
    virtual void Caller52();
    virtual void Caller53();
    virtual void Caller54();
    virtual void Caller55();
    virtual void Caller56();
    virtual void Caller57();
    virtual void Caller58();
    virtual void Caller59();
    virtual void Caller60();
    virtual void Caller61();
    virtual void Caller62();
    virtual void Caller63();
    virtual void Caller64();
    virtual void Caller65();
    virtual void Caller66();
    virtual void Caller67();
    virtual void Caller68();
    virtual void Caller69();
    virtual void Caller70();
    virtual void Caller71();
    virtual void Caller72();
    virtual void Caller73();
    virtual void Caller74();
    virtual void Caller75();
    virtual void Caller76();
    virtual void Caller77();
    virtual void Caller78();
    virtual void Caller79();
    virtual void Caller80();
    virtual void Caller81();
    virtual void Caller82();
    virtual void Caller83();
    virtual void Caller84();
    virtual void Caller85();
    virtual void Caller86();
    virtual void Caller87();
    virtual void Caller88();
    virtual void Caller89();
    virtual void Caller90();
    virtual void Caller91();
    virtual void Caller92();
    virtual void Caller93();
    virtual void Caller94();
    virtual void Caller95();
    virtual void Caller96();
    virtual void Caller97();
    virtual void Caller98();
    virtual void Caller99();
    virtual void Caller100();
    virtual void Caller101();
    virtual void Caller102();
    virtual void Caller103();
    virtual void Caller104();
    virtual void Caller105();
    virtual void Caller106();
    virtual void Caller107();
    virtual void Caller108();
    virtual void Caller109();
    virtual void Caller110();
    virtual void Caller111();
    virtual void Caller112();
    virtual void Caller113();
    virtual void Caller114();
    virtual void Caller115();
    virtual void Caller116();
    virtual void Caller117();
    virtual void Caller118();
    virtual void Caller119();
    virtual void Caller120();
    virtual void Caller121();
    virtual void Caller122();
    virtual void Caller123();
    virtual void Caller124();
    virtual void Caller125();
    virtual void Caller126();
    virtual void Caller127();
    virtual void Caller128();
    virtual void Caller129();
    virtual void Caller130();
    virtual void Caller131();
    virtual void Caller132();
    virtual void Caller133();
    virtual void Caller134();
    virtual void Caller135();
    virtual void Caller136();
    virtual void Caller137();
    virtual void Caller138();
    virtual void Caller139();
    virtual void Caller140();
    virtual void Caller141();
    virtual void Caller142();
    virtual void Caller143();
    virtual void Caller144();
    virtual void Caller145();
    virtual void Caller146();
    virtual void Caller147();
    virtual void Caller148();
    virtual void Caller149();
    virtual void Caller150();
    virtual void Caller151();
    virtual void Caller152();
    virtual void Caller153();
    virtual void Caller154();
    virtual void Caller155();
    virtual void Caller156();
    virtual void Caller157();
    virtual void Caller158();
    virtual void Caller159();
    virtual void Caller160();
    virtual void Caller161();
    virtual void Caller162();
    virtual void Caller163();
    virtual void Caller164();
    virtual void Caller165();
    virtual void Caller166();
    virtual void Caller167();
    virtual void Caller168();
    virtual void Caller169();
    virtual void Caller170();
    virtual void Caller171();
    virtual void Caller172();
    virtual void Caller173();
    virtual void Caller174();
    virtual void Caller175();
    virtual void Caller176();
    virtual void Caller177();
    virtual void Caller178();
    virtual void Caller179();
    virtual void Caller180();
    virtual void Caller181();
    virtual void Caller182();
    virtual void Caller183();
    virtual void Caller184();
    virtual void Caller185();
    virtual void Caller186();
    virtual void Caller187();
    virtual void Caller188();
    virtual void Caller189();
    virtual void Caller190();
    virtual void Caller191();
    virtual void Caller192();
    virtual void Caller193();
    virtual void Caller194();
    virtual void Caller195();
    virtual void Caller196();
    virtual void Caller197();
    virtual void Caller198();
    virtual void Caller199();
    virtual void Caller200();
    virtual void Caller201();
    virtual void Caller202();
    virtual void Caller203();
    virtual void Caller204();
    virtual void Caller205();
    virtual void Caller206();
    virtual void Caller207();
    virtual void Caller208();
    virtual void Caller209();
    virtual void Caller210();
    virtual void Caller211();
    virtual void Caller212();
    virtual void Caller213();
    virtual void Caller214();
    virtual void Caller215();
    virtual void Caller216();
    virtual void Caller217();
    virtual void Caller218();
    virtual void Caller219();
    virtual void Caller220();
    virtual void Caller221();
    virtual void Caller222();
    virtual void Caller223();
    virtual void Caller224();
    virtual void Caller225();
    virtual void Caller226();
    virtual void Caller227();
    virtual void Caller228();
    virtual void Caller229();
    virtual void Caller230();
    virtual void Caller231();
    virtual void Caller232();
    virtual void Caller233();
    virtual void Caller234();
    virtual void Caller235();
    virtual void Caller236();
    virtual void Caller237();
    virtual void Caller238();
    virtual void Caller239();
    virtual void Caller240();
    virtual void Caller241();
    virtual void Caller242();
    virtual void Caller243();
    virtual void Caller244();
    virtual void Caller245();
    virtual void Caller246();
    virtual void Caller247();
    virtual void Caller248();
    virtual void Caller249();
    virtual void Caller250();
    virtual void Caller251();
    virtual void Caller252();
    virtual void Caller253();
    virtual void Caller254();
    virtual void Caller255();
    virtual void Caller256();
    virtual void Caller257();
    virtual void Caller258();
    virtual void Caller259();
    virtual void Caller260();
    virtual void Caller261();
    virtual void Caller262();
    virtual void Caller263();
    virtual void Caller264();
    virtual std::vector<short>* GetServiceList(int index);  // guess
};

class cITSObject;

class cITSSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03();
    virtual void Selector04();
    virtual void Selector05();
    virtual void Selector06();
    virtual void Selector07();
    virtual void Selector08();
    virtual void Selector09();
    virtual void Selector10();
    virtual void Selector11();
    virtual void Selector12();
    virtual void Selector13();
    virtual void Selector14();
    virtual void Selector15();
    virtual void Selector16();
    virtual void Selector17();
    virtual void Selector18();
    virtual void Selector19();
    virtual void Selector20();
    virtual void Selector21();
    virtual void Selector22();
    virtual void Selector23();
    virtual void Selector24();
    virtual void Selector25();
    virtual void Selector26();
    virtual void Selector27();
    virtual void Selector28();
    virtual void Selector29();
    virtual void Selector30();
    virtual void Selector31();
    virtual void Selector32();
    virtual void Selector33();
    virtual void Selector34();
    virtual void Selector35();
    virtual void Selector36();
    virtual void Selector37();
    virtual void Selector38();
    virtual void Selector39();
    virtual void Selector40();
    virtual void Selector41();
    virtual void Selector42();
    virtual void Selector43();
    virtual void Selector44();
    virtual void Selector45();
    virtual void Selector46();
    virtual void Selector47();
    virtual void Selector48();
    virtual void Selector49();
    virtual void Selector50();
    virtual void Selector51();
    virtual void Selector52();
    virtual void Selector53();
    virtual void Selector54();
    virtual void Selector55();
    virtual void Selector56();
    virtual void Selector57();
    virtual void Selector58();
    virtual void Selector59();
    virtual void Selector60();
    virtual cITSObject* GetObject();  // guess
};

class cITSObjectFolder : public cIGZUnknown {  // guess
public:
    virtual void Folder03();
    virtual void Folder04();
    virtual void Folder05();
    virtual void Folder06();
    virtual void Folder07();
    virtual void Folder08();
    virtual void Folder09();
    virtual void Folder10();
    virtual void Folder11();
    virtual void Folder12();
    virtual void Folder13();
    virtual void Folder14();
    virtual void Folder15();
    virtual void Folder16();
    virtual void Folder17();
    virtual void Folder18();
    virtual void Folder19();
    virtual void Folder20();
    virtual void Folder21();
    virtual void Folder22();
    virtual void Folder23();
    virtual void Folder24();
    virtual void Folder25();
    virtual void Folder26();
    virtual void Folder27();
    virtual void Folder28();
    virtual cITSSelector* GetSelector(int id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cITSObjectFolder* GetObjectFolder();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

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
    virtual void Proc13();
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcPhoneBookDialog : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};            // guess

class cTSWinProcPhoneBookDialog : public cRZWinProc4,
                                  public cITSWinProcPhoneBookDialog,
                                  public cITSObjectDialog {
public:
    cTSWinProcPhoneBookDialog();
    virtual ~cTSWinProcPhoneBookDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                // guess
    virtual bool OnCancel();                                            // guess
    virtual bool PreShow();                                             // guess
    virtual void PostShow();                                            // guess
    virtual bool Show();                                                // guess
    virtual void SetSortEnabled(bool enabled);                          // guess
    virtual bool GetControl(uint32 id, uint32 iid, void** out);         // guess
    virtual void UpdateList();                                          // guess
    virtual void SortByName();                                          // guess
    virtual void SortByRelationship();                                  // guess
    virtual void SortByChemistry();                                     // guess
    virtual void Book37();

    cWinPtr<cIGZWin> mWindow;    // guess
    uint32 mUnknown14[31];       // guess
    cRZString mSelectedName;     // guess
    uint32 mUnknownB0[26];       // guess
    cITSServiceCaller* mCaller;  // guess
    uint32 mUnknown11c[2];       // guess
};

class cITSWinProcPhoneBookServices : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPhoneBookDialog* AsITSWinProcPhoneBookDialog() = 0;  // guess
};

class cTSWinProcPhoneBookServices : public cTSWinProcPhoneBookDialog, public cITSWinProcPhoneBookServices {
public:
    cTSWinProcPhoneBookServices();
    virtual ~cTSWinProcPhoneBookServices() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool OnOk();
    virtual bool PreShow();
    virtual void AddAvailableServices();  // guess
    virtual cITSWinProcPhoneBookDialog* AsITSWinProcPhoneBookDialog();

    void AddService(cITSObject* object, uint32 id);  // guess
    uint32 GetSelectedService();                     // guess
    void ClearAvailableServices();                   // guess

    cWinPtr<cIGZWinGrid> mList;         // guess
    cWinPtr<cIGZWinTextBox> mName;      // guess
    cWinPtr<cIGZWinTextBox> mText;      // guess
    cWinPtr<cIGZWinBMP> mBitmap;        // guess
    cWinPtr<cIGZBuffer> mImage;         // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcPhoneBookServices::cTSWinProcPhoneBookServices() {}

bool cTSWinProcPhoneBookServices::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2c16c5b9) return cTSWinProcPhoneBookDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPhoneBookServices*>(this);
    AddRef();
    return true;
}

bool cTSWinProcPhoneBookServices::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPhoneBookDialog::onAttach(window, message)) {
        mWindow->GetChildAs(0x1000, 0x212cdc1f, mName.AsPPVoid());
        mWindow->GetChildAs(0x2000, 0x212cdc1f, mText.AsPPVoid());
        if (mWindow->GetChildAsRecursive(0x3001, 0xc12cea13, mBitmap.AsPPVoid()))
            mBitmap->GetImage(0x20732180, mImage.AsPPVoid());
        if (GetControl(0x4000, 0xac17ce2e, mList.AsPPVoid())) {
            mList->AddColumn(3);
            mList->AddColumn(mList->AsIGZWin()->GetWidth() - 3);
            mList->SortRows(1, 1, 0);
        }
        return true;
    }
    return false;
}

bool cTSWinProcPhoneBookServices::OnOk() {
    if (cTSWinProcPhoneBookDialog::OnOk() && mCaller) {
        std::vector<short>* services = mCaller->GetServiceList(0);
        if (services) {
            services->clear();
            uint32 id = GetSelectedService();
            services->push_back((uint16)id);
        }
        return true;
    }
    return false;
}

bool cTSWinProcPhoneBookServices::PreShow() {
    SetSortEnabled(false);
    if (mName) {
        const cIGZString& selected = mSelectedName;
        if (selected.Strlen()) {
            mName->SetCaption(selected);
        } else {
            mName->SetCaption(cTSResourceString(0xab, 9, 0x7fa7dc7c, 0x2026960b));
        }
    }
    ClearAvailableServices();
    AddAvailableServices();
    mList->RemoveAllRows();
    if (mList) mList->SetSelection(0, 1, 1, 0);
    return cTSWinProcPhoneBookDialog::PreShow();
}

void cTSWinProcPhoneBookServices::AddAvailableServices() {
    if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetObjectFolder() && mCaller) {
        std::vector<short>* services = mCaller->GetServiceList(0);
        if (services) {
            for (std::vector<short>::iterator it = services->begin(); it != services->end(); ++it) {
                int id = *it;
                cITSSelector* selector = GetNeighborhoodSystem()->GetObjectFolder()->GetSelector(id);
                if (selector) AddService(selector->GetObject(), id);
            }
        }
    }
}

cITSWinProcPhoneBookDialog* cTSWinProcPhoneBookServices::AsITSWinProcPhoneBookDialog() {
    return this;
}

cTSWinProcPhoneBookServices::~cTSWinProcPhoneBookServices() throw() {}  // guess
