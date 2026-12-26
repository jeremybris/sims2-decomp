// cTSWinProcCollectionDialog: the dialog for picking a collection's name and icon.
#include <utility>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cITSStateRenderer;

struct cGZMessage {  // guess
    uint32 m0;
    uint32 data;
    uint32 type;
    long data2;
};

class cIGZWin;

struct cRect {  // guess
    long mLeft;    // guess
    long mTop;     // guess
    long mRight;   // guess
    long mBottom;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win_3();
    virtual void Win_4();
    virtual void Win_5();
    virtual void Win_6();
    virtual void Win_7();
    virtual uint32 GetID();  // guess
    virtual void Win_9();
    virtual void Win_10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual uint32 GetFlags();  // guess
    virtual void Win_13();
    virtual cRect* GetArea();  // guess
    virtual void Win_15();
    virtual void Win_16();
    virtual void Win_17();
    virtual void Win_18();
    virtual void Win_19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
    virtual void Win_21();
    virtual void Win_22();
    virtual void Win_23();
    virtual void Win_24();
    virtual void Win_25();
    virtual void Win_26();
    virtual void Win_27();
    virtual void Win_28();
    virtual void Win_29();
    virtual void Win_30();
    virtual void Win_31();
    virtual void Win_32();
    virtual void Win_33();
    virtual void Win_34();
    virtual void Win_35();
    virtual void Win_36();
    virtual void Win_37();
    virtual void Win_38();
    virtual void Win_39();
    virtual void Win_40();
    virtual void Win_41();
    virtual void Win_42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win_44();
    virtual void Win_45();
    virtual void Win_46();
    virtual void Win_47();
    virtual void Win_48();
    virtual void Win_49();
    virtual void Win_50();
    virtual void Win_51();
    virtual void Win_52();
    virtual void Win_53();
    virtual void Win_54();
    virtual void Win_55();
    virtual void Win_56();
    virtual void Win_57();
    virtual void Win_58();
    virtual void Win_59();
    virtual void Win_60();
    virtual void Win_61();
    virtual void Win_62();
    virtual void Win_63();
    virtual void Win_64();
    virtual void Win_65();
    virtual void Win_66();
    virtual void Win_67();
    virtual void Win_68();
    virtual void Win_69();
    virtual void SendMsg(cIGZWin* target, uint32 type, int data1, int data2);  // guess
    virtual void Win_71();
    virtual void Win_72();
    virtual void Win_73();
    virtual void Win_74();
    virtual void Win_75();
    virtual void Win_76();
    virtual void Win_77();
    virtual void Win_78();
    virtual void SetID(uint32 id);  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void IGZDialogWindow_3();
    virtual void IGZDialogWindow_4();
    virtual void IGZDialogWindow_5();
    virtual void IGZDialogWindow_6();
    virtual void IGZDialogWindow_7();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int visible);  // guess
};

class cRZWinProc4;

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void IGZWinProcOwner_3();
    virtual void IGZWinProcOwner_4();
    virtual void IGZWinProcOwner_5();
    virtual void IGZWinProcOwner_6();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* obj, int value);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess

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

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();  // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);                // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);       // guess
    virtual void Grid31();
    virtual bool IsValidIndex(uint32 index);                            // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);      // guess
    virtual void PreviousPage();                                        // guess
    virtual void NextPage();                                            // guess
    virtual void Reset(bool refresh);                                   // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                            // guess
    virtual uint32 GetSliderThumbImageID();                             // guess
    virtual uint32 GetSliderContainerImageID();                         // guess
    virtual void SetCustomFlag(bool value);                             // guess
    virtual void SetViewMode(uint32 mode, bool remember);               // guess

    bool HasStyle(uint32 flag, bool value);                             // guess
    void SetStyle(uint32 flag, bool value);                             // guess
    void Select(uint32 index, bool select, bool keep, bool notify);     // guess
    bool IsSelected(uint32 index);                                      // guess
    int GetSelectionMode();                                             // guess
    void ClearSelection();                                              // guess

    std::pair<cIGZWin*, cIGZUnknown*>* mItems;  // guess
    char pad14[8];
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    char pad28[0xc];
    int mLayout[8];         // guess
    cIGZWin* mOwner;        // guess
    char pad58[8];
    cWinPtr<cIGZWin> mScrollbar;     // guess
    cWinPtr<cIGZWin> mSlider;        // guess
    cWinPtr<cIGZWin> mViewButton0;   // guess
    cWinPtr<cIGZWin> mViewButton1;   // guess
    char pad70[8];
    uint32 mSavedViewMode;  // guess
    char pad7c[0xc8];
    cWinPtr<cIGZWin> mScrollbarParent;  // guess
    cWinPtr<cIGZWin> mSliderParent;     // guess
    char pad14c[0x14];
};

