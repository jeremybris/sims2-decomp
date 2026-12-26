// cTSWinProcLTARewards: the lifetime aspiration rewards window.
#include <unordered_map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void WinUnknown03();
    virtual void WinUnknown04();
    virtual void Destroy();  // guess
    virtual void WinUnknown06();
    virtual void WinUnknown07();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual void WinUnknown10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void WinUnknown12();
    virtual void WinUnknown13();
    virtual void WinUnknown14();
    virtual void WinUnknown15();
    virtual void WinUnknown16();
    virtual void WinUnknown17();
    virtual void WinUnknown18();
    virtual void WinUnknown19();
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual void WinUnknown21();
    virtual void WinUnknown22();
    virtual void WinUnknown23();
    virtual void WinUnknown24();
    virtual void WinUnknown25();
    virtual void WinUnknown26();
    virtual void WinUnknown27();
    virtual void WinUnknown28();
    virtual void WinUnknown29();
    virtual void WinUnknown30();
    virtual void WinUnknown31();
    virtual void WinUnknown32();
    virtual void WinUnknown33();
    virtual void WinUnknown34();
    virtual void WinUnknown35();
    virtual void WinUnknown36();
    virtual void WinUnknown37();
    virtual void WinUnknown38();
    virtual void WinUnknown39();
    virtual void WinUnknown40();
    virtual void WinUnknown41();
    virtual void WinUnknown42();
    virtual void WinUnknown43();
    virtual void WinUnknown44();
    virtual void WinUnknown45();
    virtual void WinUnknown46();
    virtual void WinUnknown47();
    virtual void WinUnknown48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void WinUnknown51();
    virtual void WinUnknown52();
    virtual void WinUnknown53();
    virtual void WinUnknown54();
    virtual void WinUnknown55();
    virtual void WinUnknown56();
    virtual void WinUnknown57();
    virtual void WinUnknown58();
    virtual void WinUnknown59();
    virtual void WinUnknown60();
    virtual void WinUnknown61();
    virtual void WinUnknown62();
    virtual void WinUnknown63();
    virtual void WinUnknown64();
    virtual void WinUnknown65();
    virtual void Move(int x, int y);  // guess
    virtual void WinUnknown67();
    virtual void WinUnknown68();
    virtual void WinUnknown69();
    virtual void WinUnknown70();
    virtual void WinUnknown71();
    virtual void WinUnknown72();
    virtual void WinUnknown73();
    virtual void WinUnknown74();
    virtual void WinUnknown75();
    virtual void WinUnknown76();
    virtual void WinUnknown77();
    virtual void WinUnknown78();
    virtual void WinUnknown79();
    virtual void WinUnknown80();
    virtual void WinUnknown81();
    virtual void WinUnknown82();
    virtual void WinUnknown83();
    virtual void WinUnknown84();
    virtual void HideWindow();  // guess
};

