// cTSWinProcManageGroups: the neighborhood group management dialog.
#include <map>
#include <set>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void IGZWin_4();
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual void IGZWin_11();
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual void IGZWin_20();
    virtual void IGZWin_21();
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual void IGZWin_24();
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void IGZWin_28();
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual void IGZWin_38();
    virtual void IGZWin_39();
    virtual void IGZWin_40();
    virtual void IGZWin_41();
    virtual void IGZWin_42();
    virtual void IGZWin_43();
    virtual void IGZWin_44();
    virtual void IGZWin_45();
    virtual void IGZWin_46();
    virtual void IGZWin_47();
    virtual void IGZWin_48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
    virtual void IGZWin_51();
    virtual void IGZWin_52();
    virtual void IGZWin_53();
    virtual void IGZWin_54();
    virtual void IGZWin_55();
    virtual void IGZWin_56();
    virtual void IGZWin_57();
    virtual void IGZWin_58();
    virtual void IGZWin_59();
    virtual void IGZWin_60();
    virtual void IGZWin_61();
    virtual void IGZWin_62();
    virtual void IGZWin_63();
    virtual void IGZWin_64();
    virtual void IGZWin_65();
    virtual void Move(int x, int y);  // guess
    virtual void IGZWin_67();
    virtual void IGZWin_68();
    virtual void IGZWin_69();
    virtual void IGZWin_70();
    virtual void IGZWin_71();
    virtual void IGZWin_72();
    virtual void IGZWin_73();
    virtual void IGZWin_74();
    virtual void IGZWin_75();
    virtual void IGZWin_76();
    virtual void IGZWin_77();
    virtual void IGZWin_78();
    virtual void IGZWin_79();
    virtual void IGZWin_80();
    virtual void IGZWin_81();
    virtual void IGZWin_82();
    virtual void IGZWin_83();
    virtual void Enable(bool enable);  // guess
    virtual void Disable();  // guess
};

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void IGZWinListBox_4();
    virtual void IGZWinListBox_5();
    virtual void IGZWinListBox_6();
    virtual void IGZWinListBox_7();
    virtual void IGZWinListBox_8();
    virtual void IGZWinListBox_9();
    virtual void IGZWinListBox_10();
    virtual void IGZWinListBox_11();
    virtual void IGZWinListBox_12();
    virtual void AddColumn(int width);  // guess
    virtual void IGZWinListBox_14();
    virtual void IGZWinListBox_15();
    virtual void IGZWinListBox_16();
    virtual void IGZWinListBox_17();
    virtual void IGZWinListBox_18();
    virtual int GetRowCount();  // guess
    virtual void AddImageRow(cIGZUnknown* image, void* data, uint32 name, int flags);  // guess
    virtual void IGZWinListBox_21();
    virtual void AddTextRow(const cIGZString& text, int flags, void* data, uint32 name);  // guess
    virtual void IGZWinListBox_23();
    virtual void SetCellText(int row, const cIGZString& text, int column, void* data);  // guess
    virtual void IGZWinListBox_25();
    virtual void RemoveAll(bool redraw);  // guess
    virtual void IGZWinListBox_27();
    virtual void IGZWinListBox_28();
    virtual void IGZWinListBox_29();
    virtual void GetRowData(int row, uint32* data);  // guess
    virtual void IGZWinListBox_31();
    virtual void IGZWinListBox_32();
    virtual void IGZWinListBox_33();
    virtual void IGZWinListBox_34();
    virtual void IGZWinListBox_35();
    virtual void IGZWinListBox_36();
    virtual void IGZWinListBox_37();
    virtual void IGZWinListBox_38();
    virtual void IGZWinListBox_39();
    virtual void IGZWinListBox_40();
    virtual void SelectRow(int row, bool select, bool notify, bool scroll);  // guess
    virtual void IGZWinListBox_42();
    virtual int GetSelection();  // guess
    virtual void IGZWinListBox_44();
    virtual void ClearSelection();  // guess
    virtual void IGZWinListBox_46();
    virtual void IGZWinListBox_47();
    virtual void IGZWinListBox_48();
    virtual void IGZWinListBox_49();
    virtual void IGZWinListBox_50();
    virtual void IGZWinListBox_51();
    virtual void IGZWinListBox_52();
    virtual void IGZWinListBox_53();
    virtual void IGZWinListBox_54();
    virtual void IGZWinListBox_55();
    virtual void IGZWinListBox_56();
    virtual void IGZWinListBox_57();
    virtual void IGZWinListBox_58();
    virtual void IGZWinListBox_59();
    virtual void IGZWinListBox_60();
    virtual void Refresh();  // guess
    virtual void SetSort(int column, int order, int (*compare)(const void*, const void*));  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cIGZWinButton : public cIGZUnknown {};  // guess

