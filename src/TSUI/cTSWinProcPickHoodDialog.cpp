// cTSWinProcPickNeighborhoodLocationDialog: the dialog for picking a place in the neighborhood.
#include "cRZAutoRefCount.h"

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
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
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

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cRZWinProc4* winProc);  // guess
};

class cITSLotInfo : public cIGZUnknown {  // guess
public:
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual void Lot10();
    virtual void Lot11();
    virtual uint32 GetID();  // guess
    virtual void Lot13();
    virtual void Lot14();
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual void Lot18();
    virtual void Lot19();
    virtual void Lot20();
    virtual void Lot21();
    virtual void Lot22();
    virtual void Lot23();
    virtual void Lot24();
    virtual void Lot25();
    virtual void Lot26();
    virtual void Lot27();
    virtual void Lot28();
    virtual void Lot29();
    virtual void Lot30();
    virtual void Lot31();
    virtual bool IsOccupied();  // guess
    virtual bool IsUnbuildable();  // guess
};

class cITSNeighborhoodInfo : public cIGZUnknown {};  // guess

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
    virtual bool GetItemData(int index, uint32* data);  // guess
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual bool GetItem(int index, int column, cIGZUnknown** item);  // guess
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void SetSelected(int index, bool selected, int a, int b);  // guess
    virtual void List42();
    virtual void List43();
    virtual void List44();
    virtual void ClearSelection();  // guess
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
    virtual int GetSelection();  // guess
};

class cITSWinProcPickNeighborhoodLocationDialog : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};                             // guess

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);              // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);      // guess

class cTSWinProcPickNeighborhoodLocationDialog : public cRZWinProc4,
                                                 public cITSWinProcPickNeighborhoodLocationDialog,
                                                 public cITSObjectDialog {
public:
    cTSWinProcPickNeighborhoodLocationDialog();
    virtual ~cTSWinProcPickNeighborhoodLocationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Initialize();                                                // guess
    virtual bool Show();                                                      // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess

    void FillDescription(cITSLotInfo* lot);            // guess
    void FillDescription(cITSNeighborhoodInfo* hood);  // guess
    void UpdateLot();                                  // guess

    cWinPtr<cIGZWin> mDialog;                      // guess
    uint32 mUnknown14;                             // guess
    int mType;                                     // guess
    cWinPtr<cITSLotInfo> mLot;                     // guess
    uint32 mUnknown20;                             // guess
    cWinPtr<cITSNeighborhoodInfo> mNeighborhood;   // guess
    uint32 mUnknown28[9];                          // guess
    cWinPtr<cIGZWinListBox> mLotList;              // guess
    cWinPtr<cIGZWinListBox> mNeighborhoodList;     // guess
    uint32 mUnknown54[8];                          // guess
    cWinPtr<cIGZUnknown> mUnknown74;               // guess
    uint32 mUnknown78[7];                          // guess
    cWinPtr<cIGZUnknown> mUnknown94;               // guess
    cWinPtr<cIGZUnknown> mUnknown98;               // guess
    cWinPtr<cIGZUnknown> mUnknown9c;               // guess
    cWinPtr<cIGZUnknown> mUnknowna0;               // guess
    cWinPtr<cIGZUnknown> mUnknowna4;               // guess
    uint32 mUnknowna8[41];                         // guess
    cWinPtr<cIGZUnknown> mUnknown14c;              // guess
    cWinPtr<cIGZUnknown> mUnknown150;              // guess
    cWinPtr<cIGZUnknown> mUnknown154;              // guess
    cWinPtr<cIGZUnknown> mUnknown158;              // guess
    cWinPtr<cIGZUnknown> mUnknown15c;              // guess
    uint32 mUnknown160;                            // guess
    int mStatus;                                   // guess
    uint32 mUnknown168[4];                         // guess
};

// Not matching yet
cTSWinProcPickNeighborhoodLocationDialog::cTSWinProcPickNeighborhoodLocationDialog() {}  // guess

