// cTSWinProcLivePanelBase: the shared part of the live mode control panels.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    cGZMessage() {}  // guess
    cGZMessage(uint32 t) : type(t), data(0), data2(0), data3(0) {}  // guess
    uint32 type;   // guess
    uint32 data;   // guess
    uint32 data2;  // guess
    uint32 data3;  // guess
};

class cIGZWin;

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void GetArea(long* area);  // guess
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
    virtual void SetVisible(bool visible);          // guess
    virtual void HideWindow();                      // guess
    virtual bool IsVisible();                       // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                      // guess
    virtual bool IsStyle(uint32 flag);                // guess
    virtual void SetStyle(uint32 flag, bool value);   // guess
};

class cITSPerson;

class cITSPersonData {  // guess
public:
    virtual void Data00();
    virtual void Data01();
    virtual void Data02();
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12();
    virtual void Data13();
    virtual void Data14();
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual void Data24();
    virtual void Data25();
    virtual void Data26();
    virtual void Data27();
    virtual long GetInstanceID();  // guess
};

class cITSSimObject {  // guess
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual void Sim23();
    virtual void Sim24();
    virtual void Sim25();
    virtual void Sim26();
    virtual void Sim27();
    virtual void Sim28();
    virtual void Sim29();
    virtual void Sim30();
    virtual void Sim31();
    virtual void Sim32();
    virtual void Sim33();
    virtual void Sim34();
    virtual void Sim35();
    virtual void Sim36();
    virtual void Sim37();
    virtual void Sim38();
    virtual void Sim39();
    virtual void Sim40();
    virtual void Sim41();
    virtual void Sim42();
    virtual void Sim43();
    virtual void Sim44();
    virtual void Sim45();
    virtual void Sim46();
    virtual short GetNeighborID();  // guess
    virtual void Sim48();
    virtual void Sim49();
    virtual void Sim50();
    virtual void Sim51();
    virtual void Sim52();
    virtual void Sim53();
    virtual void Sim54();
    virtual void Sim55();
    virtual void Sim56();
    virtual void Sim57();
    virtual void Sim58();
    virtual void Sim59();
    virtual void Sim60();
    virtual cITSPersonData* GetPersonData();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSSimObject* GetSimObject();  // guess
    virtual void Person09();
    virtual void Person10();
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual void Person16();
    virtual void Person17();
    virtual void Person18();
    virtual void Person19();
    virtual void Person20();
    virtual void Person21();
    virtual void Person22();
    virtual void Person23();
    virtual void Person24();
    virtual void Person25();
    virtual void Person26();
    virtual void Person27();
    virtual void Person28();
    virtual void Person29();
    virtual void Person30();
    virtual void Person31();
    virtual void Person32();
    virtual void Person33();
    virtual void Person34();
    virtual void Person35();
    virtual void Person36();
    virtual void Person37();
    virtual void Person38();
    virtual void Person39();
    virtual void Person40();
    virtual void Person41();
    virtual void Person42();
    virtual void Person43();
    virtual void Person44();
    virtual void Person45();
    virtual void Person46();
    virtual void Person47();
    virtual void Person48();
    virtual void Person49();
    virtual void Person50();
    virtual void Person51();
    virtual void Person52();
    virtual void Person53();
    virtual void Person54();
    virtual void Person55();
    virtual void Person56();
    virtual short GetObjectID();  // guess
};

