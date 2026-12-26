// cTSUserToolFloorVisibility: the build tool that hides or shows floor tiles.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cVector3 { float x, y, z; };  // guess
struct cRZPoint { int x, y; };
class cIGZString;
class cTSUserToolHost;  // guess
struct cTSLocation;  // guess
struct cTSTileLocation {  // guess
    cTSTileLocation() {}
    __forceinline bool operator!=(const cTSTileLocation& o) const {
        return x != o.x || y != o.y || level != o.level;
    }
    int x, y, level;
};
cTSTileLocation LocationToTile(const cTSLocation& location);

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

class cITSFloorVisibility : public cIGZUnknown {  // guess
public:
    virtual void F03(); virtual void F04(); virtual void F05(); virtual void F06(); virtual void F07();
    virtual void Refresh();  // guess
    void EndOperation();     // guess
};

class cTSUserToolFloorVisibility : public cTSUserToolGroundBased {
public:
    cTSUserToolFloorVisibility();
    virtual bool Init(cIGZVariant* args);
    virtual void StateChange(uint32 state);
    virtual void Tool12();
    virtual uint32 GetID();
    virtual ~cTSUserToolFloorVisibility();
    virtual void Activate();
    virtual void OnHover(const cTSLocation& location);
    virtual void OnClick(const cTSLocation& location);
    virtual void OnRelease(const cTSLocation& location);
    virtual void OnDrag(const cTSLocation& location);
    virtual void UpdateWorldState();  // guess

    void ChangeTile(const cTSTileLocation& tile);  // guess

    cRefSlot<cITSFloorVisibility> mVisibility;  // guess
    int mMode;                                  // guess
    cTSTileLocation mTile;                      // guess
};

cTSUserToolFloorVisibility::cTSUserToolFloorVisibility() {}  // guess

bool cTSUserToolFloorVisibility::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    if (!mVisibility) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x4c16786f, mVisibility.AsPPVoid());
    }
    return true;
}

void cTSUserToolFloorVisibility::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
    case 2:
    case 4:
        mMode = 1;
        break;
    case 1:
    case 3:
        mMode = 0;
        break;
    }
}

void cTSUserToolFloorVisibility::Tool12() {
    if (mVisibility) mVisibility->EndOperation();
}

uint32 cTSUserToolFloorVisibility::GetID() {
    return 0xeb33a662;
}

void cTSUserToolFloorVisibility::Activate() {
    cTSUserToolOneButton::Activate();
    if (mVisibility) mVisibility->Refresh();
}

void cTSUserToolFloorVisibility::OnHover(const cTSLocation& location) {
    cTSTileLocation tile = LocationToTile(location);
    if (tile != mTile) {
        mTile = tile;
        UpdateWorldState();
    }
}

void cTSUserToolFloorVisibility::OnClick(const cTSLocation& location) {
    if (!mVisibility) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x4c16786f, mVisibility.AsPPVoid());
    }
    mTile = LocationToTile(location);
}

void cTSUserToolFloorVisibility::OnRelease(const cTSLocation& location) {
    if (mVisibility) {
        RemoveUndoItem(mVisibility);
        mVisibility = 0;
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0x4c16786f, mVisibility.AsPPVoid());
    }
    mTile = LocationToTile(location);
}

void cTSUserToolFloorVisibility::OnDrag(const cTSLocation& location) {
    OnHover(location);
}

void cTSUserToolFloorVisibility::UpdateWorldState() {
    mVisibility->Refresh();
    ChangeTile(mTile);
}
