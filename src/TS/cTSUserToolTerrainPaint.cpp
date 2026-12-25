#include <set>

#include "cRZAutoRefCount.h"

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

struct cVector3 {  // guess
    cVector3() {}
    cVector3(const cVector3& o) : x(o.x), y(o.y), z(o.z) {}
    float x, y, z;
};
struct cPosition { float x, y, z; };  // guess
struct cQuaternion;  // guess
struct cRZPoint { int x, y; };
struct cTSLocation {  // guess
    int mData[3];
};
struct cPlacementTile;  // guess
class cIGZEffect;  // guess
class cTSUserToolHost : public cIGZUnknown {  // guess
};
class cIGZVariant;
class cIClassFactory;  // guess
struct cKeySet {  // guess
    std::set<uint32> mSet;
};
class cIGZMessage2;
class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();  // guess

class cITSApplicationView {  // guess
public:
    virtual void View00(); virtual void View01(); virtual void View02(); virtual void View03();
    virtual void View04(); virtual void View05(); virtual void View06(); virtual void View07();
    virtual void View08(); virtual void View09();
    virtual void SetCursorMode(int a, int b, float c);  // guess
};
class cITSApplication {  // guess
public:
    virtual void App00(); virtual void App01(); virtual void App02(); virtual void App03();
    virtual void App04(); virtual void App05(); virtual void App06(); virtual void App07();
    virtual void App08(); virtual void App09(); virtual void App10(); virtual void App11();
    virtual void App12(); virtual void App13(); virtual void App14(); virtual void App15();
    virtual void App16(); virtual void App17(); virtual void App18(); virtual void App19();
    virtual void App20(); virtual void App21(); virtual void App22(); virtual void App23();
    virtual void App24(); virtual void App25(); virtual void App26(); virtual void App27();
    virtual void App28(); virtual void App29(); virtual void App30(); virtual void App31();
    virtual void App32(); virtual void App33(); virtual void App34(); virtual void App35();
    virtual void App36(); virtual void App37();
    virtual cITSApplicationView* GetView();  // guess
};
cITSApplication* GetApplication();

class cPaintTool : public cIGZUnknown {  // guess
public:
    virtual void Paint03();
    virtual void Shutdown();  // guess
    virtual void Paint05(); virtual void Paint06(); virtual void Paint07(); virtual void Paint08();
    virtual void Paint09(); virtual void Paint10(); virtual void Paint11(); virtual void Paint12();
    virtual int GetCost();  // guess
    int mUnknown04[22];  // guess
    int mOwned;  // guess
};
class cITSStateRenderer;  // guess
class cRendererHolder {  // guess
public:
    cRendererHolder();
    ~cRendererHolder();
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cRendererHolder& operator=(const cRendererHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    cITSStateRenderer* mPtr;
};
class cPaintToolHolder {  // guess
public:
    cPaintToolHolder();
    ~cPaintToolHolder();
    cPaintToolHolder& operator=(cITSStateRenderer* renderer);
    cPaintTool* operator->() const { return mPtr; }
    operator cPaintTool*() const { return mPtr; }
    cPaintTool* mPtr;
};
class cFrameCounter {  // guess
public:
    virtual void Counter00(); virtual void Counter01(); virtual void Counter02();
    virtual uint32 GetTicks();  // guess
};

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    void Attach(cTSSimulator* sim, int flags);
    void RemoveAll(cTSSimulator* sim, int flags);
    int mData[1];
};
extern const float kTerrainBrushStrength;  // guess
extern const cRendererHolder gTerrainBrushPreview;  // guess

class cTerrainPaintLayer {  // guess
public:
    bool RemovePaint(int x, int y, unsigned char amount, bool* changed);  // guess
};
struct cTerrainBrushContext {  // guess
    char mUnknown00[8];
    unsigned char mLow;   // guess
    char mUnknown09[3];
    float mScale;         // guess
    char mUnknown10[0x18];
    unsigned char mHigh;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual void ToolUnknown07();
    virtual bool ToolUnknown08(int a1, int key, const cRZPoint* point, bool a4);  // guess
    virtual void ToolUnknown09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void UpdateCursorNow();  // guess
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

class cTSUserToolBase : public cITSUserTool {
public:
    cTSUserToolBase();  // guess
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual void BaseUnknown17(int a, int b, const void* c);  // guess
    virtual void BaseUnknown18(int a, int b, int c);  // guess
    virtual void StartEffect(cIGZEffect* effect, const cVector3& pos, int time, int d, int e, int f);  // guess
    virtual void StartEffectAtCursor(cIGZEffect* effect, int time);  // guess
    virtual void StartEffectAtCenter(cIGZEffect* effect, int time);  // guess
    virtual void CallHost37();  // guess
    virtual void CallHost17(int a);  // guess
    virtual void PlayEffect(const char* name, const cPosition* pos);  // guess
    virtual void CreateEffect(const char* name, cIGZEffect** out);  // guess
    virtual void SetEffectPosition(const cPosition* pos, cIGZEffect* effect);  // guess
    virtual void SetEffectRotation(const cQuaternion& q, cIGZEffect* effect);  // guess
    virtual void RestartEffect(const char* name, cIGZEffect** effect);  // guess
    virtual int Pick23(int a, int b, int c, int d, int e);  // guess
    virtual int PickPosition(int x, int y, cVector3* out);  // guess
    virtual bool PickLocation(int x, int y, cTSLocation* out, bool flag);  // guess
    virtual bool Pick26(int a, int b, int c, int d);  // guess
    virtual bool Pick27(int a, int b, int c);  // guess
    virtual bool PickWall(int x, int y, void* out, int* type);  // guess
    virtual bool Pick32(int a, int b, int c);  // guess
    virtual int Pick31(int a, int b, int c);  // guess
    virtual int Pick33(int a, int b, int c, int d, int e, int f, int g, int h);  // guess

