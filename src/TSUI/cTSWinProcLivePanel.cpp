// cTSWinProcLivePanel: the live mode control panel.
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
    cRefLocal() : mPtr(0) {}
    cRefLocal(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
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
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual void Win52();
    virtual int GetRight();  // guess
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetWidth(int width);  // guess
    virtual void SetHeight(int height);  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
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
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void Button09();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Start();  // guess
    virtual void Stop();   // guess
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
    virtual short GetValue(int index, int mode);  // guess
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

class cITSInfluenceSystem {  // guess
public:
    virtual void Influence00();
    virtual void Influence01();
    virtual void Influence02();
    virtual void Influence03();
    virtual void Influence04();
    virtual void Influence05();
    virtual void Influence06();
    virtual void Influence07();
    virtual void Influence08();
    virtual void Influence09();
    virtual void Influence10();
    virtual void Influence11();
    virtual void Influence12();
    virtual void Influence13();
    virtual void Influence14();
    virtual void Influence15();
    virtual void Influence16();
    virtual bool GetAspirationLevel(uint16 person, uint32* level, uint32* unknown);  // guess
    virtual void Influence18();
    virtual void Influence19();
    virtual void Influence20();
    virtual void Influence21();
    virtual void Influence22();
    virtual void Influence23();
    virtual void Influence24();
    virtual void Influence25();
    virtual void Influence26();
    virtual void Influence27();
    virtual void Influence28();
    virtual void Influence29();
    virtual void Influence30();
    virtual void Influence31();
    virtual void Influence32();
    virtual void Influence33();
    virtual void Influence34();
    virtual void ShowDialog(uint32 id, int flags);  // guess
    virtual void Influence36();
    virtual void Influence37();
    virtual void Influence38();
    virtual void Influence39();
    virtual void Influence40();
    virtual void Influence41();
    virtual void Influence42();
    virtual void Influence43();
    virtual void Influence44();
    virtual void ShowInfluence(uint32 id);  // guess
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
    virtual cITSInfluenceSystem* GetInfluenceSystem();  // guess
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
    virtual bool IsInfluenceEnabled();  // guess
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
    virtual void Configure();                      // guess
    virtual void Refresh();                        // guess
    virtual void Sub05();
    virtual void Sub06();
    virtual void SetActive(bool active);           // guess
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

class cITSWinProcLivePanelBase : public cIGZUnknown {  // guess
public:
    virtual void Collapse();  // guess
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cRZAutoRefCount<cITSWinProcUCPSubPanel> > cSubPanel;  // guess

class cITSSubDisplay : public cIGZUnknown {  // guess
public:
    virtual void Display3();
    virtual void Update();  // guess
    virtual void Display05();
    virtual void Display06();
    virtual void Display07();
    virtual bool IsReady();  // guess
};

class cITSSubDisplaySim : public cIGZUnknown {  // guess
public:
    virtual void Sim3();
    virtual void SetSim(uint16 id);  // guess
};

class cITSPopupWindow : public cIGZUnknown {  // guess
public:
    virtual void Popup03();
    virtual void Popup04();
    virtual void Hide();  // guess
};

class cITSPopup : public cIGZUnknown {  // guess
public:
    virtual cITSPopupWindow* GetWindow();  // guess
};

class cITSRewardsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Rewards3();
    virtual void SetRewardsMode(bool enable);  // guess
};

class cTSSound {
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Play(int type, uint32 id, int a, int b, int c);  // guess
};
cTSSound* GetSound();

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
};
cIGZMessageSink* GetGZMessageSink();

extern const uint32 kPanelOpenSound;   // guess
extern const uint32 kPanelCloseSound;  // guess

bool HasExpansionPack(int pack);       // guess
void ShowControl(cIGZWin* window);     // guess
void HideControl(cIGZWin* window);     // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool selected, uint32 flags);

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

    cSubPanel& GetSubPanel(long index);              // guess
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
    long mLastSubPanel;                    // guess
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

class cITSWinProcLivePanel : public cIGZUnknown {  // guess
public:
    virtual void EnableRewardsMode(bool enable);    // guess
    virtual void ShowPetBackground(bool show);      // guess
};

class cTSWinProcLivePanel : public cTSWinProcLivePanelBase, public cITSWinProcLivePanel {
public:
    cTSWinProcLivePanel();
    virtual ~cTSWinProcLivePanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual void SelectSubPanel(long index, bool show);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool onSelPersonChanged();
    virtual void Configure();
    virtual void Refresh();
    virtual void OnVisibilityChanged(bool visible);
    virtual void Collapse();
    virtual void EnableRewardsMode(bool enable);
    virtual void ShowPetBackground(bool show);

    static uint32 GetAspirationCount();                  // guess
    bool IsWFPanelShown() const { return mbWFPanel; }    // guess
    void CacheCurSubPanelIdx();                          // guess
    cIGZWin* GetCurSubPanelWin();                        // guess
    uint32 GetSubPanelButtonID(long index);              // guess
    uint32 GetSubPanelTabID(long index);                 // guess
    void SelectWantsAndFearsSubPanel(bool select);       // guess
    void UpdateInfluenceBar(bool show, bool animate);    // guess
    void UpdateSimTemperature(bool show, bool animate);  // guess
    void onMoodChanged(bool show, bool animate);         // guess
    void onTimeChanged(bool show, bool animate);         // guess
    void UpdateWFPanel(bool show);                       // guess
    void UpdateRewardsButton(bool show);                 // guess
    void UpdateTick0();                                  // guess
    void UpdateTick1();                                  // guess
    void UpdateTick2();                                  // guess
    void ShowAspirationPopup();                          // guess
    void ShowInfluencePopup();                           // guess
    void ShowMoodPopup();                                // guess
    void ShowSimPopup();                                 // guess
    void HideAspirationPopup();                          // guess
    void HideInfluencePopup();                           // guess
    void HideMoodPopup();                                // guess
    void HideSimPopup();                                 // guess
    void UpdateAgeState();                               // guess

    uint32 mUnknownbc[47];                  // guess
    cITSPopup* mInfluencePopup;             // guess
    cITSPopup* mMoodPopup;                  // guess
    cITSPopup* mAspirationPopup;            // guess
    uint32 mUnknown184[29];                 // guess
    cIGZWin* mNormalBackground;             // guess
    cIGZWin* mPetBackground;                // guess
    cIGZWin* mAspirationWindow;             // guess
    cIGZWin* mRewardsWindow;                // guess
    cIGZWinButton* mRewardsButton;          // guess
    uint32 mUnknown20c[5];                  // guess
    cIGZWin* mScoreWindow;                  // guess
    uint32 mUnknown224[4];                  // guess
    cIGZWin* mTabWindow;                    // guess
    cIGZWin* mButtonWindow;                 // guess
    cIGZWin* mButtonWindow2;                // guess
    uint32 mUnknown240[5];                  // guess
    bool mbWFPanel;                         // guess
    bool mbSavedWFPanel;                    // guess
    bool mbSmallScreen;                     // guess
    bool mbUnknown257;                      // guess
    bool mbRewardsMode;                     // guess
    bool mbPetBackground;                   // guess
    uint32 mUnknown25c;                     // guess
    int mRewardsState;                      // guess
    uint32 mUnknown264[14];                 // guess
    cWinPtr<cITSSubDisplay> mWantsAndFears;  // guess
    uint32 mUnknown2a0[18];                 // guess
    short mAgeGroup;                        // guess
    uint32 mUnknown2ec;                     // guess
};

cTSWinProcLivePanel::cTSWinProcLivePanel() {}  // guess

bool cTSWinProcLivePanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x77d98e47:
            *out = static_cast<cITSWinProcLivePanel*>(this);
            break;
        default:
            return cTSWinProcLivePanelBase::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcLivePanel::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (IsWindowEnabled(GetWin())) {
        switch (message.type) {
            case 0x7ab56431:
                UpdateSimTemperature(false, false);
                return true;
            case 0x4c4f2887:
                onTimeChanged(true, false);
                return true;
            case 0x326eea86:
                UpdateInfluenceBar(true, false);
                return true;
            case 0x2d1bd953:
                onTimeChanged(false, true);
                return true;
            case 0x0e938f4a:
                onMoodChanged(false, true);
                return true;
            case 0xd41607e6:
                UpdateRewardsButton(true);
                return true;
            case 0xcda61347:
                UpdateWFPanel(false);
                onMoodChanged(false, true);
                return true;
            case 0x8fce6d62:
            case 0x8fce6d68:
            case 0x8fce6d6e:
            case 0x8fce6d74: {
                if (GetNeighborhoodSystem()) {
                    cITSFamily* family = GetNeighborhoodSystem()->GetActiveFamily();
                    if (family) {
                        cITSPerson* person = family->GetSelectedPerson();
                        if (person && static_cast<long>(message.data) == person->GetObjectID()) {
                            if (message.type == 0x8fce6d62 || message.type == 0x8fce6d68 ||
                                message.type == 0x8fce6d6e) {
                                UpdateWFPanel(false);
                                onMoodChanged(false, true);
                            } else if (message.type == 0x8fce6d74) {
                                if (mWantsAndFears && mWantsAndFears->IsReady()) {
                                    Sub05();
                                    uint32 count = GetAspirationCount();
                                    if (mbWFPanel) {
                                        if (count > 4) {
                                            if (!mRewardsState) {
                                                mRewardsState = 1;
                                                mRewardsButton->SetStyle(8, false);
                                                mRewardsButton->Start();
                                                mRewardsButton->AsIGZWin()->SetVisible(true);
                                            }
                                        } else if (mRewardsState > 0) {
                                            mRewardsState = 0;
                                            if (mRewardsButton && mRewardsButton->AsIGZWin()->IsVisible()) {
                                                mRewardsButton->Stop();
                                                mRewardsButton->AsIGZWin()->HideWindow();
                                                mWantsAndFears->Update();
                                                if (mAspirationWindow && mRewardsWindow && mScoreWindow) {
                                                    mAspirationWindow->SetVisible(true);
                                                    mRewardsWindow->HideWindow();
                                                    mScoreWindow->SetVisible(true);
                                                }
                                            }
                                        }
                                    } else {
                                        mRewardsState = count > 4 ? 4 : 0;
                                    }
                                }
                            }
                        }
                    }
                }
                return true;
            }
        }
    }
    return cTSWinProcLivePanelBase::DoWinProcMessage(window, message);
}

