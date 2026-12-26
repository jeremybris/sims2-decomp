// cTSUserToolWater: the build tool that adds and removes water with a terrain brush.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;
struct cVector3 { float x, y, z; };  // guess
struct cRZPoint { int x, y; };
class cTSUserToolHost;  // guess
class cIGZVariant;
class cIClassFactory;

class cIGZMessage2 : public cIGZUnknown {  // guess
};
class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual long GetData1();  // guess
};
class cITSTerrain : public cIGZUnknown {  // guess
};
class cITSLot : public cIGZUnknown {  // guess
public:
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual void Lot10();
    virtual void Lot11();
    virtual void Lot12();
    virtual void Lot13();
    virtual void Lot14();
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual void Lot18();
    virtual void Lot19();
    virtual void Lot20();
    virtual void Lot21();
    virtual void Lot22();
    virtual void Lot23();
    virtual void Lot24();
    virtual void Lot25();
    virtual void Lot26();
    virtual void Lot27();
    virtual void Lot28();
    virtual void Lot29();
    virtual void Lot30();
    virtual void Lot31();
    virtual void Lot32();
    virtual void Lot33();
    virtual void Lot34();
    virtual cITSTerrain* GetTerrain();  // guess
    virtual void LotA36();
    virtual void LotA37();
    virtual void LotA38();
    virtual void LotA39();
    virtual void LotA40();
    virtual void LotA41();
    virtual void LotA42();
    virtual void LotA43();
    virtual void LotA44();
    virtual void LotA45();
    virtual void LotA46();
    virtual void LotA47();
    virtual void LotA48();
    virtual void LotA49();
    virtual void LotA50();
    virtual void LotA51();
    virtual void LotA52();
    virtual void LotA53();
    virtual void LotA54();
    virtual void LotA55();
    virtual void LotA56();
    virtual void LotA57();
    virtual void LotA58();
    virtual void LotA59();
    virtual void LotA60();
    virtual void LotA61();
    virtual void LotA62();
    virtual void LotA63();
    virtual float GetWaterElevation(long x, long y);  // guess
    virtual void LotB65();
    virtual void LotB66();
    virtual void LotB67();
    virtual void LotB68();
    virtual void LotB69();
    virtual void LotB70();
    virtual void LotB71();
    virtual void LotB72();
    virtual void LotB73();
    virtual void LotB74();
    virtual void LotB75();
    virtual void LotB76();
    virtual void LotB77();
    virtual void LotB78();
    virtual void LotB79();
    virtual void LotB80();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
    virtual long GetOriginX();  // guess
    virtual long GetOriginY();  // guess
    virtual void LotC85();
    virtual void LotC86();
    virtual void LotC87();
    virtual void LotC88();
    virtual void LotC89();
    virtual void LotC90();
    virtual void LotC91();
    virtual void LotC92();
    virtual void LotC93();
    virtual float GetSeaLevel();  // guess
};
cITSLot* GetCurrentLot();
class cITSSimObject : public cIGZUnknown {  // guess
};
class cITSApplication {  // guess
public:
    virtual void App00();
    virtual void App01();
    virtual void App02();
    virtual void App03();
    virtual void App04();
    virtual void App05();
    virtual void App06();
    virtual void App07();
    virtual void App08();
    virtual void App09();
    virtual void App10();
    virtual void App11();
    virtual void App12();
    virtual void App13();
    virtual void App14();
    virtual void App15();
    virtual void App16();
    virtual void App17();
    virtual void App18();
    virtual void App19();
    virtual void App20();
    virtual void App21();
    virtual void App22();
    virtual void App23();
    virtual void App24();
    virtual void App25();
    virtual void App26();
    virtual void App27();
    virtual void App28();
    virtual void App29();
    virtual void App30();
    virtual void App31();
    virtual void App32();
    virtual void App33();
    virtual void App34();
    virtual void App35();
    virtual void App36();
    virtual void App37();
    virtual cITSSimObject* GetTerrainView();  // guess
    virtual cITSSimObject* GetWorldView();    // guess
};
cITSApplication* GetApplication();

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cITSSimObject* mPtr;
};
class cTSUserToolUndoableWater : public cIGZUnknown {  // guess
public:
    virtual void Undoable03();
    virtual void Shutdown();  // guess
    bool HasChanges();        // guess
    bool ChangeTerrainHeight(long x, long y, float height, bool* changed, void* errors);  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    void** AsPPVoid() { return (void**)&mPtr; }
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
    uint32 mUnknown50[3];
};
class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);

    uint32 mUnknown5C[3];
};

struct tBrushContext {  // guess
    long mUnknown00[2];
    unsigned char mInnerRadius;  // guess
    float mFalloff;              // guess
    long mUnknown10[6];
    unsigned char mOuterRadius;  // guess
};

float WaterBrushProfile(float value);  // guess

class cBrushProfileData {  // guess
public:
    cBrushProfileData& operator=(const cBrushProfileData& other) {
        if (&other != this) mPtr = other.mPtr.mPtr;
        return *this;
    }
    cRZAutoRefCount<cIGZUnknown> mPtr;
};

class cTSUserToolTerrainBrush {
public:
    virtual ~cTSUserToolTerrainBrush();
    virtual void Brush01();
    virtual void Brush02();
    virtual void Brush03();
    virtual bool ApplyBrush(long x, long y, const tBrushContext& context);  // guess
    virtual void Brush05();
    virtual void Brush06();
    virtual void SetBrushWidthChoice(uint32 choice);