class cITSGroupDialog : public cIGZUnknown {  // guess
public:
    virtual void GroupDialog_3();
    virtual void GroupDialog_4();
    virtual void GroupDialog_5();
    virtual void GroupDialog_6();
    virtual void GroupDialog_7();
    virtual void GroupDialog_8();
    virtual void GroupDialog_9();
    virtual void GroupDialog_10();
    virtual void GroupDialog_11();
    virtual void GroupDialog_12();
    virtual void GroupDialog_13();
    virtual void GroupDialog_14();
    virtual void GroupDialog_15();
    virtual void GroupDialog_16();
    virtual void GroupDialog_17();
    virtual void GroupDialog_18();
    virtual void GroupDialog_19();
    virtual void GroupDialog_20();
    virtual void GroupDialog_21();
    virtual void GroupDialog_22();
    virtual void GroupDialog_23();
    virtual void GroupDialog_24();
    virtual void GroupDialog_25();
    virtual void Shutdown();  // guess
};

class cTSUIGroupInfo : public cIGZUnknown {  // guess
public:
    virtual void GroupInfo_3();
    virtual void GroupInfo_4();
    virtual void GroupInfo_5();
    virtual uint32 GetID();  // guess
    virtual uint32 GetGUID();  // guess
    virtual bool HasImage();  // guess
    virtual std::set<uint32>& GetMembers();  // guess
    virtual bool HasMember(uint32 sim);  // guess
    virtual void GroupInfo_11();
    virtual const cIGZString& GetName(char* buffer);  // guess
};

class cTSUIGroupInfoRef {  // guess
public:
    cTSUIGroupInfoRef(cTSUIGroupInfo* info = 0) : mPtr(info) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSUIGroupInfoRef() {
        if (mPtr) mPtr->Release();
    }
    cTSUIGroupInfoRef& operator=(cTSUIGroupInfo* info);
    cTSUIGroupInfoRef& operator=(const cTSUIGroupInfoRef& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    operator cTSUIGroupInfo*() const { return mPtr; }

    cTSUIGroupInfo* mPtr;
};

struct cNeighborRef {  // guess
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cTSUIGroupInfo* mPtr;  // guess
};

struct cNamedGroup {  // guess
    uint32 mUnknown00;
    cTSUIGroupInfoRef mGroup;  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void IGZWinMgr_4();
    virtual void IGZWinMgr_5();
    virtual void IGZWinMgr_6();
    virtual void IGZWinMgr_7();
    virtual void IGZWinMgr_8();
    virtual void IGZWinMgr_9();
    virtual void IGZWinMgr_10();
    virtual void IGZWinMgr_11();
    virtual void IGZWinMgr_12();
    virtual void IGZWinMgr_13();
    virtual void IGZWinMgr_14();
    virtual void IGZWinMgr_15();
    virtual void IGZWinMgr_16();
    virtual void IGZWinMgr_17();
    virtual void IGZWinMgr_18();
    virtual void IGZWinMgr_19();
    virtual void IGZWinMgr_20();
    virtual void IGZWinMgr_21();
    virtual void IGZWinMgr_22();
    virtual void IGZWinMgr_23();
    virtual void IGZWinMgr_24();
    virtual void IGZWinMgr_25();
    virtual void IGZWinMgr_26();
    virtual void IGZWinMgr_27();
    virtual void IGZWinMgr_28();
    virtual void IGZWinMgr_29();
    virtual void IGZWinMgr_30();
    virtual void IGZWinMgr_31();
    virtual void IGZWinMgr_32();
    virtual void IGZWinMgr_33();
    virtual void IGZWinMgr_34();
    virtual void IGZWinMgr_35();
    virtual void IGZWinMgr_36();
    virtual void IGZWinMgr_37();
    virtual void IGZWinMgr_38();
    virtual void IGZWinMgr_39();
    virtual void IGZWinMgr_40();
    virtual void IGZWinMgr_41();
    virtual void DoModal(cIGZWin* window);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cTSSimulatorMode : public cIGZUnknown {  // guess
public:
    virtual void SimulatorMode_3();
    virtual void SimulatorMode_4();
    virtual void SimulatorMode_5();
    virtual void SimulatorMode_6();
    virtual void SimulatorMode_7();
    virtual void SimulatorMode_8();
    virtual void SimulatorMode_9();
    virtual void SimulatorMode_10();
    virtual void SimulatorMode_11();
    virtual void SimulatorMode_12();
    virtual void SimulatorMode_13();
    virtual void SimulatorMode_14();
    virtual void SimulatorMode_15();
    virtual void SimulatorMode_16();
    virtual void SimulatorMode_17();
    virtual void Push();  // guess
    virtual void Pop();  // guess
};

cTSSimulatorMode* GetSimulatorMode();
void ReleaseManageExtra(cIGZUnknown* window, int flags);
int CompareGroupMembers(const void* a, const void* b);  // guess

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 a, uint32 b, uint32 c);  // guess
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_8();
    virtual void ProcUnknown_9();
    virtual void ProcUnknown_10();
    virtual void ProcUnknown_11();
    virtual void ProcUnknown_12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_14();
    virtual void ProcUnknown_15();
    virtual void ProcUnknown_16();
    virtual void ProcUnknown_17();
    virtual void ProcUnknown_18();
    virtual void ProcUnknown_19();
    virtual void ProcUnknown_20();
    virtual void ProcUnknown_21();
    virtual void ProcUnknown_22();
    virtual void ProcUnknown_23();
    virtual bool onTick(cIGZWin* window);  // guess