// Not matching yet
bool cTSWinProcLivePanel::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.data) {
        case 0x2c6b2ef8:
            if (mCurSubPanel != -1) {
                cIGZWin* panel = GetCurSubPanelWin();
                if (mTabWindow && panel) {
                    mTabWindow->SetWidth(panel->GetWidth());
                    mTabWindow->SetHeight(panel->GetHeight());
                    mTabWindow->Move(mTabWindow->GetLeft(), GetWin()->GetHeight() - mTabWindow->GetHeight());
                    panel->Move(0, 0);
                    GetWin()->SetWidth(mTabWindow->GetRight());
                }
            }
            return true;
        case 0x287259f6:
            return onBtnClickedID(window, message);
        case 0x2000:
            switch (message.data2) {
                case 0x49064809:
                case 0x4906480a:
                    HideSimPopup();
                    break;
                case 0xcc0001:
                    HideMoodPopup();
                    break;
                case 0xbb0001:
                    HideInfluencePopup();
                    break;
                case 0xaa0001:
                    HideAspirationPopup();
                    break;
            }
            return true;
        case 0x1000:
            switch (message.data2) {
                case 0x49064809:
                case 0x4906480a:
                    ShowSimPopup();
                    break;
                case 0xcc0001:
                    ShowMoodPopup();
                    break;
                case 0xbb0001:
                    ShowInfluencePopup();
                    break;
                case 0xaa0001:
                    ShowAspirationPopup();
                    break;
            }
            return true;
    }
    return false;
}

