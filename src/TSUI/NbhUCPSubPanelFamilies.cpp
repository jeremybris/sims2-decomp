// cTSWinProcNeighborhoodUCPSubPanelFamilies: the neighborhood control panel's family page.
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual void Win51();  // guess
    virtual void Win52();  // guess
    virtual uint32 GetID();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void SetID(uint32 id);  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void Win63();  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Win66();  // guess
    virtual void Win67();  // guess
    virtual void Win68();  // guess
    virtual void Win69();  // guess
    virtual void Win70();  // guess
    virtual void Win71();  // guess
    virtual void Win72();  // guess
    virtual void Win73();  // guess
    virtual void Win74();  // guess
    virtual void Win75();  // guess
    virtual void Win76();  // guess
    virtual void Win77();  // guess
    virtual void Win78();  // guess
    virtual void Win79();  // guess
    virtual void Win80();  // guess
    virtual void Win81();  // guess
    virtual void Win82();  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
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

class cITSFamilyGrid : public cIGZUnknown {  // guess
public:
    virtual void Refresh();  // guess
    virtual void Grid04();  // guess
    virtual cIGZWin* GetSelectedWindow();  // guess
};

class cITSWinProcThumbnails : public cIGZUnknown {  // guess
public:
    virtual cITSFamilyGrid* GetGrid();      // guess
    virtual void SetFamilyID(long id);      // guess
    virtual void ClearSelection();          // guess
};

class cTSWinProcFamilyThumbnails {  // guess
public:
    virtual void Base00();  // guess
    char mData[0x15c];      // guess
};

class cTSWinProcNeighborhoodFamilies : public cTSWinProcFamilyThumbnails,
                                       public cITSWinProcThumbnails {  // guess
public:
    cTSWinProcNeighborhoodFamilies();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mMore[0x44];  // guess
};

class cITSFamilyList {  // guess
public:
    virtual void List00();  // guess
    virtual void List01();  // guess
    virtual void List02();  // guess
    virtual void List03();  // guess
    virtual void List04();  // guess
    virtual void List05();  // guess
    virtual void List06();  // guess
    virtual void List07();  // guess
    virtual void List08();  // guess
    virtual void List09();  // guess
    virtual void List10();  // guess
    virtual void List11();  // guess
    virtual void List12();  // guess
    virtual int Find(uint32 id);  // guess
};

class cITSFamilyManager {  // guess
public:
    virtual void Manager00();  // guess
    virtual void Manager01();  // guess
    virtual void Manager02();  // guess
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual uint32 GetFamilyID(int kind, int index);  // guess
};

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
    virtual cITSFamilyManager* GetFamilyManager();  // guess
    virtual void Hood09();  // guess
    virtual void Hood10();  // guess
    virtual void Hood11();  // guess
    virtual void Hood12();  // guess
    virtual void Hood13();  // guess
    virtual void Hood14();  // guess
    virtual void Hood15();  // guess
    virtual void Hood16();  // guess
    virtual void Hood17();  // guess
    virtual int GetType();  // guess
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
    virtual cITSFamilyList* GetFamilyList();  // guess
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
    virtual void Mode36();  // guess
    virtual void Mode37();  // guess
    virtual void Mode38();  // guess
    virtual void Mode39();  // guess
    virtual void Mode40();  // guess
    virtual void Mode41();  // guess
    virtual void Mode42();  // guess
    virtual void Mode43();  // guess
    virtual void Mode44();  // guess
    virtual void Mode45();  // guess
    virtual void Mode46();  // guess
    virtual void Mode47();  // guess
    virtual void Mode48();  // guess
    virtual void Mode49();  // guess
    virtual void Mode50();  // guess
    virtual void Mode51();  // guess
    virtual void Mode52();  // guess
    virtual void Mode53();  // guess
    virtual void Mode54();  // guess
    virtual void Mode55();  // guess
    virtual void Mode56();  // guess
    virtual void Mode57();  // guess
    virtual void Mode58();  // guess
    virtual void Mode59();  // guess
    virtual void Mode60();  // guess
    virtual void Mode61();  // guess
    virtual void Mode62();  // guess
    virtual void Mode63();  // guess
    virtual void Mode64();  // guess
    virtual void Mode65();  // guess
    virtual void Mode66();  // guess
    virtual void Mode67();  // guess
    virtual void Mode68();  // guess
    virtual void Mode69();  // guess
    virtual void Mode70();  // guess
    virtual void Mode71();  // guess
    virtual void Mode72();  // guess
    virtual void Mode73();  // guess
    virtual void Mode74();  // guess
    virtual void Start(uint32 id, int flags);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSDialog : public cIGZUnknown {  // guess
public:
    virtual void Show();  // guess
};