    int mRefCount;
};

class cITSWinProcManageGroups : public cIGZUnknown {  // guess
public:
    virtual bool Show() = 0;  // guess
};

class cITSObjectDialog : public cIGZUnknown {};  // guess

class cTSWinProcManageGroups : public cRZWinProc4, public cITSWinProcManageGroups,
                               public cITSObjectDialog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcManageGroups();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool Show();
    virtual void ManageGroups_25();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ManageGroups_27();
    virtual void ManageGroups_28();
    virtual bool OnOk();  // guess
    virtual bool OnCancel();  // guess
    virtual void SaveGroupChanges();  // guess
    virtual void InitMembersListBox();  // guess
    virtual bool AddEntryToMemberListBox(uint32 id);  // guess
    virtual void UpdateMaxMembersCaption();  // guess

    bool Initialize();  // guess
    bool CheckInput(int flags);  // guess
    void PreShow();  // guess
    void PostShow();  // guess
    cTSUIGroupInfo* GetGroupInfoByID(uint32 id);  // guess
    cTSUIGroupInfo* GetNeighborGroupEntryByGUID(uint32 guid);  // guess
    void UpdateDisplayedSim(long sim, bool member);  // guess
    void UpdateAddAndRemoveButtons();  // guess
    void OnCurrentGroupChanged();  // guess
    void SelectDefaultMember(bool updateGroups);  // guess
    void FillGroupsList();  // guess
    void FillEligibleList();  // guess
    void FillMembersList();  // guess
    void AddEntryToEligibleListBox(uint32 id);  // guess
    void SelectDefaultEligable();  // guess
    bool OnCreateGroup();  // guess
    bool OnRemoveGroup();  // guess
    bool OnAddSim();  // guess
    bool OnRemoveSim();  // guess

    uint32 mUnknown10;  // guess
    cTSUIGroupInfoRef mCurrentGroup;  // guess
    cRZAutoRefCount<cIGZWinListBox> mMembersList;  // guess
    cIGZUnknown* mMemberImage;  // guess
    cRZAutoRefCount<cIGZWinText> mCaption;  // guess
    char mNameBuffer[0x10];  // guess
    bool mUnknown34;  // guess
    char mUnknown35[7];
    cRZAutoRefCount<cIGZWinListBox> mEligibleList;  // guess
    cRZAutoRefCount<cIGZWinListBox> mGroupsList;  // guess
    char mUnknown44[0x70 - 0x44];  // guess
    cRZAutoRefCount<cIGZWinButton> mButton70;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton74;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton78;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton7C;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton80;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton84;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton88;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton8C;  // guess
    uint32 mUnknown90;  // guess
    bool mShowing;  // guess
    bool mNeedsUpdate;  // guess
    uint32 mStatus;  // guess
    char mUnknown9C[0xb8 - 0x9c];  // guess
    cRZAutoRefCount<cIGZWin> mDialog;  // guess
    cRZAutoRefCount<cITSGroupDialog> mNameDialog;  // guess
    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
    cRZString mMaxMembersFormat;  // guess
    short mMaxMembers;  // guess
    std::vector<uint32> mSims;  // guess
    std::map<uint32, cTSUIGroupInfoRef> mGroups;  // guess
    std::vector<cNeighborRef> mNeighbors;  // guess
    std::map<cRZString, cNamedGroup> mNamedGroups;  // guess
    std::map<cRZString, cNamedGroup> mNamedGroups2;  // guess
    char mUnknown118[4];
};

