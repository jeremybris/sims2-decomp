// cTSUserToolDeckFoundation: the build tool for decks and foundations.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2;
struct cVector3 {  // guess
    cVector3() {}
    float x, y, z;
};
struct cRZPoint { int x, y; };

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
    __forceinline bool operator!=(const cTSLocation& o) const {
        return level != o.level || !AlmostEqual(x, o.x) || !AlmostEqual(y, o.y);
    }
    float x, y;
    int level;
};
cTSLocation SnapLocation(const cTSLocation& location);
cVector3 LocationToPosition(const cTSLocation& location);

class cTSSound {  // guess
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

class cTSCursor {  // guess
public:
    virtual void Cursor00();
    virtual void Cursor01();
    virtual void Cursor02();
    virtual void Cursor03();
    virtual void Cursor04();
    virtual uint32 GetImage();  // guess
    uint32 mData[7];
};

class cTSUserToolHost;  // guess
class cIGZString;
class cIGZVariant;
class cIClassFactory;

class cIBuildTool : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Shutdown();  // guess
    virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07();
    virtual void ResetIt();  // guess
};

struct cTSViewState {  // guess
    int mUnknown00[4];
    int mMode;
    int mUnknown14[3];
};
class cIGZWinPreview;  // guess
class cIGZCanvasView : public cIGZUnknown {  // guess
public:
    virtual void Canvas03();
    virtual void Canvas04();
    virtual void Canvas05();
    virtual void Canvas06();
    virtual void Canvas07();
    virtual void Canvas08();
    virtual void Canvas09();
    virtual void Canvas10();
    virtual void Canvas11();
    virtual void Canvas12();
    virtual void Canvas13();
    virtual void Canvas14();
    virtual void Canvas15();
    virtual void Canvas16();
    virtual void Canvas17();
    virtual void Canvas18();
    virtual void Canvas19();
    virtual void Canvas20();
    virtual void Canvas21();
    virtual void Canvas22();
    virtual void Canvas23();
    virtual void Canvas24();
    virtual void Canvas25();
    virtual void Canvas26();
    virtual void Canvas27();
    virtual void Canvas28();
    virtual void Canvas29();
    virtual void Canvas30();
    virtual void Canvas31();
    virtual void Canvas32();
    virtual void Canvas33();
    virtual void Canvas34();
    virtual void Canvas35();
    virtual void Canvas36();
    virtual void Canvas37();
    virtual void Canvas38();
    virtual void Canvas39();
    virtual void Canvas40();
    virtual void Canvas41();
    virtual void SetCapture(int value);  // guess
    virtual void CanvasA43();
    virtual void CanvasA44();
    virtual void CanvasA45();
    virtual void CanvasA46();
    virtual void CanvasA47();
    virtual void CanvasA48();
    virtual void CanvasA49();
    virtual void CanvasA50();
    virtual void CanvasA51();
    virtual cTSViewState GetState();  // guess
};
class cIGZWinView : public cIGZUnknown {  // guess
public:
    virtual void WinView03();
    virtual void WinView04();
    virtual void WinView05();
    virtual void WinView06();
    virtual void WinView07();
    virtual void WinView08();
    virtual void WinView09();
    virtual void WinView10();
    virtual void WinView11();
    virtual void WinView12();
    virtual void WinView13();
    virtual void WinView14();
    virtual void WinView15();
    virtual void WinView16();
    virtual void WinView17();
    virtual void WinView18();
    virtual void WinView19();
    virtual void WinView20();
    virtual void WinView21();
    virtual void WinView22();
    virtual void WinView23();
    virtual void WinView24();
    virtual void WinView25();
    virtual void WinView26();
    virtual void WinView27();
    virtual void WinView28();
    virtual void WinView29();
    virtual void WinView30();
    virtual void WinView31();
    virtual void WinView32();
    virtual void WinView33();
    virtual void WinView34();
    virtual void WinView35();
    virtual void WinView36();
    virtual void WinView37();
    virtual void WinView38();
    virtual void WinView39();
    virtual void WinView40();
    virtual void WinView41();
    virtual void WinView42();
    virtual void WinView43();
    virtual void WinView44();
    virtual void WinView45();
    virtual void WinView46();
    virtual void WinView47();
    virtual void WinView48();
    virtual void WinView49();
    virtual void WinView50();
    virtual void WinView51();
    virtual void WinView52();
    virtual void WinView53();
    virtual void WinView54();
    virtual void WinView55();
    virtual void WinView56();
    virtual void WinView57();
    virtual void WinView58();
    virtual void WinView59();
    virtual void WinView60();
    virtual void WinView61();
    virtual void WinView62();
    virtual void WinView63();
    virtual void WinView64();
    virtual void WinView65();
    virtual void WinView66();
    virtual void WinView67();
    virtual void WinView68();
    virtual void WinView69();
    virtual void WinView70();
    virtual void WinView71();
    virtual void WinView72();
    virtual void WinView73();
    virtual void WinView74();
    virtual void WinView75();
    virtual void WinView76();
    virtual void WinView77();
    virtual void WinView78();
    virtual void WinView79();
    virtual void WinView80();
    virtual void WinView81();
    virtual void WinView82();
    virtual void WinView83();
    virtual void WinView84();
    virtual void WinView85();
    virtual void WinView86();
    virtual void WinView87();
    virtual void WinView88();
    virtual void WinView89();
    virtual void WinView90();
    virtual void WinView91();
    virtual void WinView92();
    virtual void WinView93();
    virtual void Attach(cIGZCanvasView* canvas);  // guess
    virtual void Detach(cIGZCanvasView* canvas);  // guess
};
class cTSViewManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void AddView(cIGZWinView* view);  // guess
    virtual void Manager08();
    virtual void RemoveView(cIGZWinView* view);  // guess
};
cTSViewManager* GetViewManager();  // guess

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