class cITSDialogFactory {  // guess
public:
    virtual void Factory00();  // guess
    virtual void Factory01();  // guess
    virtual void Factory02();  // guess
    virtual void Factory03();  // guess
    virtual void Factory04();  // guess
    virtual void Factory05();  // guess
    virtual void Factory06();  // guess
    virtual void Factory07();  // guess
    virtual void Factory08();  // guess
    virtual void Factory09();  // guess
    virtual void Factory10();  // guess
    virtual void Factory11();  // guess
    virtual void Factory12();  // guess
    virtual void Factory13();  // guess
    virtual void Factory14();  // guess
    virtual void Factory15();  // guess
    virtual void Factory16();  // guess
    virtual void Factory17();  // guess
    virtual void Factory18();  // guess
    virtual void Factory19();  // guess
    virtual void Factory20();  // guess
    virtual void Factory21();  // guess
    virtual cITSDialog* CreateDialogForCas();  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Source00();  // guess
    virtual void Source01();  // guess
    virtual void Source02();  // guess
    virtual void Source03();  // guess
    virtual void Source04();  // guess
    virtual cITSDialogFactory* GetFactory();  // guess
};
cITSDialogSource* GetDialogSource();

void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool visible, uint32 flags);

class cITSWinProcNeighborhoodUCPSubPanelFamilies : public cIGZUnknown {  // guess
public:
    virtual void SetSelectedFamilyID(long id);  // guess
};

class cTSWinProcNeighborhoodUCPSubPanelFamilies
    : public cTSWinProcNeighborhoodSubPanel,
      public cITSWinProcNeighborhoodUCPSubPanelFamilies,
      public cIGZMessageTarget2 {
public:
    cTSWinProcNeighborhoodUCPSubPanelFamilies();
    virtual ~cTSWinProcNeighborhoodUCPSubPanelFamilies() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual void SetVisible(bool visible);
    virtual void SetSelectedFamilyID(long id);
    virtual bool DoMessage(cIGZMessage2* message);

    cRZAutoRefCount<cITSWinProcThumbnails> mThumbnails;  // guess
};

cTSWinProcNeighborhoodUCPSubPanelFamilies::cTSWinProcNeighborhoodUCPSubPanelFamilies() {}  // guess

cTSWinProcNeighborhoodUCPSubPanelFamilies::~cTSWinProcNeighborhoodUCPSubPanelFamilies() throw() {}  // guess