class cIGZWinCustom : public cIGZUnknown {  // guess
public:
    virtual void WinCustomUnknown03();
    virtual void WinCustomUnknown04();
    virtual void WinCustomUnknown05();
    virtual void WinCustomUnknown06();
    virtual bool SetDrawProc(cIGZUnknown* proc);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void WinMgrUnknown04();
    virtual void WinMgrUnknown05();
    virtual void WinMgrUnknown06();
    virtual void WinMgrUnknown07();
    virtual void WinMgrUnknown08();
    virtual void WinMgrUnknown09();
    virtual void WinMgrUnknown10();
    virtual void WinMgrUnknown11();
    virtual void WinMgrUnknown12();
    virtual void WinMgrUnknown13();
    virtual void WinMgrUnknown14();
    virtual void WinMgrUnknown15();
    virtual void WinMgrUnknown16();
    virtual void WinMgrUnknown17();
    virtual void WinMgrUnknown18();
    virtual void WinMgrUnknown19();
    virtual void WinMgrUnknown20();
    virtual void WinMgrUnknown21();
    virtual void WinMgrUnknown22();
    virtual void WinMgrUnknown23();
    virtual void WinMgrUnknown24();
    virtual void WinMgrUnknown25();
    virtual void WinMgrUnknown26();
    virtual void WinMgrUnknown27();
    virtual void WinMgrUnknown28();
    virtual void WinMgrUnknown29();
    virtual void WinMgrUnknown30();
    virtual void WinMgrUnknown31();
    virtual void WinMgrUnknown32();
    virtual void WinMgrUnknown33();
    virtual void WinMgrUnknown34();
    virtual void WinMgrUnknown35();
    virtual void WinMgrUnknown36();
    virtual void WinMgrUnknown37();
    virtual void WinMgrUnknown38();
    virtual void WinMgrUnknown39();
    virtual void WinMgrUnknown40();
    virtual void WinMgrUnknown41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cITSInventoryRules : public cIGZUnknown {  // guess
public:
    virtual void nventoryRulesUnknown03();
    virtual void nventoryRulesUnknown04();
    virtual void nventoryRulesUnknown05();
    virtual void nventoryRulesUnknown06();
    virtual void nventoryRulesUnknown07();
    virtual void nventoryRulesUnknown08();
    virtual void nventoryRulesUnknown09();
    virtual void nventoryRulesUnknown10();
    virtual void nventoryRulesUnknown11();
    virtual void nventoryRulesUnknown12();
    virtual void nventoryRulesUnknown13();
    virtual void nventoryRulesUnknown14();
    virtual void nventoryRulesUnknown15();
    virtual void nventoryRulesUnknown16();
    virtual void nventoryRulesUnknown17();
    virtual void nventoryRulesUnknown18();
    virtual void nventoryRulesUnknown19();
    virtual void nventoryRulesUnknown20();
    virtual void nventoryRulesUnknown21();
    virtual void nventoryRulesUnknown22();
    virtual void nventoryRulesUnknown23();
    virtual void nventoryRulesUnknown24();
    virtual void nventoryRulesUnknown25();
    virtual void nventoryRulesUnknown26();
    virtual void nventoryRulesUnknown27();
    virtual void nventoryRulesUnknown28();
    virtual void nventoryRulesUnknown29();
    virtual void nventoryRulesUnknown30();
    virtual void nventoryRulesUnknown31();
    virtual void nventoryRulesUnknown32();
    virtual void nventoryRulesUnknown33();
    virtual void nventoryRulesUnknown34();
    virtual void nventoryRulesUnknown35();
    virtual void nventoryRulesUnknown36();
    virtual void nventoryRulesUnknown37();
    virtual void nventoryRulesUnknown38();
    virtual void nventoryRulesUnknown39();
    virtual void nventoryRulesUnknown40();
    virtual void nventoryRulesUnknown41();
    virtual void nventoryRulesUnknown42();
    virtual void nventoryRulesUnknown43();
    virtual void nventoryRulesUnknown44();
    virtual void nventoryRulesUnknown45();
    virtual void nventoryRulesUnknown46();
    virtual void nventoryRulesUnknown47();
    virtual void nventoryRulesUnknown48();
    virtual void nventoryRulesUnknown49();
    virtual void nventoryRulesUnknown50();
    virtual void nventoryRulesUnknown51();
    virtual void nventoryRulesUnknown52();
    virtual void nventoryRulesUnknown53();
    virtual void nventoryRulesUnknown54();
    virtual void nventoryRulesUnknown55();
    virtual void nventoryRulesUnknown56();
    virtual void nventoryRulesUnknown57();
    virtual void nventoryRulesUnknown58();
    virtual void nventoryRulesUnknown59();
    virtual void nventoryRulesUnknown60();
    virtual void nventoryRulesUnknown61();
    virtual void nventoryRulesUnknown62();
    virtual void nventoryRulesUnknown63();
    virtual void nventoryRulesUnknown64();
    virtual void nventoryRulesUnknown65();
    virtual void nventoryRulesUnknown66();
    virtual void nventoryRulesUnknown67();
    virtual void nventoryRulesUnknown68();
    virtual void nventoryRulesUnknown69();
    virtual void nventoryRulesUnknown70();
    virtual void nventoryRulesUnknown71();
    virtual void nventoryRulesUnknown72();
    virtual void nventoryRulesUnknown73();
    virtual void nventoryRulesUnknown74();
    virtual void nventoryRulesUnknown75();
    virtual void nventoryRulesUnknown76();
    virtual void nventoryRulesUnknown77();
    virtual void nventoryRulesUnknown78();
    virtual void nventoryRulesUnknown79();
    virtual void nventoryRulesUnknown80();
    virtual void nventoryRulesUnknown81();
    virtual void nventoryRulesUnknown82();
    virtual void nventoryRulesUnknown83();
    virtual void nventoryRulesUnknown84();
    virtual void nventoryRulesUnknown85();
    virtual void nventoryRulesUnknown86();
    virtual void nventoryRulesUnknown87();
    virtual void nventoryRulesUnknown88();
    virtual void nventoryRulesUnknown89();
    virtual void nventoryRulesUnknown90();
    virtual void nventoryRulesUnknown91();
    virtual void nventoryRulesUnknown92();
    virtual void nventoryRulesUnknown93();
    virtual void nventoryRulesUnknown94();
    virtual void nventoryRulesUnknown95();
    virtual void nventoryRulesUnknown96();
    virtual void nventoryRulesUnknown97();
    virtual void nventoryRulesUnknown98();
    virtual void nventoryRulesUnknown99();
    virtual void nventoryRulesUnknown100();
    virtual void nventoryRulesUnknown101();
    virtual void nventoryRulesUnknown102();
    virtual void nventoryRulesUnknown103();
    virtual void nventoryRulesUnknown104();
    virtual void nventoryRulesUnknown105();
    virtual void nventoryRulesUnknown106();
    virtual void nventoryRulesUnknown107();
    virtual void nventoryRulesUnknown108();
    virtual void nventoryRulesUnknown109();
    virtual void nventoryRulesUnknown110();
    virtual void nventoryRulesUnknown111();
    virtual void nventoryRulesUnknown112();
    virtual void nventoryRulesUnknown113();
    virtual void nventoryRulesUnknown114();
    virtual void nventoryRulesUnknown115();
    virtual void nventoryRulesUnknown116();
    virtual void nventoryRulesUnknown117();
    virtual void nventoryRulesUnknown118();
    virtual void nventoryRulesUnknown119();
    virtual void nventoryRulesUnknown120();
    virtual void nventoryRulesUnknown121();
    virtual void nventoryRulesUnknown122();
    virtual void nventoryRulesUnknown123();
    virtual void nventoryRulesUnknown124();
    virtual void nventoryRulesUnknown125();
    virtual void nventoryRulesUnknown126();
    virtual void nventoryRulesUnknown127();
    virtual void nventoryRulesUnknown128();
    virtual void nventoryRulesUnknown129();
    virtual void nventoryRulesUnknown130();
    virtual void nventoryRulesUnknown131();
    virtual void nventoryRulesUnknown132();
    virtual void nventoryRulesUnknown133();
    virtual void nventoryRulesUnknown134();
    virtual void nventoryRulesUnknown135();
    virtual void nventoryRulesUnknown136();
    virtual void nventoryRulesUnknown137();
    virtual void nventoryRulesUnknown138();
    virtual void nventoryRulesUnknown139();
    virtual void nventoryRulesUnknown140();
    virtual void nventoryRulesUnknown141();
    virtual void nventoryRulesUnknown142();
    virtual void nventoryRulesUnknown143();
    virtual void nventoryRulesUnknown144();
    virtual void nventoryRulesUnknown145();
    virtual void nventoryRulesUnknown146();
    virtual void nventoryRulesUnknown147();
    virtual void nventoryRulesUnknown148();
    virtual void nventoryRulesUnknown149();
    virtual void nventoryRulesUnknown150();
    virtual void nventoryRulesUnknown151();
    virtual void nventoryRulesUnknown152();
    virtual void nventoryRulesUnknown153();
    virtual void nventoryRulesUnknown154();
    virtual void nventoryRulesUnknown155();
    virtual void nventoryRulesUnknown156();
    virtual void nventoryRulesUnknown157();
    virtual void nventoryRulesUnknown158();
    virtual void nventoryRulesUnknown159();
    virtual void nventoryRulesUnknown160();
    virtual void nventoryRulesUnknown161();
    virtual void nventoryRulesUnknown162();
    virtual void nventoryRulesUnknown163();
    virtual void nventoryRulesUnknown164();
    virtual void nventoryRulesUnknown165();
    virtual void nventoryRulesUnknown166();
    virtual void nventoryRulesUnknown167();
    virtual void nventoryRulesUnknown168();
    virtual void nventoryRulesUnknown169();
    virtual void nventoryRulesUnknown170();
    virtual void nventoryRulesUnknown171();
    virtual void nventoryRulesUnknown172();
    virtual void nventoryRulesUnknown173();
    virtual void nventoryRulesUnknown174();
    virtual void nventoryRulesUnknown175();
    virtual void nventoryRulesUnknown176();
    virtual void nventoryRulesUnknown177();
    virtual void nventoryRulesUnknown178();
    virtual void nventoryRulesUnknown179();
    virtual void nventoryRulesUnknown180();
    virtual void nventoryRulesUnknown181();
    virtual void nventoryRulesUnknown182();
    virtual void nventoryRulesUnknown183();
    virtual void nventoryRulesUnknown184();
    virtual void nventoryRulesUnknown185();
    virtual void nventoryRulesUnknown186();
    virtual void nventoryRulesUnknown187();
    virtual void nventoryRulesUnknown188();
    virtual void nventoryRulesUnknown189();
    virtual void nventoryRulesUnknown190();
    virtual void nventoryRulesUnknown191();
    virtual void nventoryRulesUnknown192();
    virtual void nventoryRulesUnknown193();
    virtual void nventoryRulesUnknown194();
    virtual void nventoryRulesUnknown195();
    virtual void nventoryRulesUnknown196();
    virtual void nventoryRulesUnknown197();
    virtual void nventoryRulesUnknown198();
    virtual void nventoryRulesUnknown199();
    virtual void nventoryRulesUnknown200();
    virtual void nventoryRulesUnknown201();
    virtual void nventoryRulesUnknown202();
    virtual void nventoryRulesUnknown203();
    virtual void nventoryRulesUnknown204();
    virtual void nventoryRulesUnknown205();
    virtual void nventoryRulesUnknown206();
    virtual void nventoryRulesUnknown207();
    virtual void nventoryRulesUnknown208();
    virtual void nventoryRulesUnknown209();
    virtual void nventoryRulesUnknown210();
    virtual void nventoryRulesUnknown211();
    virtual void nventoryRulesUnknown212();
    virtual void nventoryRulesUnknown213();
    virtual void nventoryRulesUnknown214();
    virtual void nventoryRulesUnknown215();
    virtual void nventoryRulesUnknown216();
    virtual void nventoryRulesUnknown217();
    virtual void nventoryRulesUnknown218();
    virtual void nventoryRulesUnknown219();
    virtual void nventoryRulesUnknown220();
    virtual void nventoryRulesUnknown221();
    virtual void nventoryRulesUnknown222();
    virtual void nventoryRulesUnknown223();
    virtual void nventoryRulesUnknown224();
    virtual void nventoryRulesUnknown225();
    virtual void nventoryRulesUnknown226();
    virtual void nventoryRulesUnknown227();
    virtual void nventoryRulesUnknown228();
    virtual void nventoryRulesUnknown229();
    virtual void nventoryRulesUnknown230();
    virtual void nventoryRulesUnknown231();
    virtual void nventoryRulesUnknown232();
    virtual void nventoryRulesUnknown233();
    virtual void nventoryRulesUnknown234();
    virtual void nventoryRulesUnknown235();
    virtual void nventoryRulesUnknown236();
    virtual void nventoryRulesUnknown237();
    virtual void nventoryRulesUnknown238();
    virtual void LogEvent(const char* name, int value);  // guess
};
cITSInventoryRules* GetInventoryRules();

class cTSSimulatorMode {  // guess
public:
    virtual void SimulatorModeUnknown00();
    virtual void SimulatorModeUnknown01();
    virtual void SimulatorModeUnknown02();
    virtual void SimulatorModeUnknown03();
    virtual void SimulatorModeUnknown04();
    virtual void SimulatorModeUnknown05();
    virtual void SimulatorModeUnknown06();
    virtual void SimulatorModeUnknown07();
    virtual void SimulatorModeUnknown08();
    virtual void SimulatorModeUnknown09();
    virtual void SimulatorModeUnknown10();
    virtual void SimulatorModeUnknown11();
    virtual void SimulatorModeUnknown12();
    virtual void SimulatorModeUnknown13();
    virtual void SimulatorModeUnknown14();
    virtual void SimulatorModeUnknown15();
    virtual void SimulatorModeUnknown16();
    virtual void SimulatorModeUnknown17();
    virtual void Pause();  // guess
    virtual void Resume();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);
    int GetLong(const char* name);  // guess
    uint32 mData[9];
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
bool IsButtonState(cIGZWin* window, uint32 id);
void RegisterNotification(cIGZWin* window, uint32 id, void* data);
void ReleaseManageExtra(cIGZUnknown* window, int result);

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    void** AsPPVoid() {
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
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;   // guess
    virtual bool Destroy() = 0;  // guess
};

class cTSWinProcRewardPopup : public cRZWinProc4, public cITSWinProcPopup {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

// Reference held by a container element.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

class cTSWinProcLTARewards : public cRZWinProc4, public cIGZWinMessageFilter {
public:
    cTSWinProcLTARewards();
    virtual ~cTSWinProcLTARewards() throw();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OpenTrack(uint32 track);                                     // guess
    virtual int DoDialog();                                                   // guess
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
    void PurchaseReward();                      // guess
    void GiveBenefits();                        // guess
    bool SetupRewards();                        // guess
    bool SelectReward(uint32 id, bool state);   // guess