class cTSSimulatorMode {
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void SetSpeed(int speed, bool a, bool b);    // guess
    virtual void SetPaused(bool paused, bool update);    // guess
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual int GetMode();  // guess
    virtual void Sim24();
    virtual void SetMode(int mode, int data);  // guess
    virtual void Sim26();
    virtual void Sim27();
    virtual void Sim28();
    virtual void Sim29();
    virtual void Sim30();
    virtual void Sim31();
    virtual void Sim32();
    virtual void Sim33();
    virtual void Sim34();
    virtual void Sim35();
    virtual void Sim36();
    virtual void Sim37();
    virtual void CenterOnSim(cITSPerson* person);  // guess
    virtual void Sim39();
    virtual void Sim40();
    virtual void FollowSim(cITSPerson* person, bool follow);  // guess
    virtual void Sim42();
    virtual long GetFollowedSimID();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSGameMode {
public:
    virtual void Game00();
    virtual void Game01();
    virtual void Game02();
    virtual void Game03();
    virtual void Game04();
    virtual void Game05();
    virtual void Game06();
    virtual void Game07();
    virtual void Game08();
    virtual void Game09();
    virtual void Game10();
    virtual void Game11();
    virtual void Game12();
    virtual void Game13();
    virtual void Game14();
    virtual uint32 GetOptions(uint32 id);  // guess
    virtual void Game16();
    virtual void Game17();
    virtual void Game18();
    virtual void Game19();
    virtual void Game20();
    virtual int GetSpeed();  // guess
    virtual void Game22();
    virtual void Game23();
    virtual void Game24();
    virtual void Game25();
    virtual bool IsPaused();  // guess
};
cTSGameMode* GetGameMode();

class cITSSeasonInfo : public cIGZUnknown {  // guess
public:
    virtual void Season03();
    virtual void Season04();
    virtual void Season05();
    virtual void Season06();
    virtual void Season07();
    virtual void Season08();
    virtual void Season09();
    virtual void Season10();
    virtual void Season11();
    virtual void Season12();
    virtual void Season13();
    virtual void Season14();
    virtual void Season15();
    virtual void Season16();
    virtual long GetDaysLeft();  // guess
    virtual void Season18();
    virtual long GetSeason();  // guess
    virtual void Season20();
    virtual long GetQuadrant();  // guess
    virtual void Season22();
    virtual long GetDay();  // guess
};

class cITSFamily {  // guess
public:
    virtual void Family00();
    virtual void Family01();
    virtual void Family02();
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual cITSPerson* GetSelectedPerson();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual cITSFamily* GetActiveFamily();  // guess
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual void Hood24();
    virtual void Hood25();
    virtual void Hood26();
    virtual void Hood27();
    virtual void Hood28();
    virtual void Hood29();
    virtual void Hood30();
    virtual void Hood31();
    virtual void Hood32();
    virtual cITSSeasonInfo* GetSeasonInfo();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

cIGZWin* LookupSimHandle(int id);
bool IsWindowEnabled(cIGZWin* window);                             // guess
void SetButtonEnabled(cIGZWin* window, unsigned int id, bool enabled);
void SetButtonNotification(cIGZWin* window, uint32 id, cIGZWin* target);  // guess

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual void Target3();
    virtual void MessageSend(cGZMessage& message, cIGZWin* target);  // guess
};
cIGZMessageTarget* GetMessageTarget();

class cRZStopwatch {
public:
    void Stop();
    void Restart();
    bool IsRunning() const;
    unsigned int GetElapsed() const;
    uint32 mData[6];
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard3();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual long GetData1();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];
};

class cTSSeasonDial : public cIGZUnknown {  // guess
public:
    bool SetDaysLeft(long season, long daysLeft);              // guess
    bool SetSeason(long season);                               // guess
    bool SetProgress(long season, long quadrant, long day);    // guess
    void SetNotches(long season, long quadrant, long day);     // guess
};

class cITSSimDisplay : public cIGZUnknown {  // guess
public:
    virtual void Display3();
    virtual bool Init(cIGZWin* window, uint32 id);  // guess
    virtual void Display05();
    virtual void Display06();
    virtual void Display07();
    virtual void SetPerson(cITSPerson* person);  // guess
    virtual void Display9();
    virtual void SetZoom(int zoom);       // guess
    virtual void SetActive(bool active);  // guess
};

class cTSSimDisplayBase : public cIGZUnknown {  // guess
public:
    uint32 mRefCount;
};

class cTSSimDisplay : public cTSSimDisplayBase, public cITSSimDisplay {  // guess
public:
    cTSSimDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[16];
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Sub03();
    virtual void Refresh();                        // guess
    virtual void Sub05();
    virtual void Sub06();
    virtual void Sub07();
    virtual void Sub08();
    virtual void OnVisibilityChanged(bool visible);  // guess
    virtual void Sub10();
    virtual void Sub11();
    virtual void Sub12();
    virtual void onSelPersonChanged(cITSPerson* person);  // guess
    virtual void Sub14();
    virtual cIGZWin* GetWin();  // guess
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
    virtual void Proc13();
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
    uint32 mRefCount;
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    uint32 mUnknown0c[2];
};

