// cTSWinProcCollectionsSortDialog: sorts the items of the collections.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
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

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mResource;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();             // guess
    virtual void SetCaption(const cIGZString& text);    // guess
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void UpdateGrid();  // guess
};

class cRZWinProc4 : public cIGZUnknown {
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
    virtual void Proc13();
    virtual void Proc14();
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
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

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SelectIndex(int index, bool a, bool b, bool c);  // guess
    void Attach(cIGZWin* window, uint32 id);               // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    cRZAutoRefCount<cIGZWin> mDialog;  // guess
    uint32 mUnknown0c;  // guess
    uint32 mUnknown10;  // guess

    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();              // guess
    virtual bool OnButtonPressed(uint32 id);     // guess
    virtual void OnOk();                         // guess
    virtual void OnCancel();                     // guess
};

class cTSWinProcSortDialog : public cTSWinProcBaseDialog {
public:
    enum eMoveDir { kMoveDir0, kMoveDir1, kMoveDir2, kMoveDir3 };  // guess

    cTSWinProcSortDialog();
    virtual ~cTSWinProcSortDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual void UpdateData();                                   // guess
    virtual void UpdateControls();                               // guess
    virtual bool GetSelName(cRZString& name);                    // guess
    virtual uint32 DoMove(uint32 index, eMoveDir dir);           // guess
    virtual bool GetCaptionText(cRZString& text);                // guess
    virtual void UpdateButtons();                                // guess
    virtual void UpdateSelName();                                // guess
    virtual void UpdateCaption();                                // guess
    virtual void OnSelChange();                                  // guess
    virtual void OnMove(eMoveDir dir);                           // guess

    int GetSelIdx();      // guess
    bool CanMoveLeft();   // guess
    bool CanMoveRight();  // guess

    cRZAutoRefCount<cTSWinProcGrid> mGrid;  // guess
    cWinPtr<cIGZWin> mCaptionWin;           // guess
    cWinPtr<cIGZWin> mSelNameWin;           // guess
    cWinPtr<cIGZWin> mLeftButton;           // guess
    cWinPtr<cIGZWin> mUpButton;             // guess
    cWinPtr<cIGZWin> mRightButton;          // guess
    cWinPtr<cIGZWin> mDownButton;           // guess
    cRZString mName;                        // guess
};

class cITSBinFilter : public cIGZUnknown {};  // guess

struct cCollectionRef {  // guess
    ~cCollectionRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;  // guess
};

class cTSWinProcCollectionsGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcCollectionsGrid();
    void SetCollections(std::vector<cCollectionRef>& collections);  // guess
    void SelectCollection(const cGZPersistResourceKey& key);        // guess

    char mUnknown0c[0x168 - 0x0c];  // guess
};

class cITSCollectionManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void GetCollections(std::vector<cCollectionRef>& collections, cITSBinFilter* filter, bool all);  // guess
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual uint32 MoveCollection(uint32 index, cTSWinProcSortDialog::eMoveDir dir,
                                  std::vector<cCollectionRef>& collections);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual cITSCollectionManager* GetCollectionManager();  // guess
};

cITSDialogSource* GetDialogSource();
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool enabled, uint32 flags);
bool GetWindowCaption(cIGZWin* window, cRZString& caption);

class cITSWinProcCollectionsSortDialog : public cIGZUnknown {  // guess
public:
    virtual void Reset() = 0;                                                  // guess
    virtual void SetFilter(cITSBinFilter* filter) = 0;                         // guess
    virtual void SelectCollection(const cGZPersistResourceKey& key) = 0;       // guess
    virtual void Collections06();
    virtual bool GetSelectedCollection(cGZPersistResourceKey& key) = 0;        // guess
};

class cTSWinProcCollectionsSortDialog : public cTSWinProcSortDialog,
                                        public cITSWinProcCollectionsSortDialog {
public:
    cTSWinProcCollectionsSortDialog();
    virtual ~cTSWinProcCollectionsSortDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();  // guess
    virtual void UpdateData();  // guess
    virtual bool GetSelName(cRZString& name);  // guess
    virtual uint32 DoMove(uint32 index, eMoveDir dir);  // guess
    virtual void Reset();  // guess
    virtual void SetFilter(cITSBinFilter* filter);  // guess
    virtual void SelectCollection(const cGZPersistResourceKey& key);  // guess
    virtual bool GetSelectedCollection(cGZPersistResourceKey& key);  // guess

    void SetGridCtrl(cTSWinProcGrid* grid);  // guess
    cIGZWin* GetSelCollection();             // guess

    cRZAutoRefCount<cITSCollectionManager> mManager;  // guess
    cRZAutoRefCount<cITSBinFilter> mFilter;           // guess
    std::vector<cCollectionRef> mCollections;         // guess
    cGZPersistResourceKey mSelected;                  // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcCollectionsSortDialog::cTSWinProcCollectionsSortDialog() {}  // guess

bool cTSWinProcCollectionsSortDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb1679ac0) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcCollectionsSortDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcCollectionsSortDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcSortDialog::onAttach(window, message)) return false;
    cRZAutoRefCount<cIGZWin> gridWindow;
    if (!mDialog->GetChildAs(0x100000a3, 0x5386d516, (void**)gridWindow.AsPPObj())) return false;
    cTSWinProcCollectionsGrid* grid = new cTSWinProcCollectionsGrid;
    grid->Attach(gridWindow, 0x8cabeaee);
    SetGridCtrl(grid);
    UpdateThumbnailButton(mDialog, 0x10000001, false, 0);
    UpdateThumbnailButton(mDialog, 0x10000002, true, 0);
    return true;
}

bool cTSWinProcCollectionsSortDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mCollections.clear();
    mManager = 0;
    mFilter = 0;
    return cTSWinProcSortDialog::onDetach(window, message);
}

uint32 cTSWinProcCollectionsSortDialog::GetUIScriptID() {
    return 0xfeed3001;
}

void cTSWinProcCollectionsSortDialog::UpdateData() {
    mCollections.clear();
    if (!mManager) {
        cITSDialogSource* source = GetDialogSource();
        mManager = source ? source->GetCollectionManager() : 0;
    }
    if (mManager) mManager->GetCollections(mCollections, mFilter, true);
    cTSWinProcGrid* current = mGrid;
    cRZAutoRefCount<cTSWinProcCollectionsGrid> grid;
    if (current && current->QueryInterface(0x11658f0f, (void**)grid.AsPPObj())) {
        grid->SetCollections(mCollections);
        grid->UpdateGrid();
        grid->SelectCollection(mSelected);
    }
}

bool cTSWinProcCollectionsSortDialog::GetSelName(cRZString& name) {
    cIGZWin* selected = GetSelCollection();
    return selected && GetWindowCaption(selected, name) ? true : false;
}

uint32 cTSWinProcCollectionsSortDialog::DoMove(uint32 index, eMoveDir dir) {
    return mManager->MoveCollection(index, dir, mCollections);
}

void cTSWinProcCollectionsSortDialog::Reset() {
    mCollections.clear();
}

void cTSWinProcCollectionsSortDialog::SetFilter(cITSBinFilter* filter) {
    mFilter = filter;
    mCollections.clear();
}

void cTSWinProcCollectionsSortDialog::SelectCollection(const cGZPersistResourceKey& key) {
    mSelected = key;
}

bool cTSWinProcCollectionsSortDialog::GetSelectedCollection(cGZPersistResourceKey& key) {
    cIGZWin* selected = GetSelCollection();
    if (selected) {
        key = selected->GetKey();
        return true;
    }
    return false;
}
