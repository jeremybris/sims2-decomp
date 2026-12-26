// cTSWinProcMultiObjectSelectDialog: picks several objects from a list.
#include <algorithm>
#include <map>
#include <vector>
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZColor {  // guess
    cRZColor() {}
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual int GetHeight();  // guess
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
    virtual void Win82();
    virtual void SetFlag(uint32 flag, int value);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetVisibleRows(uint32 rows);  // guess
    virtual void SetStyle(uint32 style);  // guess
    virtual void SetFont(cIGZUnknown* font);  // guess
    virtual void SetSorting(bool sorting);  // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 GetRowHeight();  // guess
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual int GetCount();  // guess
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void RemoveItem(int index);  // guess
    virtual void List28();
    virtual void List29();
    virtual bool GetItemData(int index, uint32* data);  // guess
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
    virtual void SetSelection(int index, bool a, bool b, int c);  // guess
    virtual void List42();
    virtual int GetSelection();  // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void SetTextColor(cRZColor color, int index);  // guess
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void SetColors(bool a, int b, cIGZUnknown* c, cIGZUnknown* d, cIGZUnknown* e, int f);  // guess
    virtual void List53();
    virtual void List54();
    virtual void List55();
    virtual void List56();
    virtual void List57();
    virtual void List58();
    virtual void List59();
    virtual void List60();
    virtual void SetFocus();  // guess
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cITSObjectSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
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
    virtual void System26();
    virtual void System27();
    virtual void System28();
    virtual void System29();
    virtual void System30();
    virtual void System31();
    virtual void System32();
    virtual void System33();
    virtual void System34();
    virtual void System35();
    virtual void System36();
    virtual void System37();
    virtual void System38();
    virtual void System39();
    virtual void System40();
    virtual void System41();
    virtual void System42();
    virtual void System43();
    virtual void System44();
    virtual void System45();
    virtual void System46();
    virtual void System47();
    virtual void System48();
    virtual void System49();
    virtual void System50();
    virtual void System51();
    virtual void System52();
    virtual void System53();
    virtual void System54();
    virtual void System55();
    virtual void System56();
    virtual void System57();
    virtual void System58();
    virtual void System59();
    virtual void System60();
    virtual void System61();
    virtual void System62();
    virtual void System63();
    virtual void System64();
    virtual void System65();
    virtual void System66();
    virtual void System67();
    virtual void System68();
    virtual void System69();
    virtual void System70();
    virtual void System71();
    virtual void System72();
    virtual void System73();
    virtual void System74();
    virtual void System75();
    virtual void System76();
    virtual void System77();
    virtual void System78();
    virtual void System79();
    virtual void System80();
    virtual void System81();
    virtual void System82();
    virtual void System83();
    virtual void System84();
    virtual void System85();
    virtual void System86();
    virtual void System87();
    virtual void System88();
    virtual void System89();
    virtual void System90();
    virtual void System91();
    virtual void System92();
    virtual void System93();
    virtual void System94();
    virtual void System95();
    virtual void System96();
    virtual void System97();
    virtual void System98();
    virtual void System99();
    virtual void System100();
    virtual void System101();
    virtual void System102();
    virtual void System103();
    virtual void System104();
    virtual void System105();
    virtual void System106();
    virtual void System107();
    virtual void System108();
    virtual void System109();
    virtual void System110();
    virtual void System111();
    virtual void System112();
    virtual void System113();
    virtual void System114();
    virtual void System115();
    virtual void System116();
    virtual void System117();
    virtual void System118();
    virtual void System119();
    virtual void System120();
    virtual void System121();
    virtual void System122();
    virtual void System123();
    virtual void System124();
    virtual void System125();
    virtual void System126();
    virtual void System127();
    virtual void System128();
    virtual void System129();
    virtual void System130();
    virtual void System131();
    virtual void System132();
    virtual void System133();
    virtual void System134();
    virtual void System135();
    virtual void System136();
    virtual void System137();
    virtual void System138();
    virtual void System139();
    virtual void System140();
    virtual void System141();
    virtual void System142();
    virtual void System143();
    virtual void System144();
    virtual void System145();
    virtual void System146();
    virtual void System147();
    virtual void System148();
    virtual void System149();
    virtual void System150();
    virtual void System151();
    virtual void System152();
    virtual void System153();
    virtual void System154();
    virtual void System155();
    virtual void System156();
    virtual void System157();
    virtual void System158();
    virtual void System159();
    virtual void System160();
    virtual void System161();
    virtual void System162();
    virtual void System163();
    virtual void System164();
    virtual void System165();
    virtual void System166();
    virtual void System167();
    virtual void System168();
    virtual void System169();
    virtual void System170();
    virtual void System171();
    virtual void System172();
    virtual void System173();
    virtual void System174();
    virtual void System175();
    virtual void System176();
    virtual void System177();
    virtual void System178();
    virtual void System179();
    virtual void System180();
    virtual void System181();
    virtual void System182();
    virtual void System183();
    virtual void System184();
    virtual void System185();
    virtual void System186();
    virtual void System187();
    virtual void System188();
    virtual void System189();
    virtual void System190();
    virtual void System191();
    virtual void System192();
    virtual void System193();
    virtual void System194();
    virtual void System195();
    virtual void System196();
    virtual void System197();
    virtual void System198();
    virtual void System199();
    virtual void System200();
    virtual void System201();
    virtual void System202();
    virtual void System203();
    virtual void System204();
    virtual void System205();
    virtual void System206();
    virtual void System207();
    virtual void System208();
    virtual void System209();
    virtual void System210();
    virtual void System211();
    virtual void System212();
    virtual void System213();
    virtual void System214();
    virtual void System215();
    virtual void System216();
    virtual void System217();
    virtual void System218();
    virtual void System219();
    virtual void System220();
    virtual void System221();
    virtual void System222();
    virtual void System223();
    virtual void System224();
    virtual void System225();
    virtual void System226();
    virtual void System227();
    virtual void System228();
    virtual void System229();
    virtual void System230();
    virtual void System231();
    virtual void System232();
    virtual void System233();
    virtual void System234();
    virtual void System235();
    virtual void System236();
    virtual void System237();
    virtual void System238();
    virtual void System239();
    virtual void System240();
    virtual void System241();
    virtual void System242();
    virtual void System243();
    virtual void System244();
    virtual void System245();
    virtual void System246();
    virtual void System247();
    virtual void System248();
    virtual void System249();
    virtual void System250();
    virtual void System251();
    virtual void System252();
    virtual void System253();
    virtual void System254();
    virtual void System255();
    virtual void System256();
    virtual void System257();
    virtual void System258();
    virtual void System259();
    virtual void System260();
    virtual void System261();
    virtual void System262();
    virtual void System263();
    virtual void System264();
    virtual std::vector<short>* GetObjectList(uint16 type);  // guess
};