class cITSWinProcLivePanelBase : public cIGZUnknown {};  // guess

typedef std::pair<cRZAutoRefCount<cIGZWin>, cRZAutoRefCount<cITSWinProcUCPSubPanel> > cSubPanel;  // guess

class cTSWinProcLivePanelBase : public cTSWinProcUCPSubPanel,
                                public cITSWinProcLivePanelBase,
                                public cIGZMessageTarget2 {
public:
    cTSWinProcLivePanelBase();
    virtual ~cTSWinProcLivePanelBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual void OnVisibilityChanged(bool visible);
    virtual bool DoMessage(cIGZMessage2* message);

    virtual void SelectSubPanel(long index, bool show);                        // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onSpeedChanged();                                            // guess
    virtual bool onSelPersonChanged();                                        // guess
    virtual bool OnSeasonDaysChanged();                                       // guess
    virtual bool OnSeasonChanged();                                           // guess
    virtual bool OnSeasonQuadrantChanged();                                   // guess

    cSubPanel* GetSubPanel(long index);              // guess
    cITSWinProcUCPSubPanel* GetCurSubPanel();        // guess
    void InitSeasonProgression();                    // guess
    void UpdateSeasonProgression();                  // guess
    void UpdateAwayStatus(bool away);                // guess

    cWinPtr<cIGZWinButton> mAwayButton;    // guess
    cWinPtr<cIGZWinButton> mPauseButton;   // guess
    cWinPtr<cIGZWin> mFollowWindow;        // guess
    uint32 mUnknown28;                     // guess
    cWinPtr<cTSSeasonDial> mSeasonDial;    // guess
    std::vector<cSubPanel> mSubPanels;     // guess
    long mCurSubPanel;                     // guess
    uint32 mUnknown40;                     // guess
    cTerrainMessageRegistration mRegistration;  // guess
    cUIDragHelper mDragHelper;             // guess
    cRZStopwatch mPauseTimer;              // guess
    bool mbUnknown70;                      // guess
    cWinPtr<cITSPerson> mPerson;           // guess
    long mSimArea[4];                      // guess
    uint32 mUnknown88[4];                  // guess
    cWinPtr<cITSSimDisplay> mSimDisplay;   // guess
    uint32 mUnknown9c;                     // guess
    cRZStopwatch mAwayTimer;               // guess
};

cTSWinProcLivePanelBase::cTSWinProcLivePanelBase() {}  // guess

bool cTSWinProcLivePanelBase::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x9154a270:
            *out = static_cast<cITSWinProcLivePanelBase*>(this);
            break;
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            break;
        default:
            return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcLivePanelBase::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (IsWindowEnabled(GetWin())) {
        switch (message.type) {
            case 0x7ab7ea7c:
                onSpeedChanged();
                return true;
            case 0x4d92425c: {
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode && mPerson && mPerson->GetSimObject()->GetPersonData()) {
                    long id = mPerson->GetSimObject()->GetPersonData()->GetInstanceID();
                    if (id == mode->GetFollowedSimID()) {
                        mode->FollowSim(0, false);
                    } else {
                        mode->FollowSim(mPerson, true);
                    }
                }
                return true;
            }
            case 0x2d924258: {
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode && mPerson) mode->CenterOnSim(mPerson);
                return true;
            }
    }
    }
    return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
}

