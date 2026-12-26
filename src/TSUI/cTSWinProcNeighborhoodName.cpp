// cTSWinProcNeighborhoodName: the neighborhood name banner and its buttons.
#include <unordered_map>
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

// Owning pointer.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    cWinPtr(T* ptr) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    cWinPtr& operator=(const cWinPtr& other);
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
    virtual void DeleteChild(cIGZWin* child);  // guess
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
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
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Btn03();
    virtual void Btn04();
    virtual void Btn05();
    virtual void Btn06();
    virtual void Btn07();
    virtual void Btn08();
    virtual void Btn09();
    virtual void Btn10();
    virtual void Btn11();
    virtual void Btn12();
    virtual void Btn13();
    virtual void Btn14();
    virtual void Btn15();
    virtual void Btn16();
    virtual void Btn17();
    virtual void Btn18();
    virtual void Btn19();
    virtual void Btn20();
    virtual void Btn21();
    virtual void Btn22();
    virtual void Btn23();
    virtual void Btn24();
    virtual void Btn25();
    virtual void Btn26();
    virtual void Btn27();
    virtual void Btn28();
    virtual void Btn29();
    virtual void Btn30();
    virtual void Btn31();
    virtual void Btn32();
    virtual void Btn33();
    virtual void Btn34();
    virtual void SetCaption(const cIGZString& caption);  // guess
    virtual void GetCaption(cIGZString& caption);  // guess
};

class cITSNeighborhoodMenu : public cIGZUnknown {  // guess
public:
    virtual void Create(void** out, long type, uint32 id);  // guess
    virtual void Show(bool show, bool animate);             // guess
    virtual cIGZWin* GetWindow();                           // guess
};

struct cTSMenuMainData {  // guess
    virtual void Data00();
    uint32 mUnknown[87];
};

class cTSNeighborhoodMainMenu : public cTSMenuMainData, public cITSNeighborhoodMenu {  // guess
public:
    cTSNeighborhoodMainMenu();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Create(void** out, long type, uint32 id);
    virtual void Show(bool show, bool animate);
    virtual cIGZWin* GetWindow();

    uint32 mUnknown164[65];  // guess
};

struct cTSMenuStoryData {  // guess
    virtual void Data00();
    uint32 mUnknown[5];
};

class cTSNeighborhoodStoryMenu : public cTSMenuStoryData, public cITSNeighborhoodMenu {  // guess
public:
    cTSNeighborhoodStoryMenu();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Create(void** out, long type, uint32 id);
    virtual void Show(bool show, bool animate);
    virtual cIGZWin* GetWindow();

    uint32 mUnknown1C[20];  // guess
};

class cITSLotA : public cIGZUnknown {  // guess
public:
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual const cIGZString* GetName();  // guess
};

class cITSGlobals : public cIGZUnknown {  // guess
public:
    virtual void Global03();
    virtual void Global04();
    virtual void Global05();
    virtual cITSLotA* GetCurrentLot();  // guess
};

cITSGlobals* GetTSGlobals();

class cITSHoodInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual const cIGZString* GetName();  // guess
};

class cITSHoodManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual cITSHoodInfo* FindNeighborhood(const char* name);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual cITSHoodManager* GetManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
bool IsExpansionInstalled(uint32 flags);

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData(long value);  // guess
    virtual void Message12();
    virtual void Message13();
    virtual void Message14();
    virtual void Message15();
    virtual void Message16();
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void Message20();
    virtual void Message21();
    virtual void Message22();
    virtual void Message23();
    virtual void Message24();
    virtual void Message25();
    virtual void Message26();
    virtual void Message27();
    virtual void Message28();
    virtual void Message29();
    virtual void Message30();
    virtual void Message31();
    virtual void Message32();
    virtual void SetNeighborhood(cITSHoodInfo* info);  // guess

    uint32 mUnknown04[10];  // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};

cTSMessageServer* GetMessageServer();