template <class T>
class cRefSlot {  // guess
public:
    ~cRefSlot();
    cRefSlot& operator=(T* other);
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

extern const uint32 kDeckPlaceSound;       // guess
extern const uint32 kFoundationPlaceSound;  // guess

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
    virtual void OnMove(const cTSLocation& location);     // guess
    virtual void OnClick(const cTSLocation& location);    // guess
    virtual void OnRelease(const cTSLocation& location);  // guess
    virtual void OnDrag(const cTSLocation& location);     // guess

    void MoveToLocation(const cTSLocation& location);

    uint32 mUnknown50[3];
};
class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual bool Shutdown();

    uint32 mUnknown5C[3];
};

class cTSUserToolDeckFoundation : public cTSUserToolGroundCursor {
public:
    cTSUserToolDeckFoundation();
    virtual bool Shutdown();
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolDeckFoundation();
    virtual void CallHost19();
    virtual void Activate();
    virtual void Deactivate();
    virtual void OnClick(const cTSLocation& location);

    void SetCursorsForTool();                              // guess
    void RemoveQuadrilateral();                            // guess
    void EndOperation();                                   // guess
    void StartOperation(const cTSLocation& location);      // guess
    bool IsDeck();                                         // guess
    bool IsRemoving();                                     // guess

