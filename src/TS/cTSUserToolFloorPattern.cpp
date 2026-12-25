// cTSUserToolFloorPattern: the build tool that paints floor patterns on tiles and rooms.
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
    T* operator->() const { return mPtr; }
    T* mPtr;
};

struct cVector3 {  // guess
    float x, y, z;
};
struct cRZPoint { int x, y; };
struct cTSLocation {  // guess
    int mX;
    int mY;
    int mLevel;
};
struct cFloorCell {  // guess
    cFloorCell() : mX(-1), mY(-1), mLevel(0), mQuadrant(0xff) {}
    __forceinline bool operator!=(const cFloorCell& other) const {
        return mX != other.mX || mY != other.mY || mLevel != other.mLevel || mQuadrant != other.mQuadrant;
    }
    long mX;
    long mY;
    long mLevel;
    unsigned char mQuadrant;
};

class cTSUserToolHost : public cIGZUnknown {  // guess
};
struct cKeySet {  // guess
    std::set<uint32> mSet;
};
class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};
class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard05(); virtual void Standard06(); virtual void Standard07(); virtual void Standard08();
    virtual long GetData1();  // guess
};

class cPlacementTile {  // guess
public:
    void Reset();  // guess
    bool HasError();  // guess
    uint32 mData[8];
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
extern const uint32 kFloorPatternSound;  // guess

class cITSObject : public cIGZUnknown {  // guess
public:
    void AddSomething(cITSObject* object);
};
class cFloorTool : public cITSObject {  // guess
public:
    virtual void F03();
    virtual void Shutdown();  // guess
    virtual void F05(); virtual void F06(); virtual void F07();
    virtual void Clear();  // guess
    void SetActive(int active);  // guess
    void Update();  // guess
};

class cWallView {  // guess
public:
    virtual void W00(); virtual void W01(); virtual void W02(); virtual void W03(); virtual void W04();
    virtual void W05(); virtual void W06(); virtual void W07(); virtual void W08(); virtual void W09();
    virtual void W10(); virtual void W11(); virtual void W12(); virtual void W13(); virtual void W14();
    virtual void Refresh15();  // guess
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
    virtual cWallView* GetView();  // guess
};
cITSApplication* GetApplication();

class cTSSimulatorMode {  // guess
public:
    virtual void M00(); virtual void M01(); virtual void M02(); virtual void M03(); virtual void M04();
    virtual void M05(); virtual void M06(); virtual void M07(); virtual void M08(); virtual void M09();
    virtual void M10(); virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
    virtual void M15(); virtual void M16(); virtual void M17(); virtual void M18(); virtual void M19();
    virtual void M20(); virtual void M21(); virtual void M22(); virtual void M23(); virtual void M24();
    virtual void M25(); virtual void M26(); virtual void M27(); virtual void M28(); virtual void M29();
    virtual void SetWallMode(uint16 mode);  // guess
    virtual uint16 GetWallMode();           // guess
    virtual void M32(); virtual void M33(); virtual void M34(); virtual void M35(); virtual void M36();
    virtual void M37(); virtual void M38(); virtual void M39(); virtual void M40(); virtual void M41();
    virtual void M42(); virtual void M43(); virtual void M44(); virtual void M45(); virtual void M46();
    virtual void M47(); virtual void M48(); virtual void M49(); virtual void M50(); virtual void M51();
    virtual void SetGridVisible(bool visible);  // guess
    virtual void M53(); virtual void M54(); virtual void M55(); virtual void M56();
    virtual bool IsGridVisible();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSPlacementView {  // guess
public:
    virtual void P00(); virtual void P01(); virtual void P02(); virtual void P03(); virtual void P04();
    virtual void P05(); virtual void P06(); virtual void P07(); virtual void P08(); virtual void P09();
    virtual void P10(); virtual void P11(); virtual void P12(); virtual void P13(); virtual void P14();
    virtual void P15(); virtual void P16(); virtual void P17(); virtual void P18(); virtual void P19();
    virtual void P20(); virtual void P21(); virtual void P22(); virtual void P23(); virtual void P24();
    virtual void P25(); virtual void P26(); virtual void P27(); virtual void P28(); virtual void P29();
    virtual void P30(); virtual void P31(); virtual void P32(); virtual void P33(); virtual void P34();
    virtual void P35(); virtual void P36(); virtual void P37(); virtual void P38(); virtual void P39();
    virtual void P40(); virtual void P41(); virtual void P42(); virtual void P43(); virtual void P44();
    virtual void P45(); virtual void P46(); virtual void P47(); virtual void P48(); virtual void P49();
    virtual void P50(); virtual void P51(); virtual void P52(); virtual void P53(); virtual void P54();
    virtual void P55(); virtual void P56(); virtual void P57(); virtual void P58(); virtual void P59();
    virtual void P60(); virtual void P61();
    virtual float GetHeight(const cTSLocation& location);  // guess
    virtual void P63(); virtual void P64(); virtual void P65(); virtual void P66(); virtual void P67();
    virtual void P68();
    virtual bool Snap(cVector3& position);  // guess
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
    virtual void GetValue(int* out);  // guess
};

cFloorCell PickFloorCell(const cTSLocation& location, cTSPlacementView* view, bool flag);  // guess
cTSLocation CellToLocation(const cFloorCell& cell);                                          // guess
void GetFloorRect(const cFloorCell& start, const cFloorCell& end, bool upper, cTSLocation& first,
                  cTSLocation& last);                                                        // guess
void FillFloorRect(cFloorTool* tool, const cTSLocation& first, const cTSLocation& last, float height);  // guess
void FillFloorRoom(cFloorTool* tool, const cFloorCell& start, float height);                 // guess
bool IsToolPaused();  // guess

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
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void UpdateCursorNow();  // guess
    virtual void ToolUnknown14();
    virtual uint32 GetID();
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual void Base17(); virtual void Base18(); virtual void Base19(); virtual void Base20();
    virtual void Base21();
    virtual void CallHost37();  // guess
    virtual void Base23(); virtual void Base24(); virtual void Base25(); virtual void Base26();
    virtual void Base27(); virtual void Base28(); virtual void Base29(); virtual void Base30();
    virtual void Base31();
    virtual bool Pick26(int x, int y, int level, cVector3* out);  // guess
    virtual void Base33(); virtual void Base34(); virtual void Base35();
    virtual int Pick31(int x, int y, cVector3* out);  // guess
    virtual void Base37();