bool cTSWinProcPickNeighborhoodLocationDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0xf663a62:
        *out = static_cast<cITSWinProcPickNeighborhoodLocationDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPickNeighborhoodLocationDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mUnknown74 = 0;
    mNeighborhoodList = 0;
    mLotList = 0;
    mDialog = 0;
    mUnknown94 = 0;
    mUnknown98 = 0;
    mUnknown9c = 0;
    mUnknowna0 = 0;
    mUnknowna4 = 0;
    mUnknown14c = 0;
    mUnknown150 = 0;
    mUnknown154 = 0;
    mUnknown158 = 0;
    mUnknown15c = 0;
    return true;
}

bool cTSWinProcPickNeighborhoodLocationDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x4948b334: {
        int lotIndex = message.mData3;
        if (mLotList && message.mData2 == 0x3001) {
            if (lotIndex == -1) {
                lotIndex = mLotList->GetSelection();
                mLotList->SetSelected(lotIndex, true, 0, 0);
            }
            uint32 lotID = 0;
            mLotList->GetItemData(lotIndex, &lotID);
            cITSLotInfo* lot = 0;
            if (mLot && mLot->GetID() == lotID) {
                if (mNeighborhoodList) {
                    mNeighborhood = 0;
                    mNeighborhoodList->ClearSelection();
                    FillDescription(mLot);
                    if (mLot->IsOccupied() || mLot->IsUnbuildable()) SetWindowVisible(mDialog, 0xaaaa, false);
                }
            } else if (mLotList->GetItem(lotIndex, 0, reinterpret_cast<cIGZUnknown**>(&lot))) {
                mLot = lot;
                UpdateLot();
                FillDescription(mLot);
                if (mLot->IsOccupied() || mLot->IsUnbuildable())
                    SetWindowVisible(mDialog, 0xaaaa, false);
                else
                    SetWindowVisible(mDialog, 0xaaaa, true);
            }
        }
        break;
    }
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a: {
        int hoodIndex = message.mData3;
        if (mNeighborhoodList && message.mData2 == 0x4001) {
            cITSNeighborhoodInfo* hood = 0;
            if (hoodIndex != -1 &&
                mNeighborhoodList->GetItem(hoodIndex, 0, reinterpret_cast<cIGZUnknown**>(&hood))) {
                uint32 data = 0;
                mNeighborhoodList->GetItemData(hoodIndex, &data);
                if (hood) {
                    mNeighborhood = hood;
                    FillDescription(hood);
                    if (mLot->IsOccupied() || mLot->IsUnbuildable()) SetWindowVisible(mDialog, 0xaaaa, true);
                } else {
                    mNeighborhood = 0;
                    FillDescription(mLot);
                    if (mLot->IsOccupied() || mLot->IsUnbuildable()) SetWindowVisible(mDialog, 0xaaaa, false);
                }
            }
        }
        break;
    }
    default:
        return cRZWinProc4::onCommand(window, message);
    }
    return true;
}

bool cTSWinProcPickNeighborhoodLocationDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xbbbb:
            return OnCancel();
        case 0xaaaa:
            return OnOk();
        }
    }
    return false;
}

bool cTSWinProcPickNeighborhoodLocationDialog::Show() {
    bool result = false;
    if (!mDialog) {
        cWinPtr<cIGZWin> dialog;
        if (((mType == 0x1e || mType == 0x1d || mType == 0x44) &&
             LoadWindow(0xcafe0090, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog.AsPPVoid()), 1)) ||
            ((mType == 0x25 || mType == 0x26 || mType == 0x27 || mType == 0x43 || mType == 0x47) &&
             LoadWindow(0xabba4500, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog.AsPPVoid()), 1))) {
            if (dialog) {
                dialog->SetModalState(0);
                cIGZWin* child = dialog->GetChild(0);
                if (child) {
                    if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
                    cWinPtr<cITSWantDialog> want;
                    if (child->QueryInterface(0x5386d516, want.AsPPVoid())) result = want->Attach(this);
                }
            }
        }
    }
    return result;
}

bool cTSWinProcPickNeighborhoodLocationDialog::OnCancel() {
    if (mDialog) {
        ReleaseManageExtra(mDialog, 0);
        mStatus = 4;
        return true;
    }
    return false;
}