// Not matching yet
cTSWinProcManageGroups::~cTSWinProcManageGroups() {}

bool cTSWinProcManageGroups::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0x4f8f6fa9:
        *out = static_cast<cITSWinProcManageGroups*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcManageGroups::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 5) {
        if (message.mData1 == 0x1b) return OnCancel();
        if (message.mData2 == 0xd) return OnOk();
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcManageGroups::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    mEligibleList = 0;
    mMembersList = 0;
    mGroupsList = 0;
    mButton80 = 0;
    mButton84 = 0;
    mButton70 = 0;
    mButton74 = 0;
    mButton78 = 0;
    mButton7C = 0;
    mButton88 = 0;
    mButton8C = 0;
    mCaption = 0;
    mObject = 0;
    if (mNameDialog) mNameDialog->Shutdown();
    mNameDialog = 0;
    mGroups.clear();
    mSims.clear();
    mNeighbors.clear();
    return true;
}

bool cTSWinProcManageGroups::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x1949781a:
        if (mEligibleList && message.mData2 == 0x5000) {
            uint32 sim = 0;
            if (mEligibleList->GetSelection() != -1) {
                mEligibleList->GetRowData(mEligibleList->GetSelection(), &sim);
                UpdateDisplayedSim(sim, true);
                UpdateAddAndRemoveButtons();
                if (mMembersList) mMembersList->ClearSelection();
            }
        } else if (mMembersList && message.mData2 == 0x6000) {
            uint32 sim = 0;
            if (mMembersList->GetSelection() != -1) {
                mMembersList->GetRowData(mMembersList->GetSelection(), &sim);
                UpdateDisplayedSim(sim, false);
                UpdateAddAndRemoveButtons();
                if (mEligibleList) mEligibleList->ClearSelection();
            }
        } else if (mGroupsList && message.mData2 == 0x7000) {
            if (mGroupsList->GetSelection() != -1) {
                uint32 guid = 0;
                if (mGroupsList->GetSelection() != -1)
                    mGroupsList->GetRowData(mGroupsList->GetSelection(), &guid);
                cTSUIGroupInfoRef group(GetNeighborGroupEntryByGUID(guid));
                if (group && group != mCurrentGroup) {
                    mCurrentGroup = group;
                    OnCurrentGroupChanged();
                    SelectDefaultMember(false);
                    SelectDefaultEligable();
                }
            }
        }
        break;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return false;
}

bool cTSWinProcManageGroups::onTick(cIGZWin* window) {
    if (mDialog && mNeedsUpdate) {
        mNeedsUpdate = false;
        OnAddSim();
    }
    return true;
}

bool cTSWinProcManageGroups::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0x1000:
            return OnCreateGroup();
        case 0x2000:
            return OnRemoveGroup();
        case 0xaaaa:
            return OnOk();
        case 0xbbbb:
            return OnCancel();
        case 0xf001:
            return OnAddSim();
        case 0xf002:
            return OnRemoveSim();
        }
    }
    return false;
}

bool cTSWinProcManageGroups::OnOk() {
    cIGZWin* dialog = mDialog;
    if (dialog && CheckInput(1)) {
        ReleaseManageExtra(dialog, 1);
        mStatus = 2;
        SaveGroupChanges();
        PostShow();
        return true;
    }
    return false;
}