bool cTSWinProcNeighborhoodUCPSubPanelFamilies::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x8c8d456a:
        *out = static_cast<cITSWinProcNeighborhoodUCPSubPanelFamilies*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cTSWinProcNeighborhoodSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodUCPSubPanelFamilies::Init(cIGZWin* window, cGZMessage& message) {
    GetMessageServer()->AddNotification(this, 0xac4dffc4);
    GetMessageServer()->AddNotification(this, 0xac8fc235);
    GetMessageServer()->AddNotification(this, 0xa6);
    GetMessageServer()->AddNotification(this, 0xec1aac03);
    if (window) {
        cRZAutoRefCount<cIGZWin> child;
        if (window->GetChildAs(0xb, 0x5386d516, (void**)child.AsPPObj())) {
            mThumbnails = new cTSWinProcNeighborhoodFamilies;
            if (mThumbnails) {
                cRZAutoRefCount<cIGZUnknown> proc;
                if (mThumbnails->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()))
                    child->SetWinProc(proc);
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodUCPSubPanelFamilies::Shutdown(cIGZWin* window, cGZMessage& message) {
    GetMessageServer()->RemoveNotification(this, 0xac4dffc4);
    GetMessageServer()->RemoveNotification(this, 0xac8fc235);
    GetMessageServer()->RemoveNotification(this, 0xa6);
    GetMessageServer()->RemoveNotification(this, 0xec1aac03);
    mThumbnails = 0;
    return true;
}

bool cTSWinProcNeighborhoodUCPSubPanelFamilies::onCommand(cIGZWin* window,
                                                          const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x2c8eb4a0:
        if (mWindow && mThumbnails && mThumbnails->GetGrid()->GetSelectedWindow())
            mWindow->SetID(mThumbnails->GetGrid()->GetSelectedWindow()->GetID());
        return true;
    }
    return false;
}

// Not matching yet
bool cTSWinProcNeighborhoodUCPSubPanelFamilies::onBtnClickedID(cIGZWin* window,
                                                               const cGZMessage& message) {
    switch (message.mData2) {
    case 0xa:
    case 0xe97e343: {
        cRefLocal<cTSWantMessage> want(new cTSWantMessage);
        if (want) {
            want->SetType(0x2bea2063);
            want->SetValue(false);
            want->SetData(-1);
            cRZString* name;
            switch (GetNeighborhoodSystem()->GetInfo()->GetNeighborhood()->GetType()) {
            case 2:
                name = new cRZString("YACAS!");
                break;
            case 1:
            default:
                name = new cRZString("CAS!");
                break;
            }
            want->SetString(name);
            GetMessageServer()->Post(want, 0);
        }
        break;
    }
    case 0x4ea5f9e3:
    case 0x6d13dda1: {
        if (mThumbnails) mThumbnails->SetFamilyID(-1);
        RefreshPanel();
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode) mode->Start(message.mData3 ? 0x8d13b684 : 0x89628273, 0);
    }
        break;
    case 0x8ea600a9: {
        cRefLocal<cITSDialog> dialog(GetDialogSource()->GetFactory()->CreateDialogForCas());
        dialog->Show();
    }
        break;
    default:
        return false;
    }
    return true;
}

void cTSWinProcNeighborhoodUCPSubPanelFamilies::RefreshPanel() {
    if (mThumbnails) mThumbnails->GetGrid()->Refresh();
}

void cTSWinProcNeighborhoodUCPSubPanelFamilies::SetVisible(bool visible) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    cITSNeighborhood* neighborhood = system->GetInfo()->GetNeighborhood();
    int type = neighborhood->GetType();
    bool isDowntown = type == 2;
    if (mWindow) mWindow->SetFlag(1, visible);
    UpdateThumbnailButton(mWindow, 0xa, type != 2, 0);
    UpdateThumbnailButton(mWindow, 0xe97e343, isDowntown, 0);
    UpdateThumbnailButton(mWindow, 0x6d13dda1, type != 2, 0);
    UpdateThumbnailButton(mWindow, 0x4ea5f9e3, isDowntown, 0);
    bool showButton = false;
    if (neighborhood->GetType() == 2) {
        showButton = true;
    } else {
        cITSFamilyList* list = system->GetFamilyList();
        if (list) showButton = list->Find(neighborhood->GetFamilyManager()->GetFamilyID(2, -1)) != 0;
    }
    SetWindowVisible(mWindow, 0x8ea600a9, showButton);
    if (visible) {
        SetButtonEnabled(mWindow, 0x6d13dda1, false);
        SetButtonEnabled(mWindow, 0x4ea5f9e3, false);
        RefreshPanel();
    } else if (mThumbnails) {
        mThumbnails->SetFamilyID(-1);
        mThumbnails->ClearSelection();
    }
}

void cTSWinProcNeighborhoodUCPSubPanelFamilies::SetSelectedFamilyID(long id) {
    if (mThumbnails) mThumbnails->SetFamilyID(id);
}

// Not matching yet
bool cTSWinProcNeighborhoodUCPSubPanelFamilies::DoMessage(cIGZMessage2* message) {
    if (message) {
        bool result = false;
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
            switch (standard->GetType()) {
            case 0xec1aac03:
                if (standard->HasValue() && (standard->GetData1() & 8)) {
                    SetButtonEnabled(mWindow, 0x6d13dda1, false);
                    SetButtonEnabled(mWindow, 0x4ea5f9e3, false);
                }
            case 0xac8fc235:
                SetButtonEnabled(mWindow, 0x6d13dda1, false);
                SetButtonEnabled(mWindow, 0x4ea5f9e3, false);
                result = true;
                break;
            case 0xac4dffc4:
                SetButtonEnabled(mWindow, 0x6d13dda1, standard->GetData1() == 0x8d13b684);
                SetButtonEnabled(mWindow, 0x4ea5f9e3, standard->GetData1() == 0x8d13b684);
                result = true;
                break;
            case 0xa6:
                RefreshPanel();
                result = true;
                break;
            default:
                return false;
            }
            return result;
        }
    }
    return false;
}