bool cTSWinProcLivePanelBase::Init(cIGZWin* window, cGZMessage& message) {
    if (cTSWinProcUCPSubPanel::Init(window, message) && GetWin()) {
        mDragHelper.Attach(0, window);
        mRegistration.Attach(this, 0);
        GetWin()->SetFlag(0x2000, true);
        cIGZMessageTarget* target = GetMessageTarget();
        cGZMessage request(0xaecc2782);
        target->MessageSend(request, 0);
        GetWin()->GetChildAs(0x27d7258f, 0x8810, mPauseButton.AsPPVoid());
        GetWin()->GetChildAs(0x4bdeffaa, 0x22ba0121, mFollowWindow.AsPPVoid());
        InitSeasonProgression();
        SetButtonNotification(GetWin(), 0x27d7258f, GetWin());
        SetButtonNotification(GetWin(), 0x57e01cc1, GetWin());
        SetButtonNotification(GetWin(), 0x37e01cc3, GetWin());
        SetButtonNotification(GetWin(), 0x47e01cc5, GetWin());
        GetWin()->GetChildAs(0x37d82a93, 0x8810, mAwayButton.AsPPVoid());
        mSimDisplay = new cTSSimDisplay;
        if (mSimDisplay->Init(GetWin(), 0x4bdeffa4)) {
            mSimDisplay->SetZoom(0);
            mSimDisplay->SetActive(true);
        }
        return true;
    }
    return false;
}

bool cTSWinProcLivePanelBase::Shutdown(cIGZWin* window, cGZMessage& message) {
    mRegistration.RemoveAll(this, 0);
    mDragHelper.Detach(0, window);
    mSubPanels.clear();
    mPauseButton = 0;
    mFollowWindow = 0;
    mPerson = 0;
    mSimDisplay = 0;
    mSeasonDial = 0;
    mAwayButton = 0;
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

// Not matching yet
bool cTSWinProcLivePanelBase::onTick(cIGZWin* window) {
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode && mPerson && mFollowWindow) {
        if (mPerson->GetSimObject()->GetPersonData() &&
            mPerson->GetSimObject()->GetPersonData()->GetInstanceID() == mode->GetFollowedSimID()) {
            mFollowWindow->SetVisible(true);
        } else {
            mFollowWindow->HideWindow();
        }
    }
    if (mPauseButton && mPauseTimer.IsRunning() && mPauseTimer.GetElapsed() >= 500) {
        mPauseButton->SetStyle(1, !mPauseButton->IsStyle(1));
        mPauseTimer.Restart();
    }
    cTSGameMode* game = GetGameMode();
    if (game && (game->GetOptions(0x33) & 2)) {
        if (!mAwayTimer.IsRunning()) {
            mAwayTimer.Restart();
        } else if (mAwayTimer.GetElapsed() >= 500) {
            cIGZWin* shown = mAwayButton->AsIGZWin();
            cIGZWin* button = mAwayButton->AsIGZWin();
            button->SetFlag(1, !shown->IsVisible());
            mAwayTimer.Restart();
        }
    } else {
        if (!mAwayButton->AsIGZWin()->IsVisible()) mAwayButton->AsIGZWin()->SetFlag(1, true);
        if (mAwayTimer.IsRunning()) {
            mAwayTimer.Stop();
            UpdateAwayStatus(false);
        }
    }
    return true;
}

// Not matching yet
bool cTSWinProcLivePanelBase::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (GetWin() && IsWindowEnabled(GetWin())) {
        switch (message.data2) {
            case 0x57e01cc1: {
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) {
                    mode->SetSpeed(2, true, true);
                    onSpeedChanged();
                }
                return true;
            }
            case 0x47e01cc5: {
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) {
                    mode->SetSpeed(4, true, true);
                    onSpeedChanged();
                }
                return true;
            }
            case 0x37e01cc3: {
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) {
                    mode->SetSpeed(3, true, true);
                    onSpeedChanged();
                }
                return true;
            }
            case 0x27d7258f: {
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) {
                    cTSGameMode* game = GetGameMode();
                    if (game) {
                        mode->SetPaused(!game->IsPaused(), true);
                        onSpeedChanged();
                    }
                }
                return true;
            }
        }
    }
    return false;
}

bool cTSWinProcLivePanelBase::onSpeedChanged() {
    cTSGameMode* game = GetGameMode();
    if (game && GetWin()) {
        int speed = game->GetSpeed();
        SetButtonEnabled(GetWin(), 0x27d7258f, game->IsPaused());
        SetButtonEnabled(GetWin(), 0x57e01cc1, speed == 2);
        SetButtonEnabled(GetWin(), 0x37e01cc3, speed == 3);
        SetButtonEnabled(GetWin(), 0x47e01cc5, speed == 4);
        if (game->IsPaused()) {
            mPauseTimer.Restart();
        } else {
            mPauseTimer.Stop();
        }
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (!game->IsPaused() && mode && mode->GetMode() == 0xb) SelectSubPanel(-1, true);
    }
    return true;
}