bool cTSWinProcManageGroups::OnCancel() {
    if (mDialog) {
        ReleaseManageExtra(mDialog, 0);
        PostShow();
        mStatus = 4;
        return true;
    }
    return false;
}

void cTSWinProcManageGroups::InitMembersListBox() {
    if (mMembersList) {
        mMembersList->AddColumn(15);
        mMembersList->AddColumn(mMembersList->AsIGZWin()->GetW() - 15);
        mMembersList->SetSort(1, 1, CompareGroupMembers);
    }
}

// Not matching yet
bool cTSWinProcManageGroups::AddEntryToMemberListBox(uint32 id) {
    if (!mMembersList) return false;
    cTSUIGroupInfo* info = GetGroupInfoByID(id);
    if (!info) return false;
    if (mMemberImage && !info->HasImage())
        mMembersList->AddImageRow(mMemberImage, this, info->GetID(), 1);
    else
        mMembersList->AddTextRow(cRZString(), 0, this, info->GetID());
    mMembersList->SetCellText(mMembersList->GetRowCount() - 1, info->GetName(mNameBuffer), 0, this);
    return true;
}

void cTSWinProcManageGroups::UpdateMaxMembersCaption() {
    if (mCaption) {
        const cIGZString& format = mMaxMembersFormat;
        if (format.Strlen()) {
            cRZString text;
            text.Sprintf(format.ToChar(), mMaxMembers);
            mCaption->SetCaption(text);
            mCaption->AsIGZWin()->Enable(true);
        } else {
            mCaption->AsIGZWin()->Disable();
        }
    }
}

// Not matching yet
bool cTSWinProcManageGroups::Show() {
    mNeedsUpdate = false;
    if (Initialize() && mDialog && !mShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            mShowing = true;
            mStatus = 1;
            if (winMgr->GetMainWindow()) {
                mDialog->Move((winMgr->GetMainWindow()->GetW() - mDialog->GetW()) / 2,
                              (winMgr->GetMainWindow()->GetH() - mDialog->GetH()) / 2);
            }
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) mode->Push();
            PreShow();
            winMgr->DoModal(mDialog);
            PostShow();
            if (mode) mode->Pop();
            mShowing = false;
            return true;
        }
    }
    mShowing = false;
    return false;
}

void cTSWinProcManageGroups::PostShow() {
    mNamedGroups.clear();
    mNamedGroups2.clear();
    mNeighbors.clear();
}

cTSUIGroupInfo* cTSWinProcManageGroups::GetNeighborGroupEntryByGUID(uint32 guid) {
    for (std::vector<cNeighborRef>::iterator it = mNeighbors.begin(); it != mNeighbors.end(); ++it) {
        if (it->mPtr->GetGUID() == guid) return it->mPtr;
    }
    return 0;
}

void cTSWinProcManageGroups::SelectDefaultMember(bool updateGroups) {
    if (updateGroups) FillGroupsList();
    FillEligibleList();
    FillMembersList();
    UpdateAddAndRemoveButtons();
    UpdateMaxMembersCaption();
}

void cTSWinProcManageGroups::SelectDefaultEligable() {
    if (mUnknown34) {
        if (mCurrentGroup && mMembersList && mMembersList->GetRowCount())
            mMembersList->SelectRow(0, true, true, false);
        else if (mEligibleList && mEligibleList->GetRowCount())
            mEligibleList->SelectRow(0, true, true, false);
    }
}

void cTSWinProcManageGroups::FillEligibleList() {
    if (mEligibleList) {
        mEligibleList->RemoveAll(true);
        for (std::vector<uint32>::iterator it = mSims.begin(); it != mSims.end(); ++it) {
            uint32 sim = *it;
            if (!mCurrentGroup || !mCurrentGroup.mPtr->HasMember(sim)) AddEntryToEligibleListBox(sim);
        }
        mEligibleList->Refresh();
    }
}

void cTSWinProcManageGroups::FillMembersList() {
    if (mMembersList) {
        mMembersList->RemoveAll(true);
        if (mCurrentGroup) {
            std::set<uint32>& members = mCurrentGroup.mPtr->GetMembers();
            for (std::set<uint32>::iterator it = members.begin(), end = members.end(); it != end; ++it)
                AddEntryToMemberListBox(*it);
        }
        mMembersList->Refresh();
    }
}
