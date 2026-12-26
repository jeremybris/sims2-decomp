// cTSWinSimView: a window that renders a whole Sim in 3D.
#include <math.h>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cVector3 operator*(float scale) const { return cVector3(x * scale, y * scale, z * scale); }
    float x, y, z;
};

struct cQuaternion {  // guess
    __forceinline void SetAxisAngle(const cVector3& axis, float angle) {
        float scale = 1.0f / sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z);
        float half = angle * 0.5f;
        float s = sinf(half);
        cVector3 vector = axis * scale * s;
        x = vector.x;
        y = vector.y;
        z = vector.z;
        w = cosf(half);
    }

    float x, y, z, w;
};

extern const cVector3 kZAxis;  // guess

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    long mUnknown04[61];  // guess
};

class cITSViewer;

class cITSWinSceneDBShape : public cIGZUnknown {
public:
    virtual void Shape03(); virtual void Shape04(); virtual void Shape05(); virtual void Shape06();  // guess
    virtual void Shape07();  // guess
    virtual bool SetOrientation(const cQuaternion& rotation);  // guess
    virtual void Shape09();  // guess
    virtual void AutoSetCameraTranslated(float x, float y);  // guess
    virtual void Shape11(); virtual void Shape12(); virtual void Shape13();  // guess
    virtual bool AddLightRig(const char* name);  // guess
    virtual void SetShapeMode(int mode);         // guess
    virtual void Shape16(); virtual void Shape17(); virtual void Shape18();  // guess
    virtual void SetAnimUpdateOnPaintEnabled(bool enabled);  // guess
    virtual void Shape20();  // guess
    virtual void ModulateLights(float scale);  // guess
    virtual void Shape22();  // guess
    virtual cITSViewer* GetViewerRef();  // guess
    virtual void Shape24();  // guess
    virtual void ConfigureMouseRotation(bool horizontal, bool vertical, float horizontalSpeed,
                                        float verticalSpeed);  // guess
    virtual void IncrementUpAxisRotation(float angle);         // guess
    virtual void Shape27(); virtual void Shape28(); virtual void Shape29(); virtual void Shape30();  // guess
    virtual void Shape31(); virtual void Shape32();  // guess
};

// Declared as in src/TS/cTSWinSceneDBShape.cpp, with the members left unnamed.
class cTSWinSceneDBShape : public cITSWinSceneDBShape, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void IncrementUpAxisRotation(float angle);
    long mUnknownFC[11];  // guess
    cIGZUnknown* mAnimManager;  // guess
    long mUnknown12c[16];       // guess
};

struct cViewerParam {  // guess
    long mType;        // guess
    float mColor[4] = {1.0f, 1.0f, 1.0f, 1.0f};  // guess
    long mUnknown14[2];  // guess
};