    bool mDialogOpen;                        // guess
    cWinPtr<cIGZWin> mWindow;                // guess
    cWinPtr<cIGZWin> mTrackWindow;           // guess
    cUIParams mParams;                       // guess
    cWinPtr<cTSWinProcRewardPopup> mPopup;   // guess
    cRZString mNotificationName;             // guess
    uint32 mCurrentTrack;                    // guess
    int mNumRewardTracks;                    // guess
    int mNumRewardsPerTrack;                 // guess
    int mUnknown6c;                          // guess
    std::unordered_map<long, long> mOwned;   // guess
    std::unordered_map<long, long> mCounts;  // guess
    cRefHolder<cIGZUnknown> mUnknownB0;      // guess
    cRefHolder<cIGZUnknown> mUnknownB4;      // guess
    uint32 mUnknownB8;                       // guess
    cRefHolder<cIGZUnknown> mUnknownBc;      // guess
    cWinPtr<cIGZUnknown> mUnknownC0;         // guess
    cRefHolder<cIGZUnknown> mUnknownC4;      // guess
    std::unordered_map<cIGZWin*, cRZAutoRefCount<cIGZUnknown> > mChildProcs;  // guess
    std::unordered_map<long, long> mUnknownE8;                           // guess
};

cTSWinProcLTARewards::cTSWinProcLTARewards()
    : mDialogOpen(false), mCurrentTrack(0), mNumRewardTracks(5), mNumRewardsPerTrack(5),
      mUnknown6c(0) {}

// Not matching yet
cTSWinProcLTARewards::~cTSWinProcLTARewards() throw() {}

bool cTSWinProcLTARewards::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        if (mParams.Load(mWindow, 0xcccc)) {
            mNumRewardTracks = mParams.GetLong("kNumRewardTracks");
            mNumRewardsPerTrack = mParams.GetLong("kNumRewardsPerTrack");
            RegisterNotification(mWindow, 0xa6006, &mNotificationName);
        }
        return true;
    }
    return false;
}

