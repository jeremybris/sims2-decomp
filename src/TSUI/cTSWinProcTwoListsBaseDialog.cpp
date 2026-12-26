// cTSWinProcTwoListsBaseDialog: the base of the dialogs that move entries between two lists.
#include <set>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetModalState(int state);  // guess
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
    virtual void Win38();
    virtual cIGZWin* FindChild(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual const cRZRect& GetBounds();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetWidth(int width);  // guess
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
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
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

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();              // guess
    virtual bool OnButtonPressed(uint32 id);     // guess
    virtual bool OnOk();                         // guess
    virtual bool OnCancel();                     // guess
    void SetButtonState(uint32 id, bool state);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObject;

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
};

class cITSPerson : public cIGZUnknown {};  // guess

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual void Object61();
    virtual void Object62();
    virtual void Object63();
    virtual void Object64();
    virtual void Object65();
    virtual void Object66();
    virtual void Object67();
    virtual void Object68();
    virtual void Object69();
    virtual void Object70();
    virtual void Object71();
    virtual void Object72();
    virtual void Object73();
    virtual void Object74();
    virtual void Object75();
    virtual void Object76();
    virtual void Object77();
    virtual void Object78();
    virtual void Object79();
    virtual void Object80();
    virtual void Object81();
    virtual void Object82();
    virtual void Object83();
    virtual void Object84();
    virtual void Object85();
    virtual void Object86();
    virtual void Object87();
    virtual void Object88();
    virtual void Object89();
    virtual void Object90();
    virtual void Object91();
    virtual void Object92();
    virtual void Object93();
    virtual void Object94();
    virtual void Object95();
    virtual void Object96();
    virtual void Object97();
    virtual void Object98();
    virtual void Object99();
    virtual void Object100();
    virtual void Object101();
    virtual void Object102();
    virtual void Object103();
    virtual void Object104();
    virtual void Object105();
    virtual void Object106();
    virtual void Object107();
    virtual void Object108();
    virtual void Object109();
    virtual void Object110();
    virtual void Object111();
    virtual void Object112();
    virtual void Object113();
    virtual void Object114();
    virtual void Object115();
    virtual void Object116();
    virtual void Object117();
    virtual void Object118();
    virtual void Object119();
    virtual void Object120();
    virtual void Object121();
    virtual void Object122();
    virtual void Object123();
    virtual void Object124();
    virtual void Object125();
    virtual void Object126();
    virtual void Object127();
    virtual void Object128();
    virtual void Object129();
    virtual void Object130();
    virtual void Object131();
    virtual void Object132();
    virtual void Object133();
    virtual void Object134();
    virtual void Object135();
    virtual void Object136();
    virtual void Object137();
    virtual void Object138();
    virtual void Object139();
    virtual void Object140();
    virtual void Object141();
    virtual void Object142();
    virtual void Object143();
    virtual void Object144();
    virtual void Object145();
    virtual void Object146();
    virtual void Object147();
    virtual void Object148();
    virtual void Object149();
    virtual void Object150();
    virtual void Object151();
    virtual void Object152();
    virtual void Object153();
    virtual void Object154();
    virtual void Object155();
    virtual void Object156();
    virtual void Object157();
    virtual void Object158();
    virtual void Object159();
    virtual void Object160();
    virtual void Object161();
    virtual void Object162();
    virtual void Object163();
    virtual void Object164();
    virtual void Object165();
    virtual void Object166();
    virtual void Object167();
    virtual void Object168();
    virtual void Object169();
    virtual void Object170();
    virtual void Object171();
    virtual void Object172();
    virtual void Object173();
    virtual void Object174();
    virtual void Object175();
    virtual void Object176();
    virtual void Object177();
    virtual void Object178();
    virtual void Object179();
    virtual void Object180();
    virtual void Object181();
    virtual void Object182();
    virtual void Object183();
    virtual void Object184();
    virtual void Object185();
    virtual void Object186();
    virtual void Object187();
    virtual void Object188();
    virtual void Object189();
    virtual void Object190();
    virtual void Object191();
    virtual void Object192();
    virtual void Object193();
    virtual void Object194();
    virtual void Object195();
    virtual void Object196();
    virtual void Object197();
    virtual void Object198();
    virtual void Object199();
    virtual void Object200();
    virtual void Object201();
    virtual void Object202();
    virtual void Object203();
    virtual void Object204();
    virtual void Object205();
    virtual void Object206();
    virtual void Object207();
    virtual void Object208();
    virtual void Object209();
    virtual void Object210();
    virtual void Object211();
    virtual void Object212();
    virtual void Object213();
    virtual void Object214();
    virtual void Object215();
    virtual void Object216();
    virtual void Object217();
    virtual void Object218();
    virtual void Object219();
    virtual void Object220();
    virtual void Object221();
    virtual void Object222();
    virtual void Object223();
    virtual void Object224();
    virtual void Object225();
    virtual void Object226();
    virtual void Object227();
    virtual void Object228();
    virtual void Object229();
    virtual void Object230();
    virtual void Object231();
    virtual void Object232();
    virtual void Object233();
    virtual void Object234();
    virtual void Object235();
    virtual void Object236();
    virtual void Object237();
    virtual void Object238();
    virtual void Object239();
    virtual void Object240();
    virtual void Object241();
    virtual void Object242();
    virtual void Object243();
    virtual void Object244();
    virtual void Object245();
    virtual void Object246();
    virtual void Object247();
    virtual void Object248();
    virtual void Object249();
    virtual void Object250();
    virtual void Object251();
    virtual void Object252();
    virtual void Object253();
    virtual void Object254();
    virtual void Object255();
    virtual void Object256();
    virtual void Object257();
    virtual void Object258();
    virtual void Object259();
    virtual void Object260();
    virtual void Object261();
    virtual void Object262();
    virtual void Object263();
    virtual void Object264();
    virtual std::vector<short>* GetList(int index);  // guess
};

