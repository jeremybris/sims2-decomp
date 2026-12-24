// cTSUserToolObject: the buy and move object tool.
#include "cRZAutoRefCount.h"

class cIGZMessageTarget2 : public cIGZUnknown {};

class cIGZWin {  // guess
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
    virtual uint32 GetFlags(int which);  // guess
    virtual void SetFlags(int which, int value);  // guess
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
    virtual int GetChildCount();  // guess
    virtual void Win67();
    virtual void Win68();
    virtual cIGZWin* GetChild(int index);  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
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
    virtual int GetPrice();  // guess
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
    virtual short GetID();  // guess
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
    virtual void Object61();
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
    virtual void SetVisible(bool visible, int b);  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();    // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual bool HasData1();     // guess
    virtual uint32 GetData1();   // guess
    virtual uint32 GetData2();   // guess
    virtual void Message11();
    virtual void Message12();
    virtual bool HasData3();     // guess
    virtual void Message14();
    virtual uint32 GetData3();   // guess
};

class cTSObjectSelection : public cIGZUnknown {  // guess
public:
    cITSObject* GetObject();  // guess
    virtual void Selection03();
    virtual void Deactivate();  // guess
    virtual void Selection05();
    virtual void Selection06();
    virtual void Selection07();
    virtual void Hide();  // guess
};

class cTSEffect : public cIGZUnknown {  // guess
public:
    virtual void Effect03();
    virtual void Stop();  // guess
    virtual void Effect05();
    virtual void Effect06();
    virtual void Effect07();
    virtual void Hide();  // guess
    cITSObject* GetObject();  // guess
};

class cIClassFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool GetInstance(uint32 id, void** out);  // guess
    virtual bool Delete(cITSObject* object);  // guess
};

class cTSUserToolHost {  // guess
public:
    virtual void Host00();
    virtual void Host01();
    virtual void Host02();
    virtual void Host03();
    virtual void Host04();
    virtual void Host05();
    virtual void Host06();
    virtual void Host07();
    virtual void Host08();
    virtual void Host09();
    virtual void Host10();
    virtual void Host11();
    virtual void Host12();
    virtual void Host13();
    virtual void Host14();
    virtual void Host15();
    virtual void Host16();
    virtual void Host17();
    virtual void Host18();
    virtual void Host19();
    virtual void Host20();
    virtual void Host21();
    virtual void Host22();
    virtual void Host23();
    virtual void Host24();
    virtual void Host25();
    virtual void Host26();
    virtual void Host27();
    virtual void Host28();
    virtual void Host29();
    virtual void Host30();
    virtual void Host31();
    virtual void Host32();
    virtual void Host33();
    virtual void Host34();
    virtual void Host35();
    virtual void Host36();
    virtual void Host37();
    virtual void Host38();
    virtual void Host39();
    virtual void Host40();
    virtual void Host41();
    virtual void Host42();
    virtual void Host43();
    virtual void Host44();
    virtual void AddFunds(int amount);  // guess
};

class cITSPreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Preview04();
    virtual void Preview05();
    virtual void Preview06();
    virtual void Preview07();
    virtual void Preview08();
    virtual void Preview09();
    virtual void Preview10();
    virtual void Preview11();
    virtual void Preview12();
    virtual void Preview13();
    virtual void Preview14();
    virtual void Preview15();
    virtual void Preview16();
    virtual void Preview17();
    virtual void Preview18();
    virtual void Preview19();
    virtual void Preview20();
    virtual void Preview21();
    virtual void Preview22();
    virtual void Preview23();
    virtual void Preview24();
    virtual void Preview25();
    virtual void Preview26();
    virtual void Preview27();
    virtual void Preview28();
    virtual void Preview29();
    virtual void Preview30();
    virtual void Preview31();
    virtual void Preview32();
    virtual void Preview33();
    virtual cITSPreview* GetOwnerView();  // guess
    virtual void Preview35();
    virtual void Preview36();
    virtual void Preview37();
    virtual void Preview38();
    virtual void Preview39();
    virtual void Preview40();
    virtual void Preview41();
    virtual void Preview42();
    virtual void Preview43();
    virtual void Preview44();
    virtual void Preview45();
    virtual void RemoveChild(cIGZUnknown* child);  // guess
};