bool cTSWinProcLTARewards::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mTrackWindow = 0;
    mUnknownC0 = 0;
    mChildProcs.clear();
    if (mPopup) {
        mPopup->Destroy();
        mPopup = 0;
    }
    return true;
}

// Not matching yet
bool cTSWinProcLTARewards::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    uint32 id = message.mData2;
    switch (id) {
        case 0xa6003:
            PurchaseReward();
            break;
        case 0xa6002:
            GiveBenefits();
            break;
        default:
            if (id & 0x10000000) {
                return SelectReward(id & ~0x10000000, IsButtonState(mWindow, id));
            }
            return false;
    }
    ReleaseManageExtra(window, 0);
    return true;
}

bool cTSWinProcLTARewards::OpenTrack(uint32 track) {
    mCurrentTrack = track;
    if (LoadWindow(0xbb40008, 0, 0, (cIGZUnknown**)mTrackWindow.AsPPVoid(), 1) && mTrackWindow) {
        mTrackWindow->SetWinProc(0);
        cIGZWin* child = mTrackWindow->GetChildByIndex(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
            cWinPtr<cIGZWinCustom> custom;
            if (child->QueryInterface(0x5386d516, custom.AsPPVoid())) {
                return custom->SetDrawProc(static_cast<cRZWinProc4*>(this));
            }
        }
    }
    return false;
}

int cTSWinProcLTARewards::DoDialog() {
    if (mWindow && !mDialogOpen) {
        cITSInventoryRules* rules = GetInventoryRules();
        if (rules) rules->LogEvent("CT - Tech Tree UI Opened", 0);
        cWinMgrRef winMgr;
        if (winMgr) {
            if (SetupRewards()) {
                if (winMgr->GetMainWindow()) {
                    mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                                  (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
                }
                mDialogOpen = true;
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) mode->Pause();
                int result = winMgr->DoModal(mWindow);
                mWindow->HideWindow();
                if (mode) mode->Resume();
                mDialogOpen = false;
                mWindow->Destroy();
                return result;
            }
            mWindow->Destroy();
        }
    }
    mDialogOpen = false;
    return 0;
}