// Not matching yet
bool cTSWinProcLivePanelBase::onSelPersonChanged() {
    if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetActiveFamily()) {
        mPerson = GetNeighborhoodSystem()->GetActiveFamily()->GetSelectedPerson();
        for (size_t i = 0; i < mSubPanels.size(); i++) {
            if (GetSubPanel(i)->second) GetSubPanel(i)->second->onSelPersonChanged(mPerson);
        }
    }
    if (mPerson && mPerson->GetSimObject()->GetPersonData()) {
        LookupSimHandle(mPerson->GetObjectID())->GetArea(mSimArea);
        if (mSimDisplay) mSimDisplay->SetPerson(mPerson.mPtr);
        UpdateAwayStatus(true);
    }
    return true;
}

bool cTSWinProcLivePanelBase::OnSeasonDaysChanged() {
    if (!mSeasonDial) return false;
    cRefLocal<cITSSeasonInfo> info(GetNeighborhoodSystem()->GetSeasonInfo());
    if (!info) return false;
    return mSeasonDial->SetDaysLeft(info->GetSeason(), info->GetDaysLeft());
}

bool cTSWinProcLivePanelBase::OnSeasonChanged() {
    if (!mSeasonDial) return false;
    cRefLocal<cITSSeasonInfo> info(GetNeighborhoodSystem()->GetSeasonInfo());
    if (!info) return false;
    return mSeasonDial->SetSeason(info->GetSeason());
}

bool cTSWinProcLivePanelBase::OnSeasonQuadrantChanged() {
    if (!mSeasonDial) return false;
    cRefLocal<cITSSeasonInfo> info(GetNeighborhoodSystem()->GetSeasonInfo());
    if (!info) return false;
    long season = info->GetSeason();
    long quadrant = info->GetQuadrant();
    long day = info->GetDay();
    bool result = mSeasonDial->SetProgress(season, quadrant, day);
    mSeasonDial->SetNotches(season, quadrant, day);
    return result;
}

void cTSWinProcLivePanelBase::OnVisibilityChanged(bool visible) {
    if (visible) UpdateSeasonProgression();
    cITSWinProcUCPSubPanel* panel = GetCurSubPanel();
    if (panel) panel->OnVisibilityChanged(visible);
}

// Not matching yet
bool cTSWinProcLivePanelBase::DoMessage(cIGZMessage2* message) {
    if (message && GetWin() && GetWin()->IsVisible()) {
        cRefLocal<cIGZMessage2Standard> standard;
        bool result = false;
        if (message->QueryInterface(0x65297976, reinterpret_cast<void**>(&standard.mPtr))) {
            switch (standard->GetType()) {
                case 0xb23b7d66:
                    OnSeasonDaysChanged();
                    break;
                case 0xaceca4ee: {
                    cTSSimulatorMode* mode = GetSimulatorMode();
                    if (mode && mPerson) mode->CenterOnSim(mPerson);
                    break;
                }
                case 0x524924b7:
                case 0x524924bb:
                    OnSeasonQuadrantChanged();
                    break;
                case 0x4b46aebf:
                    onSpeedChanged();
                    break;
                case 0x1248d9c4:
                    OnSeasonChanged();
                    OnSeasonQuadrantChanged();
                    break;
                case 0x82:
                    if (mPerson && mPerson->GetSimObject()->GetNeighborID() == standard->GetData1()) {
                        mPerson = 0;
                        for (size_t i = 0; i < mSubPanels.size(); i++) {
                            if (GetSubPanel(i)->second) GetSubPanel(i)->second->onSelPersonChanged(0);
                            result = true;
                        }
                    }
                    break;
            }
        }
        return result;
    }
    return false;
}

cSubPanel* cTSWinProcLivePanelBase::GetSubPanel(long index) {
    if (index >= 0 && index < mSubPanels.size()) return &mSubPanels[index];
    return 0;
}
