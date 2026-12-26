// cTSWinProcNeighborhoodUCPSubPanelCANHObjects: the neighborhood control panel's object page.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    uint32 data;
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetDescendantAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();           // guess
    virtual bool IsVisible();            // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int flags);
    void Unregister(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];  // guess
};

class cITSCollectionList : public cIGZUnknown {  // guess
};

void AttachCollectionList(cIGZWin* window, uint32 id, cITSCollectionList* list);

class cCollectionListFront {  // guess
public:
    virtual void FrontUnknown00();
    char mData[0x15c];
};

class cTSCatalogCollectionList : public cCollectionListFront, public cITSCollectionList {  // guess
public:
    cTSCatalogCollectionList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mMore[0x38];
};

class cTSUndoRedo {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Undo();  // guess
    virtual void Redo();  // guess
    virtual void Unknown07();
    virtual bool CanUndo();  // guess
    virtual bool CanRedo();  // guess
};

class cTSSimulatorMode {
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual cTSUndoRedo* GetUndoRedo();  // guess
};

cTSSimulatorMode* GetSimulatorMode();

class cTSLotTool {  // guess
public:
    virtual void Tool00();
    virtual void Tool01();
    virtual void Tool02();
    virtual void Tool03();
    virtual void Tool04();
    virtual void Tool05();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual void Tool10();
    virtual void Tool11();
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual void Tool15();
    virtual void Tool16();
    virtual void SetShown(bool shown);  // guess
};

class cTSBuildMode {  // guess
public:
    virtual void Build00();
    virtual void Build01();
    virtual void Build02();
    virtual void Build03();
    virtual void Build04();
    virtual void Build05();
    virtual void Build06();
    virtual void Build07();
    virtual void Build08();
    virtual void Build09();
    virtual void Build10();
    virtual void Build11();
    virtual void Build12();
    virtual void Build13();
    virtual void Build14();
    virtual void Build15();
    virtual void Build16();
    virtual void Build17();
    virtual void Build18();
    virtual void Build19();
    virtual void Build20();
    virtual void Build21();
    virtual void Build22();
    virtual void Build23();
    virtual void Build24();
    virtual void Build25();
    virtual void Build26();
    virtual void Build27();
    virtual void Build28();
    virtual void Build29();
    virtual cTSLotTool* GetTool();  // guess
};

class cServiceRef {
public:
    void Release();
};

class cBuildModeRef : public cServiceRef {  // guess
public:
    cBuildModeRef();
    ~cBuildModeRef();
    cTSBuildMode* mPtr;
};

// guess: a reference that is emptied before it is filled again
template <class T>
class cRefSlot {
public:
    cRefSlot() : mPtr(0) {}
    void** Receive() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void Proc08();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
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

class cITSWinProcNeighborhoodSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel() = 0;  // guess
    virtual void SubPanel04();
    virtual void SubPanel05();
    virtual void SetVisible(bool visible) = 0;
};

class cTSWinProcNeighborhoodSubPanel : public cRZWinProc4, public cITSWinProcNeighborhoodSubPanel {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;  // 0x0c  guess
};

class cITSWinProcNeighborhoodUCPSubPanelCANHObjects : public cIGZUnknown {  // guess
};

