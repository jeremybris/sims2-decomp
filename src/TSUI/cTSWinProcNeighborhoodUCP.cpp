// cTSWinProcNeighborhoodUCP: the neighborhood control panel.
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

class cITSWinProcNeighborhoodUCP;
class cIGZWinOwner;
class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();  // guess
    virtual void Win04();  // guess
    virtual void Invalidate();  // guess
    virtual cIGZWinOwner* GetOwner();  // guess
    virtual void Win07();  // guess
    virtual void Win08();  // guess
    virtual void Win09();  // guess
    virtual void Win10();  // guess
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual void Win51();  // guess
    virtual void Win52();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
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
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
};

class cITSCameraView {  // guess
public:
    virtual void View00();  // guess
    virtual void View01();  // guess
    virtual void View02();  // guess
    virtual void View03();  // guess
    virtual void View04();  // guess
    virtual void View05();  // guess
    virtual void View06();  // guess
    virtual void View07();  // guess
    virtual void View08();  // guess
    virtual void View09();  // guess
    virtual void View10();  // guess
    virtual void SetMode(int mode);  // guess
};

class cIGZWinOwner {  // guess
public:
    virtual void Owner00();  // guess
    virtual void Owner01();  // guess
    virtual void Owner02();  // guess
    virtual void Owner03();  // guess
    virtual void Owner04();  // guess
    virtual void Owner05();  // guess
    virtual void Owner06();  // guess
    virtual void Owner07();  // guess
    virtual void Owner08();  // guess
    virtual void Owner09();  // guess
    virtual void Owner10();  // guess
    virtual void Owner11();  // guess
    virtual void Owner12();  // guess
    virtual void Owner13();  // guess
    virtual void Owner14();  // guess
    virtual void Owner15();  // guess
    virtual void Owner16();  // guess
    virtual void Owner17();  // guess
    virtual void Owner18();  // guess
    virtual void Owner19();  // guess
    virtual void Owner20();  // guess
    virtual void Owner21();  // guess
    virtual void Owner22();  // guess
    virtual void Owner23();  // guess
    virtual void Owner24();  // guess
    virtual void Owner25();  // guess
    virtual void Owner26();  // guess
    virtual void Owner27();  // guess
    virtual void Owner28();  // guess
    virtual void Owner29();  // guess
    virtual void Owner30();  // guess
    virtual void Owner31();  // guess
    virtual void Owner32();  // guess
    virtual cITSCameraView* GetView();  // guess
};

class cITSFlyer {  // guess
public:
    virtual void Flyer00();  // guess
    virtual void Flyer01();  // guess
    virtual void Flyer02();  // guess
    virtual void Flyer03();  // guess
    virtual void Flyer04();  // guess
    virtual void Flyer05();  // guess
    virtual void Flyer06();  // guess
    virtual void Flyer07();  // guess
    virtual void Flyer08();  // guess
    virtual void SetEnabled(int value);  // guess
};

class cITSApplication {  // guess
public:
    virtual void Application00();  // guess
    virtual void Application01();  // guess
    virtual void Application02();  // guess
    virtual void Application03();  // guess
    virtual void Application04();  // guess
    virtual void Application05();  // guess
    virtual void Application06();  // guess
    virtual void Application07();  // guess
    virtual void Application08();  // guess
    virtual void Application09();  // guess
    virtual void Application10();  // guess
    virtual void Application11();  // guess
    virtual void Application12();  // guess
    virtual void Application13();  // guess
    virtual void Application14();  // guess
    virtual void Application15();  // guess
    virtual void Application16();  // guess
    virtual void Application17();  // guess
    virtual void Application18();  // guess
    virtual void Application19();  // guess
    virtual void Application20();  // guess
    virtual void Application21();  // guess
    virtual void Application22();  // guess
    virtual void Application23();  // guess
    virtual void Application24();  // guess
    virtual void Application25();  // guess
    virtual void Application26();  // guess
    virtual void Application27();  // guess
    virtual void Application28();  // guess
    virtual void Application29();  // guess
    virtual void Application30();  // guess
    virtual void Application31();  // guess
    virtual void Application32();  // guess
    virtual void Application33();  // guess
    virtual void Application34();  // guess
    virtual void Application35();  // guess
    virtual void Application36();  // guess
    virtual void Application37();  // guess
    virtual void Application38();  // guess
    virtual void Application39();  // guess
    virtual void Application40();  // guess
    virtual cITSFlyer* GetFlyer();  // guess
};
cITSApplication* GetApplication();