    cRZAutoRefCount<cIBuildTool> mDeckTool;
    cRZAutoRefCount<cIBuildTool> mFoundationTool;
    uint32 mUnknown70[8];
    long mMode;                              // guess
    uint32 mUnknown94[3];
    bool mbQuadrilateral;                    // guess
    uint32 mUnknownA4[7];
    bool mbUnknownC0, mbUnknownC1, mbUnknownC2;  // guess
    bool mbDragging;                         // guess
    bool mbUnknownC4;                        // guess
    bool mbFoundation;                       // guess
    uint32 mUnknownC8[10];
    cRefSlot<cIGZCanvasView> mCanvas;        // guess
    cRefSlot<cIGZWinView> mPreview;          // guess
    cTSCursor mCursorF8;                     // guess
    cTSCursor mCursor118;                    // guess
    cTSCursor mCursor138;                    // guess
    cTSCursor mCursor158;                    // guess
    cTSCursor mCursor178;                    // guess
    cTSCursor mCursor198;                    // guess
    cTSCursor mCursor1B8;                    // guess
    cTSCursor mCursor1D8;                    // guess
    bool mbUnknown1F8;                       // guess
};

cTSUserToolDeckFoundation::cTSUserToolDeckFoundation() {  // guess
}

bool cTSUserToolDeckFoundation::Shutdown() {
    if (mDeckTool) {
        mDeckTool->Shutdown();
        mDeckTool = 0;
    }
    if (mFoundationTool) {
        mFoundationTool->Shutdown();
        mFoundationTool = 0;
    }
    return cTSUserToolGroundCursor::Shutdown();
}

void cTSUserToolDeckFoundation::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
    case 4:
        mMode = 3;
        break;
    case 3:
        mMode = 2;
        break;
    case 2:
        mMode = 1;
        break;
    case 1:
        mMode = 0;
        break;
    }
    if (!mbQuadrilateral) SetCursorsForTool();
}

uint32 cTSUserToolDeckFoundation::GetID() {
    return 0xeaccdf17;
}

void cTSUserToolDeckFoundation::CallHost19() {
    cTSUserToolOneButton::CallHost19();
    if (!mPreview) {
        GetResourceFactory()->CreateInstance(0xfc6eb1f7, 0x3c6eb1f0, mCanvas.AsPPVoid());
        GetResourceFactory()->CreateInstance(0x65245517, 0xa516cd10, mPreview.AsPPVoid());
        mPreview->Attach(mCanvas);
        GetViewManager()->AddView(mPreview);
    }
}

void cTSUserToolDeckFoundation::Activate() {
    cTSUserToolOneButton::Activate();
    if (mDeckTool) mDeckTool->ResetIt();
    if (mFoundationTool) mFoundationTool->ResetIt();
    if (mPreview) {
        if (mCanvas->GetState().mMode == 1) mCanvas->SetCapture(0);
        GetViewManager()->RemoveView(mPreview);
        mPreview->Detach(mCanvas);
        mPreview = 0;
        mCanvas = 0;
    }
    RemoveQuadrilateral();
    CallHost37();
    HideCursorA();
    HideCursorB();
}

void cTSUserToolDeckFoundation::Deactivate() {
    mbDragging = false;
    if (mDeckTool) mDeckTool->ResetIt();
    if (mFoundationTool) mFoundationTool->ResetIt();
    RemoveQuadrilateral();
    CallHost37();
    HideCursorA();
    HideCursorB();
    EndOperation();
    if (mCanvas->GetState().mMode == 1) mCanvas->SetCapture(0);
}

void cTSUserToolDeckFoundation::OnClick(const cTSLocation& location) {
    cTSLocation snapped = SnapLocation(location);
    StartOperation(snapped);
    cVector3 position = LocationToPosition(snapped);
    PlayToolEffect("build_mode_tool_poof", position);
    if (mbFoundation) {
        if (GetSound()) GetSound()->Play(1, kDeckPlaceSound, 0, 0, 0);
    } else {
        if (GetSound()) GetSound()->Play(1, kFoundationPlaceSound, 0, 0, 0);
    }
    if (IsDeck()) {
        if (IsRemoving())
            SetCursorImage(mCursor1B8.GetImage());
        else
            SetCursorImage(mCursor178.GetImage());
    } else {
        if (IsRemoving())
            SetCursorImage(mCursor1D8.GetImage());
        else
            SetCursorImage(mCursor198.GetImage());
    }
}
