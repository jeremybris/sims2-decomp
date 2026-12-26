// cTSUserToolTerrainSculpt: the neighborhood tool that raises, lowers and smooths the terrain.
#include <set>
#include <string>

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
    T* operator->() const { return mPtr; }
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
    int mX;
    int mY;
    int mLevel;
};
class cIGZEffect;  // guess
class cTSUserToolHost : public cIGZUnknown {  // guess
};
struct cKeySet {  // guess
    std::set<uint32> mSet;
};
class cIGZMessage2;
class cSculptTool;  // guess

class cPlacementTile {  // guess
public:
    void Reset();  // guess
    void Add(const class cPlacementError& error);  // guess
    uint32 mData[8];
};
class cPlacementError {  // guess
public:
    cPlacementError(uint32 id, const cTSLocation& location);  // guess
    ~cPlacementError();
    uint32 mData[6];
};

class cIClassFactory : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 id, void** out);  // guess
};

class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();  // guess
extern const uint32 kTerrainSculptSound;  // guess

class cITSStateRenderer;  // guess
class cRendererHolder {  // guess
public:
    cRendererHolder();
    ~cRendererHolder();
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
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
    virtual cITSStateRenderer* GetView();    // guess
    virtual cITSStateRenderer* GetCamera();  // guess
};
cITSApplication* GetApplication();

class cITSTerrain {  // guess
public:
    virtual void T00(); virtual void T01(); virtual void T02(); virtual void T03(); virtual void T04();
    virtual void T05(); virtual void T06(); virtual void T07(); virtual void T08(); virtual void T09();
    virtual void T10(); virtual void T11(); virtual void T12(); virtual void T13(); virtual void T14();
    virtual void T15(); virtual void T16(); virtual void T17(); virtual void T18(); virtual void T19();
    virtual void T20(); virtual void T21(); virtual void T22(); virtual void T23(); virtual void T24();
    virtual void T25(); virtual void T26(); virtual void T27(); virtual void T28(); virtual void T29();
    virtual void T30(); virtual void T31(); virtual void T32(); virtual void T33(); virtual void T34();
    virtual cITSStateRenderer* GetRenderer35();  // guess
    virtual void T36(); virtual void T37(); virtual void T38(); virtual void T39(); virtual void T40();
    virtual void T41(); virtual void T42(); virtual void T43(); virtual void T44(); virtual void T45();
    virtual void T46(); virtual void T47(); virtual void T48(); virtual void T49(); virtual void T50();
    virtual void T51(); virtual void T52(); virtual void T53(); virtual void T54(); virtual void T55();
    virtual void T56(); virtual void T57(); virtual void T58(); virtual void T59(); virtual void T60();
    virtual void T61(); virtual void T62(); virtual void T63();
    virtual float GetHeight(long x, long y);  // guess
    virtual void T65(); virtual void T66(); virtual void T67(); virtual void T68(); virtual void T69();
    virtual void T70(); virtual void T71(); virtual void T72(); virtual void T73(); virtual void T74();
    virtual void T75(); virtual void T76(); virtual void T77(); virtual void T78(); virtual void T79();
    virtual void T80();
    virtual long GetMinX();  // guess
    virtual long GetMinY();  // guess
    virtual long GetMaxX();  // guess
    virtual long GetMaxY();  // guess
    virtual void T85(); virtual void T86(); virtual void T87(); virtual void T88(); virtual void T89();
    virtual void T90(); virtual void T91(); virtual void T92(); virtual void T93();
    virtual float GetSeaLevel();  // guess
};
cITSStateRenderer* GetTerrain();  // guess

class cTerrainHolder {  // guess
public:
    cRendererHolder mHolder;
    cITSTerrain* operator->() const { return (cITSTerrain*)mHolder.mPtr; }
};

class cSculptTool {  // guess
public:
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
    virtual void Shutdown();  // guess
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08();
    virtual void S09(); virtual void S10(); virtual void S11(); virtual void S12();
    virtual int GetCost();  // guess
    virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18();
    virtual void Release19(int reason);  // guess
    bool SetHeight(long x, long y, float height, bool* changed, cPlacementTile* tile);  // guess
    void SetSeaLevel(float level);  // guess
    uint32 mUnknown04[27];
    int mOwned;  // guess
};
class cSculptToolHolder {  // guess
public:
    cRendererHolder mHolder;
    cSculptTool* operator->() const { return (cSculptTool*)mHolder.mPtr; }
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cITSStateRenderer* mPtr;
};

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    void Attach(cTSSimulator* sim, int flags);
    void RemoveAll(cTSSimulator* sim, int flags);
    uint32 mData[2];
};

