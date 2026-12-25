// cTSUserToolRoof: the build tool for roofs.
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
    void StopCursor();  // guess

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


class cITSRoofProduct {  // guess
public:
    virtual void P00(); virtual void P01(); virtual void P02(); virtual void P03(); virtual void P04();
    virtual uint32 GetCursorImage();  // guess
    virtual uint32 GetWallPattern();  // guess
    virtual float GetPitch();         // guess
};

class cITSProductCatalog {  // guess
public:
#define V(n) virtual void Catalog##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
    V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47)
    V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63)
#undef V
    virtual cITSRoofProduct* RoofProduct(int type);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
#define V(n) virtual void System##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
#undef V
    virtual cITSProductCatalog* GetCatalog();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSRoofTexture : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Texture##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33)
#undef V
    virtual int GetCount();  // guess
};

struct cRoofPreviewInfo {  // guess
    int mUnknown00[4];
    int mCount;  // guess
    int mUnknown14[3];
};

class cITSRoofPreview : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Preview##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34)
    V(35) V(36) V(37) V(38) V(39) V(40) V(41)
    virtual void SetVisible(int visible);  // guess
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51)
#undef V
    virtual cRoofPreviewInfo GetInfo();  // guess
};

class cITSRoofMesh : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Mesh##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34)
    V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50)
    V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66)
    V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76)
#undef V
    virtual void SetCategory(const char* category);  // guess
};

class cITSWorldObjects {  // guess
public:
    virtual void W00(); virtual void W01(); virtual void W02(); virtual void W03(); virtual void W04();
    virtual void W05(); virtual void W06(); virtual void W07(); virtual void W08(); virtual void W09();
    virtual void UpdateRoof(cITSRoofTexture* texture, int value);  // guess
    virtual void AddRoof(cITSRoofTexture* texture, cITSRoofMesh* mesh);  // guess
};
cITSWorldObjects* SomeGlobalUpdate();  // guess

class cITSRoofStyle {  // guess
public:
#define V(n) virtual void Style##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
    V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41)
#undef V
    virtual float GetOverhang();  // guess
};
class cITSLot {  // guess
public:
#define V(n) virtual void Lot##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
    V(32) V(33) V(34) V(35)
#undef V
    virtual cITSRoofStyle* GetRoofStyle();  // guess
};
cITSLot* GetCurrentLot();  // guess

bool IsFloorRoofType(int type);  // guess

class cTSUserToolRoof : public cTSUserToolGroundCursor {
public:
    cTSUserToolRoof();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual uint32 GetID();
    virtual ~cTSUserToolRoof();
    virtual void OnButtonDown(const cRZPoint& point);
    virtual void Activate();
    virtual void Deactivate();
    virtual void OnRelease(const cTSLocation& location);

    bool IsGlassRoof(int type);  // guess
    void UpdatePreview();        // guess
    void RemovePreview();        // guess

    int mUnknown68;                 // guess
    int mSavedSimMode;              // guess
    int mUnknown70;                 // guess
    cITSRoofStyle* mStyle;          // guess
    cTSLocation mLocation;          // guess
    cRendererHolder mRenderer0;     // guess
    cRendererHolder mRenderer1;     // guess
    cRendererHolder mRenderer2;     // guess
    int mRoofType;                  // guess
    int mStartType;                 // guess
    int mNextType;                  // guess
    int mDragMode;                  // guess
    cTSLocation mStartLocation;     // guess
    cTSLocation mEndLocation;       // guess
    int mActiveDragMode;            // guess
    int mRotation;                  // guess
    cRZPoint mButtonPoint;          // guess
    uint32 mWallPattern;            // guess
    float mPitch;                   // guess
    bool mbDragging;                // guess
    cRefSlot<cITSRoofTexture> mTexture;  // guess
    cRefSlot<cITSRoofMesh> mMesh;        // guess
    cRefSlot<cITSRoofPreview> mPreview;  // guess
};

cTSUserToolRoof::cTSUserToolRoof() {}

