// cTSWinProcFamilyTreeRelDialog: the dialog for filtering family tree relations.
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int result);

// The relation filter check boxes.
class cRelationFilter {  // guess
public:
    void* GetButtons() const;                              // guess
    uint32 GetMask() const;                                // guess
    void SetBit(uint32 bit, bool value, bool redraw);      // guess

    uint32 mUnknown00[30];  // guess
};

class cTSWinProcFamilyTreeRelDialog : public cRZWinProc4 {
public:
    cTSWinProcFamilyTreeRelDialog();
    virtual ~cTSWinProcFamilyTreeRelDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    void SetRelation(const cRZString& name, uint32 first, const cRZString& otherName, uint32 second,
                     uint32 flags, uint32 third, uint32 fourth);  // guess

    cIGZUnknown* mDialog;     // guess
    cRelationFilter mFilter;  // guess
    cRZString mName;          // guess
    cRZString mOtherName;     // guess
    uint32 mFirst;            // guess
    uint32 mSecond;           // guess
    uint32 mThird;            // guess
    uint32 mFourth;           // guess
    uint32 mFlags;            // guess
};

cTSWinProcFamilyTreeRelDialog::cTSWinProcFamilyTreeRelDialog() {}  // guess

bool cTSWinProcFamilyTreeRelDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 5:
        if (message.mData1 == 0x1b) {
            ReleaseManageExtra(mDialog, 0);
            return true;
        }
        break;
    case 0x11:
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcFamilyTreeRelDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    return true;
}

bool cTSWinProcFamilyTreeRelDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x287259f7:
        if ((mFilter.GetMask() & message.mData2) == mFilter.GetMask()) {
            mFilter.SetBit(message.mData2, message.mData3 != 0, false);
            return true;
        }
        break;
    }
    return false;
}

bool cTSWinProcFamilyTreeRelDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    case 0x1000:
        ReleaseManageExtra(mDialog, reinterpret_cast<int>(mFilter.GetButtons()));
        return true;
    case 0x1001:
        ReleaseManageExtra(mDialog, 0);
        return true;
    }
    return false;
}

void cTSWinProcFamilyTreeRelDialog::SetRelation(const cRZString& name, uint32 first, const cRZString& otherName,
                                                uint32 second, uint32 flags, uint32 third, uint32 fourth) {
    mName = name;
    mOtherName = otherName;
    mFirst = first;
    mSecond = second;
    mThird = third;
    mFourth = fourth;
    mFlags = flags;
    if (!flags) mFlags = 0x2000;
}