class cITSViewer : public cIGZUnknown {  // guess
public:
    virtual void Viewer03(); virtual void Viewer04(); virtual void Viewer05(); virtual void Viewer06();  // guess
    virtual void Viewer07(); virtual void Viewer08(); virtual void Viewer09(); virtual void Viewer10();  // guess
    virtual void Viewer11(); virtual void Viewer12(); virtual void Viewer13(); virtual void Viewer14();  // guess
    virtual void Viewer15(); virtual void Viewer16(); virtual void Viewer17(); virtual void Viewer18();  // guess
    virtual void Viewer19(); virtual void Viewer20(); virtual void Viewer21(); virtual void Viewer22();  // guess
    virtual void Viewer23(); virtual void Viewer24(); virtual void Viewer25(); virtual void Viewer26();  // guess
    virtual void Viewer27(); virtual void Viewer28(); virtual void Viewer29(); virtual void Viewer30();  // guess
    virtual void Viewer31(); virtual void Viewer32(); virtual void Viewer33(); virtual void Viewer34();  // guess
    virtual void Viewer35(); virtual void Viewer36(); virtual void Viewer37(); virtual void Viewer38();  // guess
    virtual void Viewer39(); virtual void Viewer40(); virtual void Viewer41(); virtual void Viewer42();  // guess
    virtual void Viewer43(); virtual void Viewer44(); virtual void Viewer45(); virtual void Viewer46();  // guess
    virtual void Viewer47(); virtual void Viewer48(); virtual void Viewer49(); virtual void Viewer50();  // guess
    virtual void Viewer51(); virtual void Viewer52(); virtual void Viewer53(); virtual void Viewer54();  // guess
    virtual void Viewer55(); virtual void Viewer56(); virtual void Viewer57(); virtual void Viewer58();  // guess
    virtual void Viewer59(); virtual void Viewer60(); virtual void Viewer61(); virtual void Viewer62();  // guess
    virtual void Viewer63(); virtual void Viewer64(); virtual void Viewer65(); virtual void Viewer66();  // guess
    virtual void Viewer67(); virtual void Viewer68(); virtual void Viewer69(); virtual void Viewer70();  // guess
    virtual void Viewer71(); virtual void Viewer72(); virtual void Viewer73(); virtual void Viewer74();  // guess
    virtual void Viewer75(); virtual void Viewer76(); virtual void Viewer77(); virtual void Viewer78();  // guess
    virtual void Viewer79(); virtual void Viewer80(); virtual void Viewer81(); virtual void Viewer82();  // guess
    virtual void Viewer83(); virtual void Viewer84(); virtual void Viewer85(); virtual void Viewer86();  // guess
    virtual void Viewer87(); virtual void Viewer88(); virtual void Viewer89(); virtual void Viewer90();  // guess
    virtual void SetLight(const cViewerParam& light);  // guess
    virtual void Viewer92(); virtual void Viewer93(); virtual void Viewer94(); virtual void Viewer95();  // guess
    virtual void Viewer96(); virtual void Viewer97(); virtual void Viewer98(); virtual void Viewer99();  // guess
    virtual void Viewer100(); virtual void Viewer101(); virtual void Viewer102(); virtual void Viewer103();  // guess
    virtual void GetLight(cViewerParam* light);  // guess
};