    bool IsPaused();  // guess
    void ShowPlacementError(cPlacementTile* tile, int flags);  // guess
    void StartCursor();  // guess
    void StopCursor();  // guess
    void SetCursorImage(uint32 image);  // guess
    void MoveCursor(const cVector3& position);  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    cIClassFactory* GetService();  // guess
    void SetCursor(bool value);  // guess
    void SetToolState(int value);  // guess
    void SetToolFloat(float value);  // guess
    void OnMoveB(int value);  // guess
    bool CheckToolState(int value);  // guess
    void Forward17(int a, int b, int* point, bool d);  // guess
    void Forward18(int a, int b, int c, int d);  // guess

    cRefHolder<cTSUserToolHost> mHost;  // guess
    int mUnknown08[2];
    bool mFlag10;  // guess
    char mPad11[3];
    int mMouseX;
    int mMouseY;
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    cTSUserToolOneButton();  // guess
    virtual ~cTSUserToolOneButton();
    virtual void CallHost19();  // guess
    virtual void ButtonUnknown39();
    virtual void AddKey(uint32 key);  // guess
    virtual void SetFlag(bool value);  // guess
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual bool ToolUnknown08(int a1, int key, const cRZPoint* point, bool a4);  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void OnMovePoint(const cRZPoint& point);  // guess  // guess
    virtual void ButtonUnknown46();
    virtual void ButtonUnknown47();
    virtual void ButtonUnknown48();
    virtual void Activate();  // guess

    bool mFlag1c;  // guess
    char mPad1d[3];
    int mField20;  // guess
    cKeySet mKeys;
    bool mFlag2c;
    void HelperDB5C();  // guess
    void HelperDB29();  // guess
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    cTSUserToolBuyBuild();  // guess
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolBuyBuild();
    virtual void Deactivate();  // guess
    virtual bool IsFreeBuild();  // guess
    virtual int PickObjectPosition(int x, int y, cVector3* out, bool flag);  // guess
    virtual void ReleaseTool(cPaintTool* tool);  // guess
    virtual void SetCursorState(int value);  // guess  // guess

    int mRooms[3];
    bool mLimitRooms;
    int mUnknown40[4];
    void InitSomething(int value);  // guess
};

class cTSUserToolTerrainBrush {
public:
    virtual ~cTSUserToolTerrainBrush();  // guess
    virtual void Brush01();  // guess
    virtual void Brush02();  // guess
    virtual void Brush03();  // guess
    virtual void Brush04();  // guess
    virtual bool PaintAddBrushFn(long x, long y, const cTerrainBrushContext& context);  // guess
    virtual bool PaintRemoveBrushFn(long x, long y, const cTerrainBrushContext& context);  // guess
    virtual void SetBrushWidthChoice(uint32 choice);  // guess
    void Done();  // guess
    void RefreshPreview();  // guess

    int mUnknown04[8];
    cRendererHolder mPreview;  // guess
    bool mbPreviewSet;  // guess
    float mStrength;  // guess
    int mUnknown30;
    int mUnknown34;
    int mUnknown38[11];
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual bool Shutdown();  // guess
    virtual void OnTimer(int value);  // guess
    virtual void OnDrag(const cTSLocation& location);  // guess
    virtual void OnClick(const cTSLocation& location);  // guess
    virtual void OnMoveLocation(const cTSLocation& location);  // guess

