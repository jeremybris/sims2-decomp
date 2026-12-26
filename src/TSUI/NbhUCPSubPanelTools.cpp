// cTSWinProcNeighborhoodUCPSubPanelTools: the neighborhood control panel's tool page.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasValue();  // guess
    virtual int GetData1();   // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];                                         // guess
};

class cTSWantMessage : public cIGZUnknown {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();  // guess
    virtual void Want04();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();  // guess
    virtual void Want07();  // guess
    virtual void Want08();  // guess
    virtual void Want09();  // guess
    virtual void Want10();  // guess
    virtual void SetValue(bool value);  // guess
    virtual void Want12();  // guess
    virtual void Want13();  // guess
    virtual void Want14();  // guess
    virtual void Want15();  // guess
    virtual void SetData(long data);  // guess
    virtual void Want17();  // guess
    virtual void Want18();  // guess
    virtual void Want19();  // guess
    virtual void Want20();  // guess
    virtual void Want21();  // guess
    virtual void Want22();  // guess
    virtual void Want23();  // guess
    virtual void Want24();  // guess
    virtual void Want25();  // guess
    virtual void Want26();  // guess
    virtual void Want27();  // guess
    virtual void Want28();  // guess
    virtual void Want29();  // guess
    virtual void SetString(cIGZString* text);  // guess
    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();  // guess
    virtual void Server01();  // guess
    virtual void Server02();  // guess
    virtual void Server03();  // guess
    virtual void Post(cTSWantMessage* message, void* target);              // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};

cTSMessageServer* GetMessageServer();

// Holds one reference for as long as it lives.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cStreamVersion;
class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();  // guess
    virtual void Win04();  // guess
    virtual void Win05();  // guess
    virtual void Win06();  // guess
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual void Win08();  // guess
    virtual void Win09();  // guess
    virtual void Win10();  // guess
    virtual void Win11();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void Win21();  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual void Win38();  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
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

class cITSWinProcNeighborhoodSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SubPanel04();              // guess
    virtual void SubPanel05();              // guess
    virtual void SetVisible(bool visible);  // guess
};