class cITSProperties {  // guess
public:
    virtual void Property00();  // guess
    virtual void Property01();  // guess
    virtual void Property02();  // guess
    virtual void Property03();  // guess
    virtual void Property04();  // guess
    virtual void Property05();  // guess
    virtual void Property06();  // guess
    virtual void Property07();  // guess
    virtual void Property08();  // guess
    virtual void Property09();  // guess
    virtual void Property10();  // guess
    virtual void Property11();  // guess
    virtual void Property12();  // guess
    virtual void Property13();  // guess
    virtual void Property14();  // guess
    virtual void Property15();  // guess
    virtual void Property16();  // guess
    virtual void Property17();  // guess
    virtual void Property18();  // guess
    virtual void Property19();  // guess
    virtual void Property20();  // guess
    virtual void Property21();  // guess
    virtual void Property22();  // guess
    virtual void Property23();  // guess
    virtual void Property24();  // guess
    virtual void Property25();  // guess
    virtual void Property26();  // guess
    virtual void Property27();  // guess
    virtual void Property28();  // guess
    virtual void Property29();  // guess
    virtual void Property30();  // guess
    virtual bool IsRestricted();  // guess
};

class cITSGlobals {  // guess
public:
    virtual void Global00();  // guess
    virtual void Global01();  // guess
    virtual void Global02();  // guess
    virtual void Global03();  // guess
    virtual void Global04();  // guess
    virtual void Global05();  // guess
    virtual cITSProperties* GetProperties();  // guess
    virtual void Global07();  // guess
    virtual void Global08();  // guess
    virtual void Global09();  // guess
    virtual void Global10();  // guess
    virtual void Global11();  // guess
    virtual void Global12();  // guess
    virtual void Global13();  // guess
    virtual void Global14();  // guess
    virtual void Global15();  // guess
    virtual void Global16();  // guess
    virtual void Global17();  // guess
    virtual void Global18();  // guess
    virtual void Global19();  // guess
    virtual void Global20();  // guess
    virtual void Global21();  // guess
    virtual void Global22();  // guess
    virtual void Global23();  // guess
    virtual void Global24();  // guess
    virtual void Global25();  // guess
    virtual bool IsDemo();  // guess
};
cITSGlobals* GetTSGlobals();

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
    virtual void Mode76();  // guess
    virtual void Mode77();  // guess
    virtual void Mode78();  // guess
    virtual void Mode79();  // guess
    virtual void Mode80();  // guess
    virtual void Mode81();  // guess
    virtual void Mode82();  // guess
    virtual void Mode83();  // guess
    virtual void Mode84();  // guess
    virtual void Mode85();  // guess
    virtual void Mode86();  // guess
    virtual void Mode87();  // guess
    virtual void Mode88();  // guess
    virtual void SetNeighborhoodUCP(cITSWinProcNeighborhoodUCP* ucp);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSToggle : public cIGZUnknown {  // guess
public:
    virtual void Toggle03();  // guess
    virtual void Toggle04();  // guess
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Sub03();  // guess
    virtual void Sub04();  // guess
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void SetShown(bool visible);  // guess
    virtual void Sub08();  // guess
    virtual void Sub09();  // guess
    virtual void Sub10();  // guess
    virtual void Sub11();  // guess
    virtual void Sub12();  // guess
    virtual void Sub13();  // guess
    virtual void Sub14();  // guess
    virtual cIGZWin* GetWindow15();  // guess
};


class cITSButtonBar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();  // guess
    virtual void Source04();  // guess
    virtual cITSModeSource* GetMode();  // guess
    virtual void Deactivate();  // guess
    virtual void Source07();  // guess
    virtual void Source08();  // guess
    virtual void Source09();  // guess
    virtual void Source10();  // guess
    virtual void Source11();  // guess
    virtual void Source12();  // guess
    virtual cITSModeSource* GetTool();  // guess
};

class cServiceRef {
public:
    void Release();
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();
    char mData[0x1c];  // guess
};

class cITSSettingsServer {  // guess
public:
    virtual void Settings00();  // guess
    virtual void Settings01();  // guess
    virtual void Settings02();  // guess
    virtual void Settings03();  // guess
    virtual void Register(cIGZMessageTarget2* target, uint32 group, const cRZSettingKey& key, int flags);  // guess
    virtual void Unregister(cIGZMessageTarget2* target, uint32 group, const cRZSettingKey& key);  // guess
};