bool cTSWinProcLivePanel::onTick(cIGZWin* window) {
    cTSWinProcLivePanelBase::onTick(window);
    UpdateTick0();
    UpdateTick1();
    UpdateTick2();
    return true;
}

// Not matching yet
void cTSWinProcLivePanel::SelectSubPanel(long index, bool show) {
    if (mCurSubPanel != index) {
        if (mCurSubPanel == -1) {
            if (GetSound()) GetSound()->Play(1, kPanelOpenSound, 0, 0, 0);
        } else if (index == -1) {
            if (GetSound()) GetSound()->Play(1, kPanelCloseSound, 0, 0, 0);
        }
    }
    mbUnknown70 = false;
    cTSWinProcLivePanelBase::SelectSubPanel(index, show);
    if (GetSimulatorMode()) {
        if (mCurSubPanel == 4) {
            if (GetSimulatorMode()->GetMode() != 0xb) GetSimulatorMode()->SetMode(0xb, 0);
        } else {
            if (GetSimulatorMode()->GetMode() == 0xb) GetSimulatorMode()->SetMode(2, 0);
        }
    }
    for (int i = 0; i <= 5; i++) {
        uint32 id = GetSubPanelButtonID(i);
        bool selected = mCurSubPanel == i;
        if (mButtonWindow) SetButtonEnabled(mButtonWindow, id, selected);
        if (mButtonWindow2) SetButtonEnabled(mButtonWindow2, id, selected);
    }
    UpdateThumbnailButton(GetWin(), 0xa94e97ea, mCurSubPanel != -1, 0);
    if (mTabWindow) {
        for (int i = 0; i <= 5; i++) {
            if (GetSubPanel(i).second) GetSubPanel(i).second->SetActive(mCurSubPanel == i);
            UpdateThumbnailButton(mTabWindow, GetSubPanelTabID(i), mCurSubPanel == i, 0);
        }
    }
    cIGZWin* panel = GetCurSubPanelWin();
    if (mTabWindow && panel) {
        mTabWindow->SetWidth(panel->GetWidth());
        mTabWindow->SetHeight(panel->GetHeight());
        panel->Move(0, 0);
    }
    cITSWinProcUCPSubPanel* current = GetCurSubPanel();
    if (current) current->Refresh();
    UpdateSimTemperature(true, false);
    if (mbSmallScreen && mCurSubPanel != -1) {
        SelectWantsAndFearsSubPanel(false);
    } else if (show) {
        Sub05();
    }
}