class cVirtualA {  // guess
public:
    virtual void VirtualA00();
};
class cVirtualB {  // guess
public:
    virtual void B00(); virtual void B01(); virtual void B02(); virtual void B03(); virtual void B04();
    virtual void B05(); virtual void B06(); virtual void B07(); virtual void B08(); virtual void B09();
    virtual void B10(); virtual void B11(); virtual void B12(); virtual void B13(); virtual void B14();
    virtual void B15(); virtual void B16(); virtual void B17(); virtual void B18(); virtual void B19();
    virtual long GetSeaLevel();  // guess
};
class cSculptOwner : public virtual cVirtualA, public virtual cVirtualB {  // guess
public:
    virtual void Own00();
};

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual void V03(); virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52();
    virtual void GetValue(uint32* out);  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05(); virtual void Standard06(); virtual void Standard07(); virtual void Standard08();
    virtual uint32 GetData1();  // guess
};
class cIGZMessage2 : public cIGZUnknown {
};

struct cTerrainBrushContext {  // guess
    char mUnknown00[0xc];
    float mAmount;           // guess
    float mRadius;           // guess
    char mUnknown14[0x14];
    unsigned char mStrength;  // guess
};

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
__forceinline int FloorBits(float value) {  // guess
    union {
        float f;
        int i;
    } u;
    u.f = value + 12582912.0f;
    return u.i + 0xb4c00000;
}
__forceinline int FastFloor(float value) {  // guess
    int result = FloorBits(value - 0.5f);
    if ((float)(result + 1) == value) result++;
    return result;
}
__forceinline int FastCeil(float value) {  // guess
    int result = FloorBits(value + 0.5f);
    if ((float)(result - 1) == value) result--;
    return result;
}

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};
cIGZAllocator* GetAllocator();  // guess
__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}
// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cRZSettingKey : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZSettingKey(const char* name);
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};
class cPropertyFloat32 : public cITSProperty {  // guess
public:
    cPropertyFloat32(float value) : mValue(value) {}
    float mValue;
};
class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual void Settings03(); virtual void Settings04(); virtual void Settings05();
    virtual void Settings06(); virtual void Settings07(); virtual void Settings08();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};
class cServiceRef {
public:
    void Release();
    void* mPtr;
};
class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return static_cast<cITSSettings*>(mPtr); }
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
    virtual void ReleaseTool(cSculptTool* tool);  // guess
    virtual void SetCursorState(int value);  // guess  // guess

    int mRooms[3];
    bool mLimitRooms;
    int mUnknown40[4];
    void InitSomething(int value);  // guess
};

class cTSUserToolTerrainBrush {
public:
    virtual ~cTSUserToolTerrainBrush();  // guess
    virtual bool RaiseBrushFn(long x, long y, const cTerrainBrushContext& context);     // guess
    virtual bool LowerBrushFn(long x, long y, const cTerrainBrushContext& context);     // guess
    virtual bool SmoothenBrushFn(long x, long y, const cTerrainBrushContext& context);  // guess
    virtual void Brush04();  // guess
    virtual void Brush05();  // guess
    virtual void Brush06();  // guess
    virtual void InitBrushContext(const cTSLocation& location);  // guess
    void InitBrush(long id, long left, long top, long right, long bottom);  // guess
    void Done();  // guess

    uint32 mUnknown04[8];
    uint32 mUnknown24;
    bool mbPreviewSet;  // guess
    uint32 mUnknown2c;
    uint32 mUnknown30;
    int mUnknown34;
    uint32 mUnknown38[11];
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual bool Shutdown();  // guess
    virtual void OnTimer(const cTSLocation& location);  // guess
    virtual void OnClick(const cTSLocation& location);    // guess
    virtual void OnRelease(const cTSLocation& location);  // guess
    virtual void OnDrag(const cTSLocation& location);     // guess

    int mUnknown50[6];
};

class cTSUserToolTerrainSculpt : public cTSUserToolTerrainBrush, public cTSUserToolGroundCursor {
public:
    virtual ~cTSUserToolTerrainSculpt();  // guess
    virtual bool RaiseBrushFn(long x, long y, const cTerrainBrushContext& context);
    virtual bool LowerBrushFn(long x, long y, const cTerrainBrushContext& context);
    virtual bool SmoothenBrushFn(long x, long y, const cTerrainBrushContext& context);
    virtual void InitBrushContext(const cTSLocation& location);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void StateChange(uint32 state);
    virtual void UpdateCursorNow();  // guess
    virtual uint32 GetID();
    virtual void Activate();  // guess
    virtual void OnTimer(const cTSLocation& location);   // guess
    virtual void OnClick(const cTSLocation& location);
    virtual void OnRelease(const cTSLocation& location);  // guess
    virtual void OnDrag(const cTSLocation& location);

