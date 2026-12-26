// cTSUserToolGardenPlot: the build tool that draws garden plots.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cVector3 {  // guess
    cVector3() {}
    float x, y, z;
};
struct cRZPoint { int x, y; };
class cIGZString;
class cTSUserToolHost;  // guess

__forceinline int FloatToOrdered(float f) {  // guess
    union {
        float f;
        uint32 u;
    } c;
    c.f = f;
    uint32 sign = c.u >> 31;
    return (c.u ^ ((0u - sign) >> 1)) + sign;
}

__forceinline bool AlmostEqual(float a, float b) {  // guess
    int diff = FloatToOrdered(a) - FloatToOrdered(b);
    return ((diff ^ (diff >> 26)) & 0xffffffe0) == 0;
}

struct cTSLocation {  // guess
    cTSLocation() {}
    cTSLocation(float a, float b, int c) : x(a), y(b), level(c) {}
    __forceinline bool operator!=(const cTSLocation& o) const {
        return level != o.level || !AlmostEqual(x, o.x) || !AlmostEqual(y, o.y);
    }
    float x, y;
    int level;
};

class cIGZMessage2;
class cIGZVariant;

class cIClassFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 clsid, void** out);  // guess
};

template <class T>
class cRefSlot {  // guess
public:
    cRefSlot() : mPtr(0) {}
    ~cRefSlot() {
        if (mPtr) mPtr->Release();
    }
    cRefSlot& operator=(T* p);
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

class cTSSound {  // guess
public:
#define V(n) virtual void Sound##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10)
#undef V
    virtual void Play(int type, uint32 id, int a, int b, int c);  // guess
};
cTSSound* GetSound();

bool IsToolPaused();
cTSLocation SnapLocation(const cTSLocation& location);  // guess
void LocationToPosition(cVector3* out, const cTSLocation& location);

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();
    virtual void Base17(); virtual void Base18(); virtual void Base19();
    virtual void ShowToolTip(const cIGZString* text, uint32 color);  // guess
    virtual void Base21();
    virtual void CallHost37();  // guess
    virtual void SetToolHelp(uint32 id);  // guess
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
    bool CheckToolState(int value);  // guess

    cTSUserToolHost* mHost;  // guess
    uint32 mUnknown08[5];
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual void CallHost19();  // guess
    virtual void Button39();
    virtual void Button40();
    virtual void Button41();
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);    // guess
    virtual void OnButtonMove(const cRZPoint& point);  // guess
    virtual void Button46(); virtual void Button47(); virtual void Button48();
    virtual void Activate();  // guess

    uint32 mUnknown1C[5];
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);    // guess
    virtual void Deactivate();  // guess
    virtual bool IsDragLocked();  // guess
    virtual void Build52();
    virtual void RemoveUndoItem(cIGZUnknown* item);  // guess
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

    uint32 mUnknown50[5];
};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual bool Shutdown();

    uint32 mUnknown64;
};

struct cTSDragStatus {  // guess
    int mUnknown00[4];
    int mKind;
    int mUnknown14[3];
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
    V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94)
    virtual void RemoveTool(cITSAwningTool* tool);  // guess
#undef V
};

class cITSWorldObjects {  // guess
public:
    virtual void W00(); virtual void W01(); virtual void W02(); virtual void W03(); virtual void W04();
    virtual void W05(); virtual void W06(); virtual void W07(); virtual void W08();
    virtual void Remove(cITSAwning* plot);  // guess
};
cITSWorldObjects* SomeGlobalUpdate();  // guess

extern uint32 kAwningPlaceSound;   // guess
extern uint32 kAwningRemoveSound;  // guess
extern uint32 kGardenPlotSound;    // guess

class cTSUserToolGardenPlot : public cTSUserToolGroundCursor {
public:
    cTSUserToolGardenPlot();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolGardenPlot() throw();
    virtual void Activate();
    virtual void Deactivate();
    virtual void OnClick(const cTSLocation& location);
    virtual void OnRelease(const cTSLocation& location);
    virtual void OnDrag(const cTSLocation& location);

    void UpdateCursor();                                       // guess
    void EndOperation();                                       // guess
    bool IsCreating();                                         // guess
    void PreviewQuadrilateral(const cTSLocation& location);    // guess
    bool PreviewDrag(const cTSLocation& location);             // guess
    void PlaceGardenPlots(const cTSLocation& location);        // guess
    void RemoveGardenPlots(const cTSLocation& location);       // guess
    void PlaceStart(const cTSLocation& location);              // guess

