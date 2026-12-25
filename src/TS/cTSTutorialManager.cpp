#include <vector>
#include <unordered_map>
#include "cRZString.h"

// Owning pointer that takes a reference when copied.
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
    cRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    void** AsPPVoid() {
        *this = (T*)0;
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual long GetData1();  // guess
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual void Message13();
    virtual long GetData3();  // guess
};

class cIGZVariant {  // guess
public:
    virtual void Variant00();
    virtual void Variant01();
    virtual uint32 Release();  // guess
};

class cIGZVariantValue : public cIGZVariant {  // guess
public:
    virtual void Value03();
    virtual void Value04();
    virtual void Value05();
    virtual void Value06();
    virtual void Value07();
    virtual void Value08();
    virtual void Value09();
    virtual void Value10();
    virtual void Value11();
    virtual void Value12();
    virtual void Value13();
    virtual void Value14();
    virtual void Value15();
    virtual void Value16();
    virtual void Value17();
    virtual void Value18();
    virtual void Value19();
    virtual void Value20();
    virtual void Value21();
    virtual void Value22();
    virtual void Value23();
    virtual void Value24();
    virtual void Value25();
    virtual void Value26();
    virtual void Value27();
    virtual void Value28();
    virtual void Value29();
    virtual void Value30();
    virtual void Value31();
    virtual void Value32();
    virtual void Value33();
    virtual void Value34();
    virtual void Value35();
    virtual void Value36();
    virtual void Value37();
    virtual void Value38();
    virtual void Value39();
    virtual void Value40();
    virtual void Value41();
    virtual void Value42();
    virtual void Value43();
    virtual void Value44();
    virtual void Value45();
    virtual void Value46();
    virtual void Value47();
    virtual void Value48();
    virtual void Value49();
    virtual void Value50();
    virtual void Value51();
    virtual void Value52();
    virtual void Value53();
    virtual void Value54();
    virtual void Value55();
    virtual void Value56();
    virtual void Value57();
    virtual void Value58();
    virtual void Value59();
    virtual void Value60();
    virtual void Value61();
    virtual void Value62();
    virtual void Value63();
    virtual void Value64();
    virtual void Value65();
    virtual void Value66();
    virtual void Value67();
    virtual const bool* RefBool();  // guess
};

class cRZVariant : public cIGZVariantValue {  // guess
public:
    cRZVariant(bool value);  // guess
    uint32 mData[4];  // guess
};

class cIGZWin;

