// cTSWinProcSendSimsToCollege: the dialog for picking the students who move to college.
#include <map>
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

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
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
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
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
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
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
    uint32 mRefCount;  // guess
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
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual uint32 GetCount();  // guess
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
    virtual bool GetItemData(int index, uint32& data);  // guess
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
    virtual void SetSelection(int index, int a, int b, int c);  // guess
    virtual void List42();
    virtual int GetSelectedIndex();  // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void List48();
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void List52();
    virtual void List53();
    virtual void List54();
    virtual void List55();
    virtual void List56();
    virtual void List57();
    virtual void List58();
    virtual void List59();
    virtual void List60();
    virtual void RemoveAllSelections();  // guess
};
class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSStudentName : public cIGZUnknown {  // guess
public:
    virtual void Name03();
    virtual void Name04();
    virtual void GetName(cIGZString& name);  // guess
};

class cITSPerson : public cIGZUnknown {};  // guess

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message) = 0;  // guess
};

class cITSWinProcSendSimsToCollege : public cIGZUnknown {};  // guess

class cTSWinProcSendSimsToCollege : public cRZWinProc4,
                                    public cITSWinProcSendSimsToCollege,
                                    public cIGZMessageTarget {
public:
    cTSWinProcSendSimsToCollege();
    virtual ~cTSWinProcSendSimsToCollege();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool DoMessage(cGZMessage& message);

    bool OnCancel();                           // guess
    bool OnOk();                               // guess
    bool AddStudentToInviteList(uint32 guid);    // guess
    bool AddStudentToEligibleList(uint32 guid);  // guess
    void ShowSelectedSim();                    // guess
    void UpdateMoney();                        // guess

    cWinPtr<cIGZWin> mWindow;                  // guess
    uint32 mUnknown14[15];                     // guess
    cWinPtr<cIGZUnknown> mMoneyText;           // guess
    cWinPtr<cIGZUnknown> mCostText;            // guess
    cWinPtr<cIGZUnknown> mNameText;            // guess
    cWinPtr<cIGZUnknown> mThumbnail;           // guess
    uint32 mUnknown60;                         // guess
    cWinPtr<cIGZWinBtn> mAddButton;            // guess
    cWinPtr<cIGZWinBtn> mRemoveButton;         // guess
    cWinPtr<cIGZWinListBox> mEligibleList;     // guess
    cWinPtr<cIGZWinListBox> mInviteList;       // guess
    std::map<uint32, cWinPtr<cITSPerson> > mStudents;  // guess
    cRZString mName;                           // guess
    uint32 mUnknown98[2];                      // guess
};

cTSWinProcSendSimsToCollege::cTSWinProcSendSimsToCollege() {}  // guess

bool cTSWinProcSendSimsToCollege::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcea64459) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSendSimsToCollege*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSendSimsToCollege::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x11:
        return true;
    case 5:
        if (message.mData1 == 0x1b) return OnCancel();
        break;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcSendSimsToCollege::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mAddButton = 0;
    mRemoveButton = 0;
    mMoneyText = 0;
    mCostText = 0;
    mNameText = 0;
    mThumbnail = 0;
    mStudents.clear();
    return true;
}

bool cTSWinProcSendSimsToCollege::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (mEligibleList && message.mData2 == 0x5000) {
            if (mEligibleList->GetSelectedIndex() != -1) {
                if (mAddButton) mAddButton->AsIGZWin()->SetFlag(2, mInviteList->GetCount() < 8);
                if (mInviteList) mInviteList->SetSelection(-1, 1, 1, 0);
                ShowSelectedSim();
            } else {
                if (mAddButton) mAddButton->AsIGZWin()->SetFlag(2, false);
            }
            UpdateMoney();
            return true;
        }
        if (mInviteList && message.mData2 == 0x6000) {
            if (mInviteList->GetSelectedIndex() != -1) {
                if (mRemoveButton) mRemoveButton->AsIGZWin()->SetFlag(2, true);
                if (mEligibleList) mEligibleList->SetSelection(-1, 1, 1, 0);
                ShowSelectedSim();
            } else {
                if (mRemoveButton) mRemoveButton->AsIGZWin()->SetFlag(2, false);
            }
            UpdateMoney();
            return true;
        }
        break;
    }
    return false;
}

bool cTSWinProcSendSimsToCollege::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xbbbb:
            return OnCancel();
        case 0xaaaa:
            return OnOk();
        case 0x2000:
            if (mEligibleList) {
                int index = mEligibleList->GetSelectedIndex();
                if (index != -1) {
                    uint32 guid;
                    if (mEligibleList->GetItemData(index, guid) && AddStudentToInviteList(guid)) {
                        mEligibleList->RemoveItem(index);
                        uint32 count = mEligibleList->GetCount();
                        if (count) {
                            if (index >= count)
                                mEligibleList->SetSelection(count - 1, 1, 1, 0);
                            else
                                mEligibleList->SetSelection(index, 1, 1, 0);
                        } else if (mInviteList) {
                            mInviteList->RemoveAllSelections();
                            mInviteList->SetSelection(0, 1, 1, 0);
                        }
                    }
                }
            }
            return true;
        case 0x1000:
            if (mInviteList) {
                int index = mInviteList->GetSelectedIndex();
                if (index != -1) {
                    uint32 guid;
                    if (mInviteList->GetItemData(index, guid) && AddStudentToEligibleList(guid)) {
                        mInviteList->RemoveItem(index);
                        uint32 count = mInviteList->GetCount();
                        if (count) {
                            if (index >= count)
                                mInviteList->SetSelection(count - 1, 1, 1, 0);
                            else
                                mInviteList->SetSelection(index, 1, 1, 0);
                        } else if (mEligibleList) {
                            mEligibleList->RemoveAllSelections();
                            mEligibleList->SetSelection(0, 1, 1, 0);
                        }
                    }
                }
            }
            return true;
        }
    }
    return false;
}

bool cTSWinProcSendSimsToCollege::DoMessage(cGZMessage& message) {
    if (message.mType == 3 && message.mData1 == 0xccc9df07) {
        cITSStudentName* student = reinterpret_cast<cITSStudentName*>(message.mData3);
        if (student) {
            student->GetName(mName);
            mName.Trim();
            return true;
        }
    }
    return false;
}