template <class T>
class cWinPtr {  // guess
public:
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

class cITSSimAppearance {  // guess
public:
    virtual void Appearance00(); virtual void Appearance01(); virtual void Appearance02(); virtual void Appearance03();  // guess
    virtual void Appearance04(); virtual void Appearance05(); virtual void Appearance06(); virtual void Appearance07();  // guess
    virtual void Appearance08(); virtual void Appearance09(); virtual void Appearance10();  // guess
    virtual uint32 GetOutfitId();  // guess
};

class cITSSimBody {  // guess
public:
    virtual void Body00(); virtual void Body01(); virtual void Body02(); virtual void Body03();  // guess
    virtual void Body04(); virtual void Body05(); virtual void Body06(); virtual void Body07();  // guess
    virtual void Body08(); virtual void Body09(); virtual void Body10(); virtual void Body11();  // guess
    virtual void Body12(); virtual void Body13(); virtual void Body14(); virtual void Body15();  // guess
    virtual void Body16(); virtual void Body17(); virtual void Body18(); virtual void Body19();  // guess
    virtual void Body20(); virtual void Body21(); virtual void Body22(); virtual void Body23();  // guess
    virtual void Body24(); virtual void Body25(); virtual void Body26(); virtual void Body27();  // guess
    virtual void Body28(); virtual void Body29(); virtual void Body30(); virtual void Body31();  // guess
    virtual void Body32(); virtual void Body33(); virtual void Body34(); virtual void Body35();  // guess
    virtual void Body36(); virtual void Body37(); virtual void Body38(); virtual void Body39();  // guess
    virtual void Body40(); virtual void Body41(); virtual void Body42(); virtual void Body43();  // guess
    virtual void Body44(); virtual void Body45(); virtual void Body46(); virtual void Body47();  // guess
    virtual void Body48(); virtual void Body49(); virtual void Body50(); virtual void Body51();  // guess
    virtual void Body52(); virtual void Body53(); virtual void Body54(); virtual void Body55();  // guess
    virtual void Body56(); virtual void Body57(); virtual void Body58(); virtual void Body59();  // guess
    virtual void Body60(); virtual void Body61(); virtual void Body62(); virtual void Body63();  // guess
    virtual void Body64(); virtual void Body65(); virtual void Body66();  // guess
    virtual cITSSimAppearance* GetAppearance();  // guess
};

class cITSSimDescription {  // guess
public:
    virtual void Description00(); virtual void Description01(); virtual void Description02(); virtual void Description03();  // guess
    virtual void Description04(); virtual void Description05(); virtual void Description06(); virtual void Description07();  // guess
    virtual void Description08(); virtual void Description09(); virtual void Description10(); virtual void Description11();  // guess
    virtual void Description12(); virtual void Description13(); virtual void Description14(); virtual void Description15();  // guess
    virtual void Description16(); virtual void Description17(); virtual void Description18(); virtual void Description19();  // guess
    virtual void Description20(); virtual void Description21(); virtual void Description22(); virtual void Description23();  // guess
    virtual void Description24(); virtual void Description25(); virtual void Description26(); virtual void Description27();  // guess
    virtual void Description28(); virtual void Description29(); virtual void Description30(); virtual void Description31();  // guess
    virtual void Description32(); virtual void Description33(); virtual void Description34(); virtual void Description35();  // guess
    virtual void Description36(); virtual void Description37(); virtual void Description38(); virtual void Description39();  // guess
    virtual void Description40(); virtual void Description41(); virtual void Description42(); virtual void Description43();  // guess
    virtual void Description44(); virtual void Description45(); virtual void Description46(); virtual void Description47();  // guess
    virtual void Description48(); virtual void Description49(); virtual void Description50(); virtual void Description51();  // guess
    virtual void Description52(); virtual void Description53(); virtual void Description54(); virtual void Description55();  // guess
    virtual void Description56(); virtual void Description57(); virtual void Description58(); virtual void Description59();  // guess
    virtual void Description60();  // guess
    virtual cITSSimBody* GetBody();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03(); virtual void Person04(); virtual void Person05(); virtual void Person06();  // guess
    virtual void Person07();  // guess
    virtual cITSSimDescription* GetDescription();  // guess
    virtual void Person09();  // guess
    virtual short GetValue(long index, long type);  // guess
};

struct cResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mInstance;  // guess
    uint32 mGroup;     // guess
    uint32 mExtra;     // guess
};