class cITSWinProc {  // guess
public:
    virtual void Proc00();
    virtual void Proc01();
    virtual void Proc02();
    virtual void Proc03();
    virtual void Proc04();
    virtual void Proc05();
    virtual void Proc06();
    virtual void Proc07();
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
    virtual void Proc24();
    virtual void Proc25();
    virtual void Proc26();
    virtual void Proc27();
    virtual void Proc28();
    virtual void Proc29();
    virtual void Proc30();
    virtual void Proc31();
    virtual void Proc32();
    virtual void Proc33();
    virtual void Proc34();
    virtual void Proc35();
    virtual void Proc36();
    virtual void Proc37();
    virtual void Proc38();
    virtual void Proc39();
    virtual void Proc40();
    virtual void Proc41();
    virtual void Proc42();
    virtual void Proc43();
    virtual void Proc44();
    virtual void Proc45();
    virtual void Proc46();
    virtual void Proc47();
    virtual void Proc48();
    virtual void Proc49();
    virtual void Proc50();
    virtual void Proc51();
    virtual void Proc52();
    virtual void Proc53();
    virtual void Proc54();
    virtual void Proc55();
    virtual void Proc56();
    virtual void Proc57();
    virtual void Proc58();
    virtual void Proc59();
    virtual void Proc60();
    virtual void Proc61();
    virtual void Proc62();
    virtual void Proc63();
    virtual void Proc64();
    virtual void Proc65();
    virtual void Proc66();
    virtual void Proc67();
    virtual void Proc68();
    virtual void Proc69();
    virtual void Proc70();
    virtual void Proc71();
    virtual void Proc72();
    virtual void Proc73();
    virtual void Proc74();
    virtual void Proc75();
    virtual void Proc76();
    virtual void Proc77();
    virtual void Proc78();
    virtual void Proc79();
    virtual void Proc80();
    virtual void Proc81();
    virtual void Proc82();
    virtual void Proc83();
    virtual void Proc84();
    virtual void Proc85();
    virtual void Proc86();
    virtual void Proc87();
    virtual void Proc88();
    virtual void Proc89();
    virtual void Proc90();
    virtual void Proc91();
    virtual void Proc92();
    virtual void Proc93();
    virtual void Proc94();
    virtual void Proc95();
    virtual void Proc96();
    virtual void Proc97();
    virtual void Proc98();
    virtual void Proc99();
    virtual void Proc100();
    virtual void Proc101();
    virtual void Proc102();
    virtual void Proc103();
    virtual void Proc104();
    virtual void Proc105();
    virtual void Proc106();
    virtual void Proc107();
    virtual void Proc108();
    virtual void Proc109();
    virtual void Proc110();
    virtual void Proc111();
    virtual void Proc112();
    virtual void Proc113();
    virtual void Proc114();
    virtual void Proc115();
    virtual void Proc116();
    virtual void Proc117();
    virtual void Proc118();
    virtual void Proc119();
    virtual void Proc120();
    virtual void Proc121();
    virtual void Proc122();
    virtual void Proc123();
    virtual void Proc124();
    virtual void Proc125();
    virtual void Proc126();
    virtual void Proc127();
    virtual void Proc128();
    virtual void AddCallback(cIGZUnknown* callback);  // guess
    virtual void RemoveCallback(cIGZUnknown* callback);  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win00();
    virtual void Win01();
    virtual void Win02();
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
    virtual void Win43();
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
    virtual long GetID();  // guess
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual bool GetFlag(int flag);  // guess
    virtual void SetFlag(int flag, bool value);  // guess
    virtual void ShowWindow(int show);  // guess
    virtual void HideWindow();  // guess
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual cITSWinProc* GetParent();  // guess
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual bool GetProperty(uint32 id, cIGZVariantValue** value);  // guess
    virtual void SetProperty(uint32 id, cIGZVariantValue* value);  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void SendNotification(cITSWinProc* window, int type, uint32 message, long id, int data);  // guess
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual bool IsValidWindow(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();  // guess

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTerrainMessageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int flags);  // guess
    void RemoveAll(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cRZStopwatch {  // guess
public:
    ~cRZStopwatch();  // guess
    uint32 mData[6];  // guess
};

class cITSSimFragment : public cIGZUnknown {};  // guess

class cITSTutorialEpisodeInfo : public cIGZUnknown {  // guess
public:
    virtual void Episode03();
    virtual void Episode04();
    virtual void Episode05();
    virtual void Episode06();
    virtual void Episode07();
    virtual void Episode08();
    virtual void Episode09();
    virtual void Episode10();
    virtual void Episode11();
    virtual void Episode12();
    virtual void Episode13();
    virtual const cIGZString* GetName();  // guess
};

class cITSTutorialDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03(cITSTutorialEpisodeInfo** out);  // guess
    virtual bool Ask(unsigned long* result, unsigned long arg);  // guess
    virtual void SetEpisode(cITSTutorialEpisodeInfo* episode);  // guess
};

class cTSUIDialogBase {  // guess
public:
    virtual void Base00();
    uint32 mUnknown04;  // guess
};

class cTSUITutorialDialog : public cTSUIDialogBase, public cITSTutorialDialog {  // guess
public:
    cTSUITutorialDialog();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Dialog03(cITSTutorialEpisodeInfo** out);
    virtual bool Ask(unsigned long* result, unsigned long arg);
    virtual void SetEpisode(cITSTutorialEpisodeInfo* episode);
    uint32 mData[5];  // guess
};

class cITSProgressDisplay : public cIGZUnknown {  // guess
public:
    cITSProgressDisplay();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Progress03();
    virtual void Progress04();
    virtual void Progress05();
    virtual void Progress06();
    virtual void Progress07();
    virtual void Progress08();
    virtual void Progress09();
    virtual void Progress10();
    virtual void Progress11();
    virtual void Progress12();
    virtual void Progress13();
    virtual void Progress14();
    virtual void Progress15();
    virtual void Progress16();
    virtual void Progress17();
    virtual void Progress18();
    virtual void Progress19();
    virtual void Progress20();
    virtual void Progress21();
    virtual void Progress22();
    virtual void Progress23();
    virtual void Progress24();
    virtual void Reset();  // guess
    virtual void Close();  // guess
    virtual void Show(const cIGZString& title, const cRZString& a, const cRZString& b, long c, long d, long e, bool f);  // guess
    virtual void Hide();  // guess
    virtual void SetVisible(bool visible);  // guess
    uint32 mData[12];  // guess
};

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual bool OnTick(uint32 time);  // guess
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIService();

