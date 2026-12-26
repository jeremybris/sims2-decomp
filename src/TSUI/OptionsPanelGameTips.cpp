// cTSWinProcOptionsPanelGameTips: the game tips page of the options dialog.
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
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
    virtual void ChildRemove(cIGZWin* child);  // guess
    virtual bool ChildDelete(cIGZWin* child);  // guess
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
    virtual void SetArea(int left, int top, int right, int bottom);  // guess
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
    virtual void Win83();
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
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
    uint32 mRefCount;  // guess
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SetVisible(bool visible);  // guess
    virtual cIGZWin* GetWindow();           // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual void SetVisible(bool visible);

    char mUnknown10[0x18];  // guess
};

class cITSGameTipTab : public cIGZUnknown {};  // guess

// The thumbnail grid of game tips.
class cTSWinProcGameTipsGrid : public cRZWinProc4 {  // guess
public:
    cTSWinProcGameTipsGrid(cIGZWin* window);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x15c];  // guess
};

unsigned int GetNeighborhoodCount();
unsigned int GetInstalledExpansionFlags();

class cITSWinProcOptionsPanelGameTips : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelGameTips : public cTSWinProcOptionsSubPanel,
                                       public cITSWinProcOptionsPanelGameTips {
public:
    cTSWinProcOptionsPanelGameTips();
    virtual ~cTSWinProcOptionsPanelGameTips();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();

    bool Init();                      // guess
    void UpdateGameTips();            // guess
    void UpdateControls();            // guess
    void UpdateSelGameTipInfo();      // guess
    bool OnButtonClicked(long id);    // guess

    cWinRef<cIGZUnknown> mText;                    // guess
    cWinRef<cIGZUnknown> mButton;                  // guess
    cWinRef<cIGZUnknown> mImage;                   // guess
    cRZAutoRefCount<cTSWinProcGameTipsGrid> mGrid;  // guess
    cRZAutoRefCount<cIGZUnknown> mTips;            // guess
    long mSelectedPack;                            // guess
    uint32 mPackMask;                              // guess
    uint32 mUnknown48;                             // guess
    std::map<uint32, std::vector<cRZAutoRefCount<cIGZUnknown> > > mTipsByPack;  // guess
};

cTSWinProcOptionsPanelGameTips::cTSWinProcOptionsPanelGameTips() {}  // guess

bool cTSWinProcOptionsPanelGameTips::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x11807f8b) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelGameTips*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanelGameTips::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xd1118d30:
        UpdateSelGameTipInfo();
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcOptionsPanelGameTips::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcOptionsSubPanel::onAttach(window, message)) return false;
    uint32 count = GetNeighborhoodCount();
    uint32 flags = GetInstalledExpansionFlags();
    mSelectedPack = 1000;
    mPackMask = 0;
    for (uint32 i = 0; i <= count; i++) {
        cWinRef<cIGZUnknown> tab;
        if (GetWindow()->GetChildRecursive(i | 0xe000, 0x22ba0121, tab.AsPPVoid())) {
            uint32 bit = 1 << i;
            mPackMask |= bit;
            if (mSelectedPack == 1000 && (flags & bit)) mSelectedPack = i;
        }
    }
    mPackMask &= flags;
    GetWindow()->GetChildRecursive(0xa9000003, 0xc12cea13, mText.AsPPVoid());
    GetWindow()->GetChildRecursive(0xa900000b, 0x22ba0121, mButton.AsPPVoid());
    GetWindow()->GetChildRecursive(0xa9000004, 0x231a1c57, mImage.AsPPVoid());
    cWinRef<cIGZWin> gridWindow;
    if (GetWindow()->GetChildRecursive(0xd001, 0x5386d516, gridWindow.AsPPVoid())) {
        mGrid = new cTSWinProcGameTipsGrid(gridWindow);
    }
    return true;
}

bool cTSWinProcOptionsPanelGameTips::onDetach(cIGZWin* window, const cGZMessage& message) {
    mTipsByPack.clear();
    mTips = 0;
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

bool cTSWinProcOptionsPanelGameTips::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cRZWinProc4::onCommand(window, message);
    return OnButtonClicked(message.mData2);
}

void cTSWinProcOptionsPanelGameTips::RefreshPanel() {
    if (!Init()) UpdateGameTips();
    UpdateControls();
}
