// cTSWinProcPhoneBookNeighbors: the phone book page that lists neighbors to call.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
class cIGZCursor;
class cIGZWinMessageFilter;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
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
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& GetArea();  // guess
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void SetCursor(cIGZCursor* cursor, bool force);  // guess
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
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
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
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

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void AddColumn(int width);  // guess
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual void List19();
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual bool GetItemData(int index, uint32& value);  // guess
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void List41();
    virtual void List42();
    virtual int GetSelection();  // guess
};

class cITSPhoneBookSim : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();  // guess
};

// The selection interface of a neighbor grid.
class cITSSimSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03();                          // guess
    virtual void SetColumns(int columns, int rows);     // guess
    virtual cITSPhoneBookSim* GetSelectedSim();         // guess
};

class cTSWinProcGridBase {  // guess
public:
    virtual void Grid00();
    uint32 mUnknown04[87];  // guess
};

class cTSWinProcNeighborCallGrid : public cTSWinProcGridBase, public cITSSimSelector {  // guess
public:
    cTSWinProcNeighborCallGrid();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown164[6];  // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cITSPhoneCallTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual void Target12();
    virtual void Target13();
    virtual void Target14();
    virtual void Target15();
    virtual void Target16();
    virtual void Target17();
    virtual void Target18();
    virtual void Target19();
    virtual void Target20();
    virtual void Target21();
    virtual void Target22();
    virtual void Target23();
    virtual void Target24();
    virtual void Target25();
    virtual void Target26();
    virtual void Target27();
    virtual void Target28();
    virtual void Target29();
    virtual void Target30();
    virtual void Target31();
    virtual void Target32();
    virtual void Target33();
    virtual void Target34();
    virtual void Target35();
    virtual void Target36();
    virtual void Target37();
    virtual void Target38();
    virtual void Target39();
    virtual void Target40();
    virtual void Target41();
    virtual void Target42();
    virtual void Target43();
    virtual void Target44();
    virtual void Target45();
    virtual void Target46();
    virtual void Target47();
    virtual void Target48();
    virtual void Target49();
    virtual void Target50();
    virtual void Target51();
    virtual void Target52();
    virtual void Target53();
    virtual void Target54();
    virtual void Target55();
    virtual void Target56();
    virtual void Target57();
    virtual void Target58();
    virtual void Target59();
    virtual void Target60();
    virtual void Target61();
    virtual void Target62();
    virtual void Target63();
    virtual void Target64();
    virtual void Target65();
    virtual void Target66();
    virtual void Target67();
    virtual void Target68();
    virtual void Target69();
    virtual void Target70();
    virtual void Target71();
    virtual void Target72();
    virtual void Target73();
    virtual void Target74();
    virtual void Target75();
    virtual void Target76();
    virtual void Target77();
    virtual void Target78();
    virtual void Target79();
    virtual void Target80();
    virtual void Target81();
    virtual void Target82();
    virtual void Target83();
    virtual void Target84();
    virtual void Target85();
    virtual void Target86();
    virtual void Target87();
    virtual void Target88();
    virtual void Target89();
    virtual void Target90();
    virtual void Target91();
    virtual void Target92();
    virtual void Target93();
    virtual void Target94();
    virtual void Target95();
    virtual void Target96();
    virtual void Target97();
    virtual void Target98();
    virtual void Target99();
    virtual void Target100();
    virtual void Target101();
    virtual void Target102();
    virtual void Target103();
    virtual void Target104();
    virtual void Target105();
    virtual void Target106();
    virtual void Target107();
    virtual void Target108();
    virtual void Target109();
    virtual void Target110();
    virtual void Target111();
    virtual void Target112();
    virtual void Target113();
    virtual void Target114();
    virtual void Target115();
    virtual void Target116();
    virtual void Target117();
    virtual void Target118();
    virtual void Target119();
    virtual void Target120();
    virtual void Target121();
    virtual void Target122();
    virtual void Target123();
    virtual void Target124();
    virtual void Target125();
    virtual void Target126();
    virtual void Target127();
    virtual void Target128();
    virtual void Target129();
    virtual void Target130();
    virtual void Target131();
    virtual void Target132();
    virtual void Target133();
    virtual void Target134();
    virtual void Target135();
    virtual void Target136();
    virtual void Target137();
    virtual void Target138();
    virtual void Target139();
    virtual void Target140();
    virtual void Target141();
    virtual void Target142();
    virtual void Target143();
    virtual void Target144();
    virtual void Target145();
    virtual void Target146();
    virtual void Target147();
    virtual void Target148();
    virtual void Target149();
    virtual void Target150();
    virtual void Target151();
    virtual void Target152();
    virtual void Target153();
    virtual void Target154();
    virtual void Target155();
    virtual void Target156();
    virtual void Target157();
    virtual void Target158();
    virtual void Target159();
    virtual void Target160();
    virtual void Target161();
    virtual void Target162();
    virtual void Target163();
    virtual void Target164();
    virtual void Target165();
    virtual void Target166();
    virtual void Target167();
    virtual void Target168();
    virtual void Target169();
    virtual void Target170();
    virtual void Target171();
    virtual void Target172();
    virtual void Target173();
    virtual void Target174();
    virtual void Target175();
    virtual void Target176();
    virtual void Target177();
    virtual void Target178();
    virtual void Target179();
    virtual void Target180();
    virtual void Target181();
    virtual void Target182();
    virtual void Target183();
    virtual void Target184();
    virtual void Target185();
    virtual void Target186();
    virtual void Target187();
    virtual void Target188();
    virtual void Target189();
    virtual void Target190();
    virtual void Target191();
    virtual void Target192();
    virtual void Target193();
    virtual void Target194();
    virtual void Target195();
    virtual void Target196();
    virtual void Target197();
    virtual void Target198();
    virtual void Target199();
    virtual void Target200();
    virtual void Target201();
    virtual void Target202();
    virtual void Target203();
    virtual void Target204();
    virtual void Target205();
    virtual void Target206();
    virtual void Target207();
    virtual void Target208();
    virtual void Target209();
    virtual void Target210();
    virtual void Target211();
    virtual void Target212();
    virtual void Target213();
    virtual void Target214();
    virtual void Target215();
    virtual void Target216();
    virtual void Target217();
    virtual void Target218();
    virtual void Target219();
    virtual void Target220();
    virtual void Target221();
    virtual void Target222();
    virtual void Target223();
    virtual void Target224();
    virtual void Target225();
    virtual void Target226();
    virtual void Target227();
    virtual void Target228();
    virtual void Target229();
    virtual void Target230();
    virtual void Target231();
    virtual void Target232();
    virtual void Target233();
    virtual void Target234();
    virtual void Target235();
    virtual void Target236();
    virtual void Target237();
    virtual void Target238();
    virtual void Target239();
    virtual void Target240();
    virtual void Target241();
    virtual void Target242();
    virtual void Target243();
    virtual void Target244();
    virtual void Target245();
    virtual void Target246();
    virtual void Target247();
    virtual void Target248();
    virtual void Target249();
    virtual void Target250();
    virtual void Target251();
    virtual void Target252();
    virtual void Target253();
    virtual void Target254();
    virtual void Target255();
    virtual void Target256();
    virtual void Target257();
    virtual void Target258();
    virtual void Target259();
    virtual void Target260();
    virtual void Target261();
    virtual void Target262();
    virtual void Target263();
    virtual void Target264();
    virtual std::vector<short>* GetNeighborList(int index);  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cITSWinProcPhoneBookDialog : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};            // guess

