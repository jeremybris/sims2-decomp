// cTSUserToolAwning: the build tool that draws awnings.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    float x, y, z;
};
struct cRZPoint { int x, y; };
struct cTSLocation {  // guess
    cTSLocation() {}
    int x, y, level;
};
class cIGZMessage2;
class cIClassFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 clsid, void** out);  // guess
};

class cIGZVariant : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Variant##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34)
    V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50)
    V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66)
    V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77)
#undef V
    virtual uint32* GetRefUint32();  // guess
};

class cITSStateRenderer : public cIGZUnknown {  // guess
public:
    virtual void R03();
    virtual void Shutdown();  // guess
    virtual void R05();
    virtual void R06();
    virtual void R07();
    virtual void Refresh();  // guess
};
class cRendererHolder {  // guess
public:
    cRendererHolder() : mPtr(0) {}
    ~cRendererHolder();
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* operator->() const { return mPtr; }
    operator cITSStateRenderer*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            cITSStateRenderer* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    cITSStateRenderer* mPtr;
};

template <class T>
class cRefSlot {  // guess
public:
    cRefSlot() : mPtr(0) {}
    ~cRefSlot() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* mPtr;
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cTSSimulatorMode {  // guess
public:
#define V(n) virtual void Mode##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27)
#undef V
    virtual int GetMode();          // guess
    virtual void SetMode(int mode);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSSound {  // guess
public:
#define V(n) virtual void Sound##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10)
#undef V
    virtual void Play(int type, uint32 id, int a, int b, int c);  // guess
};
cTSSound* GetSound();

bool IsToolPaused();

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();
    virtual void Base17(); virtual void Base18(); virtual void Base19(); virtual void Base20();
    virtual void Base21();
    virtual void CallHost37();  // guess
    virtual void Base23();
    virtual void PlayToolEffect(const char* name, const cVector3& position);  // guess
    virtual void Base25(); virtual void Base26(); virtual void Base27(); virtual void Base28();
    virtual void Base29(); virtual void Base30(); virtual void Base31(); virtual void Base32();
    virtual void Base33(); virtual void Base34(); virtual void Base35(); virtual void Base36();
    virtual void Base37();

    void SetCursorImage(uint32 image);
    void MoveCursor(const cVector3& position);
    bool IsPaused();  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    cIClassFactory* GetService();  // guess
    void SetCursor(bool value);  // guess

    uint32 mUnknown04[6];
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual void CallHost19();  // guess
    virtual void Button39();
    virtual void Button40();
    virtual void Button41();
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void Button44(); virtual void Button45(); virtual void Button46();
    virtual void Button47(); virtual void Button48();
    virtual void Activate();  // guess

    uint32 mUnknown1C[5];
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual void Deactivate();  // guess
    virtual void Build51(); virtual void Build52(); virtual void Build53();
    virtual void SetCursorState(int value);  // guess

    uint32 mUnknown30[8];
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
public:
    virtual void OnHover(const cTSLocation& location);    // guess
    virtual void OnClick(const cTSLocation& location);    // guess
    virtual void OnRelease(const cTSLocation& location);  // guess
    virtual void OnDrag(const cTSLocation& location);     // guess
    virtual void Ground59(); virtual void Ground60(); virtual void Ground61(); virtual void Ground62();

    void MoveToLocation(const cTSLocation& location);  // guess

    uint32 mUnknown50[6];
};

class cTSUserToolObject : public cTSUserToolGroundBased {  // guess
public:
    void PrepareCallHost19();  // guess
};

class cTSUserToolGroundCursor : public cTSUserToolObject {
public:
    virtual bool Shutdown();
};

cTSLocation SnapLocation(const cTSLocation& location);  // guess
void LocationToPosition(cVector3* out, const cTSLocation& location);

struct cTSDragStatus {  // guess
    int mUnknown00[4];
    int mKind;
    int mUnknown14[3];
};

class cITSAwningTool : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Tool##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34)
    V(35) V(36) V(37) V(38) V(39) V(40) V(41)
    virtual void SetPreview(int value);  // guess
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51)
    virtual cTSDragStatus GetStatus();  // guess
#undef V
};

class cITSAwning : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Awning##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34)
    V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50)
    V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66)
    V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82)
    V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93)
    virtual void SetTool(cITSAwningTool* tool);  // guess
    virtual void RemoveTool(cITSAwningTool* tool);  // guess
#undef V
};