// Not matching yet
bool cTSWinProcLivePanel::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    uint32 button = message.data2;
    switch (button) {
        case 0x49064809:
        case 0x4906480a:
            SelectSubPanel(mCurSubPanel == 0 ? -1 : 0, true);
            return true;
        case 0xcd8b8b11:
        case 0xcd8b8b12:
        case 0xcd8b8b13:
        case 0xcd8b8b14:
        case 0xcd8b8b15:
        case 0xcd8b8b16:
        case 0xcd8b8b17:
        case 0xcd8b8b18:
            if (HasExpansionPack(0x11) && GetNeighborhoodSystem()->IsInfluenceEnabled()) {
                if (GetNeighborhoodSystem()) {
                    cITSFamily* family = GetNeighborhoodSystem()->GetActiveFamily();
                    if (family) {
                        cITSPerson* person = family->GetSelectedPerson();
                        if (person) {
                            cITSInfluenceSystem* influence = GetNeighborhoodSystem()->GetInfluenceSystem();
                            if (influence) {
                                uint32 id = static_cast<uint16>(person->GetObjectID());
                                if (HasExpansionPack(0x10)) influence->ShowInfluence(id);
                                influence->ShowDialog(id, 0);
                            }
                        }
                    }
                }
                return true;
            }
        case 0xbb0001:
        case 0xcc0001:
            SelectWantsAndFearsSubPanel(!IsWFPanelShown());
            return true;
        default:
            for (int i = 0; i <= 5; i++) {
                if (GetSubPanelButtonID(i) == button) {
                    SelectSubPanel(mCurSubPanel == i ? -1 : i, true);
                    return true;
                }
            }
            return cTSWinProcLivePanelBase::onBtnClickedID(window, message);
    }
}