class cIGZUnitProvider {  // guess
public:
    virtual void Provider00();
    virtual void Provider01();
    virtual void Provider02();
    virtual void Provider03();
    virtual void Provider04();
    virtual void Provider05();
    virtual void Provider06();
    virtual void Provider07();
    virtual void Provider08();
    virtual void Provider09();
    virtual void Provider10();
    virtual void Provider11();
    virtual void Provider12();
    virtual void Provider13();
    virtual void Provider14();
    virtual void Provider15();
    virtual void Provider16();
    virtual void Provider17();
    virtual void Provider18();
    virtual void Provider19();
    virtual void Provider20();
    virtual void Provider21();
    virtual void Provider22();
    virtual void Provider23();
    virtual void Provider24();
    virtual void Provider25();
    virtual void Provider26();
    virtual void Provider27();
    virtual void Provider28();
    virtual void Provider29();
    virtual void Provider30();
    virtual void Provider31();
    virtual void Provider32();
    virtual void Provider33();
    virtual void Provider34();
    virtual void Provider35();
    virtual void Provider36();
    virtual void Provider37();
    virtual void* GetStringTable(int index);  // guess
};

cIGZUnitProvider* GZUnitProvider();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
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
    uint32 mRefCount;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cNeighborRef {  // guess
public:
    cNeighborRef(const cNeighborRef& other);
    ~cNeighborRef();
    cNeighborRef& operator=(const cNeighborRef& other);
    cIGZUnknown* mPtr;  // guess
};

struct cCompareNames {  // guess
    cCompareNames(void* table) : mTable(table) {}
    bool operator()(const cNeighborRef& a, const cNeighborRef& b) const;
    void* mTable;  // guess
};

struct cObjectEntry;  // guess