template <class T>
class cLocalRef {  // guess
public:
    cLocalRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cLocalRef() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;  // guess
};

class cITSCollectionIcon : public cIGZUnknown {  // guess
public:
    virtual void SetIndex(uint32 index);  // guess
    virtual uint32 GetIndex();  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual void CollectionIcon_6();
    virtual cIGZWin* GetWindow();  // guess
};

class cTSCollectionIconBase : public cIGZUnknown {  // guess
public:
    virtual void Base_3();
    uint32 mRefCount;  // guess
};

class cTSCollectionIcon : public cTSCollectionIconBase, public cITSCollectionIcon {  // guess
public:
    cTSCollectionIcon();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[6];  // guess
};

class cITSNameDialog : public cIGZUnknown {  // guess
public:
    virtual void NameDialog_3();
    virtual void NameDialog_4();
    virtual bool SetName(cIGZWin* window);  // guess
    virtual void SetCaption(cRZString& caption);  // guess
    virtual void NameDialog_7();
    virtual bool IsValid();  // guess
    virtual void Attach(cIGZWin* owner);  // guess
    virtual void NameDialog_10();
    virtual cRZWinProc4* AsWinProc();  // guess
};

class cITSIconButton : public cIGZUnknown {  // guess
public:
    virtual void IconButton_3();
    virtual void IconButton_4();
    virtual void IconButton_5();
    virtual void IconButton_6();
    virtual void IconButton_7();
    virtual void IconButton_8();
    virtual void SetChecked(bool checked);  // guess
    virtual bool IsChecked();  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cITSModeHandler : public cIGZUnknown {  // guess
public:
    virtual void ModeHandler_3();
    virtual void ModeHandler_4();
    virtual void ModeHandler_5();
    virtual bool Apply(int index, uint32 value);  // guess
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
    virtual void SimulatorMode_18();
    virtual void SimulatorMode_19();
    virtual void SimulatorMode_20();
    virtual void SimulatorMode_21();
    virtual void SimulatorMode_22();
    virtual int GetMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void WinMgr_4();
    virtual void WinMgr_5();
    virtual void WinMgr_6();
    virtual void WinMgr_7();
    virtual void WinMgr_8();
    virtual void WinMgr_9();
    virtual void WinMgr_10();
    virtual void WinMgr_11();
    virtual void WinMgr_12();
    virtual void WinMgr_13();
    virtual void WinMgr_14();
    virtual void WinMgr_15();
    virtual void WinMgr_16();
    virtual void WinMgr_17();
    virtual void WinMgr_18();
    virtual void WinMgr_19();
    virtual void WinMgr_20();
    virtual void WinMgr_21();
    virtual void WinMgr_22();
    virtual void WinMgr_23();
    virtual void WinMgr_24();
    virtual void WinMgr_25();
    virtual void WinMgr_26();
    virtual void WinMgr_27();
    virtual void WinMgr_28();
    virtual void WinMgr_29();
    virtual void WinMgr_30();
    virtual void WinMgr_31();
    virtual void WinMgr_32();
    virtual void WinMgr_33();
    virtual void WinMgr_34();
    virtual void WinMgr_35();
    virtual void WinMgr_36();
    virtual void WinMgr_37();
    virtual void WinMgr_38();
    virtual void WinMgr_39();
    virtual void WinMgr_40();
    virtual void WinMgr_41();
    virtual cIGZWin* DoModal(cIGZWin* window);  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void ModeSource_3();
    virtual void ModeSource_4();
    virtual void ModeSource_5();
    virtual void ModeSource_6();
    virtual void ModeSource_7();
    virtual void ModeSource_8();
    virtual cITSModeHandler* GetHandler();  // guess
};

class cModeSourceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* operator->() const { return mPtr; }
    operator cITSModeSource*() const { return mPtr; }
    cITSModeSource* mPtr;
};