class cITSCamera {  // guess
public:
    virtual void Camera00();
    virtual void Camera01();
    virtual void Camera02();
    virtual void Camera03();
    virtual void Camera04();
    virtual void Camera05();
    virtual void Camera06();
    virtual void Camera07();
    virtual void Camera08();
    virtual void Camera09();
    virtual void Shake(bool a, int b, float c);  // guess
    virtual void Camera11();
    virtual void Camera12();
    virtual void Camera13();
    virtual void Camera14();
    virtual void Camera15();
    virtual void Camera16();
    virtual void Camera17();
    virtual void Camera18();
    virtual void Camera19();
    virtual void Camera20();
    virtual void Camera21();
    virtual void Camera22();
    virtual void Camera23();
    virtual void Camera24();
    virtual void Camera25();
    virtual void Camera26();
    virtual void Camera27();
    virtual void Camera28();
    virtual void Camera29();
    virtual void Camera30();
    virtual void Camera31();
    virtual void Camera32();
    virtual void Camera33();
    virtual void Camera34();
    virtual void Camera35();
    virtual void Camera36();
    virtual void Camera37();
    virtual void Camera38();
    virtual void Camera39();
    virtual int* GetPosition(int* out);  // guess
};

class cITSApplication {  // guess
public:
    virtual void Application00();
    virtual void Application01();
    virtual void Application02();
    virtual void Application03();
    virtual void Application04();
    virtual void Application05();
    virtual void Application06();
    virtual void Application07();
    virtual void Application08();
    virtual void Application09();
    virtual void Application10();
    virtual void Application11();
    virtual void Application12();
    virtual void Application13();
    virtual void Application14();
    virtual void Application15();
    virtual void Application16();
    virtual void Application17();
    virtual void Application18();
    virtual void Application19();
    virtual void Application20();
    virtual void Application21();
    virtual void Application22();
    virtual void Application23();
    virtual void Application24();
    virtual void Application25();
    virtual void Application26();
    virtual void Application27();
    virtual void Application28();
    virtual void Application29();
    virtual void Application30();
    virtual void Application31();
    virtual void Application32();
    virtual void Application33();
    virtual void Application34();
    virtual void Application35();
    virtual void Application36();
    virtual void Application37();
    virtual cITSCamera* GetCamera();  // guess
};
cITSApplication* GetApplication();  // guess

