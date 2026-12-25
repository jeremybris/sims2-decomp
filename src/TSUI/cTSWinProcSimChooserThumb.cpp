// cTSWinProcSimChooserThumbnail: one sim in the sim chooser.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;  // guess
    uint32 data;  // guess
    uint32 data2;  // guess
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
    virtual void GetName(cIGZString& name);  // guess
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
    virtual bool GetFlag(uint32 flag);              // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);          // guess
    virtual void HideWindow();                      // guess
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
    virtual void Win97();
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
    virtual void SetTipDelay(int initial, int repeat);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Select();    // guess
    virtual void Deselect();  // guess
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
    virtual void Object00();
    virtual void Object01();
    virtual void Object02();
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual cITSPersonData* GetPersonData();  // guess
    virtual void Object62();
    virtual void Object63();
    virtual void Object64();
    virtual void Object65();
    virtual void Object66();
    virtual void Object67();
    virtual void Object68();
    virtual void Object69();
    virtual void Object70();
    virtual void Object71();
    virtual void Object72();
    virtual void Object73();
    virtual void Object74();
    virtual void Object75();
    virtual void Object76();
    virtual void Object77();
    virtual void Object78();
    virtual void Object79();
    virtual void Object80();
    virtual void Object81();
    virtual void Object82();
    virtual void Object83();
    virtual void Object84();
    virtual void Object85();
    virtual void Object86();
    virtual void Object87();
    virtual void Object88();
    virtual void Object89();
    virtual void Object90();
    virtual void Object91();
    virtual void Object92();
    virtual void Object93();
    virtual void Object94();
    virtual void Object95();
    virtual void Object96();
    virtual void Object97();
    virtual void Object98();
    virtual void Object99();
    virtual void Object100();
    virtual void Object101();
    virtual void Object102();
    virtual void Object103();
    virtual void Object104();
    virtual void Object105();
    virtual void Object106();
    virtual void Object107();
    virtual void Object108();
    virtual void Object109();
    virtual void Object110();
    virtual void Object111();
    virtual void Object112();
    virtual void Object113();
    virtual void Object114();
    virtual void Object115();
    virtual void Object116();
    virtual void Object117();
    virtual void Object118();
    virtual void Object119();
    virtual void Object120();
    virtual void Object121();
    virtual void Object122();
    virtual void Object123();
    virtual void Object124();
    virtual void Object125();
    virtual void Object126();
    virtual void Object127();
    virtual void Object128();
    virtual void Object129();
    virtual void Object130();
    virtual void Object131();
    virtual void Object132();
    virtual void Object133();
    virtual void Object134();
    virtual void Object135();
    virtual void Object136();
    virtual void Object137();
    virtual void Object138();
    virtual void Object139();
    virtual void Object140();
    virtual void Object141();
    virtual void Object142();
    virtual void Object143();
    virtual void Object144();
    virtual void Object145();
    virtual void Object146();
    virtual void Object147();
    virtual void Object148();
    virtual void Object149();
    virtual void Object150();
    virtual void Object151();
    virtual void Object152();
    virtual void Object153();
    virtual void Object154();
    virtual void Object155();
    virtual void Object156();
    virtual void Object157();
    virtual void Object158();
    virtual void Object159();
    virtual void Object160();
    virtual void Object161();
    virtual void Object162();
    virtual void Object163();
    virtual void Object164();
    virtual void Object165();
    virtual void Object166();
    virtual void Object167();
    virtual void Object168();
    virtual void Object169();
    virtual void Object170();
    virtual void Object171();
    virtual void Object172();
    virtual void Object173();
    virtual void Object174();
    virtual void Object175();
    virtual void Object176();
    virtual void Object177();
    virtual void Object178();
    virtual void Object179();
    virtual void Object180();
    virtual void Object181();
    virtual void Object182();
    virtual void Object183();
    virtual void Object184();
    virtual void Object185();
    virtual void Object186();
    virtual void Object187();
    virtual bool IsSelectable();  // guess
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
    virtual bool IsUnavailable();  // guess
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
    virtual bool GetGender();  // guess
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
    virtual void CenterOnSim(cITSPerson* person);  // guess
    virtual void Sim39();
    virtual void Sim40();
    virtual void FollowSim(cITSPerson* person, bool follow);  // guess
    virtual void Sim42();
    virtual long GetFollowedSimID();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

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
    virtual void SetSelectedPersonID(long id);  // guess
    virtual cITSPerson* GetSelectedPerson();    // guess
};