class cITSCheats : public cIGZUnknown {  // guess
public:
    virtual void Cheat03();
    virtual void SetPaused(int value);  // guess
    virtual void Unlock();  // guess
    virtual void Lock();  // guess
};

class cTSSimulatorMode : public cIGZUnknown {  // guess
public:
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
    virtual void Mode47();
    virtual void Mode48();
    virtual void Mode49();
    virtual void Mode50();
    virtual void Mode51();
    virtual void Mode52();
    virtual void Mode53();
    virtual void Mode54();
    virtual void Mode55();
    virtual void Mode56();
    virtual void Mode57();
    virtual void Mode58();
    virtual void Mode59();
    virtual void Mode60();
    virtual void Mode61();
    virtual void Mode62();
    virtual void Mode63();
    virtual void Mode64();
    virtual void Mode65();
    virtual void Mode66();
    virtual void Mode67();
    virtual void Mode68();
    virtual void Mode69();
    virtual void Mode70();
    virtual void Mode71();
    virtual void Mode72();
    virtual void Mode73();
    virtual void Mode74();
    virtual void Mode75();
    virtual void Mode76();
    virtual void Mode77();
    virtual void Mode78();
    virtual void Mode79();
    virtual void Mode80();
    virtual void Mode81();
    virtual void Mode82();
    virtual void Mode83();
    virtual void Mode84();
    virtual void Mode85();
    virtual void Mode86();
    virtual void Mode87();
    virtual cITSCheats* GetSimulator();  // guess
};

cTSSimulatorMode* GetSimulatorMode();

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void Msg05();
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void Msg11();
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void Msg16();
    virtual void Msg17();
    virtual void Msg18();
    virtual void Msg19();
    virtual void Msg20();
    virtual void Msg21();
    virtual void Msg22();
    virtual bool HasData();  // guess
    virtual long GetData();  // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {  // guess
public:
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[5];                                         // guess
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
    uint32 mRefCount;                      // guess
};

class cITSWinProcNeighborhoodName : public cIGZUnknown {};  // guess

class cTSWinProcNeighborhoodName : public cRZWinProc4, public cITSWinProcNeighborhoodName, public cIGZMessageTarget2 {
public:
    cTSWinProcNeighborhoodName();
    virtual ~cTSWinProcNeighborhoodName();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ShowNeighborhoodMainMenu(bool animate, long type, uint32 id);
    virtual bool DoMessage(cIGZMessage2* message);

    void Refresh();           // guess
    void ComputeTextLimits();  // guess

    typedef std::unordered_map<__int64, cWinPtr<cITSNeighborhoodMenu> > tMenuMap;  // guess

    cWinPtr<cIGZWin> mWindow;               // guess
    cTSMessageRegistration mRegistration;  // guess
    tMenuMap mMenus;                        // guess
};

// Not matching yet
cTSWinProcNeighborhoodName::cTSWinProcNeighborhoodName() {}  // guess

cTSWinProcNeighborhoodName::~cTSWinProcNeighborhoodName() {}

bool cTSWinProcNeighborhoodName::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xac8d6351) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodName*>(this);
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodName::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
    mRegistration.Register(this, 0);
    Refresh();
    cIGZWin* button = mWindow->GetChildFromID(4);
    if (button) button->SetFlag(2, IsExpansionInstalled(2));
    button = mWindow->GetChildFromID(6);
    if (button) button->SetFlag(2, IsExpansionInstalled(4));
    button = mWindow->GetChildFromID(8);
    if (button) button->SetFlag(2, IsExpansionInstalled(0x400));
    cWinPtr<cIGZWinBtn> label;
    if (mWindow->GetChildAs(5, 0x8810, label.AsPPVoid())) {
        cITSLotA* lot = GetTSGlobals()->GetCurrentLot();
        if (lot) {
            const cIGZString* name = lot->GetName();
            cITSHoodInfo* info = GetNeighborhoodSystem()->GetManager()->FindNeighborhood(name->ToChar());
            if (info) {
                cRZString format;
                label->GetCaption(format);
                cRZString caption;
                caption.Sprintf(format.c_str(), info->GetName()->ToChar());
                label->SetCaption(caption);
            }
        }
    }
    return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodName::onDetach(cIGZWin* window, const cGZMessage& message) {
    for (tMenuMap::iterator it = mMenus.begin(), last = mMenus.end(); it != last; ++it) {
        if (it->second) window->DeleteChild(it->second->GetWindow());
    }
    mMenus.clear();
    mRegistration.Unregister(this, 0);
    mWindow = 0;
    return true;
}