bool cTSWinProcLivePanel::onSelPersonChanged() {
    cTSWinProcLivePanelBase::onSelPersonChanged();
    if (mPerson && mPerson->GetSimObject()->GetPersonData()) {
        if (mWantsAndFears) {
            cRefLocal<cITSSubDisplaySim> display;
            if (mWantsAndFears->QueryInterface(0x4d8fb504, reinterpret_cast<void**>(&display.mPtr))) {
                display->SetSim(mPerson ? mPerson->GetObjectID() : 0);
            }
        }
        if (GetAspirationCount() > 4) {
            mRewardsState = 4;
        } else {
            mRewardsState = 0;
        }
        if (mWantsAndFears && mWantsAndFears->IsReady()) {
            if (mRewardsState > 1) {
                HideControl(mAspirationWindow);
                HideControl(mScoreWindow);
                ShowControl(mRewardsWindow);
            } else {
                ShowControl(mAspirationWindow);
                ShowControl(mScoreWindow);
                HideControl(mRewardsWindow);
            }
        }
        if (mRewardsButton) {
            mRewardsButton->Stop();
            mRewardsButton->AsIGZWin()->HideWindow();
        }
    } else if (mWantsAndFears) {
        cRefLocal<cITSSubDisplaySim> display;
        if (mWantsAndFears->QueryInterface(0x4d8fb504, reinterpret_cast<void**>(&display.mPtr))) {
            display->SetSim(0);
        }
    }
    UpdateWFPanel(true);
    onMoodChanged(true, false);
    UpdateSimTemperature(true, false);
    onTimeChanged(true, false);
    onSpeedChanged();
    HideInfluencePopup();
    HideMoodPopup();
    HideAspirationPopup();
    EnableRewardsMode(mbRewardsMode);
    UpdateAgeState();
    mAgeGroup = mPerson->GetValue(0xd8, 1);
    UpdateRewardsButton(false);
    return true;
}

void cTSWinProcLivePanel::Configure() {
    mbSmallScreen = false;
    if (GetGZMessageSink() && GetGZMessageSink()->GetMainWindow() &&
        GetGZMessageSink()->GetMainWindow()->GetWidth() < 0x400) {
        mbSmallScreen = true;
    }
}

void cTSWinProcLivePanel::Refresh() {
    onSelPersonChanged();
    SelectSubPanel(mCurSubPanel, false);
    SelectWantsAndFearsSubPanel(mbWFPanel);
}

void cTSWinProcLivePanel::OnVisibilityChanged(bool visible) {
    cTSWinProcLivePanelBase::OnVisibilityChanged(visible);
    if (!visible && mCurSubPanel == 4) SelectSubPanel(-1, true);
}

void cTSWinProcLivePanel::Collapse() {
    if (mbUnknown70) {
        SelectSubPanel(mLastSubPanel, false);
        SelectWantsAndFearsSubPanel(mbSavedWFPanel);
        mbUnknown70 = false;
        if (mLastSubPanel == -1 && mbSavedWFPanel) {
            if (GetSound()) GetSound()->Play(1, kPanelOpenSound, 0, 0, 0);
        }
    } else {
        mbSavedWFPanel = mbWFPanel;
        CacheCurSubPanelIdx();
        SelectSubPanel(-1, false);
        SelectWantsAndFearsSubPanel(false);
        mbUnknown70 = true;
        if (mLastSubPanel == -1 && mbSavedWFPanel) {
            if (GetSound()) GetSound()->Play(1, kPanelCloseSound, 0, 0, 0);
        }
    }
}

void cTSWinProcLivePanel::EnableRewardsMode(bool enable) {
    mbRewardsMode = enable;
    if (mPerson && GetSubPanel(4).second) {
        cRefLocal<cITSRewardsSubPanel> rewards;
        if (GetSubPanel(4).second->QueryInterface(0xd98cf28, rewards.AsPPVoid())) {
            rewards->SetRewardsMode(enable);
        }
    }
}

void cTSWinProcLivePanel::ShowPetBackground(bool show) {
    mbPetBackground = show;
    if (mPetBackground) mPetBackground->SetFlag(1, show);
    if (mNormalBackground) mNormalBackground->SetFlag(1, !mbPetBackground);
}

void cTSWinProcLivePanel::HideAspirationPopup() {
    if (mAspirationPopup) mAspirationPopup->GetWindow()->Hide();
}

void cTSWinProcLivePanel::HideInfluencePopup() {
    if (mInfluencePopup) mInfluencePopup->GetWindow()->Hide();
}

void cTSWinProcLivePanel::HideMoodPopup() {
    if (mMoodPopup) mMoodPopup->GetWindow()->Hide();
}

uint32 cTSWinProcLivePanel::GetAspirationCount() {
    if (GetNeighborhoodSystem()) {
        cITSPerson* person = GetNeighborhoodSystem()->GetActiveFamily()->GetSelectedPerson();
        if (person) {
            cITSInfluenceSystem* influence = GetNeighborhoodSystem()->GetInfluenceSystem();
            if (influence) {
                uint32 level = 0;
                return influence->GetAspirationLevel(person->GetObjectID(), &level, 0) ? level : 4;
            }
        }
    }
    return 0;
}
