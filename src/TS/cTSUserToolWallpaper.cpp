#include <set>
#include <string.h>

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
    cRefHolder& operator=(T* p);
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

class cGZSystemThing {  // guess
public:
    virtual void Ref00();
    virtual void Ref01();
    virtual void Ref02();
    virtual void Ref03();
    virtual void Ref04();
    virtual void Ref05();
    virtual void Ref06();
    virtual void Ref07();
    virtual void Ref08();
    virtual void Ref09();
    virtual void Ref10();
};
cGZSystemThing* GetGZSystemThing();  // guess

struct cVector3 {  // guess
    cVector3() {}
    cVector3(const cVector3& o) : x(o.x), y(o.y), z(o.z) {}
    float x, y, z;
};
struct cPosition { float x, y, z; };  // guess
struct cMatrix3 { float m[9]; };  // guess
struct cQuaternion;  // guess
void MakeMatrix(cMatrix3* out, const cQuaternion& q);  // guess

struct cTransform {  // guess
    cTransform();
    unsigned char mFlags;
    uint16 mChanges;
    cMatrix3 mRotation;
    float mScale;
    cPosition mPosition;
};

class cIGZEffect : public cIGZUnknown {  // guess
public:
    virtual void Start(int a);  // guess
    virtual void Stop(int a);  // guess
    virtual bool IsRunning();  // guess
    virtual void Effect06();
    virtual void Effect07();
    virtual bool IsBusy();  // guess
    virtual void Effect09();
    virtual void SetTransform(const cTransform& t);  // guess
    virtual void Effect11();
    virtual void Effect12();
    virtual void Effect13();
    virtual void Effect14();
    virtual void Effect15();
    virtual void Effect16();
    virtual void Effect17();
    virtual void Effect18();
    virtual void GetTransform(cTransform& t);  // guess
};

class cIGZEffectsManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual bool CreateEffect(const char* name, cIGZEffect** out);  // guess
};
class cIGZEffectsSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual cIGZEffectsManager* GetManager();  // guess
};
cIGZEffectsSystem* EffectsSystem();  // guess

class cIGZWindow {  // guess
public:
    virtual void Window00();
    virtual void Window01();
    virtual void Window02();
    virtual void Window03();
    virtual void Window04();
    virtual void Window05();
    virtual cIGZWindow* Window06();  // guess
    virtual void Window07();
    virtual void Window08();
    virtual void Window09();
    virtual void Window10();
    virtual void Window11();
    virtual void Window12();
    virtual void Window13();
    virtual void Window14();
    virtual void Window15();
    virtual void Window16();
    virtual void Window17();
    virtual void Window18();
    virtual void Window19();
    virtual void Window20();
    virtual void Window21();
    virtual void Window22();
    virtual void Window23();
    virtual void Window24();
    virtual void Window25();
    virtual void Window26();
    virtual void Window27();
    virtual void Window28();
    virtual void Window29();
    virtual void Window30();
    virtual void Window31(cIGZWindow* window);  // guess
    virtual void Window32();
    virtual void Window33();
    virtual void Window34();
    virtual void Window35();
    virtual void Window36();
    virtual void Window37();
    virtual void Window38();
    virtual void Window39();
    virtual void Window40();
    virtual void Window41();
    virtual void Window42();
    virtual void Window43();
    virtual void Window44();
    virtual void Window45();
    virtual void Window46();
    virtual void Window47();
    virtual void Window48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
};

class cTSUserToolHost {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess
    virtual void Host03();
    virtual void Host04();
    virtual void Host05();
    virtual void Host06();
    virtual void Host07();
    virtual void Host08();
    virtual void Host09();
    virtual void Host10();
    virtual void Host11();
    virtual void Host12();
    virtual void Host13();
    virtual void Host14();
    virtual cIGZWindow* GetWindow();  // guess
    virtual void Host16();
    virtual void Host17(int a);
    virtual void Host18();
    virtual void Host19(bool a);
    virtual void Host20();
    virtual void Host21();
    virtual void Host22();
    virtual int Host23(int a, int b, int c, int d, int e);
    virtual int Host24(int x, int y, cVector3* out);
    virtual bool Host25(int a, int b, int c, bool d, int e);
    virtual bool Host26(int a, int b, int c, int d, bool e);
    virtual bool Host27(int a, int b, int c, int d, int e, int f, int g, int h);
    virtual bool Host28(int a, int b, void* c, int* d);
    virtual void Host29();
    virtual void Host30();
    virtual int Host31(int a, int b, int c);
    virtual bool Host32(int a, int b, int c);
    virtual int Host33(int a, int b, int c, int d, int e, int f, int g, int h);
    virtual void Host34();
    virtual void Host35();
    virtual void Host36(const cVector3& pos, cIGZEffect* effect, int time, int d, int e, int f);
    virtual void Host37();
    virtual void Host38();
    virtual void Host39();
    virtual void Host40();
    virtual void Host41();
    virtual void Host42();
    virtual void Host43();  // guess
    virtual void Host44();  // guess
    virtual void Host45();  // guess
    virtual void Host46(uint32 id);  // guess
};