    int mUnknown50[6];
};

class cTSUserToolTerrainPaint : public cTSUserToolTerrainBrush, public cTSUserToolGroundCursor {
public:
    virtual ~cTSUserToolTerrainPaint();  // guess
    virtual bool PaintRemoveBrushFn(long x, long y, const cTerrainBrushContext& context);  // guess
    virtual void SetBrushWidthChoice(uint32 choice);  // guess
    virtual bool Shutdown();  // guess
    virtual void StateChange(uint32 state);  // guess
    virtual void UpdateCursorNow();  // guess
    virtual uint32 GetID();  // guess
    virtual void CallHost19();  // guess
    virtual void Activate();  // guess
    virtual void OnDrag(const cTSLocation& location);  // guess
    virtual void OnClick(const cTSLocation& location);  // guess
    virtual void OnMoveLocation(const cTSLocation& location);  // guess

    void RefreshBrush();  // guess
    void SetBrushChoice(uint32 choice);  // guess
    void UpdateCursorAt(const cTSLocation& location);  // guess
    void PaintAt(const cTSLocation& location);  // guess

    bool mbInited;  // guess
    bool mbPainting;  // guess
    bool mbUnknown6a;  // guess
    bool mbChanged;  // guess
    int mMode;  // guess
    uint32 mNextPaintTick;  // guess
    int mUnknown74[6];
    uint32 mChoice;  // guess
    cPaintToolHolder mPaintTool;  // guess
    int mUnknown94[3];
    int mUnknowna0;
    cRendererHolder mRendererA;  // guess
    cRendererHolder mRendererB;  // guess
    cFrameCounter* mCounter;  // guess
    int mUnknownb0[8];
    cTerrainMessageRegistration mRegistration;
    int mUnknownd4;  // guess
    cTSLocation mLastLocation;  // guess
    int mUnknowne4[9];
};

cTSUserToolTerrainPaint::~cTSUserToolTerrainPaint() {
}

bool cTSUserToolTerrainPaint::PaintRemoveBrushFn(long x, long y, const cTerrainBrushContext& context) {
    if (mbChanged && context.mHigh > context.mLow) {
        unsigned char amount = (unsigned char)(uint32)((float)(context.mHigh - context.mLow) * context.mScale);
        return ((cTerrainPaintLayer*)mPaintTool.mPtr)->RemovePaint(x, y, amount, &mbChanged);
    }
    return false;
}

void cTSUserToolTerrainPaint::SetBrushWidthChoice(uint32 choice) {
    cTSUserToolTerrainBrush::SetBrushWidthChoice(choice);
    RefreshBrush();
    SetBrushChoice(mChoice);
    mPreview = gTerrainBrushPreview;
    mbPreviewSet = false;
    mStrength = kTerrainBrushStrength;
    mUnknown34 = 0;
}

bool cTSUserToolTerrainPaint::Shutdown() {
    if (mbInited) {
        mRendererB = 0;
        mRendererA = 0;
        if (mPaintTool) {
            mPaintTool->Shutdown();
            mPaintTool = 0;
        }
        Done();
        cTSUserToolGroundCursor::Shutdown();
        mRegistration.RemoveAll((cTSSimulator*)static_cast<cIGZMessageTarget2*>(this), 0);
        mbInited = false;
    }
    return true;
}

// Not matching yet
void cTSUserToolTerrainPaint::StateChange(uint32 state) {
    switch ((uint16)state) {
    case 2:
        mMode = 1;
        RefreshBrush();
        RefreshPreview();
        break;
    case 1:
        mMode = 0;
        RefreshBrush();
        RefreshPreview();
        break;
    }
}

void cTSUserToolTerrainPaint::UpdateCursorNow() {
    if (mbPainting) UpdateCursorAt(mLastLocation);
}

uint32 cTSUserToolTerrainPaint::GetID() {
    return 0x4b85c71b;
}

void cTSUserToolTerrainPaint::CallHost19() {
    cTSUserToolOneButton::CallHost19();
    cITSApplicationView* view = GetApplication()->GetView();
    if (view) view->SetCursorMode(0, 0, 0.0f);
}

void cTSUserToolTerrainPaint::Activate() {
    cTSUserToolOneButton::Activate();
    HideCursorA();
    cITSApplicationView* view = GetApplication()->GetView();
    if (view) view->SetCursorMode(1, 0, 0.0f);
}

// Not matching yet
void cTSUserToolTerrainPaint::OnClick(const cTSLocation& location) {
    HideCursorA();
    if (mPaintTool) {
        if (mPaintTool->mOwned)
            ReleaseTool(mPaintTool);
        else
            mPaintTool->Shutdown();
        mPaintTool = 0;
    }
    if (mbPainting) {
        mbPainting = false;
        RefreshPreview();
    }
    if (GetSound()) GetSound()->Play(2, 1, 0, 0, 0);
}

void cTSUserToolTerrainPaint::OnMoveLocation(const cTSLocation& location) {
    if (mbPainting) {
        PaintAt(location);
        mLastLocation = location;
        if (mCounter->GetTicks() >= mNextPaintTick) UpdateCursorAt(location);
        if (mPaintTool) SetToolState(mPaintTool->GetCost());
    }
}