class cCatalogServerRef : public cServiceRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cITSSettingsServer* mPtr;
};

void AlignWindow(cIGZWin* window, cIGZWin* parent, uint32 flags);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);

class cTSSound {  // guess
public:
    virtual void Sound00();  // guess
    virtual void Sound01();  // guess
    virtual void Sound02();  // guess
    virtual void Sound03();  // guess
    virtual void Sound04();  // guess
    virtual void Sound05();  // guess
    virtual void Sound06();  // guess
    virtual void Sound07();  // guess
    virtual void Sound08();  // guess
    virtual void Sound09();  // guess
    virtual void Sound10();  // guess
    virtual void Play(int type, uint32 id, uint32 group, int first, int second);  // guess
};
cTSSound* GetSound();

extern const uint32 kSoundClick;   // guess
extern const uint32 kSoundOpen;    // guess
extern const uint32 kSoundClose;   // guess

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
    virtual bool onUserAreaChanged(cIGZWin* window, cGZMessage& message);  // guess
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

class cITSWinProcNeighborhoodUCP : public cIGZUnknown {  // guess
public:
    virtual void UCP03();                       // guess
    virtual void SetCurrentPanel(uint32 panel);  // guess
    virtual void ShowWindow();                   // guess
    virtual void HideWindow();                   // guess
};

class cTSWinProcNeighborhoodUCP : public cRZWinProc4,
                                  public cITSWinProcNeighborhoodUCP,
                                  public cIGZMessageTarget2 {
public:
    cTSWinProcNeighborhoodUCP();
    virtual ~cTSWinProcNeighborhoodUCP() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onUserAreaChanged(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetCurrentPanel(uint32 panel);
    virtual void ShowWindow();
    virtual void HideWindow();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);          // guess
    virtual bool onBtnToggledID(cIGZWin* window, const cGZMessage& message);          // guess
    virtual bool onBtnDepressionChanged(cIGZWin* window, const cGZMessage& message);  // guess

    void SetEffectAnchorVisibility(bool visible);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;                    // guess
    cTSMessageRegistration mRegistration;                // guess
    uint32 mCurrentPanel;                                // guess
    cRZAutoRefCount<cITSButtonBar> mButton;              // guess
    cRZAutoRefCount<cITSSubPanel> mFamilyPanel;          // guess
    cRZAutoRefCount<cITSSubPanel> mLotPanel;             // guess
    cRZAutoRefCount<cITSSubPanel> mToolPanel;        // guess
    cRZAutoRefCount<cITSSubPanel> mObjectPanel;          // guess
};

cTSWinProcNeighborhoodUCP::cTSWinProcNeighborhoodUCP() {}  // guess

cTSWinProcNeighborhoodUCP::~cTSWinProcNeighborhoodUCP() throw() {}  // guess

bool cTSWinProcNeighborhoodUCP::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8be70ba7) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodUCP*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcNeighborhoodUCP::Shutdown(cIGZWin* window, cGZMessage& message) {
    cRefLocal<cTSWantMessage> want(new cTSWantMessage);
    want->SetType(0xcd63f35c);
    GetMessageServer()->Post(want, 0);
    SetEffectAnchorVisibility(false);
    mWindow = 0;
    mFamilyPanel = 0;
    mLotPanel = 0;
    mToolPanel = 0;
    mObjectPanel = 0;
    mRegistration.Unregister(this, 0);
    cCatalogServerRef server;
    if (server.mPtr) {
        cRZSettingKey key("allowCustomContent");
        server.mPtr->Unregister(this, 0xcd878663, key);
    }
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode) mode->SetNeighborhoodUCP(0);
    return true;
}

bool cTSWinProcNeighborhoodUCP::onUserAreaChanged(cIGZWin* window, cGZMessage& message) {
    if (mWindow) {
        if (mFamilyPanel && mFamilyPanel->AsIGZWin())
            AlignWindow(mFamilyPanel->AsIGZWin(), mWindow, 0xaaaa);
        if (mLotPanel && mLotPanel->AsIGZWin())
            AlignWindow(mLotPanel->AsIGZWin(), mWindow, 0xaaaa);
        if (mToolPanel && mToolPanel->GetWindow15())
            AlignWindow(mToolPanel->GetWindow15(), mWindow, 0xaaaa);
        if (mObjectPanel && mObjectPanel->AsIGZWin())
            AlignWindow(mObjectPanel->AsIGZWin(), mWindow, 0xaaaa);
        cModeSourceRef source;
        if (source.mPtr && source.mPtr->GetMode() && source.mPtr->GetMode()->GetTool())
            source.mPtr->GetMode()->GetTool()->Deactivate();
        cRefLocal<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0x8dde6e6f);
        GetMessageServer()->Post(want, 0);
    }
    return true;
}

