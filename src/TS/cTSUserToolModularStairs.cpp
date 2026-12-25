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
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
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
    cTSLocation() : x(-1.0f), y(-1.0f), mLevel(0) {}
    cTSLocation(const cTSLocation& o) : x(o.x), y(o.y), mLevel(o.mLevel) {}
    float x, y;
    int mLevel;
};
struct cTSTileLocation {  // guess
    cTSTileLocation() {}
    __forceinline bool operator==(const cTSTileLocation& o) const { return x == o.x && y == o.y && mLevel == o.mLevel; }
    int x, y, mLevel;
};
struct cTileRef {  // guess
    cTileRef() {}
    cTSTileLocation mTile;
    unsigned char mQuadrant;
};
cTSTileLocation LocationToTile(const cTSLocation& location);  // guess
void GetLocationTile(cTileRef* out, const cTSLocation& location);  // guess
cVector3 LocationToPosition(const cTSLocation& location);  // guess

struct cPlacementTile {  // guess
    void Reset();  // guess
    bool HasError() const;  // guess
    int mData[11];
};
struct cPlacementErrorList {  // guess
    cPlacementErrorList();
    ~cPlacementErrorList();
    int mData[8];
};

class cIGZEffect;  // guess
class cTSUserToolHost : public cIGZUnknown {  // guess
};
class cIGZVariant;
class cIClassFactory : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 id, void** out);  // guess
};
class cIWallTool;  // guess
struct cKeySet {  // guess
    std::set<uint32> mSet;
};
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();  // guess
    virtual uint32 GetType();  // guess
};
bool IsToolPaused();  // guess
class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();  // guess
extern const uint32 kStairsSound;  // guess
extern uint32 kStairsCursorDown;  // guess
extern uint32 kStairsCursorUp;  // guess
class cIGZWin {  // guess
public:
    virtual bool Win163(cIGZUnknown* unknown);  // guess
};

class cTSWantMessage {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06(); virtual void Msg07(); virtual void Msg08(); virtual void Msg09(); virtual void Msg10();
    virtual void SetSource(uint32 id);  // guess
    virtual void Msg12(); virtual void Msg13(); virtual void Msg14(); virtual void Msg15();
    virtual void SetData(int data);  // guess
    int mData[10];
};
class cTSMessageServer {
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02(); virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
    virtual void Server05();
    virtual void RemoveNotification(class cIGZMessageTarget2* target, uint32 type);  // guess
};
cTSMessageServer* GetMessageServer();
struct cMessageRef {  // guess
    cMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMessageRef() {
        if (mPtr) mPtr->Release();
    }
    operator cTSWantMessage*() const { return mPtr; }
    cTSWantMessage* operator->() const { return mPtr; }
    cTSWantMessage* mPtr;
};

class cStairsPreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Shutdown();  // guess
    virtual void Preview05(); virtual void Preview06(); virtual void Preview07();
    virtual void Hide();  // guess
};
class cITSStateRenderer;  // guess
class cRendererHolder {  // guess
public:
    cRendererHolder();
    ~cRendererHolder();
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cStairsPreview** AsPPObj() {
        if (mPtr) {
            cStairsPreview* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    cStairsPreview* operator->() const { return mPtr; }
    operator cStairsPreview*() const { return mPtr; }
    cStairsPreview* mPtr;
};

class cTSStairsTimer {  // guess
public:
    cTSStairsTimer();
    virtual void Timer00(); virtual void Timer01(); virtual void Timer02(); virtual void Timer03();
    virtual void Timer04(); virtual void Timer05();
    virtual void Start(int a, int b);  // guess
    virtual void Stop();  // guess
    virtual bool IsRunning();  // guess
    int mData[10];
};

class cIWallTool;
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
    virtual void ToolUnknown13();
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
    virtual void BuildUnknown53(cIWallTool* tool);  // guess
    virtual void SetCursorState(int value);  // guess  // guess

    int mRooms[3];
    bool mLimitRooms;
    int mUnknown40[4];
    void InitSomething(int value);  // guess
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual void OnTimer(int value);  // guess
    virtual void OnDrag(const cTSLocation& location);
    virtual void OnClick(const cTSLocation& location);
    virtual void OnMoveLocation(const cTSLocation& location);  // guess
};

bool UpdateStairsPreview(void* tool, cTileRef* tile, bool charge, const cTSLocation& location, cStairsPreview* a,
                         cStairsPreview* b, cPlacementTile* placement);  // guess
bool PlaceStairs(void* tool, cTileRef* tile, bool apply, bool charge, const cTSLocation& location, cStairsPreview* a,
                 cStairsPreview* b, cPlacementTile* placement);  // guess
bool RemoveStairs(int group, cStairsPreview* preview, cPlacementErrorList* errors);  // guess

class cTSUserToolModularStairs : public cTSUserToolGroundCursor {
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
    virtual bool Shutdown();  // guess
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual void StateChange(uint32 state);  // guess
    virtual uint32 GetID();  // guess
    virtual ~cTSUserToolModularStairs();  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void OnMovePoint(const cRZPoint& point);  // guess
    virtual void Activate();  // guess
    virtual void Deactivate();  // guess
    virtual void OnTimer(int value);  // guess
    virtual void OnDrag(const cTSLocation& location);  // guess
    virtual void OnClick(const cTSLocation& location);  // guess
    virtual void OnMoveLocation(const cTSLocation& location);  // guess