    bool IsPaused();  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    cIClassFactory* GetService();  // guess
    void SetCursor(bool value);  // guess
    void ShowPlacementError(cPlacementTile* tile, int flags);  // guess

    cRefHolder<cTSUserToolHost> mHost;  // guess
    int mUnknown08[2];
    bool mFlag10;  // guess
    int mMouseX;
    int mMouseY;
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual ~cTSUserToolOneButton();
    virtual void CallHost19();  // guess
    virtual void Button39();
    virtual void Button40();
    virtual void Button41();
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual void Button43(); virtual void Button44(); virtual void Button45(); virtual void Button46();
    virtual void Button47(); virtual void Button48();
    virtual void Activate();  // guess

    bool mFlag1c;  // guess
    int mField20;  // guess
    cKeySet mKeys;
    bool mFlag2c;
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolBuyBuild();
    virtual void Deactivate();  // guess
    virtual void Build51(); virtual void Build52();
    virtual void ReleaseTool(cFloorTool* tool);  // guess
    virtual void SetCursorState(int value);  // guess

    uint32 mUnknown30[8];
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
public:
    virtual void OnHover(const cTSLocation& location);    // guess
    virtual void OnClick(const cTSLocation& location);    // guess
    virtual void OnRelease(const cTSLocation& location);  // guess
    virtual void OnDrag(const cTSLocation& location);     // guess
    virtual void ShowPointer();                           // guess
    virtual void HidePointer();                           // guess
    virtual void MovePointer(const cVector3& position);   // guess
    virtual void Ground62();

    cTSPlacementView* GetView();  // guess

