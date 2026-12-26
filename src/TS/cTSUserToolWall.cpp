// cTSUserToolWall: the build tool for walls.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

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
class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual long GetData1();  // guess
};

class cTSUserToolUndoableWall : public cIGZUnknown {  // guess
public:
    virtual void Undoable03();
    virtual void Shutdown();  // guess
    virtual void Undoable05(); virtual void Undoable06(); virtual void Undoable07();
    virtual void ResetIt();  // guess
};
class cTSPlacementView {  // guess
public:
    virtual void View00();
    virtual void View01();
    virtual void View02();
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void View12();
    virtual void View13();
    virtual void View14();
    virtual void View15();
    virtual void View16();
    virtual void View17();
    virtual void View18();
    virtual void View19();
    virtual void View20();
    virtual void View21();
    virtual void View22();
    virtual void View23();
    virtual void View24();
    virtual void View25();
    virtual void View26();
    virtual void View27();
    virtual void View28();
    virtual void View29();
    virtual void View30();
    virtual void View31();
    virtual void View32();
    virtual void View33();
    virtual void View34();
    virtual void View35();
    virtual void View36();
    virtual void View37();
    virtual void View38();
    virtual void View39();
    virtual void View40();
    virtual void View41();
    virtual void View42();
    virtual void View43();
    virtual void View44();
    virtual void View45();
    virtual void View46();
    virtual void View47();
    virtual void View48();
    virtual void View49();
    virtual void View50();
    virtual void View51();
    virtual void View52();
    virtual void View53();
    virtual void View54();
    virtual void View55();
    virtual void View56();
    virtual void View57();
    virtual void View58();
    virtual void View59();
    virtual void View60();
    virtual void View61();
    virtual void View62();
    virtual void View63();
    virtual void View64();
    virtual void View65();
    virtual void View66();
    virtual void View67();
    virtual void View68();
    virtual bool CanSelect(const cTSLocation& location);  // guess
};

extern const uint32 kWallCursor;        // guess
extern const uint32 kWallPausedCursor;  // guess
extern const uint32 kWallPlaceSound;    // guess
extern const uint32 kWallStartSound;    // guess
extern const char* kWallStartEffect;    // guess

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

class cTSUserToolWall : public cTSUserToolGroundCursor {
public:
    cTSUserToolWall();
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolWall();
    virtual void Activate();
    virtual void Deactivate();
    virtual void OnMove(const cTSLocation& location);
    virtual void OnClick(const cTSLocation& location);

    void StopCursor();                                                         // guess
    void AbortOperation();                                                     // guess
    cTSPlacementView* GetView();                                               // guess
    void SetPreviewState(int level);                                           // guess
    void ChangeWalls(const cTSLocation& location, bool commit);                // guess

    cRZAutoRefCount<cTSUserToolUndoableWall> mWallStep;                        // guess
    cRZAutoRefCount<cTSUserToolUndoableWall> mWallpaperStep;                   // guess
    cRZAutoRefCount<cTSUserToolUndoableWall> mFloorStep;                       // guess
    long mStyle;                                                               // guess
    long mMode;                                                                // guess
    long mBaseMode;                                                            // guess
    long mUnknown80;                                                           // guess
    cTSLocation mLocation;                                                     // guess
    cTSCursor mDrawCursor;                                                     // guess
    cTSCursor mCursorB0;                                                       // guess
    cTSCursor mRemoveCursor;                                                   // guess
    cTSCursor mRoomCursor;                                                     // guess
    cTSLocation mStartLocation;                                                // guess
    bool mbDragging;                                                           // guess
    bool mbDirty;                                                              // guess
    long mWidthSteps;                                                          // guess
    long mDirection;                                                           // guess
};

cTSUserToolWall::cTSUserToolWall() {  // guess
}

bool cTSUserToolWall::Shutdown() {
    if (mWallStep) {
        mWallStep->Shutdown();
        mWallStep = 0;
    }
    if (mWallpaperStep) {
        mWallpaperStep->Shutdown();
        mWallpaperStep = 0;
    }
    if (mFloorStep) {
        mFloorStep->Shutdown();
        mFloorStep = 0;
    }
    StopCursor();
    return true;
}