class cITSWorldObjects {  // guess
public:
    virtual void W00(); virtual void W01(); virtual void W02(); virtual void W03(); virtual void W04();
    virtual void W05(); virtual void W06();
    virtual void Add(cITSAwning* awning);  // guess
    virtual void W08();
    virtual void Remove(cITSAwning* awning);  // guess
};
cITSWorldObjects* SomeGlobalUpdate();  // guess

class cITSAwningProduct : public cIGZUnknown {  // guess
public:
    virtual void P03(); virtual void P04(); virtual void P05(); virtual void P06(); virtual void P07();
    virtual void P08(); virtual void P09(); virtual void P10(); virtual void P11(); virtual void P12();
    virtual uint32 GetProductID();  // guess
};

class cITSProductCatalog {  // guess
public:
#define V(n) virtual void Catalog##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
    V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47)
    V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60)
#undef V
    virtual cITSAwningProduct* AwningProduct(uint32 id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
#define V(n) virtual void System##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
#undef V
    virtual cITSProductCatalog* GetCatalog();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZWin {  // guess
public:
    virtual void Win00(); virtual void Win01(); virtual void Win02(); virtual void Win03();
    virtual void Win04(); virtual void Win05(); virtual void Win06(); virtual void Win07();
    virtual void Win08(); virtual void Win09(); virtual void Win10(); virtual void Win11();
    virtual void Win12(); virtual void Win13(); virtual void Win14(); virtual void Win15();
    virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19();
    virtual void Win20(); virtual void Win21(); virtual void Win22(); virtual void Win23();
    virtual void Win24(); virtual void Win25(); virtual void Win26(); virtual void Win27();
    virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31();
    virtual void Win32(); virtual void Win33(); virtual void Win34(); virtual void Win35();
    virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39();
    virtual void Win40(); virtual void Win41(); virtual void Win42(); virtual void Win43();
    virtual void Win44(); virtual void Win45(); virtual void Win46(); virtual void Win47();
    virtual void Win48(); virtual void Win49(); virtual void Win50(); virtual void Win51();
    virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55();
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59();
    virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63();
    virtual void Win64(); virtual void Win65(); virtual void Win66(); virtual void Win67();
    virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71();
    virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();
    virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79();
    virtual void Win80(); virtual void Win81(); virtual void Win82(); virtual void Win83();
    virtual void Win84(); virtual void Win85(); virtual void Win86(); virtual void Win87();
    virtual void Win88(); virtual void Win89(); virtual void Win90(); virtual void Win91();
    virtual void Win92(); virtual void Win93(); virtual void Win94();
    virtual float GetRotation();  // guess
};
cIGZWin* GetTSSubsystem();

extern uint32 kAwningPlaceSound;   // guess
extern uint32 kAwningRemoveSound;  // guess

class cTSUserToolAwning : public cTSUserToolGroundCursor {
public:
    cTSUserToolAwning();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolAwning();
    virtual void CallHost19();
    virtual void Activate();
    virtual void Deactivate();
    virtual void OnHover(const cTSLocation& location);
    virtual void OnClick(const cTSLocation& location);
    virtual void OnRelease(const cTSLocation& location);

    void ResetPreview();                                  // guess
    void UpdatePreview();                                 // guess
    void PlaceAwning(const cTSLocation& location);        // guess
    bool IsCreating();                                    // guess

    cRefSlot<cITSAwningTool> mPreview;  // guess
    cRefSlot<cITSAwning> mAwning;       // guess
    bool mbDragging;                    // guess
    bool mbUnknown71;                   // guess
    uint32 mProductID;                  // guess
    int mUnknown78;                     // guess
    int mMode;                          // guess
    uint32 mUnknown80[3];
    cTSLocation mLastLocation;          // guess
    float mLastRotation;                // guess
    int mSavedSimMode;  // guess
    bool mbUnknownA0;   // guess
    uint32 mUnknownA4[6];
    cRendererHolder mRenderer0;  // guess
    cRendererHolder mRenderer1;  // guess
};

cTSUserToolAwning::cTSUserToolAwning() {}

bool cTSUserToolAwning::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    mProductID = GetNeighborhoodSystem()->GetCatalog()->AwningProduct(*args->GetRefUint32())->GetProductID();
    mMode = 0;
    mUnknown78 = 0;
    mbUnknown71 = false;
    SetCursorImage(reinterpret_cast<uint32>("awningDrawCreate"));
    ResetPreview();
    if (!mRenderer0) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x303ab8df, mRenderer0.AsPPVoid());
    }
    if (!mRenderer1) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x6c167887, mRenderer1.AsPPVoid());
    }
    cTSSimulatorMode* mode = GetSimulatorMode();
    mSavedSimMode = mode->GetMode();
    mode->SetMode(2);
    return true;
}