class cIGZVariant : public cIGZUnknown {
public:
    virtual void Variant03();
    virtual void Variant04();
    virtual void Variant05();
    virtual void Variant06();
    virtual void Variant07();
    virtual void Variant08();
    virtual void Variant09();
    virtual void Variant10();
    virtual void Variant11();
    virtual void Variant12();
    virtual void Variant13();
    virtual void Variant14();
    virtual void Variant15();
    virtual void Variant16();
    virtual void Variant17();
    virtual void Variant18();
    virtual void Variant19();
    virtual void Variant20();
    virtual void Variant21();
    virtual void Variant22();
    virtual void Variant23();
    virtual void Variant24();
    virtual void Variant25();
    virtual void Variant26();
    virtual void Variant27();
    virtual void Variant28();
    virtual void Variant29();
    virtual void Variant30();
    virtual void Variant31();
    virtual void Variant32();
    virtual void Variant33();
    virtual void Variant34();
    virtual void Variant35();
    virtual void Variant36();
    virtual void Variant37();
    virtual void Variant38();
    virtual void Variant39();
    virtual void Variant40();
    virtual void Variant41();
    virtual void Variant42();
    virtual void Variant43();
    virtual void Variant44();
    virtual void Variant45();
    virtual void Variant46();
    virtual void Variant47();
    virtual void Variant48();
    virtual void Variant49();
    virtual void Variant50();
    virtual void Variant51();
    virtual void Variant52();
    virtual void GetValue(int* out);  // guess
};

class cIClassFactory : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 id, void** out);  // guess
};

class cIWallTool : public cIGZUnknown {  // guess
public:
    virtual void Tool03();
    virtual void Shutdown();  // guess
    virtual void Tool05();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();  // guess
    virtual void Tool10();  // guess
    virtual void Tool11();  // guess
    virtual void Tool12();  // guess
    virtual int Tool13();  // guess
    int GetField58() const;  // guess
    void Update();  // guess
};

struct cKeySet {  // guess
    struct Result { void* mWhere; int mInserted; };
    Result insert(const uint32& key);
    void* Find(const uint32& key);  // guess
    std::set<uint32> mSet;
};

struct cRZPoint;
class cIGZMessage2;
bool IsToolPaused();  // guess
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
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();  // guess
extern const uint32 kWallpaperSound;  // guess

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
    virtual void ToolUnknown10();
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
    virtual bool Pick25(int a, int b, int c, int d);  // guess
    virtual bool Pick26(int a, int b, int c, int d);  // guess
    virtual bool Pick27(int a, int b, int c);  // guess
    virtual bool PickWall(int x, int y, void* out, int* type);  // guess
    virtual bool Pick32(int a, int b, int c);  // guess
    virtual int Pick31(int a, int b, int c);  // guess
    virtual int Pick33(int a, int b, int c, int d, int e, int f, int g, int h);  // guess

    bool IsPaused();  // guess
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
    virtual void ButtonUnknown43(uint32 value);  // guess
    virtual void ButtonUnknown44(uint32 flags);  // guess
    virtual void ButtonUnknown45(uint32 flags);  // guess
    virtual void ButtonUnknown46();
    virtual void ButtonUnknown47();
    virtual void ButtonUnknown48();
    virtual void ButtonUnknown49();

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
    virtual void BuildUnknown50();
    virtual void BuildUnknown51();
    virtual void BuildUnknown52();
    virtual void BuildUnknown53(cIWallTool* tool);  // guess
    virtual void BuildUnknown54(int value);  // guess

    int mRooms[3];
    bool mLimitRooms;
    int mUnknown40[4];
    void InitSomething(int value);  // guess
};