    void HidePlacementFeedback();  // guess
    void RevertChanges();  // guess
    void ComputeTopQuadrant(const cTSLocation& location);  // guess
    void TryAutoPlaceStairs();  // guess
    void SubmitChanges();  // guess
    int ObjectGroupAtPoint(int x, int y);  // guess
    void TryPlaceStairsAt(const cTSLocation& location, int flag, cPlacementTile* tile);  // guess
    cTSStairsTimer& Timer() { return mTimer; }

    bool mbHasLocation;  // guess
    cTSLocation mLastLocation;  // guess
    int mUnknown60[2];
    void* mTool;  // guess
    cRendererHolder mCursorPreview;  // guess
    cRendererHolder mLowerPreview;  // guess
    cRendererHolder mUpperPreview;  // guess
    int mUnknown78[7];
    int mState;  // guess
    cPlacementTile mTile;  // guess
    cTileRef mTileRef;  // guess
    int mUnknownd4[3];
    bool mbDragged;  // guess
    int mUnknowne4;
    int mObjectGroup;  // guess
    int mUnknownec[3];
    cTSStairsTimer mTimer;  // guess
    uint32 mToolStateId;  // guess
};

// Not matching yet
bool cTSUserToolModularStairs::DoMessage(cIGZMessage2* message) {
    if (((cIGZWin*)this)->cIGZWin::Win163(message)) return true;
    if (!message) return false;
    bool handled = false;
    cRZAutoRefCount<cIGZMessage2> query;
    if (message->QueryInterface(0x65297976, (void**)query.AsPPObj()) && query->GetType() == 0xed8b95b3) {
        Timer().Stop();
        HidePlacementFeedback();
        RevertChanges();
        mTile.Reset();
        if (mState == 0 && mbHasLocation) {
            ComputeTopQuadrant(cTSLocation(mLastLocation));
            TryAutoPlaceStairs();
        }
        handled = true;
    }
    return handled;
}

bool cTSUserToolModularStairs::Shutdown() {
    GetMessageServer()->RemoveNotification(this, 0xed8b95b3);
    Timer().Stop();
    if (mCursorPreview) {
        mCursorPreview->Shutdown();
        mCursorPreview = 0;
    }
    if (mLowerPreview) {
        mLowerPreview->Shutdown();
        mLowerPreview = 0;
    }
    if (mUpperPreview) {
        mUpperPreview->Shutdown();
        mUpperPreview = 0;
    }
    return true;
}

bool cTSUserToolModularStairs::KeyCommand(cIGZMessage2* message, bool handled) {
    if (!handled) {
        if (!message) return false;
        if (message->GetType() != 0xecb3fb43) return cTSUserToolBase::KeyCommand(message, false);
        Activate();
        cMessageRef want(new cTSWantMessage);
        if (want) {
            want->SetType(0xac4dffc4);
            want->SetSource(0x492def1c);
            want->SetData(0);
            GetMessageServer()->Post(want, 0);
        }
    }
    return true;
}

void cTSUserToolModularStairs::StateChange(uint32 state) {
    if (Timer().IsRunning()) {
        Timer().Stop();
    }
    RevertChanges();
    switch ((uint16)state) {
    case 2:
    case 4:
        mState = 1;
        StartCursor();
        HidePlacementFeedback();
        break;
    case 1:
    case 3:
        mState = 0;
        StopCursor();
        break;
    }
}

uint32 cTSUserToolModularStairs::GetID() {
    return 0xcb33f9eb;
}

cTSUserToolModularStairs::~cTSUserToolModularStairs() {
}

// Not matching yet
void cTSUserToolModularStairs::OnButtonDown(const cRZPoint& point) {
    cTSUserToolOneButton::OnButtonDown(point);
    if (mState == 1) {
        mObjectGroup = ObjectGroupAtPoint(point.x, point.y);
        SetCursorImage(kStairsCursorDown);
    }
}

void cTSUserToolModularStairs::OnButtonUp(const cRZPoint& point) {
    cTSUserToolOneButton::OnButtonUp(point);
    if (mState == 1) {
        if (mObjectGroup != -1) {
            int group = ObjectGroupAtPoint(point.x, point.y);
            if (group == mObjectGroup) {
                cPlacementErrorList errors;
                if (RemoveStairs(group, mUpperPreview, &errors)) {
                    SubmitChanges();
                    if (GetSound()) GetSound()->Play(1, kStairsSound, 0, 0, 0);
                }
            }
        }
        SetCursorImage(kStairsCursorUp);
    }
}

void cTSUserToolModularStairs::OnMovePoint(const cRZPoint& point) {
    cTSUserToolOneButton::OnMovePoint(point);
    if (mState == 1) {
        cVector3 position;
        cTSLocation location;
        if (PickObjectPosition(point.x, point.y, &position, false))
            MoveCursor(cVector3(position));
        else if (PickLocation(point.x, point.y, &location, false))
            MoveCursor(LocationToPosition(location));
    }
}

void cTSUserToolModularStairs::Activate() {
    cTSUserToolOneButton::Activate();
    HidePlacementFeedback();
    if (mCursorPreview) mCursorPreview->Hide();
    if (mLowerPreview) mLowerPreview->Hide();
    if (mUpperPreview) mUpperPreview->Hide();
}

void cTSUserToolModularStairs::Deactivate() {
    HidePlacementFeedback();
    if (mCursorPreview) mCursorPreview->Hide();
    if (mLowerPreview) mLowerPreview->Hide();
    if (mUpperPreview) mUpperPreview->Hide();
}

void cTSUserToolModularStairs::OnTimer(int value) {
    if (mState == 0 && !Timer().IsRunning()) Timer().Start(0, 0);
}

void cTSUserToolModularStairs::OnDrag(const cTSLocation& location) {
    if (mState == 0) {
        HidePlacementFeedback();
        RevertChanges();
        ComputeTopQuadrant(location);
        UpdateStairsPreview(mTool, &mTileRef, !IsFreeBuild(), cTSLocation(location), mLowerPreview, mUpperPreview,
                            &mTile);
    }
}

void cTSUserToolModularStairs::OnClick(const cTSLocation& location) {
    if (mState == 0 && !IsToolPaused()) {
        bool allowed = CheckToolState(mToolStateId);
        if (!mTile.HasError() && allowed) {
            HidePlacementFeedback();
            RevertChanges();
            mTile.Reset();
            cTSTileLocation at = LocationToTile(location);
            if (at == mTileRef.mTile) {
                ComputeTopQuadrant(location);
                UpdateStairsPreview(mTool, &mTileRef, !IsFreeBuild(), cTSLocation(), mLowerPreview, mUpperPreview,
                                    &mTile);
            } else {
                PlaceStairs(mTool, &mTileRef, true, !IsFreeBuild(), cTSLocation(location), mLowerPreview,
                            mUpperPreview, &mTile);
            }
            if (!mTile.HasError()) {
                SubmitChanges();
                if (GetSound()) GetSound()->Play(1, kStairsSound, 0, 0, 0);
            } else {
                ShowPlacementError(&mTile, 1);
                RevertChanges();
            }
        } else {
            if (!allowed) SetCursorState(0);
            ShowPlacementError(&mTile, 1);
            HidePlacementFeedback();
            RevertChanges();
        }
        mCursorPreview->Hide();
        mCursorPreview->Shutdown();
        GetService()->GetClassObject(0x6c167887, (void**)mCursorPreview.AsPPObj());
    }
}

void cTSUserToolModularStairs::OnMoveLocation(const cTSLocation& location) {
    if (mState == 0 && !IsToolPaused()) {
        cTSTileLocation at = LocationToTile(location);
        if (at == mTileRef.mTile) {
            cTileRef tile;
            GetLocationTile(&tile, location);
            if (!(tile.mTile == mTileRef.mTile) || tile.mQuadrant != mTileRef.mQuadrant) {
                HidePlacementFeedback();
                RevertChanges();
                mTile.Reset();
                ComputeTopQuadrant(location);
                TryAutoPlaceStairs();
            }
        } else {
            mbDragged = false;
            HidePlacementFeedback();
            RevertChanges();
            mTile.Reset();
            TryPlaceStairsAt(location, 1, &mTile);
        }
    }
}