    cRefSlot<cITSAwningTool> mPreview;  // guess
    cRefSlot<cITSAwning> mPlot;         // guess
    bool mbDragging;                    // guess
    bool mbUnknown71;                   // guess
    uint32 mProductID;                  // guess
    int mUnknown78;                     // guess
    int mMode;                          // guess
    cTSLocation mLast;                  // guess
    cTSLocation mStart;                 // guess
    uint32 mUnknown98[2];
    bool mbMouseDown;  // guess
    uint32 mUnknownA4[6];
    cRefSlot<cITSStateRenderer> mRenderer;  // guess
};

cTSUserToolGardenPlot::cTSUserToolGardenPlot() {}  // guess

bool cTSUserToolGardenPlot::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    mProductID = *args->GetRefUint32();
    mMode = 0;
    mUnknown78 = 0;
    mbUnknown71 = false;
    SetCursorImage(reinterpret_cast<uint32>("gardenPlotDrawCreate"));
    UpdateCursor();
    if (!mRenderer) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x2c167860, mRenderer.AsPPVoid());
    }
    return true;
}

bool cTSUserToolGardenPlot::Shutdown() {
    if (mRenderer) {
        mRenderer->Shutdown();
        mRenderer = 0;
    }
    return cTSUserToolGroundCursor::Shutdown();
}

void cTSUserToolGardenPlot::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
    case 2:
        mMode = 1;
        break;
    case 1:
        mMode = 0;
        break;
    }
    if (!mbUnknown71) UpdateCursor();
}

uint32 cTSUserToolGardenPlot::GetID() {
    return 0xb2377532;
}

void cTSUserToolGardenPlot::Activate() {
    cTSUserToolOneButton::Activate();
    if (mRenderer) mRenderer->Refresh();
    if (mPlot) {
        if (mPreview->GetStatus().mKind == 1) mPreview->SetPreview(0);
        SomeGlobalUpdate()->Remove(mPlot);
        mPlot->RemoveTool(mPreview);
        mPlot = 0;
        mPreview = 0;
    }
    CallHost37();
    HideCursorA();
    HideCursorB();
}

void cTSUserToolGardenPlot::Deactivate() {
    mbDragging = false;
    if (mRenderer) mRenderer->Refresh();
    CallHost37();
    HideCursorA();
    HideCursorB();
    EndOperation();
    if (mPreview->GetStatus().mKind == 1) mPreview->SetPreview(0);
}

void cTSUserToolGardenPlot::OnClick(const cTSLocation& location) {
    cTSLocation snapped = SnapLocation(location);
    PlaceStart(snapped);
    cVector3 position;
    LocationToPosition(&position, snapped);
    PlayToolEffect("build_mode_tool_poof", position);
    if (GetSound()) GetSound()->Play(1, kAwningPlaceSound, 0, 0, 0);
    const char* image = "deckDrawDemolishActive";
    if (IsCreating()) image = "gardenPlotDrawCreateActive";
    SetCursorImage(reinterpret_cast<uint32>(image));
}

void cTSUserToolGardenPlot::OnRelease(const cTSLocation& location) {
    if (IsToolPaused()) return;
    CallHost37();
    HideCursorA();
    HideCursorB();
    if (mPreview->GetStatus().mKind == 1) mPreview->SetPreview(0);
    if (!mbDragging && !mbMouseDown) SetCursorState(0);
    if (IsCreating()) {
        SetCursorImage(reinterpret_cast<uint32>("gardenPlotDrawCreate"));
        if (mbMouseDown && mbDragging) {
            mRenderer->Refresh();
            PlaceGardenPlots(location);
        }
    } else {
        SetCursorImage(reinterpret_cast<uint32>("deckDrawDemolish"));
        if (mbMouseDown && mbDragging) {
            mRenderer->Refresh();
            RemoveGardenPlots(location);
        }
    }
    EndOperation();
    cTSLocation snapped = SnapLocation(location);
    cVector3 position;
    LocationToPosition(&position, snapped);
    PlayToolEffect("build_mode_tool_poof", position);
    if (mbDragging && GetSound()) GetSound()->Play(1, kAwningRemoveSound, 0, 0, 0);
    MoveToLocation(snapped);
}

void cTSUserToolGardenPlot::OnDrag(const cTSLocation& location) {
    if (IsToolPaused()) return;
    cTSLocation snapped = SnapLocation(location);
    if (snapped != mLast) {
        if (GetSound()) GetSound()->Play(1, kGardenPlotSound, 0, 0, 0);
        mLast = snapped;
    }
    if (mStart != mLast) {
        mbDragging = PreviewDrag(snapped);
        if (!mbDragging && mRenderer) mRenderer->Refresh();
        MoveToLocation(snapped);
    }
}

cTSUserToolGardenPlot::~cTSUserToolGardenPlot() throw() {}  // guess
