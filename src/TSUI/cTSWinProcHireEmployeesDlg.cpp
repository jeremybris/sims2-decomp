// cTSWinProcHireEmployeesDialog: the dialog for hiring employees.
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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
class cIGZWin : public cIGZUnknown {};  // guess

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void List13();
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
    virtual void GetItemData(int index, long* data);  // guess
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
    virtual int GetCurSel();  // guess
};

class cITSBadgeGrid : public cIGZUnknown {  // guess
public:
    virtual void Grid03();
    virtual void Grid04();
    virtual void Grid05();
    virtual void Grid06();
    virtual void Grid07();
    virtual void Grid08();
    virtual void Grid09();
    virtual void Clear();  // guess
};

class cITSSimDescription : public cIGZUnknown {};  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
class cITSObjectDialog : public cIGZUnknown {};  // guess

class cITSWinProcHireEmployeesDialog : public cIGZUnknown {};  // guess

void RegisterNotification(cIGZWin* window, uint32 id, void* data);

class cSkillBars {  // guess
public:
    void Clear();          // guess
    uint32 mUnknown00[11];  // guess
};

class cTSWinProcHireEmployeesDialog : public cRZWinProc4,
                                      public cITSObjectDialog,
                                      public cITSWinProcHireEmployeesDialog {
public:
    cTSWinProcHireEmployeesDialog();
    virtual ~cTSWinProcHireEmployeesDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    bool InitStrings();             // guess
    bool InitCandidatesListBox();   // guess
    bool InitSkillBars();           // guess
    void InitBadgeGrid();           // guess
    void UpdateCandidates();        // guess
    void UpdateSelCandidateName();  // guess
    void SelectCandidate(long id);  // guess
    bool OnHire();                  // guess
    bool OnUnhire();                // guess
    bool OnOk();                    // guess
    bool OnCancel();                // guess

    uint32 mUnknown10;                                 // guess
    cRZAutoRefCount<cIGZWin> mDialog;                  // guess
    cRZAutoRefCount<cIGZWinListBox> mListBox;          // guess
    uint32 mUnknown1c[5];                              // guess
    cSkillBars mSkillBars;                             // guess
    uint32 mUnknown5c[2];                              // guess
    cRZString mHireText;                               // guess
    cRZString mUnhireText;                             // guess
    cRZString mHiredText;                              // guess
    cRZString mCountText;                              // guess
    uint32 mUnknowne4[2];                              // guess
    int mSelection;                                    // guess
    std::vector<long> mCandidates;                     // guess
    cRZAutoRefCount<cITSSimDescription> mDescription;  // guess
    std::map<long, long> mWages;                       // guess
    cRZAutoRefCount<cITSBadgeGrid> mBadgeGrid;         // guess
    uint32 mUnknown10c;                                // guess
};

cTSWinProcHireEmployeesDialog::cTSWinProcHireEmployeesDialog() {}  // guess

bool cTSWinProcHireEmployeesDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0x1069f498:
        *out = static_cast<cITSWinProcHireEmployeesDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcHireEmployeesDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mDialog = window;
    if (!mDialog) return false;
    if (!cRZWinProc4::onAttach(window, message)) return false;
    if (!InitStrings()) return false;
    RegisterNotification(mDialog, 0x1001, &mHireText);
    RegisterNotification(mDialog, 0x1002, &mUnhireText);
    RegisterNotification(mDialog, 0xb0a441da, &mHiredText);
    RegisterNotification(mDialog, 0x30c646ee, &mCountText);
    if (!InitCandidatesListBox()) return false;
    if (!InitSkillBars()) return false;
    InitBadgeGrid();
    UpdateCandidates();
    UpdateSelCandidateName();
    return true;
}

bool cTSWinProcHireEmployeesDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    mSelection = 0;
    mListBox = 0;
    mSkillBars.Clear();
    mDescription = 0;
    mCandidates.clear();
    mWages.clear();
    if (mBadgeGrid) mBadgeGrid->Clear();
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcHireEmployeesDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return cRZWinProc4::onCommand(window, message);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a: {
        long id = 0;
        if (message.mData2 == 0x7000) {
            int index = mListBox->GetCurSel();
            if (index != -1) mListBox->GetItemData(index, &id);
        }
        SelectCandidate(id);
        return true;
    }
    }
}

bool cTSWinProcHireEmployeesDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData2) {
    case 0xbbbb:
        return OnOk();
    case 0xaaaa:
        return OnCancel();
    case 0x3002:
        return OnUnhire();
    case 0x3001:
        return OnHire();
    }
    return false;
}