bool GetWindowCaption(cIGZWin* window, cRZString& caption);  // guess

class cITSWinProcCollectionDialog : public cIGZUnknown {  // guess
public:
    virtual bool Show(cIGZDialogWindow** dialog, bool large) = 0;  // guess
    virtual void Init(cIGZWin* window) = 0;  // guess
    virtual void SetFlags(uint32 flags) = 0;  // guess
    virtual bool DoModal() = 0;  // guess
    virtual bool SetName(cIGZWin* window) = 0;  // guess
    virtual bool ApplySelection(uint32 value) = 0;  // guess
    virtual uint32 GetFlags() = 0;                  // guess
};

class cTSWinProcCollectionDialog : public cTSWinProcGrid, public cITSWinProcCollectionDialog {
public:
    cTSWinProcCollectionDialog();
    virtual ~cTSWinProcCollectionDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);

    virtual bool Show(cIGZDialogWindow** dialog, bool large);
    virtual void Init(cIGZWin* window);
    virtual void SetFlags(uint32 flags);
    virtual bool DoModal();
    virtual bool SetName(cIGZWin* window);
    virtual bool ApplySelection(uint32 value);
    virtual uint32 GetFlags();  // guess

    bool EnableOkButton();  // guess
    void LoadIcons();  // guess

    bool mbShowing;  // guess
    bool mbDirty;  // guess
    cRect mArea;  // guess
    uint32 mIconCount;  // guess
    int mSelected;  // guess
    cWinPtr<cITSNameDialog> mNameDialog;  // guess
    cWinPtr<cITSIconButton> mButtonA;  // guess
    cWinPtr<cITSIconButton> mButtonB;  // guess
    uint32 mFlags;  // guess
};

cTSWinProcCollectionDialog::cTSWinProcCollectionDialog() {}  // guess

cTSWinProcCollectionDialog::~cTSWinProcCollectionDialog() throw() {}  // guess

bool cTSWinProcCollectionDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2cad02c4) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcCollectionDialog*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcCollectionDialog::Init(void* a, void* b) {
    if (!cTSWinProcGrid::Init(a, b)) return false;
    mLayout[0] = 2;
    mLayout[1] = 2;
    mLayout[2] = 2;
    mLayout[3] = 2;
    mLayout[4] = 10;
    mLayout[5] = 10;
    mLayout[6] = 2;
    mLayout[7] = 2;
    SetStyle(3, false);
    cWinPtr<cIGZWinProcOwner> owner;
    if (mOwner->GetChildAs(0xa3, 0x5386d516, (void**)owner.AsPPObj())) {
        cITSResourceFactory* factory = GetResourceFactory();
        if (factory->CreateInstance(0xecc9de13, 0xecc9de0f, (void**)mNameDialog.AsPPObj())) {
            if (owner->SetWinProc(mNameDialog->AsWinProc())) mNameDialog->Attach(mOwner);
        }
    }
    mOwner->GetChildAs(0xb1, 0x8810, (void**)mButtonA.AsPPObj());
    mOwner->GetChildAs(0xb2, 0x8810, (void**)mButtonB.AsPPObj());
    return true;
}

bool cTSWinProcCollectionDialog::Shutdown(void* a, void* b) {
    mNameDialog = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcCollectionDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
        default:
            return cTSWinProcGrid::onCommand(window, message);
        case 0x4cad05e3:
        {
            uint32 index = message.type;
            mSelected = index < mIconCount ? index : -1;
            for (uint32 i = 0; i < mItemsPerPage; i++) {
                cIGZUnknown* item = mItems[i].second;
                if (item) {
                    cRZAutoRefCount<cITSCollectionIcon> icon;
                    if (item->QueryInterface(0x4cad05dd, (void**)icon.AsPPObj())) {
                        icon->SetSelected(icon->GetIndex() == mSelected);
                    }
                }
            }
        }
        case 0xccc9df07:
            EnableOkButton();
            return true;
    }
}

bool cTSWinProcCollectionDialog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mIconCount) {
        cRZAutoRefCount<cITSCollectionIcon> icon;
        if (item.second->QueryInterface(0x4cad05dd, (void**)icon.AsPPObj())) {
            icon->SetIndex(index);
            icon->SetSelected(mSelected == index);
            return true;
        }
    }
    return false;
}