    int mRefCount;
};

class cITSTutorialManager : public cIGZUnknown {
public:
    virtual void Tutorial03() = 0;
    virtual void Tutorial04() = 0;
    virtual void Tutorial05() = 0;
    virtual void Tutorial06(unsigned long result) = 0;  // guess
    virtual bool PlayEpisode(cITSTutorialEpisodeInfo* episode, unsigned long arg) = 0;
    virtual bool SaveControlEnableState(cIGZWin* window) = 0;
    virtual bool RestoreControlEnableState(cIGZWin* window) = 0;
    virtual bool SetControlEnableState(cIGZWin* window, bool enabled) = 0;
    virtual bool SetControlVisible(cIGZWin* window, bool visible) = 0;
    virtual bool ActivateButton(cIGZWin* window) = 0;
    virtual bool SetControlCallback(cIGZWin* window, short first, short second) = 0;
    virtual void ResetControlCallbacks() = 0;
    virtual bool SetTutorialHighlight(cIGZWin* window) = 0;
    virtual void ShowProgressDisplay(const cRZString& a, const cRZString& b, long c, long d, long e, bool f) = 0;
    virtual void HideProgressDisplay() = 0;
    virtual void SetProgressDisplayVisibility(bool visible) = 0;
};

class cTSTutorialManager : public cTSUIService, public cITSTutorialManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
    virtual ~cTSTutorialManager();
    virtual bool PlayEpisode(cITSTutorialEpisodeInfo* episode, unsigned long arg);
    virtual bool SaveControlEnableState(cIGZWin* window);
    virtual bool RestoreControlEnableState(cIGZWin* window);
    virtual bool SetControlEnableState(cIGZWin* window, bool enabled);
    virtual bool SetControlVisible(cIGZWin* window, bool visible);
    virtual bool ActivateButton(cIGZWin* window);
    virtual void ResetControlCallbacks();
    virtual bool SetTutorialHighlight(cIGZWin* window);
    virtual void ShowProgressDisplay(const cRZString& a, const cRZString& b, long c, long d, long e, bool f);
    virtual void HideProgressDisplay();
    virtual void SetProgressDisplayVisibility(bool visible);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void Tutorial06(unsigned long result);  // guess

    void Animate();  // guess

    std::vector<cRefHolder<cITSSimFragment> > mEpisodes;  // guess
    std::unordered_map<cIGZWin*, cRefHolder<cIGZUnknown> > mCallbacks;  // guess
    uint32 mUnknown3C[4];  // guess
    cRefHolder<cIGZWin> mHighlightWindow;  // guess
    cRefHolder<cIGZWin> mTargetWindow;  // guess
    uint32 mUnknown54[5];  // guess
    cRZStopwatch mStopwatch;  // guess
    int mRadius;  // guess
    cRefHolder<cITSTutorialEpisodeInfo> mCurrentEpisode;  // guess
    cRefHolder<cITSTutorialEpisodeInfo> mPlayingEpisode;  // guess
    cRefHolder<cITSTutorialDialog> mDialog;  // guess
    cRefHolder<cITSProgressDisplay> mProgress;  // guess
    cTerrainMessageRegistration mRegistration;  // guess
    int mNextEpisode;  // guess
    bool mUnknownA0;  // guess
    bool mProgressVisible;  // guess
    uint32 mUnknownA4;  // guess
};

bool cTSTutorialManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4cd9da98) return cTSUIService::QueryInterface(id, out);
    *out = static_cast<cITSTutorialManager*>(this);
    AddRef();
    return true;
}