    bool IsBrushable(long x, long y);                       // guess
    void SetBrushWidthChoice(uint32 choice);                // guess
    void SetNormalOperationID(uint32 id);                   // guess
    void SetCurrentOperation(int operation);                // guess
    void UpdateTerrainDisplay();                            // guess
    void SetInverted(uint32 inverted);                      // guess
    void PlaceCursor(const cTSLocation& location);          // guess
    void ApplyTerrainSculptBrush(const cTSLocation& location);  // guess

    bool mbInited;    // guess
    bool mbDragging;  // guess
    uint32 mUnknown6c;
    long mBounds[4];        // guess
    float mStep;            // guess
    uint32 mChoice;         // guess
    bool mbChanged;         // guess
    bool mbUnknown89;       // guess
    uint32 mInverted;       // guess
    int mOperation;         // guess
    uint32 mUnknown94;
    cSculptOwner* mOwner;   // guess
    cTerrainHolder mTerrain;         // guess
    cRendererHolder mTerrainRenderer;  // guess
    cRendererHolder mCamera;           // guess
    cRendererHolder mView;             // guess
    cSculptToolHolder mTool;           // guess
    cRendererHolder mResource;         // guess
    cTerrainMessageRegistration mRegistration;
    cTSLocation mLastLocation;  // guess
    cPlacementTile mTile;       // guess
};

static inline void** ReleaseAndGet(cRendererHolder& p) {
    if (p.mPtr) {
        cIGZUnknown* old = (cIGZUnknown*)p.mPtr;
        p.mPtr = 0;
        old->Release();
    }
    return (void**)&p.mPtr;
}

cTSUserToolTerrainSculpt::~cTSUserToolTerrainSculpt() {}

bool cTSUserToolTerrainSculpt::RaiseBrushFn(long x, long y, const cTerrainBrushContext& context) {
    if (mbChanged && context.mStrength) {
        float height = mTerrain->GetHeight(x, y);
        float level = (context.mStrength * context.mAmount + height) / mStep;
        float target = FastCeil(level) * mStep;
        if (target != height) return mTool->SetHeight(x, y, target, &mbChanged, &mTile);
    }
    return false;
}

bool cTSUserToolTerrainSculpt::LowerBrushFn(long x, long y, const cTerrainBrushContext& context) {
    if (mbChanged && context.mStrength) {
        float height = mTerrain->GetHeight(x, y);
        float level = (height - context.mStrength * context.mAmount) / mStep;
        float target = FastFloor(level) * mStep;
        if (target != height) return mTool->SetHeight(x, y, target, &mbChanged, &mTile);
    }
    return false;
}

// Not matching yet
bool cTSUserToolTerrainSculpt::SmoothenBrushFn(long x, long y, const cTerrainBrushContext& context) {
    if (!mbChanged) return false;
    if (IsBrushable(x, y)) {
        long radius = 2.0f >= context.mRadius ? 1 : 3;
        long size = radius * 2 + 1;
        float sum = 0.0f;
        float scale = 1.0f / (float)(size * size);
        for (long dy = -radius; dy <= radius; dy++)
            for (long dx = -radius; dx <= radius; dx++) sum += mTerrain->GetHeight(x + dx, y + dy);
        float average = sum * scale;
        float height = mTerrain->GetHeight(x, y);
        cSettingsRef settings;
        cPropertyFloat32 factor(0.2f);
        if (settings.mPtr) {
            cRZSettingKey key("smoothFactor");
            settings->GetSetting(key, factor);
        }
        float target = FloorBits(((average - height) * factor.mValue + height) / mStep) * mStep;
        if (!AlmostEqual(target, height)) mTool->SetHeight(x, y, target, &mbChanged, &mTile);
    }
    return true;
}

void cTSUserToolTerrainSculpt::InitBrushContext(const cTSLocation& location) {
    cTSUserToolTerrainBrush::InitBrushContext(location);
    SetBrushWidthChoice(mChoice);
    mUnknown34 = 0;
    mbPreviewSet = false;
}

bool cTSUserToolTerrainSculpt::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)&standard.mPtr) && standard->GetType() == 0x4c86bd75) {
        SetBrushWidthChoice(standard->GetData1());
        return true;
    }
    return cIGZMessageTarget2::DoMessage(message);
}