bool cTSWinProcCollectionDialog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cLocalRef<cITSCollectionIcon> icon(new cTSCollectionIcon);
    if (icon) {
        cRZAutoRefCount<cIGZUnknown> window;
        if (icon->QueryInterface(0x22e85d8e, (void**)window.AsPPObj()) &&
            LoadWindow(0x8cabeaee, (int)parent, window, 0, 1)) {
            item.first = icon->GetWindow();
            icon->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

// Not matching yet
bool cTSWinProcCollectionDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.type) {
            case 0xb2:
                if (!mButtonA->IsChecked() && !mButtonB->IsChecked()) mButtonA->SetChecked(true);
                if (mButtonB) {
                    if (mButtonB->IsChecked()) {
                        mFlags |= 0x400;
                    } else {
                        mFlags &= ~0x400;
                    }
                }
                return true;
            case 0xb1:
                if (!mButtonA->IsChecked() && !mButtonB->IsChecked()) mButtonB->SetChecked(true);
                if (mButtonA) {
                    if (mButtonA->IsChecked()) {
                        mFlags |= 0x100;
                    } else {
                        mFlags &= ~0x100;
                    }
                }
                return true;
            case 0xa2:
                ReleaseManageExtra(window, EnableOkButton());
                return true;
            case 0xa1:
                ReleaseManageExtra(window, 0);
                return true;
        }
    }
    return cTSWinProcGrid::DoWinProcMessage(window, message);
}

bool cTSWinProcCollectionDialog::Show(cIGZDialogWindow** dialog, bool large) {
    if (dialog) {
        uint32 id = large ? 0xfeed3000 : 0x8cabeaef;
        if (LoadWindow(id, 0, 0, (cIGZUnknown**)dialog, 1) && *dialog) {
            cIGZWin* window = (*dialog)->GetChild(0);
            if (window) {
                if (window->GetParentWindow()) window->GetParentWindow()->ChildRemove(window);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (window->QueryInterface(0x5386d516, (void**)owner.AsPPObj())) return owner->SetWinProc(this);
            }
        }
    }
    return false;
}

void cTSWinProcCollectionDialog::Init(cIGZWin* window) {
    if (window) {
        mArea = *window->GetArea();
        if (mNameDialog) {
            cRZString caption;
            if (GetWindowCaption(window, caption)) mNameDialog->SetCaption(caption);
        }
        SetFlags(window->GetFlags());
        mbDirty = true;
    }
}

void cTSWinProcCollectionDialog::SetFlags(uint32 flags) {
    mFlags = flags;
    if (mButtonA) mButtonA->SetChecked((flags >> 8) & 1);
    if (mButtonB) mButtonB->SetChecked((flags >> 10) & 1);
}

bool cTSWinProcCollectionDialog::DoModal() {
    if (mOwner && !mbShowing) {
        if (GetSimulatorMode()) {
            int mode = GetSimulatorMode()->GetMode();
            bool live = mode == 1;
            UpdateThumbnailButton(mOwner, 0xa4, live, 0);
            UpdateThumbnailButton(mOwner, 0xa5, mode != 1, 0);
        }
        {
            cWinMgrRef winMgr;
            if (winMgr) {
                mbShowing = true;
                cIGZWin* main = winMgr->GetMainWindow();
                mOwner->SendMsg(main, 0x100, 0, 0);
                LoadIcons();
                cIGZWin* result = winMgr->DoModal(mOwner);
                mbShowing = false;
                return result != 0;
            }
        }
    }
    mbShowing = false;
    return false;
}

bool cTSWinProcCollectionDialog::SetName(cIGZWin* window) {
    if (mNameDialog && mNameDialog->IsValid()) {
        mNameDialog->SetName(window);
        return true;
    }
    return false;
}

bool cTSWinProcCollectionDialog::ApplySelection(uint32 value) {
    if (mSelected < 0) return false;
    bool result = false;
    {
        cModeSourceRef source;
        if (source && source->GetHandler()) result = source->GetHandler()->Apply(mSelected, value);
    }
    return result;
}

uint32 cTSWinProcCollectionDialog::GetFlags() {
    if (mButtonA || mButtonB) {
        if (mButtonA) mButtonA->IsChecked();
        if (mButtonB) mButtonB->IsChecked();
    }
    return mFlags;
}