    void InitGrid(int scale, long width, long height, long originX, long originY);  // guess
    void Done();

    uint32 mUnknown04[7];
    float (*mpProfile)(float);                        // guess
    cBrushProfileData mProfileData;                   // guess
    bool mbProfileFlag;                               // guess
    float mProfileEpsilon;                            // guess
    int mUnknown30;
    int mProfileParameter;                            // guess
    uint32 mUnknown38[11];
};

extern cBrushProfileData spWaterBrushProfileData;  // guess
extern bool sbInited;                                         // guess

class cTSMessageRegistration {  // guess
public:
    void Register(cIGZMessageTarget2* target, int flags);
    void Unregister(cIGZMessageTarget2* target, int flags);
    int mData[1];
};

class cTSUserToolWater : public cTSUserToolTerrainBrush, public cTSUserToolGroundCursor {
public:
    cTSUserToolWater();
    virtual ~cTSUserToolWater();
    virtual bool ApplyBrush(long x, long y, const tBrushContext& context);
    virtual void SetBrushWidthChoice(uint32 choice);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    void SetWidthChoice(int choice);        // guess
    bool CanChangeTile(long x, long y);     // guess
    float LimitHeight(float height);        // guess
    void StaticInit();                      // guess
    void UpdateCursor();                    // guess

    bool mbInited;                                   // guess
    bool mbRaising;                                  // guess
    long mUnknown6C;                                 // guess
    long mWidth;                                     // guess
    long mHeight;                                    // guess
    long mOriginX;                                   // guess
    long mOriginY;                                   // guess
    float mSeaLevel;                                 // guess
    int mWidthChoice;                                // guess
    bool mbBrushing;                                 // guess
    bool mbDragging;                                 // guess
    uint32 mUnknownF0[3];
    cRZAutoRefCount<cITSLot> mLot;                   // guess
    cRZAutoRefCount<cITSTerrain> mTerrain;           // guess
    cRZAutoRefCount<cITSSimObject> mTerrainView;     // guess
    cRZAutoRefCount<cITSSimObject> mWorldView;       // guess
    cRZAutoRefCount<cTSUserToolUndoableWater> mUndoable;  // guess
    cRZAutoRefCount<cITSSimObject> mResourceManager;  // guess
    cTSMessageRegistration mRegistration;            // guess
    uint32 mUnknown118;
    int mErrors[8];                                  // guess
};

cTSUserToolWater::cTSUserToolWater() {  // guess
}

bool cTSUserToolWater::ApplyBrush(long x, long y, const tBrushContext& context) {
    if (mbBrushing && context.mOuterRadius > context.mInnerRadius && CanChangeTile(x, y)) {
        float height = mLot->GetWaterElevation(x, y);
        int depth = context.mOuterRadius;
        depth -= context.mInnerRadius;
        float target = LimitHeight(height - depth * context.mFalloff);
        if (height != target) return mUndoable->ChangeTerrainHeight(x, y, target, &mbBrushing, mErrors);
    }
    return false;
}

void cTSUserToolWater::SetBrushWidthChoice(uint32 choice) {
    cTSUserToolTerrainBrush::SetBrushWidthChoice(choice);
    SetWidthChoice(mWidthChoice);
    mpProfile = WaterBrushProfile;
    mProfileData = spWaterBrushProfileData;
    mProfileParameter = 0;
    mbProfileFlag = false;
    mProfileEpsilon = 0.00001f;
}

bool cTSUserToolWater::DoMessage(cIGZMessage2* message) {
    cRefHolder<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, standard.AsPPVoid()) && standard->GetType() == 0x4c86bd75) {
        SetWidthChoice(standard->GetData1());
        return true;
    }
    return cTSUserToolGroundCursor::DoMessage(message);
}

// Not matching yet
bool cTSUserToolWater::Init(cIGZVariant* args) {
    if (!mbInited) {
        if (!sbInited) StaticInit();
        mLot = GetCurrentLot();
        mTerrain = mLot->GetTerrain();
        mWidth = mLot->GetWidth() + 1;
        mHeight = mLot->GetHeight() + 1;
        mOriginX = mLot->GetOriginX();
        mOriginY = mLot->GetOriginY();
        cTSUserToolBuyBuild::Init(args);
        InitGrid(1, mWidth, mHeight, mOriginX, mOriginY);
        cITSApplication* application = GetApplication();
        mTerrainView = application->GetWorldView();
        mWorldView = application->GetTerrainView();
        cResourceManagerPtr manager;
        mResourceManager = manager.mPtr;
        mSeaLevel = mLot->GetSeaLevel();
        SetWidthChoice(0);
        mbRaising = false;
        mbDragging = false;
        UpdateCursor();
        mRegistration.Register(this, 0);
        mbInited = true;
    }
    return true;
}

bool cTSUserToolWater::Shutdown() {
    if (mbInited) {
        mWorldView = 0;
        mTerrainView = 0;
        mTerrain = 0;
        mLot = 0;
        if (mUndoable) {
            if (mUndoable->HasChanges()) RemoveUndoItem(mUndoable);
            mUndoable->Shutdown();
            mUndoable = 0;
        }
        Done();
        cTSUserToolGroundCursor::Shutdown();
        mRegistration.Unregister(this, 0);
        mbInited = false;
    }
    return true;
}