class cTSWinProcPhoneBookDialog : public cRZWinProc4,
                                  public cITSWinProcPhoneBookDialog,
                                  public cITSObjectDialog {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual bool PreShow();                                                   // guess
    virtual void PostShow();                                                  // guess
    virtual bool Show();                                                      // guess
    virtual void Book31();
    virtual bool GetControl(uint32 id, uint32 iid, void** out);  // guess
    virtual void UpdateList();                                   // guess

    cRZAutoRefCount<cIGZWin> mWindow;                 // guess
    uint32 mUnknown14[39];                            // guess
    cRZString mCaption;                               // guess
    uint32 mUnknownD0[18];                            // guess
    cRZAutoRefCount<cITSPhoneCallTarget> mTarget;     // guess
    uint32 mUnknown11c[2];                            // guess
};

class cITSWinProcPhoneBookNeighbors : public cIGZUnknown {};  // guess

class cTSWinProcPhoneBookNeighbors : public cTSWinProcPhoneBookDialog, public cITSWinProcPhoneBookNeighbors {
public:
    cTSWinProcPhoneBookNeighbors();
    virtual ~cTSWinProcPhoneBookNeighbors() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool PreShow();                                                   // guess

    void SetSelectedSim(uint32 id);      // guess
    void SetMode(uint32 mode);           // guess
    uint16 GetSelectedNeighborID();      // guess
    bool IsFamilyMode(uint32 mode);      // guess
    uint32 GetNextMode(uint32 mode);     // guess
    uint32 GetPreviousMode(uint32 mode);  // guess