bool cTSUserToolRoof::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    mNextType = mStartType = mRoofType = *args->GetRefUint32();
    cITSRoofProduct* product = GetNeighborhoodSystem()->GetCatalog()->RoofProduct(mRoofType);
    if (IsFloorRoofType(mRoofType)) {
        SetCursorImage(product->GetCursorImage());
        SetCursor(true);
        uint32 height = static_cast<uint32>(mRoofType - 6) % 3 + 1;
        MoveCursor(cVector3(0.0f, height * 0.5f, 0.0f));
    } else {
        SetCursorImage(reinterpret_cast<uint32>("roofDrawCreate"));
        if (mRoofType == 5) {
            mWallPattern = product->GetWallPattern();
        }
    }
    GetResourceFactory()->CreateInstance(0x65246462, 0xe51c10f5, mTexture.AsPPVoid());
    GetResourceFactory()->CreateInstance(0x65245517, 0xa516cd10, mMesh.AsPPVoid());
    SomeGlobalUpdate()->AddRoof(mTexture, mMesh);
    mMesh->SetCategory("Props");
    if (!mRenderer0) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x2c167852, mRenderer0.AsPPVoid());
    }
    if (!mRenderer1) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0xec167825, mRenderer1.AsPPVoid());
    }
    if (!mRenderer2) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0xec167825, mRenderer2.AsPPVoid());
    }
    cITSLot* lot = GetCurrentLot();
    if (lot) {
        mStyle = lot->GetRoofStyle();
        mPitch = mStyle->GetOverhang();
    }
    if (mRoofType == 14 || mRoofType == 15 || mRoofType == 16 || mRoofType == 12 || mRoofType == 17 || mRoofType == 26 ||
        mRoofType == 27 || mRoofType == 28 || mRoofType == 29 || mRoofType == 30 || mRoofType == 31 || mRoofType == 32)
        mPitch = product->GetPitch();
    cTSSimulatorMode* mode = GetSimulatorMode();
    mSavedSimMode = mode->GetMode();
    mode->SetMode(3);
    return true;
}

bool cTSUserToolRoof::Shutdown() {
    SetCursor(false);
    if (mRenderer0) {
        mRenderer0->Shutdown();
        mRenderer0 = 0;
    }
    if (mRenderer1) {
        mRenderer1->Shutdown();
        mRenderer1 = 0;
    }
    if (mRenderer2) {
        mRenderer2->Shutdown();
        mRenderer2 = 0;
    }
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode->GetMode() == 3 && mSavedSimMode != 3) mode->SetMode(mSavedSimMode);
    CallHost37();
    cTSUserToolGroundCursor::Shutdown();
    return true;
}

uint32 cTSUserToolRoof::GetID() {
    return 0x8b79eee4;
}

void cTSUserToolRoof::OnButtonDown(const cRZPoint& point) {
    cTSUserToolOneButton::OnButtonDown(point);
    mButtonPoint = point;
}

void cTSUserToolRoof::Activate() {
    cTSUserToolOneButton::Activate();
    if (mRenderer0) mRenderer0->Refresh();
    if (mRenderer1) mRenderer1->Refresh();
    if (mRenderer2) mRenderer2->Refresh();
}

void cTSUserToolRoof::Deactivate() {
    cTSUserToolBuyBuild::Deactivate();
    SetCursor(false);
    HideCursorA();
    HideCursorB();
    if (IsFloorRoofType(mRoofType)) {
        StopCursor();
    } else if (mPreview) {
        RemovePreview();
        switch (mDragMode) {
        case 1:
            SetCursorImage(reinterpret_cast<uint32>("roofDrawDemolish"));
            break;
        case 0:
            if (IsGlassRoof(mStartType))
                SetCursorImage(reinterpret_cast<uint32>("glassRoofDrawCreate"));
            else
                SetCursorImage(reinterpret_cast<uint32>("roofDrawCreate"));
            break;
        }
    }
}

void cTSUserToolRoof::OnRelease(const cTSLocation& location) {
    if (mActiveDragMode == 0) UpdatePreview();
    mbDragging = false;
    mStartType = mNextType;
}

bool cTSUserToolRoof::IsGlassRoof(int type) {
    return type == 23 || type == 24 || type == 25;
}

void cTSUserToolRoof::UpdatePreview() {
    if (mTexture->GetCount()) SomeGlobalUpdate()->UpdateRoof(mTexture, 0);
}

void cTSUserToolRoof::RemovePreview() {
    if (mPreview && mPreview->GetInfo().mCount) mPreview->SetVisible(0);
}