    bool mbPointerShown;  // guess
    int mUnknown54[2];
    int mPickLevel;       // guess
    bool mbUnknown60;     // guess
    bool mbUnknown61;     // guess
};

class cTSUserToolFloorPattern : public cTSUserToolGroundBased {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Update();
    virtual uint32 GetID();
    virtual ~cTSUserToolFloorPattern();
    virtual void OnMove(uint32 flags, const cRZPoint& point);
    virtual void Activate();
    virtual void Deactivate();
    virtual void OnHover(const cTSLocation& location);
    virtual void OnClick(const cTSLocation& location);
    virtual void OnRelease(const cTSLocation& location);
    virtual void OnDrag(const cTSLocation& location);
    virtual void Refresh();  // guess

    cRZAutoRefCount<cFloorTool> mTool;  // guess
    int mPattern;              // guess
    cFloorCell mStart;         // guess
    cFloorCell mEnd;           // guess
    int mMode;                 // guess
    int mSelectedMode;         // guess
    bool mbBusy;               // guess
    cPlacementTile mTile;      // guess
    bool mbCanPlace;           // guess
    bool mbErrorShown;         // guess
    bool mbRoomPick;           // guess
    float mHeight;             // guess
};

static inline void** ReleaseAndGet(cRZAutoRefCount<cFloorTool>& p) {
    if (p.mPtr) {
        cFloorTool* old = p.mPtr;
        p.mPtr = 0;
        old->Release();
    }
    return (void**)&p.mPtr;
}

bool cTSUserToolFloorPattern::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    int value;
    args->GetValue(&value);
    mPattern = value;
    SetCursor(true);
    if (!mTool) {
        cIClassFactory* service = GetService();
        void** slot = ReleaseAndGet(mTool);
        service->GetClassObject(0x4c16787b, slot);
        mTool->SetActive(1);
    }
    mSelectedMode = 0;
    mMode = 0;
    return true;
}

bool cTSUserToolFloorPattern::Shutdown() {
    if (mTool) {
        mTool->Shutdown();
        mTool = 0;
    }
    return true;
}

// Not matching yet
bool cTSUserToolFloorPattern::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (!message) return false;
    cTSLocation location;
    switch (message->GetType()) {
    case 0xb1265ef3: {
        cTSSimulatorMode* mode = GetSimulatorMode();
        mode->SetGridVisible(!mode->IsGridVisible());
        if (mTool) mTool->Clear();
        GetApplication()->GetView()->Refresh15();
        location = CellToLocation(mEnd);
        mEnd = cFloorCell();
        OnHover(location);
        break;
    }
    case 0xacb3a629: {
        cTSSimulatorMode* mode = GetSimulatorMode();
        long direction = static_cast<cIGZMessage2Standard*>(message)->GetData1();
        uint16 wallMode = mode->GetWallMode();
        if (direction <= 0 && wallMode == 1)
            wallMode = 8;
        else if (direction > 0 && wallMode == 8)
            wallMode = 1;
        else
            wallMode = direction > 0 ? wallMode << 1 : wallMode >> 1;
        mode->SetWallMode(wallMode);
        if (mTool) mTool->Clear();
        GetApplication()->GetView()->Refresh15();
        location = CellToLocation(mEnd);
        mEnd = cFloorCell();
        OnHover(location);
        break;
    }
    default:
        return cITSUserTool::KeyCommand(message, false);
    }
    return true;
}

// Not matching yet
void cTSUserToolFloorPattern::StateChange(uint32 state) {
    switch ((uint16)state) {
    case 4:
        mSelectedMode = 3;
        break;
    case 3:
        mSelectedMode = 2;
        break;
    case 2:
        mSelectedMode = 1;
        break;
    case 1:
        mSelectedMode = 0;
        break;
    }
    if (!IsPaused()) {
        int mode = mSelectedMode;
        mMode = mode;
        Refresh();
    }
}

void cTSUserToolFloorPattern::Update() {
    if (mTool && !mbBusy) mTool->Update();
}

uint32 cTSUserToolFloorPattern::GetID() {
    return 0x897ccf8f;
}

cTSUserToolFloorPattern::~cTSUserToolFloorPattern() {}

