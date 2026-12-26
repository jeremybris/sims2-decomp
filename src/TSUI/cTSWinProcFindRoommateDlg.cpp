// cTSWinProcFindRoommateDialog: the dialog for picking a new roommate.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;
class cITSSimDescription : public cIGZUnknown {};  // guess

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
    virtual void GetItemData(int index, uint32& data);  // guess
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
    virtual int GetSelection();                         // guess
};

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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWinProcSimList {  // guess
public:
    void Clear();                  // guess
    uint32 mUnknown00[11];         // guess
};

void RegisterNotification(cIGZWin* window, uint32 id, void* data);  // guess

class cITSObjectDialog : public cIGZUnknown {};  // guess

class cITSWinProcFindRoommateDialog : public cIGZUnknown {  // guess
public:
    virtual cITSObjectDialog* AsITSObjectDialog() = 0;  // guess
};

class cTSWinProcFindRoommateDialog : public cRZWinProc4,
                                     public cITSObjectDialog,
                                     public cITSWinProcFindRoommateDialog {
public:
    cTSWinProcFindRoommateDialog();
    virtual ~cTSWinProcFindRoommateDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButton(cIGZWin* window, const cGZMessage& message);   // guess
    virtual cITSObjectDialog* AsITSObjectDialog();                       // guess

    void SetupColumn(cIGZWin* window, uint32 id, int column);  // guess
    bool CreateControls();                                     // guess
    bool FindCandidates();                                     // guess
    void UpdateButtons();                                      // guess
    void UpdateList();                                         // guess
    void ShowSim(uint32 id);                                   // guess
    bool OnOk();                                               // guess
    bool OnCancel();                                           // guess
    bool OnShowInfo();                                         // guess

    uint32 mUnknown10;                                   // guess
    cRZAutoRefCount<cIGZWin> mWindow;                    // guess
    cRZAutoRefCount<cIGZWinListBox> mList;               // guess
    uint32 mUnknown1c[5];                                // guess
    cTSWinProcSimList mSimList;                          // guess
    cRZAutoRefCount<cIGZUnknown> mColumns[5];            // guess
    cRZAutoRefCount<cIGZUnknown> mSimView;               // guess
    cRZString mNotification;                             // guess
    uint32 mUnknown94[2];                                // guess
    int mSelected;                                       // guess
    std::vector<uint32> mCandidates;                     // guess
    cRZAutoRefCount<cITSSimDescription> mDescription;    // guess
    uint32 mUnknownb0;                                   // guess
};

// Not matching yet
cTSWinProcFindRoommateDialog::~cTSWinProcFindRoommateDialog() {}

bool cTSWinProcFindRoommateDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0xf4fcbb4b:
        *out = static_cast<cITSWinProcFindRoommateDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcFindRoommateDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow && cRZWinProc4::onAttach(window, message)) {
        SetupColumn(mWindow, 0x4bdeff02, 0);
        SetupColumn(mWindow, 0x4bdeff01, 1);
        SetupColumn(mWindow, 0x4bdeff04, 2);
        SetupColumn(mWindow, 0x4bdeff00, 3);
        SetupColumn(mWindow, 0x4bdeff03, 4);
        RegisterNotification(mWindow, 0x1002, &mNotification);
        if (CreateControls() && FindCandidates()) {
            UpdateButtons();
            UpdateList();
            return true;
        }
    }
    return false;
}

bool cTSWinProcFindRoommateDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mSelected = 0;
    mList = 0;
    mSimList.Clear();
    mDescription = 0;
    mCandidates.clear();
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcFindRoommateDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return cRZWinProc4::onCommand(window, message);
    case 0x287259f6:
        return OnButton(window, message);
    case 0x1949781a: {
        uint32 id = 0;
        if (message.mData2 == 0x7000) {
            int selection = mList->GetSelection();
            if (selection != -1) mList->GetItemData(selection, id);
        }
        ShowSim(id);
        return true;
    }
    }
}

bool cTSWinProcFindRoommateDialog::OnButton(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData2) {
    case 0xbbbb:
        return OnCancel();
    case 0xaaaa:
        return OnOk();
    case 0x3001:
        return OnShowInfo();
    }
    return false;
}

cITSObjectDialog* cTSWinProcFindRoommateDialog::AsITSObjectDialog() {
    return this;
}