class cTSWinProcNeighborhoodUCPSubPanelCANHObjects
    : public cTSWinProcNeighborhoodSubPanel,
      public cITSWinProcNeighborhoodUCPSubPanelCANHObjects,
      public cIGZMessageTarget2 {
public:
    cTSWinProcNeighborhoodUCPSubPanelCANHObjects();
    virtual ~cTSWinProcNeighborhoodUCPSubPanelCANHObjects();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual void SetVisible(bool visible);
    virtual bool DoMessage(cIGZMessage2* message);

    void RefreshCatalog();                                                  // guess
    void onCatalogItemSelected(cIGZWin* window, const cGZMessage& message);  // guess
    bool OnItemSelected(cIGZWin* window, const cGZMessage& message);         // guess
    void RefreshUndoRedoStatus();                                            // guess
    void PrepareBackgroundsAndCatalog();                                     // guess
    void SelectTool(unsigned long id);                                       // guess
    void SetObjectSort(long sort);                                           // guess
    void ToggleSortButton(unsigned long id);                                 // guess

    cRZAutoRefCount<cITSCollectionList> mCollectionList;  // 0x18  guess
    cTSUndoRedo* mUndoRedo;                               // 0x1c  guess
    cTSMessageRegistration mRegistration;                 // 0x20  guess
    int mSelected;                                        // 0x28  guess
    cRefSlot<cIGZUnknown> mUndoButton;                    // 0x2c  guess
    cRefSlot<cIGZUnknown> mRedoButton;                    // 0x30  guess
    cRefSlot<cIGZUnknown> mSortButtonA;                   // 0x34  guess
    cRefSlot<cIGZUnknown> mSortButtonB;                   // 0x38  guess
    cRefSlot<cIGZUnknown> mSortButtonC;                   // 0x3c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcNeighborhoodUCPSubPanelCANHObjects::cTSWinProcNeighborhoodUCPSubPanelCANHObjects() {}

bool cTSWinProcNeighborhoodUCPSubPanelCANHObjects::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xad51adc6) return cTSWinProcNeighborhoodSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodUCPSubPanelCANHObjects*>(this);
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodUCPSubPanelCANHObjects::Init(cIGZWin* window, cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mRegistration.Register(this, 0);
        mCollectionList = new cTSCatalogCollectionList;
        if (mCollectionList) AttachCollectionList(window, 0x2d51756d, mCollectionList);
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode) mUndoRedo = mode->GetUndoRedo();
        mWindow->GetChildAs(0xa1, 0x8810, mUndoButton.Receive());
        mWindow->GetChildAs(0xa2, 0x8810, mRedoButton.Receive());
        mWindow->GetDescendantAs(0xb4, 0x22ba0121, mSortButtonA.Receive());
        mWindow->GetDescendantAs(0xb5, 0x22ba0121, mSortButtonB.Receive());
        mWindow->GetDescendantAs(0xb1, 0x22ba0121, mSortButtonC.Receive());
        mSelected = -1;
        PrepareBackgroundsAndCatalog();
        RefreshPanel();
        return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodUCPSubPanelCANHObjects::Shutdown(cIGZWin* window, cGZMessage& message) {
    mCollectionList = 0;
    mWindow = 0;
    mRegistration.Unregister(this, 0);
    return true;
}

bool cTSWinProcNeighborhoodUCPSubPanelCANHObjects::onCommand(cIGZWin* window,
                                                             const cGZMessage& message) {
    switch (message.type) {
    case 0x8c73179e:
        RefreshUndoRedoStatus();
        return true;
    case 0x287259f7:
        return cRZWinProc4::onDetach(window, message);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x977cae0:
        return OnItemSelected(window, message);
    }
    return false;
}

bool cTSWinProcNeighborhoodUCPSubPanelCANHObjects::onBtnClickedID(cIGZWin* window,
                                                                  const cGZMessage& message) {
    switch (message.data) {
    case 0xa1:
        if (mUndoRedo && mUndoRedo->CanUndo()) mUndoRedo->Undo();
        break;
    case 0xa2:
        if (mUndoRedo && mUndoRedo->CanRedo()) mUndoRedo->Redo();
        break;
    case 0xa4:
        SelectTool(0x40);
        break;
    case 0xa5:
        SelectTool(0x3f);
        break;
    case 0xa100:
        SetObjectSort(0x42);
        ToggleSortButton(0xa100);
        break;
    case 0xa200:
        SetObjectSort(0x43);
        ToggleSortButton(0xa200);
        break;
    case 0xa300:
        SetObjectSort(0x44);
        ToggleSortButton(0xa300);
        break;
    case 0xa400:
        SetObjectSort(0x45);
        ToggleSortButton(0xa400);
        break;
    case 0xa500:
        SetObjectSort(0x46);
        ToggleSortButton(0xa500);
        break;
    }
    return true;
}

void cTSWinProcNeighborhoodUCPSubPanelCANHObjects::RefreshPanel() {
    RefreshCatalog();
}

void cTSWinProcNeighborhoodUCPSubPanelCANHObjects::SetVisible(bool visible) {
    if (mWindow) {
        cBuildModeRef buildMode;
        if (buildMode.mPtr && buildMode.mPtr->GetTool())
            buildMode.mPtr->GetTool()->SetShown(visible);
        if (visible) {
            mWindow->ShowWindow(1);
            SelectTool(0x3f);
            RefreshPanel();
        } else {
            mWindow->HideWindow();
        }
    }
}

bool cTSWinProcNeighborhoodUCPSubPanelCANHObjects::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRZAutoRefCount<cIGZUnknown> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
            switch (message->GetType()) {
            case 0x2cede590:
                if (mWindow->IsVisible()) SelectTool(0x3f);
                break;
            case 0xcede592:
                if (mWindow->IsVisible()) SelectTool(0x40);
                break;
            case 0x98:
                RefreshCatalog();
                return true;
            }
        }
    }
    return false;
}