class cTSWinProcNeighborhoodSubPanel : public cRZWinProc4, public cITSWinProcNeighborhoodSubPanel {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

// An interface pointer that is emptied before it is filled again.
template <class T>
class cRefSlot {  // guess
public:
    cRefSlot() : mPtr(0) {}
    ~cRefSlot() {
        if (mPtr) mPtr->Release();
    }
    void** Receive() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cStreamVersion : public cIGZUnknown {  // guess
public:
    cStreamVersion(uint32 version);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[4];  // guess
};

class cITSTool {  // guess
public:
    virtual void Tool00();  // guess
    virtual void Tool01();  // guess
    virtual void Tool02();  // guess
    virtual void Tool03();  // guess
    virtual void Tool04();  // guess
    virtual void Tool05();  // guess
    virtual void Tool06();  // guess
    virtual void Tool07();  // guess
    virtual void Tool08();  // guess
    virtual void Tool09();  // guess
    virtual void Tool10();  // guess
    virtual void Tool11();  // guess
    virtual void Tool12();  // guess
    virtual void Tool13();  // guess
    virtual void Tool14();  // guess
    virtual uint32 GetID();  // guess
};

class cITSToolOwner {  // guess
public:
    virtual void Owner00();  // guess
    virtual void Owner01();  // guess
    virtual void Owner02();  // guess
    virtual void Owner03();  // guess
    virtual void Owner04();  // guess
    virtual cITSTool* GetTool();  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();  // guess
    virtual void Mode01();  // guess
    virtual void Mode02();  // guess
    virtual void Mode03();  // guess
    virtual void Mode04();  // guess
    virtual void Mode05();  // guess
    virtual void Mode06();  // guess
    virtual void Mode07();  // guess
    virtual void Mode08();  // guess
    virtual void Mode09();  // guess
    virtual void Mode10();  // guess
    virtual void Mode11();  // guess
    virtual void Mode12();  // guess
    virtual void Mode13();  // guess
    virtual void Mode14();  // guess
    virtual void Mode15();  // guess
    virtual void Mode16();  // guess
    virtual void Mode17();  // guess
    virtual void Mode18();  // guess
    virtual void Mode19();  // guess
    virtual void Mode20();  // guess
    virtual void Mode21();  // guess
    virtual void Mode22();  // guess
    virtual void Mode23();  // guess
    virtual void Mode24();  // guess
    virtual void Mode25();  // guess
    virtual void Mode26();  // guess
    virtual void Mode27();  // guess
    virtual void Mode28();  // guess
    virtual void Mode29();  // guess
    virtual void Mode30();  // guess
    virtual void Mode31();  // guess
    virtual void Mode32();  // guess
    virtual void Mode33();  // guess
    virtual void Mode34();  // guess
    virtual void Mode35();  // guess
    virtual cITSToolOwner* GetToolOwner();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSNeighborhood {  // guess
public:
    virtual void Hood00();  // guess
    virtual void Hood01();  // guess
    virtual void Hood02();  // guess
    virtual void Hood03();  // guess
    virtual void Hood04();  // guess
    virtual void Hood05();  // guess
    virtual void Hood06();  // guess
    virtual void Hood07();  // guess
    virtual void Hood08();  // guess
    virtual void Hood09();  // guess
    virtual void Hood10();  // guess
    virtual void Hood11();  // guess
    virtual void Hood12();  // guess
    virtual void Hood13();  // guess
    virtual void Hood14();  // guess
    virtual void Hood15();  // guess
    virtual void Hood16();  // guess
    virtual void Hood17();  // guess
    virtual void Hood18();  // guess
    virtual void Hood19();  // guess
    virtual void Hood20();  // guess
    virtual void Hood21();  // guess
    virtual void Hood22();  // guess
    virtual void Hood23();  // guess
    virtual void Hood24();  // guess
    virtual void Hood25();  // guess
    virtual void Hood26();  // guess
    virtual void Hood27();  // guess
    virtual void Hood28();  // guess
    virtual void Hood29();  // guess
    virtual void Hood30();  // guess
    virtual bool IsLocked();  // guess
};

class cITSNeighborhoodInfo {  // guess
public:
    virtual void Info00();  // guess
    virtual void Info01();  // guess
    virtual void Info02();  // guess
    virtual void Info03();  // guess
    virtual void Info04();  // guess
    virtual void Info05();  // guess
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();  // guess
    virtual void System01();  // guess
    virtual void System02();  // guess
    virtual void System03();  // guess
    virtual void System04();  // guess
    virtual void System05();  // guess
    virtual void System06();  // guess
    virtual void System07();  // guess
    virtual void System08();  // guess
    virtual void System09();  // guess
    virtual void System10();  // guess
    virtual void System11();  // guess
    virtual void System12();  // guess
    virtual void System13();  // guess
    virtual void System14();  // guess
    virtual void System15();  // guess
    virtual void System16();  // guess
    virtual void System17();  // guess
    virtual void System18();  // guess
    virtual void System19();  // guess
    virtual void System20();  // guess
    virtual void System21();  // guess
    virtual void System22();  // guess
    virtual cITSNeighborhoodInfo* GetInfo();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);

class cITSWinProcToolOptions : public cIGZUnknown {  // guess
public:
    virtual void Options03();                 // guess
    virtual bool HasOption(int option);       // guess
};

class cTSWinProcOptionGrid {  // guess
public:
    virtual void Base00();  // guess
    char mData[0x15c];      // guess
};

class cTSWinProcToolGrid : public cTSWinProcOptionGrid, public cITSWinProcToolOptions {  // guess
public:
    cTSWinProcToolGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mMore[0x28];  // guess
};

// Reference holder that can be copied.
template <class T>
class cRefPtr {  // guess
public:
    cRefPtr() : mPtr(0) {}
    ~cRefPtr() {
        if (mPtr) mPtr->Release();
    }
    cRefPtr& operator=(T* other);
    cRefPtr& operator=(const cRefPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcNeighborhoodUCPSubPanelTools : public cIGZUnknown {};  // guess

class cTSWinProcNeighborhoodUCPSubPanelTools : public cTSWinProcNeighborhoodSubPanel,
                                               public cITSWinProcNeighborhoodUCPSubPanelTools,
                                               public cIGZMessageTarget2 {
public:
    cTSWinProcNeighborhoodUCPSubPanelTools();
    virtual ~cTSWinProcNeighborhoodUCPSubPanelTools() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual bool DoMessage(cIGZMessage2* message);

    void SelectTool(uint32 id, cIGZUnknown* data);  // guess
    void SetPanel(long panel);                      // guess
    void SetLotCatalogSort(long sort);              // guess
    void Resize();                                  // guess

    long mPanel;                                     // guess
    long mSort;                                      // guess
    cRefPtr<cITSWinProcToolOptions> mCurrentGrid;  // guess
    cRefPtr<cITSWinProcToolOptions> mFirstGrid;    // guess
    cRefPtr<cITSWinProcToolOptions> mSecondGrid;   // guess
};

cTSWinProcNeighborhoodUCPSubPanelTools::cTSWinProcNeighborhoodUCPSubPanelTools() {}  // guess

cTSWinProcNeighborhoodUCPSubPanelTools::~cTSWinProcNeighborhoodUCPSubPanelTools() throw() {}  // guess

bool cTSWinProcNeighborhoodUCPSubPanelTools::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0xc8ffd4e:
        *out = static_cast<cITSWinProcNeighborhoodUCPSubPanelTools*>(this);
        break;
    default:
        return cTSWinProcNeighborhoodSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodUCPSubPanelTools::Init(cIGZWin* window, cGZMessage& message) {
    if (window) {
        mFirstGrid = new cTSWinProcToolGrid;
        mSecondGrid = new cTSWinProcToolGrid;
        mCurrentGrid = mFirstGrid;
        cRefSlot<cIGZWin> child;
        cRefSlot<cIGZWin> panel;
        if (window->GetChildAsRecursive(0xc000, 0x22ba0121, panel.Receive()) &&
            panel->GetChildAsRecursive(0xc300, 0x5386d516, child.Receive())) {
            cRefSlot<cIGZUnknown> proc;
            if (mFirstGrid->QueryInterface(0x22e85d8e, proc.Receive())) child->SetWinProc(proc);
        }
        if (window->GetChildAsRecursive(0xf000, 0x22ba0121, panel.Receive()) &&
            panel->GetChildAsRecursive(0xc300, 0x5386d516, child.Receive())) {
            cRefSlot<cIGZUnknown> proc;
            if (mSecondGrid->QueryInterface(0x22e85d8e, proc.Receive())) child->SetWinProc(proc);
        }
        cTSMessageServer* server = GetMessageServer();
        if (server) {
            server->AddNotification(this, 0xec06fdd1);
            server->AddNotification(this, 0x2d790fbd);
            server->AddNotification(this, 0xac4dffc4);
        }
        mPanel = 0;
        mSort = 0;
        return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodUCPSubPanelTools::Shutdown(cIGZWin* window, cGZMessage& message) {
    cTSMessageServer* server = GetMessageServer();
    if (server) {
        server->RemoveNotification(this, 0xec06fdd1);
        server->RemoveNotification(this, 0x2d790fbd);
        server->RemoveNotification(this, 0xac4dffc4);
    }
    mCurrentGrid = 0;
    mFirstGrid = 0;
    mSecondGrid = 0;
    return true;
}

bool cTSWinProcNeighborhoodUCPSubPanelTools::onCommand(cIGZWin* window,
                                                       const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x8c8ffdc6:
        Resize();
        return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodUCPSubPanelTools::onBtnClickedID(cIGZWin* window,
                                                            const cGZMessage& message) {
    uint32 id = message.mData2;
    uint32 index = id - 0xd001;
    if (index <= 0x13) {
        for (uint32 i = 0xd001; i < 0xd015; i++) SetButtonEnabled(mWindow, i, i == id);
        cRefLocal<cStreamVersion> data(new cStreamVersion(index));
        SelectTool(0x4be71e86, data);
        return false;
    }
    switch (id) {
    case 0xc500:
        SetLotCatalogSort(2);
        break;
    case 0xc400:
        SetLotCatalogSort(1);
        break;
    case 0xc100:
        SetPanel(0);
        break;
    case 0xb000:
        SelectTool(0x29638d09, 0);
        break;
    case 0xa000:
        SelectTool(0x8c152f90, 0);
        break;
    case 0xc600:
        SetLotCatalogSort(0);
        break;
    case 0xf100:
        SetPanel(3);
        break;
    case 0xe000:
        SelectTool(0xcd752414, 0);
        break;
    case 0xd700:
        SetPanel(2);
        break;
    case 0xd100:
    case 0xd600:
        SetPanel(1);
        break;
    default:
        return false;
    }
    return true;
}

// Not matching yet
void cTSWinProcNeighborhoodUCPSubPanelTools::RefreshPanel() {
    if (mCurrentGrid && mWindow) {
        bool first = mCurrentGrid->HasOption(1);
        bool second = mCurrentGrid->HasOption(2);
        bool third = mCurrentGrid->HasOption(3);
        bool any = first || second;
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system && system->GetInfo()->GetNeighborhood()->IsLocked()) first = false;
        SetWindowVisible(mWindow, 0xc100, any);
        SetWindowVisible(mWindow, 0xc400, first);
        SetWindowVisible(mWindow, 0xc500, second);
        SetWindowVisible(mWindow, 0xc600, any);
        SetWindowVisible(mWindow, 0xf100, third);
        if (any) {
            if ((mSort == 1 && !first) || (mSort == 2 && !second)) mSort = 0;
        } else {
            mPanel = 1;
        }
    }
    SetPanel(mPanel);
}

bool cTSWinProcNeighborhoodUCPSubPanelTools::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    bool result = false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return result;
    switch (standard->GetType()) {
    case 0x2d790fbd: {
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (!mode || !mode->GetToolOwner()->GetTool() ||
            mode->GetToolOwner()->GetTool()->GetID() != 0x4be71e86) {
            for (uint32 i = 0xd001; i < 0xd015; i++) SetButtonEnabled(mWindow, i, false);
        }
        result = true;
        return result;
    }
    case 0xac4dffc4:
        SetButtonEnabled(mWindow, 0xa000, standard->GetData1() == 0x8c152f90);
        SetButtonEnabled(mWindow, 0xb000, standard->GetData1() == 0x29638d09);
        SetButtonEnabled(mWindow, 0xe000, standard->GetData1() == 0xcd752414);
        result = true;
        return result;
    case 0xec06fdd1:
        if (CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr)) RefreshPanel();
        result = true;
        return result;
    default:
        return result;
    }
    return result;
}