bool cTSUserToolAwning::Shutdown() {
    if (mRenderer0) {
        mRenderer0->Shutdown();
        mRenderer0 = 0;
    }
    if (mRenderer1) {
        mRenderer1->Shutdown();
        mRenderer1 = 0;
    }
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode->GetMode() == 2 && mSavedSimMode != 2) mode->SetMode(mSavedSimMode);
    return cTSUserToolGroundCursor::Shutdown();
}

void cTSUserToolAwning::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
    case 1:
        mMode = 0;
        break;
    case 2:
        mMode = 1;
        break;
    }
    if (!mbUnknown71) ResetPreview();
}

uint32 cTSUserToolAwning::GetID() {
    return 0xf03ab5b6;
}

void cTSUserToolAwning::CallHost19() {
    PrepareCallHost19();
    if (!mAwning) {
        GetResourceFactory()->CreateInstance(0xfc6eb1f7, 0x3c6eb1f0, mPreview.AsPPVoid());
        GetResourceFactory()->CreateInstance(0x65245517, 0xa516cd10, mAwning.AsPPVoid());
        mAwning->SetTool(mPreview);
        SomeGlobalUpdate()->Add(mAwning);
    }
}

void cTSUserToolAwning::Activate() {
    cTSUserToolOneButton::Activate();
    if (mRenderer0) mRenderer0->Refresh();
    if (mRenderer1) mRenderer1->Refresh();
    if (mAwning) {
        if (mPreview->GetStatus().mKind == 1) mPreview->SetPreview(0);
        SomeGlobalUpdate()->Remove(mAwning);
        mAwning->RemoveTool(mPreview);
        reinterpret_cast<cRendererHolder&>(mAwning) = 0;
        reinterpret_cast<cRendererHolder&>(mPreview) = 0;
    }
    CallHost37();
    HideCursorA();
    HideCursorB();
}

void cTSUserToolAwning::Deactivate() {
    mbDragging = false;
    if (mRenderer0) mRenderer0->Refresh();
    if (mRenderer1) mRenderer1->Refresh();
    CallHost37();
    HideCursorA();
    HideCursorB();
    UpdatePreview();
    if (mPreview->GetStatus().mKind == 1) mPreview->SetPreview(0);
}

void cTSUserToolAwning::OnHover(const cTSLocation& location) {
    cTSLocation snapped = SnapLocation(location);
    MoveToLocation(snapped);
}

void cTSUserToolAwning::OnClick(const cTSLocation& location) {
    cTSLocation snapped = SnapLocation(location);
    PlaceAwning(snapped);
    cVector3 position;
    LocationToPosition(&position, snapped);
    PlayToolEffect("build_mode_tool_poof", position);
    if (GetSound()) GetSound()->Play(1, kAwningPlaceSound, 0, 0, 0);
    const char* image = "deckDrawDemolishActive";
    if (IsCreating()) image = "awningDrawCreateActive";
    SetCursorImage(reinterpret_cast<uint32>(image));
}

void cTSUserToolAwning::OnRelease(const cTSLocation& location) {
    if (IsToolPaused()) return;
    CallHost37();
    HideCursorA();
    HideCursorB();
    if (mPreview->GetStatus().mKind == 1) mPreview->SetPreview(0);
    if (!mbDragging && !mbUnknownA0) SetCursorState(0);
    UpdatePreview();
    const char* image = "deckDrawDemolish";
    if (IsCreating()) image = "awningDrawCreate";
    SetCursorImage(reinterpret_cast<uint32>(image));
    cTSLocation snapped = SnapLocation(location);
    cVector3 position;
    LocationToPosition(&position, snapped);
    PlayToolEffect("build_mode_tool_poof", position);
    if (mbDragging && GetSound()) GetSound()->Play(1, kAwningRemoveSound, 0, 0, 0);
    MoveToLocation(snapped);
}

void cTSUserToolAwning::ResetPreview() {
    mUnknown78 = mMode;
    const char* image;
    if (IsCreating()) {
        image = "awningDrawCreate";
        if (IsPaused()) image = "awningDrawCreateActive";
    } else {
        image = IsPaused() ? "deckDrawDemolishActive" : "deckDrawDemolish";
    }
    SetCursorImage(reinterpret_cast<uint32>(image));
}

void cTSUserToolAwning::PlaceAwning(const cTSLocation& location) {
    mbUnknown71 = true;
    mLastLocation = location;
    mLastRotation = GetTSSubsystem()->GetRotation();
}