class cITSStateRegistryOwner {
public:
    virtual void Registry00(); virtual void Registry01(); virtual void Registry02(); virtual void Registry03();  // guess
    virtual void Registry04();  // guess
    virtual bool GetResource(const cResourceKey& key, uint32 iid, void** out, int first, int second);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cTSCursorManager {
public:
    virtual void Cursor00(); virtual void Cursor01(); virtual void Cursor02(); virtual void Cursor03();  // guess
    virtual void Cursor04(); virtual void Cursor05(); virtual void Cursor06(); virtual void Cursor07();  // guess
    virtual void Cursor08(); virtual void Cursor09(); virtual void Cursor10(); virtual void Cursor11();  // guess
    virtual void Cursor12(); virtual void Cursor13(); virtual void Cursor14(); virtual void Cursor15();  // guess
    virtual void Cursor16(); virtual void Cursor17(); virtual void Cursor18(); virtual void Cursor19();  // guess
    virtual void Cursor20(); virtual void Cursor21(); virtual void Cursor22(); virtual void Cursor23();  // guess
    virtual void Cursor24(); virtual void Cursor25(); virtual void Cursor26(); virtual void Cursor27();  // guess
    virtual void Cursor28(); virtual void Cursor29(); virtual void Cursor30(); virtual void Cursor31();  // guess
    virtual void Cursor32(); virtual void Cursor33(); virtual void Cursor34(); virtual void Cursor35();  // guess
    virtual void Cursor36(); virtual void Cursor37(); virtual void Cursor38(); virtual void Cursor39();  // guess
    virtual void Cursor40(); virtual void Cursor41(); virtual void Cursor42(); virtual void Cursor43();  // guess
    virtual void Cursor44(); virtual void Cursor45(); virtual void Cursor46(); virtual void Cursor47();  // guess
    virtual void Cursor48(); virtual void Cursor49(); virtual void Cursor50(); virtual void Cursor51();  // guess
    virtual void Cursor52(); virtual void Cursor53(); virtual void Cursor54(); virtual void Cursor55();  // guess
    virtual void Cursor56(); virtual void Cursor57(); virtual void Cursor58(); virtual void Cursor59();  // guess
    virtual void Cursor60(); virtual void Cursor61(); virtual void Cursor62(); virtual void Cursor63();  // guess
    virtual void Cursor64(); virtual void Cursor65(); virtual void Cursor66(); virtual void Cursor67();  // guess
    virtual void Cursor68(); virtual void Cursor69(); virtual void Cursor70(); virtual void Cursor71();  // guess
    virtual void Cursor72(); virtual void Cursor73(); virtual void Cursor74(); virtual void Cursor75();  // guess
    virtual void Cursor76(); virtual void Cursor77(); virtual void Cursor78(); virtual void Cursor79();  // guess
    virtual void Cursor80();  // guess
    virtual void SetCursorImage(long x, long y, cIGZUnknown* image);  // guess
};
cTSCursorManager* GetCursorManager();

class cUIParams {
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);
    bool IsEmpty();  // guess
    bool HasKey(const char* name);
    const char* GetString(const char* name);  // guess
    float GetFloat(const char* name);

    uint32 mUnknown00[9];  // guess
};

extern const char* kBackgroundModelKey;    // guess
extern const char* kRotationSpeedKey;      // guess
extern const char* kFieldOfViewKey;        // guess
extern const char* kTranslationFactorKey;  // guess
extern const char* kRotationKey;           // guess

void SetSimPose(long head, long body, cIGZUnknown* animManager);  // guess

class cITSWinSimView : public cIGZUnknown {
public:
    virtual void View03();  // guess
    virtual cITSWinSceneDBShape* AsITSWinSceneDBShape();                                  // guess
    virtual long InitParams();                                                            // guess
    virtual void SetPerson(cIGZUnknown* object, uint32 first, uint32 second);             // guess
    virtual void SetOutfitData(cIGZUnknown* outfit, uint32 first, uint32 second, bool flag);  // guess
    virtual void UpdateSkeleton();                                                        // guess
    virtual void View09();  // guess
    virtual void UpdateCursor();                                                          // guess
    virtual void SetFieldOfView(float fov);                                               // guess
    virtual bool SetCameraTranslationFactor(float factor);                                // guess
    virtual bool SetCameraZoom(float factor, float offset, bool apply);                   // guess
};

class cTSWinSimView : public cTSWinSceneDBShape, public cITSWinSimView {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void IncrementUpAxisRotation(float angle);
    virtual bool Init();
    virtual bool Shutdown();
    virtual cITSWinSceneDBShape* AsITSWinSceneDBShape();
    virtual long InitParams();
    virtual void SetPerson(cIGZUnknown* object, uint32 first, uint32 second);
    virtual void UpdateSkeleton();
    virtual void UpdateCursor();
    virtual bool SetCameraTranslationFactor(float factor);
    virtual bool SetCameraZoom(float factor, float offset, bool apply);

    cWinPtr<cITSPerson> mPerson;                // guess
    cRZAutoRefCount<cIGZUnknown> mCursorImage;  // guess
    long mHeadPose;                             // guess
    long mCursorX;                              // guess
    long mCursorY;                              // guess
    long mbShowCursor;                          // guess
    long mBodyPose;                             // guess
    float mTranslationFactor;                   // guess
    float mZoomOffset;                          // guess
};

bool cTSWinSimView::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xa8e291d3) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cITSWinSimView*>(this);
    static_cast<cTSWinSceneDBShape*>(this)->AddRef();
    return true;
}