class cITSImageLibrary {  // guess
public:
    virtual void Library00();
    virtual void Library01();
    virtual void Library02();
    virtual void Library03();
    virtual void Library04();
    virtual void Library05();
    virtual void Library06();
    virtual void Library07();
    virtual void Library08();
    virtual void Library09();
    virtual void Library10();
    virtual void Library11();
    virtual void Library12();
    virtual void Library13();
    virtual cIGZUnknown* GetImage(uint32 id);  // guess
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
    virtual cITSImageLibrary* GetImageLibrary();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);                                  // guess
cIGZWin* LookupSimHandle(int id);
bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, void* window);  // guess
    virtual void Detach(int flags, void* window);  // guess
    uint32 mData[2];
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cITSWinProcSimChooserThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetPerson(cITSPerson* person) = 0;  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void SetSelected(bool selected) = 0;  // guess
};

class cTSWinProcSimChooserThumbnail : public cRZWinProc4,
                                      public cITSWinProcSimChooserThumbnail,
                                      public cIGZMessageTarget2 {
public:
    cTSWinProcSimChooserThumbnail();
    virtual ~cTSWinProcSimChooserThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool onBtnClicked(cIGZWin* window, cGZMessage& message);       // guess
    virtual bool onBtnRightClicked(cIGZWin* window, cGZMessage& message);  // guess
    virtual void SetPerson(cITSPerson* person);
    virtual void SetSelected(bool selected);
    virtual bool DoMessage(cIGZMessage2* message);

    void UpdateMood();                    // guess
    void UpdateIcons(bool force);         // guess
    void UpdateSelection();               // guess
    void UpdateAspiration(bool force);    // guess

    long mSimID;                    // guess
    uint32 mUnknown14;              // guess
    cRZString mName;                // guess
    bool mbSelected;                // guess
    bool mbHighAspiration;          // guess
    cUIDragHelper mDragHelper;      // guess
    cTerrainMessageRegistration mRegistration;  // guess
    bool mbGender;                  // guess
    cWinPtr<cITSSimDisplay> mSimDisplay;  // guess
    cWinPtr<cITSPerson> mPerson;          // guess
    cWinPtr<cIGZWin> mWindow;             // guess
    cWinPtr<cIGZUnknown> mResource;       // guess
    cWinPtr<cIGZWinButton> mButton;       // guess
    cWinPtr<cIGZWinButton> mIconButton;   // guess
    cWinPtr<cIGZWin> mFollowIcon;         // guess
    cWinPtr<cIGZWin> mMoodMeter;          // guess
    cRZAutoRefCount<cIGZUnknown> mImage;        // guess
    cRZAutoRefCount<cIGZUnknown> mSecondImage;  // guess
    uint32 mUnknown7c;                    // guess
};

cTSWinProcSimChooserThumbnail::cTSWinProcSimChooserThumbnail() {}  // guess

bool cTSWinProcSimChooserThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0x6b943be3:
        *out = static_cast<cITSWinProcSimChooserThumbnail*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcSimChooserThumbnail::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.m0 != 0x7ab56431) return cRZWinProc4::DoWinProcMessage(window, message);
    if (CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr)) UpdateMood();
    return true;
}

bool cTSWinProcSimChooserThumbnail::Init(void* a, void* b) {
    mDragHelper.Attach(0, a);
    mRegistration.Attach(this, 0);
    mWindow = static_cast<cIGZWin*>(a);
    if (!mWindow) return false;
    mWindow->SetFlag(0x2000, true);
    GetUIResource(0xe9100002, 0x20732180, (void**)mResource.AsPPObj(), 0x499db772);
    mWindow->GetChildAs(0x2000, 0x8810, (void**)mButton.AsPPObj());
    mWindow->GetChildAs(0x3000, 0x8810, (void**)mIconButton.AsPPObj());
    mWindow->GetChildAs(0x4000, 0x22ba0121, (void**)mFollowIcon.AsPPObj());
    mWindow->GetChildAs(0x9000, 0x22ba0121, (void**)mMoodMeter.AsPPObj());
    if (mMoodMeter) mMoodMeter->SetTipDelay(1500, 1500);
    mSimDisplay = new cTSSimDisplay;
    if (mSimDisplay->Init(mWindow, 0x1000)) {
        mSimDisplay->SetZoom(1);
        mSimDisplay->SetActive(true);
    }
    SetPerson(mPerson);
    mImage = GetNeighborhoodSystem()->GetImageLibrary()->GetImage(0x534cb40b);
    mSecondImage = GetNeighborhoodSystem()->GetImageLibrary()->GetImage(0xb4b33ab5);
    return true;
}