// Not matching yet
void cTSUserToolFloorPattern::OnMove(uint32 flags, const cRZPoint& point) {
    bool room = false;
    cVector3 position;
    position.x = -1.0f;
    position.y = -1.0f;
    position.z = 0.0f;
    bool found = false;
    if (IsPaused() && mbUnknown61 && mbUnknown60) {
        found = Pick26(point.x, point.y, mPickLevel, &position);
    } else {
        int result = Pick31(point.x, point.y, &position);
        room = result == 2;
        found = result == 1;
    }
    mbRoomPick = room;
    if (room) mHeight = position.z;
    if (!found && mbPointerShown) HidePointer();
    bool snapped = GetView()->Snap(position);
    if (snapped) {
        if (!mbPointerShown) {
            ShowPointer();
            MovePointer(position);
        }
    } else if (mbPointerShown) {
        HidePointer();
    }
}

void cTSUserToolFloorPattern::Activate() {
    cTSUserToolOneButton::Activate();
    if (mTool) mTool->Clear();
    HideCursorA();
    HideCursorB();
    CallHost37();
    mTile.Reset();
}

void cTSUserToolFloorPattern::Deactivate() {
    if (mTool) mTool->Clear();
    HideCursorA();
    HideCursorB();
}

void cTSUserToolFloorPattern::OnHover(const cTSLocation& location) {
    cFloorCell cell = PickFloorCell(location, GetView(), mbRoomPick);
    if (cell != mEnd) {
        mEnd = cell;
        mStart = cell;
        Refresh();
    }
}

void cTSUserToolFloorPattern::OnClick(const cTSLocation& location) {
    CallHost37();
    if (!mTool) {
        cIClassFactory* service = GetService();
        void** slot = ReleaseAndGet(mTool);
        service->GetClassObject(0x4c16787b, slot);
    }
    mEnd = PickFloorCell(location, GetView(), mbRoomPick);
    mStart = mEnd;
}

// Not matching yet
void cTSUserToolFloorPattern::OnRelease(const cTSLocation& location) {
    if (mTool) {
        if (!IsToolPaused()) {
            if (mbCanPlace) {
                cRZAutoRefCount<cFloorTool> undoable;
                if (mMode == 0 || mMode == 2) {
                    cIClassFactory* service = GetService();
                    void** slot = ReleaseAndGet(undoable);
                    service->GetClassObject(0x6c167887, slot);
                    cFloorCell end(mEnd);
                    cFloorCell start(mStart);
                    if (mMode == 0) {
                        cTSLocation first = {-1, -1, 0};
                        cTSLocation last = {-1, -1, 0};
                        GetFloorRect(start, end, start.mLevel != 0, first, last);
                        cTSLocation at = {mStart.mX, mStart.mY, start.mLevel};
                        float height = GetView()->GetHeight(at);
                        FillFloorRect(undoable, first, last, height);
                    } else {
                        cTSLocation at = {start.mX, start.mY, start.mLevel};
                        float height = GetView()->GetHeight(at);
                        FillFloorRoom(undoable, start, height);
                    }
                }
                mTool->AddSomething(undoable);
                if (GetSound()) GetSound()->Play(1, kFloorPatternSound, 0, 0, 0);
                mbBusy = true;
                ReleaseTool(mTool);
                mbBusy = false;
                mTool = 0;
                cIClassFactory* service = GetService();
                void** slot = ReleaseAndGet(mTool);
                service->GetClassObject(0x4c16787b, slot);
                mTool->SetActive(1);
            } else {
                if (mTile.HasError()) ShowPlacementError(&mTile, 1);
                if (mbErrorShown) {
                    SetCursorState(0);
                    mbErrorShown = false;
                }
                mTool->Clear();
            }
        }
        mEnd = PickFloorCell(location, GetView(), mbRoomPick);
        mMode = mSelectedMode;
        mStart = mEnd;
    }
}

void cTSUserToolFloorPattern::OnDrag(const cTSLocation& location) {
    if (!IsToolPaused()) {
        cFloorCell cell = PickFloorCell(location, GetView(), mbRoomPick);
        if (cell != mEnd) {
            mEnd = cell;
            GetSimulatorMode()->SetGridVisible(false);
            Refresh();
        }
    }
}
