// cTSUserToolCurvedPool: the build tool that places and erases curved pool pieces.
#include <math.h>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cVector3 operator*(float scale) const { return cVector3(x * scale, y * scale, z * scale); }
    float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
    float x, y, z;
};
struct cQuaternion {  // guess
    __forceinline cQuaternion(const cVector3& axis, float angle) {
        cVector3 unit = axis * (1.0f / axis.Length());
        float half = angle * 0.5f;
        cVector3 part = unit * (float)sin((double)half);
        x = part.x;
        y = part.y;
        z = part.z;
        w = (float)cos((double)half);
    }
    float x, y, z, w;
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

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual long GetData1();  // guess
};

cTSLocation SnapLocation(const cTSLocation& location);  // guess
void LocationToPosition(cVector3* out, const cTSLocation& location);
float RotationToAngle(int rotation);  // guess
extern const cVector3 kUpAxis;        // guess
extern uint32 kCurvedPoolSound;       // guess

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

    bool mbUnknown50;  // guess
    uint32 mUnknown54[4];
};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual bool Shutdown();

    uint32 mUnknown64;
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

class cTSUserToolCurvedPool : public cTSUserToolGroundCursor {
public:
    cTSUserToolCurvedPool();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolCurvedPool() throw();
    virtual void CallHost19();
    virtual void Activate();
    virtual void Deactivate();
    virtual void OnHover(const cTSLocation& location);
    virtual void OnClick(const cTSLocation& location);
    virtual void OnRelease(const cTSLocation& location);
    virtual void OnDrag(const cTSLocation& location);

    bool CanPlaceCurvedPool();                           // guess
    void UpdateCursor();                                 // guess
    void AddCurvedPool();                                // guess
    void EraseCurvedPool(const cTSLocation& location);   // guess
    void SetCursorRotation(const cQuaternion& rotation); // guess
    void SetPreviewState(int state);                     // guess
    void AbortOperation();                               // guess

    cTSLocation mLocation;  // guess
    int mRotation;          // guess
    uint32 mProductID;      // guess
    int mMode;              // guess
    bool mbValid;           // guess
    cRefSlot<cITSStateRenderer> mRenderer;  // guess
};

cTSUserToolCurvedPool::cTSUserToolCurvedPool() {}  // guess

bool cTSUserToolCurvedPool::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    SetCursor(true);
    mProductID = *args->GetRefUint32();
    if (!mRenderer) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x6c1677a5, mRenderer.AsPPVoid());
    }
    return true;
}

bool cTSUserToolCurvedPool::Shutdown() {
    if (mRenderer) {
        mRenderer->Shutdown();
        mRenderer = 0;
    }
    return cTSUserToolGroundCursor::Shutdown();
}

// Not matching yet
bool cTSUserToolCurvedPool::KeyCommand(cIGZMessage2* message, bool handled) {
    if (!handled) {
        if (!message) return false;
        switch (message->GetType()) {
        case 0xacb3a629: {
            long turn = message->GetData1();
            if (turn < 0)
                mRotation = (mRotation + 6) % 8;
            else
                mRotation = (mRotation + 2) % 8;
            cQuaternion rotation(kUpAxis, RotationToAngle(mRotation));
            cVector3 position;
            LocationToPosition(&position, mLocation);
            mbValid = CanPlaceCurvedPool();
            SetCursorImage(reinterpret_cast<uint32>(mbValid ? "curvedPoolShapeCursor" : "curvedPoolShapeCursorInvalid"));
            MoveCursor(position);
            SetCursorRotation(rotation);
            break;
        }
        case 0xecb3fb43:
            Deactivate();
            break;
        default:
            return cITSUserTool::KeyCommand(message, false);
        }
    }
    return true;
}

void cTSUserToolCurvedPool::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
    case 2:
        mMode = 1;
        SetCursorImage(reinterpret_cast<uint32>("wallDrawDemolishActive"));
        break;
    case 1:
        mMode = 0;
        if (mLocation != cTSLocation(-1.0f, -1.0f, 0))
            SetCursorImage(reinterpret_cast<uint32>(mbValid ? "curvedPoolShapeCursor" : "curvedPoolShapeCursorInvalid"));
        break;
    }
}

uint32 cTSUserToolCurvedPool::GetID() {
    return 0x716b1084;
}

void cTSUserToolCurvedPool::CallHost19() {
    if (!mbUnknown50) Ground59();
}

void cTSUserToolCurvedPool::Activate() {
    cTSUserToolOneButton::Activate();
    if (mRenderer) mRenderer->Refresh();
}

void cTSUserToolCurvedPool::Deactivate() {
    AbortOperation();
    SetCursor(false);
}

void cTSUserToolCurvedPool::OnHover(const cTSLocation& location) {
    mLocation = SnapLocation(location);
    SetToolHelp(0x1a);
    if (!mMode) {
        mbValid = CanPlaceCurvedPool();
        SetCursorImage(reinterpret_cast<uint32>(mbValid ? "curvedPoolShapeCursor" : "curvedPoolShapeCursorInvalid"));
    } else {
        SetCursorImage(reinterpret_cast<uint32>("wallDrawDemolishActive"));
    }
    UpdateCursor();
}

void cTSUserToolCurvedPool::OnClick(const cTSLocation& location) {
    SetPreviewState(-1);
}

void cTSUserToolCurvedPool::OnRelease(const cTSLocation& location) {
    CallHost37();
    if (!mMode) {
        if (IsDragLocked() || CheckToolState(300)) {
            if (GetSound()) GetSound()->Play(1, kCurvedPoolSound, 0, 0, 0);
            AddCurvedPool();
        } else {
            SetCursorState(0);
        }
    } else {
        if (GetSound()) GetSound()->Play(1, kCurvedPoolSound, 0, 0, 0);
        EraseCurvedPool(mLocation);
    }
    SetToolHelp(0x1a);
    cIClassFactory* factory = GetService();
    factory->CreateInstance(0x6c1677a5, mRenderer.AsPPVoid());
}

__forceinline int RoundToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = value + 12582912.0f;
    return bits.i - 0x4b400000;
}

void cTSUserToolCurvedPool::OnDrag(const cTSLocation& location) {
    cVector3 position;
    LocationToPosition(&position, location);
    float angle = (float)atan2(position.y - mLocation.y, position.x - mLocation.x);
    int direction = RoundToInt((angle - 1.5707964f) / 6.2831855f * 4.0f);
    if (direction < 0)
        direction += (uint32)(~direction) / 4 * 4 + 4;
    if (direction >= 4)
        direction -= (uint32)direction / 4 * 4;
    mRotation = direction * 2;
    SetToolHelp(0x1b);
    if (!mMode) {
        mbValid = CanPlaceCurvedPool();
        SetCursorImage(reinterpret_cast<uint32>(mbValid ? "curvedPoolShapeCursor" : "curvedPoolShapeCursorInvalid"));
    } else {
        SetCursorImage(reinterpret_cast<uint32>("wallDrawDemolishActive"));
    }
    UpdateCursor();
}

cTSUserToolCurvedPool::~cTSUserToolCurvedPool() throw() {}  // guess