void cTSWinSimView::IncrementUpAxisRotation(float angle) {
    cTSWinSceneDBShape::IncrementUpAxisRotation(angle);
}

bool cTSWinSimView::Init() {
    if (!cTSWinSceneDBShape::Init()) return false;
    if (GetViewerRef()) {
        cITSViewer* viewer = GetViewerRef();
        cViewerParam light;
        viewer->GetLight(&light);
        light.mType = 2;
        viewer->SetLight(light);
    }
    return true;
}

bool cTSWinSimView::Shutdown() {
    mPerson = 0;
    mCursorImage = 0;
    return cTSWinSceneDBShape::Shutdown();
}

cITSWinSceneDBShape* cTSWinSimView::AsITSWinSceneDBShape() {
    return this;
}

// Not matching yet
long cTSWinSimView::InitParams() {
    cUIParams params;
    if (params.Load(static_cast<cTSWinSceneDBShape*>(this), 0x1089dbfc) && !params.IsEmpty()) {
        long count = 0;
        if (params.HasKey(kBackgroundModelKey)) {
            AddLightRig(params.GetString(kBackgroundModelKey));
            count++;
        }
        if (params.HasKey(kRotationSpeedKey)) {
            ConfigureMouseRotation(true, false, params.GetFloat(kRotationSpeedKey), 1.0f);
            count++;
        }
        if (params.HasKey(kFieldOfViewKey)) {
            float fov = params.GetFloat(kFieldOfViewKey);
            if (fov != 0.0f) SetFieldOfView(fov);
            count++;
        }
        if (params.HasKey(kTranslationFactorKey)) {
            float factor = params.GetFloat(kTranslationFactorKey);
            if (factor != 0.0f) SetCameraTranslationFactor(factor);
            count++;
        }
        if (params.HasKey(kRotationKey)) {
            float angle = params.GetFloat(kRotationKey);
            if (angle != 0.0f) {
                cQuaternion rotation;
                rotation.SetAxisAngle(kZAxis, angle);
                SetOrientation(rotation);
            }
            count++;
        }
        SetShapeMode(0);
        return count;
    }
    return 0;
}

void cTSWinSimView::SetPerson(cIGZUnknown* object, uint32 first, uint32 second) {
    mPerson = 0;
    mHeadPose = -1;
    mBodyPose = -1;
    if (object) {
        if (object->QueryInterface(0x5a69d3d5, (void**)mPerson.AsPPObj())) {
            cITSStateRegistryOwner* registry = GetStateRegistry();
            cITSSimBody* body = mPerson->GetDescription()->GetBody();
            if (body) {
                uint32 outfitId = body->GetAppearance()->GetOutfitId();
                cResourceKey key = {0xac598eac, outfitId, 1, 0};
                cRZAutoRefCount<cIGZUnknown> outfit;
                if (registry->GetResource(key, 0xac598ea8, (void**)outfit.AsPPObj(), 0, 0)) {
                    mHeadPose = mPerson->GetValue(0x3a, 1);
                    mBodyPose = mPerson->GetValue(0x51, 1);
                    SetOutfitData(outfit, first, second, true);
                    return;
                }
            }
        }
    }
}

void cTSWinSimView::UpdateSkeleton() {
    if (mAnimManager && mHeadPose != -1 && mBodyPose != -1) SetSimPose(mHeadPose, mBodyPose, mAnimManager);
}

void cTSWinSimView::UpdateCursor() {
    if (mbShowCursor && mCursorImage) {
        cTSCursorManager* cursors = GetCursorManager();
        if (cursors) cursors->SetCursorImage(mCursorX, mCursorY, mCursorImage);
    }
}

bool cTSWinSimView::SetCameraTranslationFactor(float factor) {
    mTranslationFactor = factor;
    return true;
}

bool cTSWinSimView::SetCameraZoom(float factor, float offset, bool apply) {
    SetCameraTranslationFactor(factor);
    mZoomOffset = offset;
    if (apply) AutoSetCameraTranslated(factor, offset);
    return true;
}