cWinPtr<cITSPerson> QueryPerson(cITSObject* object, uint32 iid, int flags);  // guess

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);  // guess
    uint32 mUnknown00[9];                   // guess
};

class cITSSimDisplay : public cIGZUnknown {  // guess
public:
    virtual void Display03();
    virtual void Attach(cIGZWin* window, uint32 id);  // guess
    virtual void Display05();
    virtual void Display06();
    virtual void Display07();
    virtual void Display08();
    virtual void Display09();
    virtual void SetPerson(cITSPerson* person);  // guess
};

class cTSSimDisplayBase {  // guess
public:
    virtual void Base00();
    uint32 mUnknown04;  // guess
};

class cTSSimDisplay : public cTSSimDisplayBase, public cITSSimDisplay {  // guess
public:
    cTSSimDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[16];  // guess
};

class cTSListController {  // guess
public:
    void Init(cIGZWin* window, cUIParams& params);  // guess
    void Clear();                                   // guess
    void SetPerson(cITSPerson* person);             // guess
    uint32 mUnknown00[16];                          // guess
};

class cTSWinProcTwoListsBaseDialog : public cTSWinProcBaseObjectDialog {
public:
    enum eList {  // guess
        kList0,   // guess
        kList1    // guess
    };

    cTSWinProcTwoListsBaseDialog();
    virtual ~cTSWinProcTwoListsBaseDialog();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButtonPressed(uint32 id);                             // guess
    virtual bool OnOk();                                                 // guess
    virtual void OnShow();                                               // guess

    void InitList();                                  // guess
    void MoveSelFromListToList(eList from, eList to);  // guess
    void OnListBoxSelChanged(uint32 id, bool selected);  // guess
    void UpdateListBoxes();                           // guess

    cTSListController mLists[2];             // guess
    cRZAutoRefCount<cITSSimDisplay> mDisplay;  // guess
    uint32 mUnknownA4;                       // guess
    std::set<int> mSelections[2];           // guess
};

// Not matching yet
cTSWinProcTwoListsBaseDialog::cTSWinProcTwoListsBaseDialog() {}  // guess

// Not matching yet
bool cTSWinProcTwoListsBaseDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cUIParams params;
    bool result = false;
    if (params.Load(mDialog, 0xcccc)) {
        cWinPtr<cIGZWin> child;
        if (mDialog->GetChildAsRecursive(0x5000, 0xac17ce2e, child.AsPPVoid())) {
            mLists[0].Init(child, params);
            if (mDialog->GetChildAsRecursive(0x6000, 0xac17ce2e, child.AsPPVoid())) {
                mLists[1].Init(child, params);
                mDisplay = new cTSSimDisplay;
                mDisplay->Attach(mDialog, 0x9000);
                mDisplay->SetPerson(0);
                result = true;
            }
        }
    }
    return result;
}

bool cTSWinProcTwoListsBaseDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDisplay = 0;
    for (int i = 0; i < 2; i++) {
        mLists[i].Clear();
        mSelections[i].clear();
    }
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcTwoListsBaseDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x1949781a) return cTSWinProcBaseDialog::onCommand(window, message);
    OnListBoxSelChanged(message.mData2, message.mData3 != 0xffffffff);
    return true;
}

bool cTSWinProcTwoListsBaseDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    case 0x1000:
        MoveSelFromListToList(kList1, kList0);
        return true;
    case 0x2000:
        MoveSelFromListToList(kList0, kList1);
        return true;
    }
    return cTSWinProcBaseDialog::OnButtonPressed(id);
}

bool cTSWinProcTwoListsBaseDialog::OnOk() {
    cITSObject* object = reinterpret_cast<cITSObject*>(mUnknown1c);
    if (object) {
        std::vector<short>* list = object->GetList(0);
        if (list) {
            list->clear();
            size_t count = mSelections[1].size();
            if (count) {
                list->reserve(count);
                for (std::set<int>::iterator it = mSelections[1].begin(); it != mSelections[1].end(); ++it)
                    list->push_back((uint16)*it);
            }
        }
    }
    return cTSWinProcBaseObjectDialog::OnOk();
}

void cTSWinProcTwoListsBaseDialog::OnShow() {
    InitList();
    cITSObject* object = GetTheObject();
    cWinPtr<cITSPerson> person = QueryPerson(object, 0x5a69d3d5, 0);
    if (object) person = QueryPerson(object, 0x5a69d3d5, 0);
    for (int i = 0; i < 2; i++) mLists[i].SetPerson(person);
    UpdateListBoxes();
}