    uint32 mMode;                                   // guess
    uint32 mUnknown12c;                             // guess
    cWinPtr<cIGZWinListBox> mList;                  // guess
    cRZAutoRefCount<cITSSimSelector> mGrid;         // guess
};

// Not matching yet
cTSWinProcPhoneBookNeighbors::cTSWinProcPhoneBookNeighbors() {}  // guess

bool cTSWinProcPhoneBookNeighbors::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8c16ca0f) return cTSWinProcPhoneBookDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPhoneBookNeighbors*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPhoneBookNeighbors::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPhoneBookDialog::onAttach(window, message)) {
        if (GetControl(0x8001, 0xac17ce2e, mList.AsPPVoid())) {
            mList->AddColumn(3);
            mList->AddColumn(mList->AsIGZWin()->GetWidth() - 0x21);
            mList->AddColumn(0xf);
            mList->AddColumn(0xf);
        }
        cRZAutoRefCount<cIGZWin> gridWindow;
        if (mWindow->GetChildRecursive(0x9000, 0x5386d516, reinterpret_cast<void**>(gridWindow.AsPPObj()))) {
            mGrid = new cTSWinProcNeighborCallGrid;
            if (mGrid) {
                mGrid->SetColumns(4, 7);
                cRZAutoRefCount<cIGZWinProc> proc;
                if (mGrid->QueryInterface(0x22e85d8e, reinterpret_cast<void**>(proc.AsPPObj())))
                    gridWindow->SetWinProc(proc);
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcPhoneBookNeighbors::onDetach(cIGZWin* window, const cGZMessage& message) {
    mList = 0;
    mGrid = 0;
    return cTSWinProcPhoneBookDialog::onDetach(window, message);
}

bool cTSWinProcPhoneBookNeighbors::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x2d210f7a:
        if (mGrid) {
            cITSPhoneBookSim* sim = mGrid->GetSelectedSim();
            if (sim) SetSelectedSim(sim->GetID());
        }
        return true;
    case 0x1949781a:
        if (mList && message.mData2 == 0x8001) {
            if (mList->GetSelection() != -1) {
                uint32 id;
                if (mList->GetItemData(mList->GetSelection(), id)) SetSelectedSim(id);
            } else {
                SetSelectedSim(0);
            }
            return true;
        }
        break;
    }
    return cTSWinProcPhoneBookDialog::onCommand(window, message);
}

bool cTSWinProcPhoneBookNeighbors::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    default:
        return cTSWinProcPhoneBookDialog::onBtnClickedID(window, message);
    case 0xb000:
        SetMode(!IsFamilyMode(mMode) ? 6 : 3);
        break;
    case 0x4000:
        SetMode(GetNextMode(mMode));
        return true;
    case 0x3000:
        SetMode(GetPreviousMode(mMode));
        return true;
    case 0x2000:
        SetMode(!IsFamilyMode(mMode) ? 4 : 1);
        break;
    case 0x1000:
        SetMode(!IsFamilyMode(mMode) ? 5 : 2);
        break;
    }
    return true;
}

bool cTSWinProcPhoneBookNeighbors::OnOk() {
    if (!cTSWinProcPhoneBookDialog::OnOk()) return false;
    if (!mTarget) return false;
    std::vector<short>* list = mTarget->GetNeighborList(0);
    if (list) {
        list->clear();
        list->push_back(GetSelectedNeighborID());
    }
    return true;
}

bool cTSWinProcPhoneBookNeighbors::PreShow() {
    if (mWindow) {
        cIGZWin* title = mWindow->GetChildByID(0xa000);
        if (title) {
            if (mCaption.Strlen())
                title->SetCaption(mCaption);
            else
                title->SetCaption(cTSResourceString(0xab, 0xa, 0x7fa7dc7c, 0x2026960b));
        }
    }
    UpdateList();
    SetSelectedSim(0);
    SetMode(mMode);
    return cTSWinProcPhoneBookDialog::PreShow();
}

cTSWinProcPhoneBookNeighbors::~cTSWinProcPhoneBookNeighbors() throw() {}  // guess
