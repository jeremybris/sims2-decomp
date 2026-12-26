// cTSWinProcWitchSpellbook: the spellbook a witch reads to pick spells.
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cRZWinProc4;

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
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
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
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
    virtual void Proc24();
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

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void DialogWindow_03();
    virtual void DialogWindow_04();
    virtual void DialogWindow_05();
    virtual void DialogWindow_06();
    virtual void DialogWindow_07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int visible);  // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void WinProcOwner_03();
    virtual void WinProcOwner_04();
    virtual void WinProcOwner_05();
    virtual void WinProcOwner_06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual void WinText_03();
    virtual void SetCaption(const cIGZString& caption);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void WinButton_03();
    virtual void WinButton_04();
    virtual void WinButton_05();
    virtual void Show();  // guess
    virtual void Hide();  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object_03();
    virtual void Object_04();
    virtual void Object_05();
    virtual void Object_06();
    virtual void Object_07();
    virtual void Object_08();
    virtual void Object_09();
    virtual void Object_10();
    virtual void Object_11();
    virtual void Object_12();
    virtual void Object_13();
    virtual void Object_14();
    virtual void Object_15();
    virtual void Object_16();
    virtual void Object_17();
    virtual void Object_18();
    virtual void Object_19();
    virtual void Object_20();
    virtual void Object_21();
    virtual void Object_22();
    virtual void Object_23();
    virtual void Object_24();
    virtual void Object_25();
    virtual void Object_26();
    virtual void Object_27();
    virtual void Object_28();
    virtual void Object_29();
    virtual void Object_30();
    virtual void Object_31();
    virtual void Object_32();
    virtual void Object_33();
    virtual void Object_34();
    virtual void Object_35();
    virtual void Object_36();
    virtual void Object_37();
    virtual void Object_38();
    virtual void Object_39();
    virtual void GetName(cIGZString& name);  // guess
};

class cITSSpellData : public cIGZUnknown {  // guess
public:
    virtual void SpellData_03();
    virtual void SpellData_04();
    virtual void SpellData_05();
    virtual void SpellData_06();
    virtual void SpellData_07();
    virtual void SpellData_08();
    virtual void SpellData_09();
    virtual void SpellData_10();
    virtual void SpellData_11();
    virtual void SpellData_12();
    virtual void SpellData_13();
    virtual void SpellData_14();
    virtual void SpellData_15();
    virtual void SpellData_16();
    virtual void SpellData_17();
    virtual void SpellData_18();
    virtual void SpellData_19();
    virtual void SpellData_20();
    virtual void SpellData_21();
    virtual void SetValue(int index, uint16 value);  // guess
};

class cITSPerson : public cIGZUnknown {};  // guess

cITSObject* GetPersonObject(cITSPerson* person);  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

class cITSWinProcWitchSpellbook : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};           // guess

class cTSWinProcWitchSpellbook : public cRZWinProc4, public cITSWinProcWitchSpellbook, public cITSObjectDialog {
public:
    virtual ~cTSWinProcWitchSpellbook();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual bool Show();                                                      // guess
    virtual void SetupText();                                                 // guess

    void ReleaseIcons(std::vector<cIGZWin*>& icons);        // guess
    void ReleaseSpells(std::vector<cIGZUnknown*>& spells);  // guess
    void ShowIcons(std::vector<cIGZWin*>& icons);           // guess
    void CastSpell();                                       // guess

    std::vector<cIGZWin*> mFirstIcons;    // guess
    std::vector<cIGZWin*> mSecondIcons;   // guess
    std::vector<cIGZWin*> mThirdIcons;    // guess
    std::vector<cIGZWin*> mFourthIcons;   // guess
    std::vector<cIGZUnknown*> mSpells;    // guess
    char pad4c[0x40];                     // guess
    cRZAutoRefCount<cIGZUnknown> m8c;     // guess
    cRZAutoRefCount<cIGZUnknown> m90;     // guess
    cRZAutoRefCount<cIGZUnknown> m94;     // guess
    cRZAutoRefCount<cIGZUnknown> m98;     // guess
    cRZAutoRefCount<cIGZUnknown> m9c;     // guess
    cRZAutoRefCount<cIGZUnknown> ma0;     // guess
    uint32 mDialogID;                     // guess
    cRZAutoRefCount<cIGZWin> mDialog;     // guess
    cRZAutoRefCount<cIGZUnknown> mac;     // guess
    cRZAutoRefCount<cIGZWinText> mName;   // guess
    cRZAutoRefCount<cIGZUnknown> mb4;     // guess
    cRZAutoRefCount<cIGZUnknown> mb8;     // guess
    cRZAutoRefCount<cIGZUnknown> mbc;     // guess
    cRZAutoRefCount<cIGZUnknown> mc0;     // guess
    cRZAutoRefCount<cIGZUnknown> mc4;     // guess
    cRZAutoRefCount<cIGZUnknown> mc8;     // guess
    cRZAutoRefCount<cIGZUnknown> mcc;     // guess
    cRZAutoRefCount<cIGZUnknown> md0;     // guess
    char padd4[6];                        // guess
    uint16 mValues[5];                    // guess
    char pade4[0x54];                     // guess
    cITSSpellData* mData;                 // guess
    int mPage;                            // guess
    cRZAutoRefCount<cIGZWinButton> mTab1;  // guess
    cRZAutoRefCount<cIGZWinButton> mTab2;  // guess
    cRZAutoRefCount<cIGZWinButton> mTab3;  // guess
    cRZAutoRefCount<cIGZWinButton> mTab4;  // guess
    uint32 m150;                          // guess
    cWinPtr<cITSPerson> mPerson;          // guess
    uint32 m158;                          // guess
    int mStatus;                          // guess
    uint32 m160[2];                       // guess
};