// Not matching yet
bool cTSUserToolWall::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (!message) return false;
    switch (message->GetType()) {
    case 0xacb3a629:
        {
            long step = message->GetData1() > 0 ? 10 : 6;
            mDirection = (step + mDirection) % 8;
        }
        OnClick(mLocation);
        return true;
    case 0x9146274c:
        mWidthSteps++;
        OnClick(mLocation);
        return true;
    case 0x714798ee:
        mBaseMode = mBaseMode != 3 ? 3 : 0;
        SetCursorImage(kWallCursor);
        if (mBaseMode == 3)
            SetCursorImage(kWallCursor);
        else
            mDrawCursor.GetImage();
        mMode = mBaseMode;
        return true;
    case 0x51462721: {
        long steps = mWidthSteps - 1;
        if (steps < 3) steps = 3;
        mWidthSteps = steps;
        OnClick(mLocation);
        return true;
    }
    case 0x314798ac:
        mBaseMode = mBaseMode != 4 ? 4 : 0;
        if (mBaseMode == 4) {
            SetCursorImage(kWallCursor);
            handled = true;
        } else {
            mDrawCursor.GetImage();
            handled = false;
        }
        SetCursor(handled);
        mMode = mBaseMode;
        return true;
    }
    return cITSUserTool::KeyCommand(message, false);
}

void cTSUserToolWall::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
    case 6:
        mMode = 4;
        if (IsPaused())
            SetCursorImage(kWallPausedCursor);
        else
            SetCursorImage(kWallCursor);
        break;
    case 5:
        mMode = 3;
        if (IsPaused())
            SetCursorImage(kWallPausedCursor);
        else
            SetCursorImage(kWallCursor);
        break;
    case 3:
        mMode = 2;
        if (IsPaused())
            SetCursorImage(kWallPausedCursor);
        else
            SetCursorImage(kWallCursor);
        break;
    case 4:
    case 2:
        mMode = 1;
        if (IsPaused())
            SetCursorImage(mRoomCursor.GetImage());
        else
            SetCursorImage(mCursorB0.GetImage());
        break;
    case 1:
        mMode = mBaseMode;
        if (mMode != 2 && mMode != 4 && mMode != 3) {
            if (IsPaused())
                SetCursorImage(mRemoveCursor.GetImage());
            else
                SetCursorImage(mDrawCursor.GetImage());
        } else {
            SetCursorImage(IsPaused() ? kWallPausedCursor : kWallCursor);
        }
        break;
    }
}

uint32 cTSUserToolWall::GetID() {
    return 0xa9e3b32b;
}

void cTSUserToolWall::Activate() {
    cTSUserToolOneButton::Activate();
    if (mWallStep) mWallStep->ResetIt();
    if (mWallpaperStep) mWallpaperStep->ResetIt();
    if (mFloorStep) mFloorStep->ResetIt();
    HideCursorA();
    HideCursorB();
}

void cTSUserToolWall::Deactivate() {
    AbortOperation();
    if (mWallStep) mWallStep->ResetIt();
    if (mWallpaperStep) mWallpaperStep->ResetIt();
    if (mFloorStep) mFloorStep->ResetIt();
    mbDragging = false;
    HideCursorA();
    HideCursorB();
}

void cTSUserToolWall::OnMove(const cTSLocation& location) {
    cTSLocation snapped = SnapLocation(location);
    if (snapped != mLocation) {
        mLocation = snapped;
        MoveToLocation(snapped);
    }
}

// Not matching yet
void cTSUserToolWall::OnClick(const cTSLocation& location) {
    cTSLocation snapped = SnapLocation(location);
    mLocation = snapped;
    if (GetView()->CanSelect(location)) {
        SetPreviewState(location.level + 1);
        cVector3 position = LocationToPosition(mLocation);
        PlayToolEffect(kWallStartEffect, position);
        switch (mMode) {
        case 2:
        case 3:
        case 4:
            SetCursorImage(kWallPausedCursor);
            if (GetSound()) GetSound()->Play(1, kWallPlaceSound, 0, 0, 0);
            break;
        case 1:
            SetCursorImage(mRoomCursor.GetImage());
            if (GetSound()) GetSound()->Play(1, kWallStartSound, 0, 0, 0);
            break;
        case 0:
            SetCursorImage(mRemoveCursor.GetImage());
            if (GetSound()) GetSound()->Play(1, kWallPlaceSound, 0, 0, 0);
            break;
        }
        if (mWallStep && mMode == 4) {
            mWallStep->ResetIt();
            if (mWallpaperStep) mWallpaperStep->ResetIt();
            if (mFloorStep) mFloorStep->ResetIt();
            CallHost37();
            HideCursorA();
            HideCursorB();
        }
        ChangeWalls(location, false);
    }
}