bool cTSWinProcNeighborhoodName::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    uint32 button = message.mData2;
    switch (button) {
    default:
        if (button & 0x10000000) {
            ShowNeighborhoodMainMenu(message.mData3 == 3, 4, button & ~0x10000000);
            return true;
        }
        return false;
    case 8:
        ShowNeighborhoodMainMenu(message.mData3 == 3, 5, 10);
        return true;
    case 6:
        ShowNeighborhoodMainMenu(message.mData3 == 3, 3, 2);
        return true;
    case 5: {
        cITSHoodManager* manager = GetNeighborhoodSystem()->GetManager();
        cITSLotA* lot = GetTSGlobals()->GetCurrentLot();
        if (lot && manager) {
            cITSHoodInfo* info = manager->FindNeighborhood(lot->GetName()->ToChar());
            if (info) {
                cWinPtr<cTSWantMessage> request(new cTSWantMessage);
                request->SetType(0xcbea26d7);
                request->SetData(0);
                request->SetNeighborhood(info);
                GetMessageServer()->Post(request, 0);
            }
        }
        return true;
    }
    case 4:
        ShowNeighborhoodMainMenu(message.mData3 == 3, 2, 1);
        return true;
    case 2:
        ShowNeighborhoodMainMenu(message.mData3 == 3, 1, 0);
        return true;
    }
    return true;
}

// Not matching yet
void cTSWinProcNeighborhoodName::ShowNeighborhoodMainMenu(bool animate, long type, uint32 id) {
    __int64 key = (static_cast<__int64>(type) << 32) | id;
    cITSNeighborhoodMenu* menu = 0;
    tMenuMap::iterator it = mMenus.find(key);
    if (it != mMenus.end()) {
        menu = it->second;
    } else {
        cWinPtr<cITSNeighborhoodMenu> created;
        cWinPtr<cIGZUnknown> root;
        switch (id) {
        case 7:
            created = new cTSNeighborhoodStoryMenu;
            break;
        default:
            created = new cTSNeighborhoodMainMenu;
            break;
        }
        if (created) {
            created->Create(root.AsPPVoid(), type, id);
            mMenus[key] = created;
            menu = created;
        }
    }
    if (menu) {
        cITSCheats* simulator = GetSimulatorMode()->GetSimulator();
        if (simulator) {
            simulator->Lock();
            simulator->SetPaused(0);
            simulator->SetPaused(0);
            mWindow->HideWindow();
            menu->Show(true, animate);
            mWindow->SetVisible(true);
            simulator->Unlock();
        }
    }
}

// Not matching yet
bool cTSWinProcNeighborhoodName::DoMessage(cIGZMessage2* message) {
    if (message) {
        bool result;
        cWinPtr<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, standard.AsPPVoid())) {
            switch (standard->GetType()) {
            case 0xede66b7f:
                ShowNeighborhoodMainMenu(false, 1, 0);
                result = true;
                break;
            case 0xdab45a0:
                Refresh();
            case 0xedb60de4:
                ComputeTextLimits();
                result = true;
                break;
            case 0xba:
                ComputeTextLimits();
                result = true;
                if (standard->HasData() && standard->GetData() == 1) {
                    cGZMessage click;
                    click.mType = 3;
                    click.mData1 = 0x287259f6;
                    click.mData2 = 2;
                    click.mData3 = 3;
                    result = onBtnClickedID(mWindow, click);
                }
                break;
            default:
                return false;
            }
            return result;
        }
    }
    return false;
}