struct cWallHalf { cWallHalf(); int mData[6]; };  // guess
struct cWallLocator { cWallHalf mFirst; cWallHalf mSecond; };  // guess
struct cDeferredNode {  // guess
    int mField0, mField4, mField8;
    bool mFlagC, mFlagD;
    char mPad[2];
    int mBlob[3];
};
class cDeferredHolder {  // guess
public:
    cDeferredHolder(void* first, int second, const int* blob);  // guess
    void* mField0;
    cDeferredNode* mNode;
};
struct cWallTile { cWallTile() {} int mData[4]; };  // guess
struct cRoomList;  // guess
cWallTile GetWallTile(const cWallLocator& wall);  // guess
bool IsTileInRooms(const cWallTile& tile, const void* rooms);  // guess

struct cRZPoint { int x, y; };

class cTSUserToolWallpaper : public cTSUserToolBuyBuild {
public:
    cTSUserToolWallpaper();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void StateChange(uint32 state);
    virtual void Update();
    virtual uint32 GetID();
    virtual ~cTSUserToolWallpaper() throw();
    virtual void CallHost19();
    virtual void OnMove(uint32 flags, const cRZPoint& point);
    virtual void ButtonUnknown44(uint32 flags);  // guess
    virtual void ButtonUnknown45(uint32 flags);  // guess
    virtual void BuildUnknown50();  // guess
    void Refresh();  // guess
    void RefreshMode0(const cWallLocator& wall);  // guess
    void RefreshMode1(const cWallLocator& wall);  // guess

    cRZAutoRefCount<cIWallTool> mTool;
    int mPattern;
    int mMode;
    bool mHasWall;
    cWallLocator mWall;
    bool mBusy;
    bool mIsSpecial;
};

static inline void** ReleaseAndGet(cRZAutoRefCount<cIWallTool>& p) {
    if (p.mPtr) {
        cIWallTool* old = p.mPtr;
        p.mPtr = 0;
        old->Release();
    }
    return (void**)&p.mPtr;
}

bool cTSUserToolWallpaper::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    int value;
    args->GetValue(&value);
    mPattern = value;
    if (!mTool) GetService()->GetClassObject(0xec167813, ReleaseAndGet(mTool));
    return true;
}

bool cTSUserToolWallpaper::Shutdown() {
    if (mTool) {
        mTool->Shutdown();
        mTool = 0;
    }
    return true;
}

void cTSUserToolWallpaper::StateChange(uint32 state) {
    switch ((uint16)state) {
    case 4:
        mMode = 3;
        break;
    case 3:
        mMode = 2;
        break;
    case 2:
        mMode = 1;
        break;
    case 1:
        mMode = 0;
        break;
    }
    if (mHasWall) {
        mTool->Tool08();
        Refresh();
    }
}

void cTSUserToolWallpaper::Update() {
    if (mTool && !mBusy) mTool->Update();
}

uint32 cTSUserToolWallpaper::GetID() {
    return 0x49876dc3;
}

cTSUserToolWallpaper::~cTSUserToolWallpaper() throw() {}

void cTSUserToolWallpaper::OnMove(uint32 flags, const cRZPoint& point) {
    HideCursorA();
    HideCursorB();
    if (!IsPaused()) mTool->Tool08();
    int type = 0;
    mHasWall = PickWall(point.x, point.y, &mWall, &type);
    if (mLimitRooms && mHasWall) {
        cWallTile tile = GetWallTile(mWall);
        mHasWall = IsTileInRooms(tile, mRooms);
    }
    if (mHasWall) mIsSpecial = type == 0x12d;
}

void cTSUserToolBase::StartEffect(cIGZEffect* effect, const cVector3& pos, int time, int d, int e, int f) {
    if (!effect->IsBusy()) mHost->Host36(pos, effect, 3000, d, e, f);
}

void cTSUserToolBase::StartEffectAtCursor(cIGZEffect* effect, int time) {
    cVector3 pos;
    if (PickPosition(mMouseX, mMouseY, &pos)) StartEffect(effect, cVector3(pos), time, 0, 0, 0);
}

void cTSUserToolBase::StartEffectAtCenter(cIGZEffect* effect, int time) {
    int x = mHost->GetWindow()->GetLeft() + mHost->GetWindow()->GetWidth() / 2;
    int y = mHost->GetWindow()->GetTop() + mHost->GetWindow()->GetHeight() / 2;
    cVector3 pos;
    if (PickPosition(x, y, &pos)) StartEffect(effect, cVector3(pos), time, 0, 0, 0);
}