// Not matching yet
bool cTSUserToolTerrainSculpt::Init(cIGZVariant* args) {
    if (!mbInited) {
        cITSStateRenderer* terrain = GetTerrain();
        mTerrain.mHolder = terrain;
        mBounds[0] = mTerrain->GetMinX() + 1;
        mBounds[1] = mTerrain->GetMinY() + 1;
        mBounds[2] = mTerrain->GetMaxX();
        mBounds[3] = mTerrain->GetMaxY();
        mTerrainRenderer = mTerrain->GetRenderer35();
        cTSUserToolBuyBuild::Init(args);
        InitBrush(1, mBounds[0], mBounds[1], mBounds[2], mBounds[3]);
        cITSApplication* app = GetApplication();
        mCamera = app->GetCamera();
        mView = app->GetView();
        uint32 operation;
        args->GetValue(&operation);
        SetNormalOperationID(operation);
        SetCurrentOperation(mOperation);
        mbDragging = false;
        mbUnknown89 = false;
        UpdateTerrainDisplay();
        SetBrushWidthChoice(0);
        cResourceManagerPtr resources;
        mResource = resources.mPtr;
        mStep = mTerrain->GetSeaLevel();
        mRegistration.Attach((cTSSimulator*)static_cast<cIGZMessageTarget2*>(this), 0);
        mbInited = true;
    }
    return true;
}

bool cTSUserToolTerrainSculpt::Shutdown() {
    if (mbInited) {
        mCamera = 0;
        mTerrainRenderer = 0;
        mTerrain.mHolder = 0;
        if (mTool.mHolder.mPtr) {
            if (mTool->mOwned)
                ReleaseTool((cSculptTool*)mTool.mHolder.mPtr);
            mTool->Shutdown();
            mTool.mHolder = 0;
        }
        Done();
        cTSUserToolGroundCursor::Shutdown();
        mRegistration.RemoveAll((cTSSimulator*)static_cast<cIGZMessageTarget2*>(this), 0);
        mbInited = false;
    }
    return true;
}

void cTSUserToolTerrainSculpt::StateChange(uint32 state) {
    switch ((uint16)state) {
    case 1:
        SetInverted(0);
        break;
    case 2:
        break;
    case 3:
        SetInverted(1);
        break;
    }
}

void cTSUserToolTerrainSculpt::UpdateCursorNow() {
    if (mbDragging) PlaceCursor(mLastLocation);
}

uint32 cTSUserToolTerrainSculpt::GetID() {
    return 0x2b96e8ed;
}

void cTSUserToolTerrainSculpt::Activate() {
    cTSUserToolOneButton::Activate();
    HideCursorA();
}

void cTSUserToolTerrainSculpt::OnTimer(const cTSLocation& location) {
    ApplyTerrainSculptBrush(location);
}

void cTSUserToolTerrainSculpt::OnClick(const cTSLocation& location) {
    if (location.mLevel != 0) {
        mTile.Reset();
        cPlacementError error(0x8c, location);
        mTile.Add(error);
        ShowPlacementError(&mTile, 1);
    } else {
        mbUnknown89 = false;
        if (!mbDragging) {
            mbDragging = true;
            mUnknown6c = 0;
            cIClassFactory* service = GetService();
            void** slot = ReleaseAndGet(mTool.mHolder);
            service->GetClassObject(0xc167839, slot);
            long level = mOwner->GetSeaLevel();
            mTool->SetSeaLevel((float)level);
            InitBrushContext(location);
            PlaceCursor(location);
            mLastLocation = location;
        }
        UpdateTerrainDisplay();
        ApplyTerrainSculptBrush(location);
        if (GetSound()) GetSound()->Play(1, kTerrainSculptSound, 1, 0, 0);
    }
}

void cTSUserToolTerrainSculpt::OnRelease(const cTSLocation& location) {
    HideCursorA();
    if (mTool.mHolder.mPtr) {
        if (mTool->mOwned) {
            ReleaseTool((cSculptTool*)mTool.mHolder.mPtr);
            mTool->Release19(3);
        } else {
            mTool->Shutdown();
        }
    }
    mTool.mHolder = 0;
    mbDragging = false;
    mbUnknown89 = false;
    UpdateTerrainDisplay();
    if (GetSound()) GetSound()->Play(2, 1, 0, 0, 0);
}

void cTSUserToolTerrainSculpt::OnDrag(const cTSLocation& location) {
    if (mbDragging) {
        ApplyTerrainSculptBrush(location);
        mLastLocation = location;
        PlaceCursor(location);
        if (mTool.mHolder.mPtr) SetToolState(mTool->GetCost());
    }
}

void cTSUserToolTerrainSculpt::SetInverted(uint32 inverted) {
    if (mInverted != inverted) {
        int operation = mOperation;
        mInverted = inverted;
        if (inverted == 1) {
            if (operation == 1)
                operation = 2;
            else if (operation == 2)
                operation = 1;
        }
        SetCurrentOperation(operation);
    }
}