class cITSLotView {  // guess
public:
    virtual void Lot00();
    virtual void Lot01();
    virtual void Lot02();
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual int GetLevel();  // guess
};
class cITSLotManager {  // guess
public:
    virtual void Lots00();
    virtual void Lots01();
    virtual void Lots02();
    virtual void Lots03();
    virtual void Lots04();
    virtual void Lots05();
    virtual void Lots06();
    virtual void Lots07();
    virtual void Lots08();
    virtual void Lots09();
    virtual void Lots10();
    virtual void Lots11();
    virtual void Lots12();
    virtual void Lots13();
    virtual void Lots14();
    virtual void Lots15();
    virtual void Lots16();
    virtual void Lots17();
    virtual void Lots18();
    virtual void Lots19();
    virtual void Lots20();
    virtual void Lots21();
    virtual void Lots22();
    virtual void Lots23();
    virtual void Lots24();
    virtual void Lots25();
    virtual void Lots26();
    virtual void Lots27();
    virtual void Lots28();
    virtual void Lots29();
    virtual void Lots30();
    virtual void Lots31();
    virtual void Lots32();
    virtual void Lots33();
    virtual void Lots34();
    virtual void Lots35();
    virtual void Lots36();
    virtual void Lots37();
    virtual void Lots38();
    virtual void Lots39();
    virtual void Lots40();
    virtual void Lots41();
    virtual void Lots42();
    virtual cITSLotView* GetLot(int which);  // guess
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
    virtual cITSLotManager* GetLotManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTerrainMessageRegistration {
public:
    void Remove(cIGZMessageTarget2* target, int flags);
    char pad0[8];
};
class cToolStatus {
public:
    void Refresh();
    char pad0[0x18];
};

struct cLocation {  // guess
    int x;
    int y;
    int level;
};

bool IsSwitchableObject(cITSObject* object, int which);  // guess
void SetObjectHighlight(cITSObject* object, bool highlight);  // guess
uint16 GetRotationFlags(int direction);  // guess
extern uint32 kObjectCursorParameter;  // guess

// Holder whose out-parameter accessor drops the old reference.
template <class T>
class cRefHolder {
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cTSUserToolObjectBase : public cIGZMessageTarget2 {  // guess
public:
    virtual bool DoMessage(cIGZUnknown* message);  // guess
    virtual void Tool04();
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual void Tool10();
    virtual void StateChange(uint32 state);  // guess
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();  // guess
    virtual ~cTSUserToolObjectBase();
    virtual void Tool17();
    virtual void Tool18();
    virtual void Tool19();
    virtual void SetCursorData(cIGZUnknown* data, uint32 value);  // guess
    virtual void ClearCursorData(cIGZUnknown* data, uint32 value);  // guess
    virtual void HideCursor();     // guess
    virtual void SetState(int state);  // guess
    virtual void Tool24();
    virtual void Tool25();
    virtual void Tool26();
    virtual void Tool27();
    virtual void Tool28();
    virtual void Tool29();
    virtual void Tool30();
    virtual void Tool31();
    virtual void Tool32();
    virtual void Tool33();
    virtual void Tool34();
    virtual void Tool35();
    virtual void Tool36();
    virtual void Tool37();
    virtual void Tool38();
    virtual void Tool39();
    virtual void Tool40();
    virtual void Tool41();
    virtual void Tool42();
    virtual void OnMoveA(int a);  // guess
    virtual void OnMoveB(int a);  // guess
    virtual void OnUpdate(int a);  // guess
    virtual void Tool46();
    virtual void Tool47();
    virtual void OnIdle();  // guess
    virtual void Activate();  // guess
    virtual void Tool50();
    virtual bool IsFree();  // guess
    virtual bool OnDrag(int a, int b, int c, int d);  // guess
    virtual bool DeleteObject(cITSObject* object);  // guess
    virtual void ShowCursor(bool show);  // guess
    virtual void Dragged(const cLocation& location);  // guess
    virtual void Moved(const cLocation& location);  // guess
    virtual void MovedPaused(const cLocation& location);  // guess
    virtual void Paused(const cLocation& location);  // guess
    virtual void Tool59();
    virtual void Idle();  // guess
    virtual void SetLocation(const cLocation& location);  // guess
    virtual void SetLocked(bool locked);  // guess
    virtual void Tool63();
    virtual void Tool64();
    virtual void Tool65();
    virtual void Tool66();
    virtual void ShowSellPanel();  // guess
    virtual void Tool68();
    virtual void RemoveTileOutlines();  // guess
    virtual void Tool70();
    virtual void Tool71();
    virtual void Tool72();
    virtual void Tool73();
    virtual void SetDirection(const int& direction);  // guess
    virtual void Tool75();
    virtual void Tool76();
    virtual void CreateTileOutlines();  // guess
    virtual void Tool78();
    virtual void EnableWindow(cIGZWin* window, bool enable);  // guess
    virtual void Tool80();
    virtual void Tool81();
    virtual void Tool82();
    virtual bool ShouldRotate(int a);  // guess
    virtual void Tool84();
    virtual void Tool85();
    virtual void ShowPlacement(bool show);  // guess
    virtual void UpdateCursor();  // guess

    bool OnBaseMessage(cIGZUnknown* message);  // guess
    bool IsPaused();  // guess
    cIClassFactory* GetService();  // guess
    bool OnBaseDrag(int a, int b, int c, int d, int e);  // guess
    bool GetCursorData(int which, cIGZUnknown** out);  // guess
    void SetCursor(bool visible);  // guess

    cTSUserToolHost* mHost;  // guess
    char pad08[0x4c];
    cLocation mLocation;     // guess
    bool mHasLocation;       // guess
    bool mLocked;            // guess
    char pad62[2];
};

class cTSUserToolObject : public cTSUserToolObjectBase {
public:
    cTSUserToolObject();
    virtual ~cTSUserToolObject();
    virtual bool DoMessage(cIGZUnknown* message);
    virtual bool Shutdown();
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual void OnMoveA(int a);
    virtual void OnMoveB(int a);
    virtual void OnUpdate(int a);
    virtual void OnIdle();
    virtual void Activate();
    virtual bool OnDrag(int a, int b, int c, int d);
    virtual bool DeleteObject(cITSObject* object);
    virtual void ShowCursor(bool show);
    virtual void SetLocation(const cLocation& location);
    virtual void SetLocked(bool locked);
    virtual bool Prepare();  // guess
    virtual void EnableWindow(cIGZWin* window, bool enable);