bool cTSWinProcNeighborhoodUCP::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x287259f7:
        return onBtnToggledID(window, message);
    case 0x287259f8:
        return onBtnDepressionChanged(window, message);
    }
    return false;
}

// Not matching yet
bool cTSWinProcNeighborhoodUCP::onBtnDepressionChanged(cIGZWin* window,
                                                       const cGZMessage& message) {
    bool down = message.mData3 != 0;
    uint32 id;
    switch (message.mData2) {
    case 0x2be6fb57: {
        cTSSound* sound = GetSound();
        if (down) {
            if (sound) GetSound()->Play(1, kSoundClick, 0x4dd43128, 0, 0);
        } else if (sound) {
            sound->Play(2, 0x4dd43128, 0, 0, 0);
        }
        id = down ? 0x4ca2991e : 0x4ca2991f;
        break;
    }
    case 0x2be6fb52: {
        cTSSound* sound = GetSound();
        if (down) {
            if (sound) GetSound()->Play(1, kSoundClick, 0x4dd43128, 0, 0);
        } else if (sound) {
            sound->Play(2, 0x4dd43128, 0, 0, 0);
        }
        id = down ? 0xca29915 : 0xca29916;
        break;
    }
    case 0x2be6fb4e:
        if (down && GetSound()) GetSound()->Play(1, kSoundOpen, 0, 0, 0);
        id = down ? 0xad41f8d8 : 0xed40965a;
        break;
    case 0x2be6fb48:
        if (down && GetSound()) GetSound()->Play(1, kSoundClose, 0, 0, 0);
        id = down ? 0x6d41f7ab : 0xed409660;
        break;
    default:
        return false;
    }
    cTSMessageServer* server = GetMessageServer();
    if (server) {
        cRefLocal<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(id);
        server->Post(want, 0);
        return true;
    }
    return false;
}

// Not matching yet
void cTSWinProcNeighborhoodUCP::SetCurrentPanel(uint32 panel) {
    if (mCurrentPanel == 5) {
        switch (panel) {
        case 0:
        case 1:
        case 2:
        case 3:
            mWindow->GetOwner()->GetView()->SetMode(0xf);
            GetApplication()->GetFlyer()->SetEnabled(1);
            mWindow->GetOwner()->GetView()->SetMode(1);
            break;
        }
    }
    if (mCurrentPanel == 5 || panel == 5) {
        cTSMessageServer* server = GetMessageServer();
        if (server) {
            cRefLocal<cTSWantMessage> want(new cTSWantMessage);
            want->SetType(0xedbeead0);
            want->SetValue(panel == 5);
            server->Post(want, 0);
        }
    }
    mCurrentPanel = panel;
    if (mWindow) {
        SetButtonEnabled(mWindow, 0x2be6f563, panel == 1);
        SetButtonEnabled(mWindow, 0x8e9db60f, mCurrentPanel == 1);
        SetButtonEnabled(mWindow, 0x4be6f571, mCurrentPanel == 2);
        SetButtonEnabled(mWindow, 0x2bf08bec, mCurrentPanel == 3);
        SetButtonEnabled(mWindow, 0x2d51756d, mCurrentPanel == 5);
        SetButtonEnabled(mWindow, 0xacd99323, mCurrentPanel == 6);
        cITSGlobals* globals = GetTSGlobals();
        SetWindowVisible(mWindow, 0x2be6f563,
                         !globals->GetProperties()->IsRestricted() && !globals->IsDemo());
        if (mFamilyPanel) mFamilyPanel->SetVisible(panel == 1);
        if (mLotPanel) mLotPanel->SetVisible(panel == 2);
        if (mToolPanel) mToolPanel->SetShown(panel == 3);
        if (mObjectPanel) mObjectPanel->SetVisible(panel == 5);
        SetEffectAnchorVisibility(panel == 5);
        if (!panel || mCurrentPanel == 6 || mCurrentPanel == 2) {
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) mode->Start(0x89628273, 0);
        }
    }
}

void cTSWinProcNeighborhoodUCP::ShowWindow() {
    if (mWindow) mWindow->ShowWindow(1);
}

void cTSWinProcNeighborhoodUCP::HideWindow() {
    if (mWindow) mWindow->HideWindow();
}