bool cTSTutorialManager::Init() {
    mRegistration.Attach(this, 0);
    return true;
}

bool cTSTutorialManager::Shutdown() {
    mEpisodes.clear();
    mCurrentEpisode = (cITSTutorialEpisodeInfo*)0;
    mNextEpisode = 0;
    mPlayingEpisode = (cITSTutorialEpisodeInfo*)0;
    mDialog = (cITSTutorialDialog*)0;
    if (mProgress) {
        mProgress->Close();
        mProgress = (cITSProgressDisplay*)0;
    }
    mRegistration.RemoveAll(this, 0);
    SetTutorialHighlight(0);
    return true;
}

bool cTSTutorialManager::OnTick(uint32 time) {
    Animate();
    return true;
}

// Not matching yet
cTSTutorialManager::~cTSTutorialManager() {}

bool cTSTutorialManager::PlayEpisode(cITSTutorialEpisodeInfo* episode, unsigned long arg) {
    if (!mDialog) {
        mDialog = new cTSUITutorialDialog;
        if (mDialog) mDialog->Dialog03(mPlayingEpisode.AsPPObj());
    }
    if (mDialog) {
        mDialog->SetEpisode(episode);
        unsigned long result = 0;
        if (mProgressVisible && mDialog->Ask(&result, arg)) Tutorial06(result);
        return true;
    }
    return false;
}

bool cTSTutorialManager::SaveControlEnableState(cIGZWin* window) {
    cIGZVariantValue* value;
    if (window->GetProperty(0xacdb44d4, &value)) {
        value->Release();
    } else {
        bool enabled = window->GetFlag(2);
        value = new cRZVariant(enabled);
        window->SetProperty(0xacdb44d4, value);
    }
    return true;
}

bool cTSTutorialManager::RestoreControlEnableState(cIGZWin* window) {
    cIGZVariantValue* value;
    if (window->GetProperty(0xacdb44d4, &value)) {
        bool enabled = *value->RefBool();
        value->Release();
        window->SetFlag(2, enabled);
        window->SetProperty(0xacdb44d4, 0);
        return true;
    }
    return false;
}

bool cTSTutorialManager::SetControlEnableState(cIGZWin* window, bool enabled) {
    window->SetFlag(2, enabled);
    return true;
}

bool cTSTutorialManager::SetControlVisible(cIGZWin* window, bool visible) {
    if (visible)
        window->ShowWindow(1);
    else
        window->HideWindow();
    return true;
}

bool cTSTutorialManager::ActivateButton(cIGZWin* window) {
    GetGZMessageSink()->SendNotification(window->GetParent(), 3, 0x287259f6, window->GetID(), 0);
    return true;
}

void cTSTutorialManager::ResetControlCallbacks() {
    for (auto it = mCallbacks.begin(), end = mCallbacks.end(); it != end; ++it) {
        cIGZWin* window = it->first;
        if (window && GetGZMessageSink()->IsValidWindow(window)) {
            cITSWinProc* proc = window->GetParent();
            if (proc) proc->RemoveCallback(it->second);
        }
    }
    mCallbacks.clear();
}

void cTSTutorialManager::ShowProgressDisplay(const cRZString& a, const cRZString& b, long c, long d, long e, bool f) {
    if (!mProgressVisible) return;
    if (!mProgress) {
        mProgress = new cITSProgressDisplay;
        mProgress->Reset();
    }
    cRZString title("<EpisodeName>");
    if (mCurrentEpisode) title = *mCurrentEpisode->GetName();
    mProgress->Show(title, a, b, c, d, e, f);
}

void cTSTutorialManager::HideProgressDisplay() {
    if (mProgress) {
        mProgress->Hide();
        mProgress->Close();
        mProgress = (cITSProgressDisplay*)0;
    }
}

void cTSTutorialManager::SetProgressDisplayVisibility(bool visible) {
    mProgressVisible = visible;
    if (mProgress) mProgress->SetVisible(visible);
}

struct cTutorialPoint {  // guess
    long mX = 0;  // guess
    long mY = 0;  // guess
};