void cTSUserToolBase::CallHost37() {
    if (mHost) mHost->Host37();
}

void cTSUserToolBase::CallHost17(int a) {
    if (mHost) mHost->Host17(a);
}

void cTSUserToolBase::PlayEffect(const char* name, const cPosition* pos) {
    if (name && strlen(name)) {
        cRZAutoRefCount<cIGZEffect> effect;
        CreateEffect(name, &effect.mPtr);
        SetEffectPosition(pos, effect);
    }
}

void cTSUserToolBase::CreateEffect(const char* name, cIGZEffect** out) {
    cIGZEffectsManager* manager = EffectsSystem()->GetManager();
    if (manager && manager->CreateEffect(name, out)) (*out)->Start(0);
}

void cTSUserToolBase::SetEffectPosition(const cPosition* pos, cIGZEffect* effect) {
    if (effect) {
        cTransform t;
        effect->GetTransform(t);
        t.mPosition = *pos;
        t.mFlags |= 4;
        t.mChanges++;
        effect->SetTransform(t);
    }
}

void cTSUserToolBase::SetEffectRotation(const cQuaternion& q, cIGZEffect* effect) {
    if (effect) {
        cTransform t;
        effect->GetTransform(t);
        cMatrix3 rotation;
        MakeMatrix(&rotation, q);
        t.mRotation = rotation;
        t.mFlags |= 2;
        t.mChanges++;
        effect->SetTransform(t);
    }
}

void cTSUserToolBase::RestartEffect(const char* name, cIGZEffect** effect) {
    if (*effect) {
        if ((*effect)->IsRunning()) (*effect)->Stop(0);
        cTransform t;
        (*effect)->GetTransform(t);
        *effect = 0;
        cPosition pos = t.mPosition;
        CreateEffect(name, effect);
        SetEffectPosition(&pos, *effect);
    } else {
        CreateEffect(name, effect);
    }
}

int cTSUserToolBase::Pick23(int a, int b, int c, int d, int e) {
    return mHost ? mHost->Host23(a, b, c, d, e) : 0;
}

int cTSUserToolBase::PickPosition(int x, int y, cVector3* out) {
    return mHost ? mHost->Host24(x, y, out) : 0;
}

bool cTSUserToolBase::Pick25(int a, int b, int c, int d) {
    return mHost && mHost->Host25(a, b, c, true, d);
}

bool cTSUserToolBase::Pick26(int a, int b, int c, int d) {
    return mHost && mHost->Host26(a, b, c, d, true);
}

bool cTSUserToolBase::Pick27(int a, int b, int c) {
    return mHost && mHost->Host27(a, b, 0, 0, 0, 0, c, 0) ? true : false;
}

bool cTSUserToolBase::PickWall(int x, int y, void* out, int* type) {
    return mHost && mHost->Host28(x, y, out, type) ? true : false;
}

bool cTSUserToolBase::Pick32(int a, int b, int c) {
    return mHost && mHost->Host32(a, b, c) ? true : false;
}

int cTSUserToolBase::Pick31(int a, int b, int c) {
    return mHost ? mHost->Host31(a, b, c) : 0;
}

int cTSUserToolBase::Pick33(int a, int b, int c, int d, int e, int f, int g, int h) {
    return mHost ? mHost->Host33(a, b, c, d, e, f, g, h) : 0;
}

void cTSUserToolWallpaper::CallHost19() {
    mHost->Host19(true);
}

void cTSUserToolOneButton::AddKey(uint32 key) {
    mKeys.insert(key);
}

void cTSUserToolOneButton::SetFlag(bool value) {
    mFlag2c = value;
}

cTSUserToolOneButton::cTSUserToolOneButton()
    : mFlag1c(false), mField20(0), mFlag2c(true) {
}