cTSWinProcWitchSpellbook::~cTSWinProcWitchSpellbook() {}  // guess

bool cTSWinProcWitchSpellbook::QueryInterface(uint32 id, void** out) {
    if (id == 0x54fdd9bc) {
        *out = static_cast<cITSWinProcWitchSpellbook*>(this);
        AddRef();
        return true;
    }
    if (id == 0x797ea13) {
        *out = static_cast<cITSObjectDialog*>(this);
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcWitchSpellbook::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.m0) {
    case 0x11:
        return true;
    case 5:
        if (message.type == 0x1b) return OnCancel();
        break;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcWitchSpellbook::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    mac = 0;
    mName = 0;
    mb8 = 0;
    mcc = 0;
    md0 = 0;
    mPerson = 0;
    mTab1 = 0;
    mTab2 = 0;
    mTab3 = 0;
    mTab4 = 0;
    mc0 = 0;
    mbc = 0;
    mc4 = 0;
    m8c = 0;
    m94 = 0;
    m90 = 0;
    ma0 = 0;
    m98 = 0;
    mb4 = 0;
    mc8 = 0;
    m9c = 0;
    ReleaseIcons(mFirstIcons);
    ReleaseIcons(mSecondIcons);
    ReleaseIcons(mThirdIcons);
    ReleaseIcons(mFourthIcons);
    ReleaseSpells(mSpells);
    return true;
}

bool cTSWinProcWitchSpellbook::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.type) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (message.data == 0x7000) CastSpell();
        break;
    }
    return false;
}

bool cTSWinProcWitchSpellbook::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.data) {
        case 0xaaaa:
            return OnCancel();
        case 4:
            mPage = 3;
            mTab1->Hide();
            mTab3->Hide();
            mTab2->Hide();
            mTab4->Show();
            ShowIcons(mFourthIcons);
            break;
        case 3:
            mPage = 0;
            mTab1->Hide();
            mTab3->Hide();
            mTab2->Show();
            mTab4->Hide();
            ShowIcons(mSecondIcons);
            break;
        case 2:
            mPage = 2;
            mTab1->Show();
            mTab3->Hide();
            mTab2->Hide();
            mTab4->Hide();
            ShowIcons(mFirstIcons);
            break;
        case 1:
            mPage = 1;
            mTab1->Hide();
            mTab3->Show();
            mTab2->Hide();
            mTab4->Hide();
            ShowIcons(mThirdIcons);
            break;
        }
    }
    return false;
}

bool cTSWinProcWitchSpellbook::OnCancel() {
    if (mDialog) {
        ReleaseManageExtra(mDialog, 1);
        mStatus = 2;
        if (mData) {
            mData->SetValue(7, mValues[0]);
            mData->SetValue(8, mValues[1]);
            mData->SetValue(9, mValues[2]);
            mData->SetValue(10, mValues[3]);
            mData->SetValue(11, mValues[4]);
        }
        return true;
    }
    return false;
}

bool cTSWinProcWitchSpellbook::Show() {
    if (!mDialog) {
        cRZAutoRefCount<cIGZDialogWindow> dialog;
        if (LoadWindow(mDialogID, 0, 0, (cIGZUnknown**)dialog.AsPPObj(), 1) && dialog) {
            dialog->SetVisible(0);
            cIGZWin* window = dialog->GetChild(0);
            if (window) {
                if (window->GetParentWindow()) window->GetParentWindow()->ChildRemove(window);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (window->QueryInterface(0x5386d516, (void**)owner.AsPPObj())) owner->SetWinProc(this);
            }
        }
    }
    return mDialog != 0;
}

void cTSWinProcWitchSpellbook::SetupText() {
    cRZString name;
    if (mPerson) {
        GetPersonObject(mPerson)->GetName(name);
        mName->SetCaption(name);
    }
}