class cITSNeighborAction {  // guess
public:
    virtual void Action00();
    virtual void Action01();
    virtual void Action02();
    virtual void Action03();
    virtual void Action04();
    virtual void Action05();
    virtual void Action06();
    virtual void Action07();
    virtual void Action08();
    virtual void Action09();
    virtual void Action10();
    virtual void Action11();
    virtual void Action12();
    virtual void Action13();
    virtual void Action14();
    virtual void Post(long id, int a, long data3, long data1, int b, cTutorialPoint* point, int c, int d);  // guess
};

class cITSNeighborEntry {  // guess
public:
    virtual void Entry00();
    virtual void Entry01();
    virtual void Entry02();
    virtual void Entry03();
    virtual void Entry04();
    virtual void Entry05();
    virtual cITSNeighborAction* GetAction();  // guess
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void Entry12();
    virtual void Entry13();
    virtual void Entry14();
    virtual void Entry15();
    virtual void Entry16();
    virtual void Entry17();
    virtual void Entry18();
    virtual void Entry19();
    virtual void Entry20();
    virtual void Entry21();
    virtual void Entry22();
    virtual void Entry23();
    virtual void Entry24();
    virtual void Entry25();
    virtual void Entry26();
    virtual void Entry27();
    virtual void Entry28();
    virtual void Entry29();
    virtual void Entry30();
    virtual void Entry31();
    virtual void Entry32();
    virtual void Entry33();
    virtual void Entry34();
    virtual void Entry35();
    virtual void Entry36();
    virtual void Entry37();
    virtual void Entry38();
    virtual void Entry39();
    virtual void Entry40();
    virtual void Entry41();
    virtual void Entry42();
    virtual void Entry43();
    virtual void Entry44();
    virtual void Entry45();
    virtual void Entry46();
    virtual void Entry47();
    virtual void Entry48();
    virtual void Entry49();
    virtual void Entry50();
    virtual void Entry51();
    virtual void Entry52();
    virtual void Entry53();
    virtual void Entry54();
    virtual void Entry55();
    virtual void Entry56();
    virtual void Entry57();
    virtual void Entry58();
    virtual void Entry59();
    virtual void Entry60();
    virtual void Entry61();
    virtual void Entry62();
    virtual void Entry63();
    virtual void Entry64();
    virtual void Entry65();
    virtual void Entry66();
    virtual void Entry67();
    virtual void Entry68();
    virtual void Entry69();
    virtual void Entry70();
    virtual void Entry71();
    virtual void Entry72();
    virtual void Entry73();
    virtual void Entry74();
    virtual void Entry75();
    virtual void Entry76();
    virtual void Entry77();
    virtual void Entry78();
    virtual void Entry79();
    virtual void Entry80();
    virtual void Entry81();
    virtual void Entry82();
    virtual void Entry83();
    virtual void Entry84();
    virtual void Entry85();
    virtual void Entry86();
    virtual void Entry87();
    virtual void Entry88();
    virtual long GetID();  // guess
};

class cITSNeighborTable {  // guess
public:
    virtual void Table00();
    virtual void Table01();
    virtual void Table02();
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual void Table06();
    virtual void Table07();
    virtual void Table08();
    virtual void Table09();
    virtual void Table10();
    virtual void Table11();
    virtual void Table12();
    virtual void Table13();
    virtual void Table14();
    virtual void Table15();
    virtual void Table16();
    virtual void Table17();
    virtual void Table18();
    virtual void Table19();
    virtual void Table20();
    virtual void Table21();
    virtual void Table22();
    virtual void Table23();
    virtual void Table24();
    virtual void Table25();
    virtual void Table26();
    virtual void Table27();
    virtual void Table28();
    virtual cITSNeighborEntry* Find(long id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cITSNeighborTable* GetTable();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

// Not matching yet
bool cTSTutorialManager::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRefHolder<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, standard.AsPPVoid())) {
            switch (standard->GetType()) {
            case 0x8d86bf62: {
                cTutorialPoint point;
                cITSNeighborEntry* entry = GetNeighborhoodSystem()->GetTable()->Find(standard->GetData1());
                if (entry) {
                    entry->GetAction()->Post(entry->GetID(), 0, standard->GetData3(), standard->GetData1(), 3, &point, 0, 0);
                }
                return true;
            }
            case 0xcdafda21:
                ResetControlCallbacks();
                return true;
            }
        }
    }
    return false;
}