    bool HasObject();
    cITSObject* GetObject();
    void DeselectAll(bool b);
    void ClearSelection();                       // guess
    void SetObjectData(uint32 a, uint32 b);      // guess
    void RefreshObject();                        // guess
    void UpdatePlacement();                      // guess
    cITSCamera* GetView();                       // guess

    cRefHolder<cTSObjectSelection> mSelection;   // guess
    cRefHolder<cTSObjectSelection> mSelection2;  // guess
    cTerrainMessageRegistration mMessages;            // guess
    char pad74[0x2c];
    int mDirection;     // guess
    int mRotation;      // guess
    char padA8[0x18];
    int mCursor;        // guess
    char padC4[0xc];
    cRZAutoRefCount<cITSPreview> mPreview;  // guess
    bool mRotating;     // guess
    char padD5;
    bool mHighlight;    // guess
    char padD7;
    cRefHolder<cTSEffect> mEffect;     // guess
    int mLevel;         // guess
    int mCameraPosition;  // guess
    char padE4[0xc];
    cRefHolder<cTSEffect> mEffect2;    // guess
    cRefHolder<cTSEffect> mEffect3;    // guess
    cRefHolder<cTSEffect> mEffect4;    // guess
    char padFC;
    bool mRestoring;    // guess
    char padFE[2];
    cToolStatus mStatus;  // guess
    char pad118[0x20];
    uint16 mRotationFlags;  // guess
    bool mDragging;     // guess
    bool mSwitchable;   // guess
    bool mKeyMode;      // guess
    bool mAltMode;      // guess
    bool mActive;       // guess
    char pad13f;
    cRefHolder<cTSEffect> mEffect5;    // guess
};

cTSUserToolObject::cTSUserToolObject() {  // guess
}

cTSUserToolObject::~cTSUserToolObject() {}

bool cTSUserToolObject::Shutdown() {
    if (mHost) SetState(1);
    mMessages.Remove(this, 0);
    if (mSelection) {
        mSelection->Hide();
        mSelection->Deactivate();
        mSelection = 0;
    }
    if (mSelection2) {
        mSelection2->Hide();
        mSelection2->Deactivate();
        mSelection2 = 0;
    }
    if (mEffect) {
        mEffect->Hide();
        mEffect->Stop();
        mEffect = 0;
    }
    if (mEffect2) {
        mEffect2->Hide();
        mEffect2->Stop();
        mEffect2 = 0;
    }
    if (mEffect3) {
        mEffect3->Hide();
        mEffect3->Stop();
        mEffect3 = 0;
    }
    if (mEffect4) {
        mEffect4->Hide();
        mEffect4->Stop();
        mEffect4 = 0;
    }
    if (mEffect5) {
        mEffect5->Hide();
        mEffect5->Stop();
        mEffect5 = 0;
    }
    mStatus.Refresh();
    return cTSUserToolObjectBase::Shutdown();
}

uint32 cTSUserToolObject::GetID() {
    return 0x492def1c;
}

void cTSUserToolObject::OnMoveA(int a) {
    cTSUserToolObjectBase::OnMoveA(a);
    if (mHasLocation) Moved(mLocation);
}

void cTSUserToolObject::OnMoveB(int a) {
    cTSUserToolObjectBase::OnMoveB(a);
    if (mHasLocation) MovedPaused(mLocation);
}

void cTSUserToolObject::OnUpdate(int a) {
    if (mHasLocation) {
        if (IsPaused())
            Paused(mLocation);
        else
            Dragged(mLocation);
    }
}

void cTSUserToolObject::OnIdle() {
    Idle();
}

void cTSUserToolObject::Activate() {
    cTSUserToolObjectBase::Activate();
    HideCursor();
    if (HasObject()) {
        ShowPlacement(true);
        cITSObject* object = GetObject();
        mSwitchable = IsSwitchableObject(object, 0);
        if (mSwitchable)
            object->SetVisible(true, 0);
        else if (mPreview && mPreview->GetOwnerView())
            mPreview->GetOwnerView()->RemoveChild(mPreview);
        mPreview = 0;
        SetState(1);
        UpdatePlacement();
    }
    SetCursor(false);
    cITSCamera* camera = GetApplication()->GetCamera();
    if (camera) camera->Shake(true, 0, 0.0f);
    mStatus.Refresh();
    mActive = false;
}

bool cTSUserToolObject::OnDrag(int a, int b, int c, int d) {
    return OnBaseDrag(a, b, 1, c, d);
}

bool cTSUserToolObject::DeleteObject(cITSObject* object) {
    if (!IsFree()) {
        int price = object->GetPrice();
        if (price && mHost) mHost->AddFunds(-price);
    }
    return GetService()->Delete(object);
}

void cTSUserToolObject::ShowCursor(bool show) {
    cRZAutoRefCount<cIGZUnknown> data;
    if (GetCursorData(0x16, data.AsPPObj())) {
        if (show)
            ClearCursorData(data, kObjectCursorParameter);
        else
            SetCursorData(data, kObjectCursorParameter);
    }
}

void cTSUserToolObject::SetLocation(const cLocation& location) {
    mLocation = location;
    mHasLocation = true;
}

void cTSUserToolObject::SetLocked(bool locked) {
    mLocked = locked;
}

bool cTSUserToolObject::Prepare() {
    if (mRestoring) {
        mRotating = ShouldRotate(mRotation);
        mRotationFlags = GetRotationFlags(mRotation);
    }
    int position;
    mCameraPosition = *GetView()->GetPosition(&position);
    cITSLotView* lot = GetNeighborhoodSystem()->GetLotManager()->GetLot(1);
    if (lot) mLevel = lot->GetLevel();
    if (!mSelection) GetService()->GetInstance(0x2c167860, (void**)mSelection.AsPPObj());
    if (!mSelection2) GetService()->GetInstance(0x2c167860, (void**)mSelection2.AsPPObj());
    if (!mEffect) GetService()->GetInstance(0x4c16787b, (void**)mEffect.AsPPObj());
    if (!mEffect2) GetService()->GetInstance(0x6c167887, (void**)mEffect2.AsPPObj());
    if (!mEffect3) GetService()->GetInstance(0xec167825, (void**)mEffect3.AsPPObj());
    if (!mEffect4) GetService()->GetInstance(0xec167825, (void**)mEffect4.AsPPObj());
    if (!mEffect5) GetService()->GetInstance(0x4c0fe406, (void**)mEffect5.AsPPObj());
    if (mRestoring) {
        RemoveTileOutlines();
        CreateTileOutlines();
    }
    RefreshObject();
    return true;
}