bool cTSUserToolOneButton::ToolUnknown08(int a1, int key, const cRZPoint* point, bool a4) {  // Not matching yet
    Forward17(a1, key, (int*)point, a4);
    bool found = false;
    if (a4)
        found = mKeys.Find(key) != *(void**)&mKeys;
    switch (key) {
    case 3:
        if (!found) {
            OnMove((uint32)key, *point);
            ButtonUnknown45((uint32)point);
        }
        break;
    case 4:
        if (!(mField20 & a1))
            return false;
        mFlag1c = true;
        if (!found) {
            OnMove(4, *point);
            ButtonUnknown43((uint32)point);
            HelperDB29();
        }
        break;
    case 5:
        if (!(mField20 & a1))
            return false;
        if (!found) {
            HelperDB5C();
            OnMove(5, *point);
            ButtonUnknown44((uint32)point);
        }
        mFlag1c = false;
        break;
    case 6:
        if (!found) {
            OnMove(6, *point);
            ButtonUnknown48();
        }
        break;
    case 7:
        return false;
    case 10:
        if (!found) {
            if (mFlag2c) {
                OnMove((uint32)key, *point);
                ButtonUnknown45((uint32)point);
            } else {
                found = true;
            }
        }
        break;
    }
    return !found;
}

bool cTSUserToolBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x6ae4e83:
    case 0x452294aa:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSUserToolBase::AddRef() {
    mUnknown08[0]++;
    GetGZSystemThing()->Ref01();
    return (uint32)mUnknown08[0];
}

uint32 cTSUserToolBase::Release() {
    if (mUnknown08[0]) {
        GetGZSystemThing()->Ref10();
        --mUnknown08[0];
    }
    if (mUnknown08[0])
        return (uint32)mUnknown08[0];
    delete this;
    return 0;
}

bool cTSUserToolBase::Shutdown() {
    mHost = 0;
    return true;
}

bool cTSUserToolBase::ToolUnknown06(cIGZUnknown* object) {
    return object->QueryInterface(0x854450ee, (void**)mHost.AsPPObj()) != false;
}

void cTSUserToolBase::SetCursor(bool value) {
    if (mHost) {
        if (value)
            mHost->Host46(0x6a9362f6);
        else
            mHost->Host46(0);
    }
}

void cTSUserToolBase::Forward17(int a, int b, int* point, bool d) {
    mMouseX = point[0];
    mMouseY = point[1];
    BaseUnknown17(a, b, point);
}

void cTSUserToolBase::Forward18(int a, int b, int c, int d) {
    BaseUnknown18(a, b, c);
}

void cTSUserToolOneButton::HelperDB5C() {
    if (mFlag10) {
        cTSUserToolHost* host = mHost;
        cIGZWindow* child = host->GetWindow()->Window06();
        child->Window31(host->GetWindow());
        mFlag10 = false;
    }
}

void cTSUserToolWallpaper::BuildUnknown50() {
    if (mTool)
        mTool->Tool08();
    HideCursorA();
    HideCursorB();
}

void cTSUserToolWallpaper::Refresh() {
    if (mMode == 2 || mMode == 3)
        RefreshMode1(mWall);
    else
        RefreshMode0(mWall);
    SetToolState(mTool->Tool13());
    SetToolFloat((float)mTool->GetField58());
}

cTSUserToolWallpaper* CreateWallpaperTool() {  // guess
    return new cTSUserToolWallpaper;
}

void cTSUserToolWallpaper::ButtonUnknown44(uint32 flags) {  // guess
    OnMoveB((int)flags);
    if (!mHasWall)
        return;
    if (!mTool)
        return;
    if (mTool->GetField58() > 0) {
        if (CheckToolState(mTool->Tool13())) {
            mBusy = true;
            BuildUnknown53(mTool);
            mBusy = false;
            mTool = 0;
            GetService()->GetClassObject(0xec167813, ReleaseAndGet(mTool));
        } else {
            BuildUnknown54(0);
            mTool->Tool08();
        }
    }
    if (GetSound())
        GetSound()->Play(1, kWallpaperSound, 0, 0, 0);
}

void cTSUserToolWallpaper::ButtonUnknown45(uint32 flags) {  // guess
    if (mHasWall && !IsToolPaused())
        Refresh();
}

cDeferredHolder::cDeferredHolder(void* first, int second, const int* blob) {  // Not matching yet
    mField0 = first;
    mNode = new cDeferredNode;
    memcpy(&mNode->mBlob, blob, 12);
    mNode->mField0 = second;
    mNode->mField4 = second;
    mNode->mField8 = second;
    mNode->mFlagC = false;
    mNode->mFlagD = false;
}

cTSUserToolWallpaper::cTSUserToolWallpaper()
    : mPattern(0), mHasWall(false) {
    mBusy = false;
    mIsSpecial = false;
    InitSomething(1);
}