bool cTSWinProcSimChooserThumbnail::Shutdown(void* a, void* b) {
    mDragHelper.Detach(0, a);
    mRegistration.RemoveAll(this, 0);
    mWindow = 0;
    mResource = 0;
    mButton = 0;
    mIconButton = 0;
    mPerson = 0;
    mSimDisplay = 0;
    mMoodMeter = 0;
    return true;
}

bool cTSWinProcSimChooserThumbnail::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0x287259f6:
        return onBtnClicked(window, message);
    case 0x287259f0:
        return onBtnRightClicked(window, message);
    }
    return false;
}

bool cTSWinProcSimChooserThumbnail::onTick(cIGZWin* window) {
    if (mPerson && mPerson->GetSimObject()->GetPersonData()) {
        if (mButton) {
            if (mButton->AsIGZWin()->GetFlag(2) != !mPerson->IsUnavailable())
                mButton->AsIGZWin()->SetFlag(2, !mPerson->IsUnavailable());
        }
        if (mIconButton) {
            if (mIconButton->AsIGZWin()->GetFlag(2) != !mPerson->IsUnavailable())
                mIconButton->AsIGZWin()->SetFlag(2, !mPerson->IsUnavailable());
        }
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode && mFollowIcon) {
            if (mSimID == mode->GetFollowedSimID())
                mFollowIcon->SetVisible(true);
            else
                mFollowIcon->HideWindow();
        }
        UpdateAspiration(false);
    }
    return true;
}

bool cTSWinProcSimChooserThumbnail::onBtnClicked(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0x2000:
    case 0x3000:
        if (!mbSelected) {
            if (mPerson && GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetActiveFamily()) {
                GetNeighborhoodSystem()->GetActiveFamily()->SetSelectedPersonID(mSimID);
                mbSelected = true;
            }
        } else {
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode && mPerson) {
                mode->CenterOnSim(mPerson);
                mode->FollowSim(0, false);
            }
        }
        if (mButton) mButton->Select();
        if (mIconButton) mIconButton->Select();
        return true;
    }
    return false;
}

bool cTSWinProcSimChooserThumbnail::onBtnRightClicked(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0x2000:
    case 0x3000: {
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode && mPerson) {
            if (mSimID == mode->GetFollowedSimID())
                mode->FollowSim(0, false);
            else if (mPerson->GetSimObject()->IsSelectable())
                mode->FollowSim(mPerson, true);
        }
        return true;
    }
    }
    return false;
}

void cTSWinProcSimChooserThumbnail::SetPerson(cITSPerson* person) {
    mPerson = person;
    if (mPerson) {
        mbGender = mPerson->GetGender();
        mSimID = mPerson->GetSimObject()->GetPersonData()->GetInstanceID();
        LookupSimHandle(mPerson->GetObjectID())->GetName(mName);
        if (mSimDisplay) mSimDisplay->SetPerson(mPerson);
        UpdateMood();
        UpdateIcons(true);
        UpdateSelection();
        UpdateAspiration(true);
        onTick(mWindow);
    }
}

void cTSWinProcSimChooserThumbnail::SetSelected(bool selected) {
    mbSelected = selected;
    if (mWindow) {
        if (mButton) {
            if (selected)
                mButton->Select();
            else
                mButton->Deselect();
        }
        if (mIconButton) {
            if (selected)
                mIconButton->Select();
            else
                mIconButton->Deselect();
        }
    }
}

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard3();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual void Standard09();
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual void Standard14();
    virtual void Standard15();
    virtual void Standard16();
    virtual void Standard17();
    virtual void Standard18();
    virtual void Standard19();
    virtual void Standard20();
    virtual void Standard21();
    virtual void Standard22();
    virtual void Standard23();
    virtual void Standard24();
    virtual void Standard25();
    virtual void Standard26();
    virtual void Standard27();
    virtual void Standard28();
    virtual void Standard29();
    virtual void Standard30();
    virtual bool HasObject();         // guess
    virtual cIGZUnknown* GetObject();  // guess
};

bool cTSWinProcSimChooserThumbnail::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj()) && standard->GetType() == 0x2d2fa4e7) {
        if (!CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr)) return true;
        cWinPtr<cITSPerson> person;
        if (standard->HasObject() && standard->GetObject()->QueryInterface(0x5a69d3d5, (void**)person.AsPPObj())) {
            cITSPersonData* data = person->GetSimObject()->GetPersonData();
            if (data && data->GetInstanceID() == mSimID) UpdateIcons(false);
        }
        return true;
    }
    return false;
}