class cITSWinProcMultiObjectSelectDialog : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};                    // guess

class cTSWinProcMultiObjectSelectDialog : public cRZWinProc4,
                                          public cITSWinProcMultiObjectSelectDialog,
                                          public cITSObjectDialog {
public:
    cTSWinProcMultiObjectSelectDialog();
    virtual ~cTSWinProcMultiObjectSelectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Dialog24();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool OnOk();
    virtual bool OnCancel();
    virtual void Dialog28();
    virtual void Dialog29();
    virtual bool Show();
    virtual void Dialog31();
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);
    virtual void Dialog33();
    virtual void SortObjectListByName();
    virtual cObjectEntry* GetObjectEntryByGUID(uint32 guid);

    bool GetSelectedObjects(std::vector<short, cRZAllocator<short> >& objects);  // guess
    bool AddEntryToSelectedListBox(uint32 entry);                               // guess
    bool AddEntryToUnselectedListBox(uint32 entry);                             // guess
    void UpdateButtons();                                                       // guess

    cWinPtr<cIGZWin> mWindow;               // guess
    cWinPtr<cIGZWin> mUnknown14;            // guess
    cWinPtr<cIGZWin> mUnknown18;            // guess
    cWinPtr<cIGZUnknown> mFont;             // guess
    cWinPtr<cIGZUnknown> mColorA;           // guess
    cWinPtr<cIGZUnknown> mColorB;           // guess
    cWinPtr<cIGZUnknown> mColorC;           // guess
    cWinPtr<cIGZWinButton> mAddButton;      // guess
    cWinPtr<cIGZWinButton> mRemoveButton;   // guess
    cWinPtr<cIGZWinListBox> mUnselected;    // guess
    cWinPtr<cIGZWinListBox> mSelected;      // guess
    cWinPtr<cIGZWin> mUnknown3c;            // guess
    cWinPtr<cIGZWin> mUnknown40;            // guess
    cWinPtr<cIGZWin> mUnknown44;            // guess
    cWinPtr<cIGZWin> mUnknown48;            // guess
    cWinPtr<cIGZWin> mUnknown4c;            // guess
    cWinPtr<cIGZWin> mUnknown50;            // guess
    uint32 mUnknown54;                      // guess
    uint32 mScriptID;                       // guess
    uint32 mUnknown5c[13];                  // guess
    cRZColor mTextColor;                    // guess
    uint32 mUnknown94[2];                   // guess
    uint32 mListStyle;                      // guess
    std::vector<cNeighborRef> mObjects;     // guess
    uint32 mUnknownac[32];                  // guess
    uint16 mSelectorType;                   // guess
    uint32 mUnknown130[2];                  // guess
    uint32 mStatus;                         // guess
    uint32 mUnknown13c;                     // guess
    cITSObjectSystem* mObjectSystem;        // guess
    std::map<uint32, cObjectEntry*> mEntries;  // guess
};

cTSWinProcMultiObjectSelectDialog::cTSWinProcMultiObjectSelectDialog() {}  // guess

bool cTSWinProcMultiObjectSelectDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0xf09bf4fa:
        *out = static_cast<cITSWinProcMultiObjectSelectDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcMultiObjectSelectDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mUnknown14 = 0;
    mUnknown18 = 0;
    mFont = 0;
    mColorA = 0;
    mColorB = 0;
    mColorC = 0;
    mAddButton = 0;
    mRemoveButton = 0;
    mUnselected = 0;
    mSelected = 0;
    mUnknown3c = 0;
    mUnknown40 = 0;
    mUnknown44 = 0;
    mUnknown48 = 0;
    mUnknown4c = 0;
    mUnknown50 = 0;
    mEntries.clear();
    mObjects.clear();
    return true;
}

bool cTSWinProcMultiObjectSelectDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (mUnselected && message.mData2 == 0x5000) {
            if (mUnselected->GetSelection() != -1) {
                if (mAddButton) mAddButton->AsIGZWin()->SetFlag(2, 1);
                if (mSelected) mSelected->SetSelection(-1, true, true, 0);
                UpdateButtons();
            } else if (mAddButton) {
                mAddButton->AsIGZWin()->SetFlag(2, 0);
            }
            return true;
        }
        if (mSelected && message.mData2 == 0x6000) {
            if (mSelected->GetSelection() != -1) {
                if (mRemoveButton) mRemoveButton->AsIGZWin()->SetFlag(2, 1);
                if (mUnselected) mUnselected->SetSelection(-1, true, true, 0);
                UpdateButtons();
            } else if (mRemoveButton) {
                mRemoveButton->AsIGZWin()->SetFlag(2, 0);
            }
            return true;
        }
        break;
    }
    return false;
}

bool cTSWinProcMultiObjectSelectDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xbbbb:
            return OnCancel();
        case 0xaaaa:
            return OnOk();
        case 0x2000:
            if (mUnselected) {
                int index = mUnselected->GetSelection();
                if (index != -1) {
                    uint32 entry;
                    if (mUnselected->GetItemData(index, &entry) && AddEntryToSelectedListBox(entry)) {
                        mUnselected->RemoveItem(index);
                        uint32 count = mUnselected->GetCount();
                        if (count != 0) {
                            if ((uint32)index >= count)
                                mUnselected->SetSelection(count - 1, true, true, 0);
                            else
                                mUnselected->SetSelection(index, true, true, 0);
                        } else if (mSelected) {
                            mSelected->SetFocus();
                            mSelected->SetSelection(0, true, true, 0);
                        }
                    }
                }
            }
            break;
        case 0x1000:
            if (mSelected) {
                int index = mSelected->GetSelection();
                if (index != -1) {
                    uint32 entry;
                    if (mSelected->GetItemData(index, &entry) && AddEntryToUnselectedListBox(entry)) {
                        mSelected->RemoveItem(index);
                        uint32 count = mSelected->GetCount();
                        if (count != 0) {
                            if ((uint32)index >= count)
                                mSelected->SetSelection(count - 1, true, true, 0);
                            else
                                mSelected->SetSelection(index, true, true, 0);
                        } else if (mUnselected) {
                            mUnselected->SetFocus();
                            mUnselected->SetSelection(0, true, true, 0);
                        }
                    }
                }
            }
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}

// Not matching yet
bool cTSWinProcMultiObjectSelectDialog::OnOk() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        if (mObjectSystem) {
            std::vector<short>* list = mObjectSystem->GetObjectList(mSelectorType);
            if (list) {
                list->clear();
                std::vector<short, cRZAllocator<short> > selected;
                if (GetSelectedObjects(selected)) {
                    for (const short& value : selected) list->push_back(value);
                }
                return true;
            }
        }
    }
    return false;
}

bool cTSWinProcMultiObjectSelectDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcMultiObjectSelectDialog::Show() {
    if (!mWindow) {
        cWinPtr<cIGZWin> dialog;
        if (LoadWindow(mScriptID, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog.AsPPObj()), 1) &&
            dialog) {
            dialog->SetModalState(0);
            cIGZWin* child = dialog->GetChild(0);
            if (child) {
                if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
                cWinPtr<cITSWantDialog> want;
                if (child->QueryInterface(0x5386d516, (void**)want.AsPPObj()))
                    want->Attach(static_cast<cRZWinProc4*>(this));
            }
        }
    }
    return mWindow != 0;
}

bool cTSWinProcMultiObjectSelectDialog::GetAndConfigureDefaultListBox(uint32 id, uint32 iid,
                                                                      void** out) {
    if (mWindow) {
        cWinPtr<cIGZWinListBox> list;
        if (mWindow->GetChildAsRecursive(id, 0xac17ce2e, (void**)list.AsPPObj())) {
            list->SetFont(mFont);
            list->SetStyle(mListStyle);
            cIGZWin* listWindow = list->AsIGZWin();
            list->SetVisibleRows(listWindow->GetHeight() / list->GetRowHeight());
            list->SetSorting(true);
            list->SetColors(true, 0, mColorB, mColorA,
                            mColorC, 3);
            list->SetTextColor(mTextColor, 0);
            return list->QueryInterface(iid, out);
        }
    }
    return false;
}

void cTSWinProcMultiObjectSelectDialog::SortObjectListByName() {
    std::sort(mObjects.begin(), mObjects.end(), cCompareNames(GZUnitProvider()->GetStringTable(0)));
}

cObjectEntry* cTSWinProcMultiObjectSelectDialog::GetObjectEntryByGUID(uint32 guid) {
    std::map<uint32, cObjectEntry*>::iterator it = mEntries.find(guid);
    if (it != mEntries.end()) return it->second;
    return 0;
}
