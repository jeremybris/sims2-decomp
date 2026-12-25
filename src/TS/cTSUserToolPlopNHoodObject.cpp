// cTSUserToolPlopNeighborhoodObject: the neighborhood tool that places objects, and its base tool.
#include <float.h>
#include <string.h>

#include "cRZString.h"

struct cRZPoint {
    int x, y;
};

struct cRZ2DPointFloat32 {
    float x, y;
};

struct cVector3 {  // guess
    float x, y, z;
};

struct cCellRect {  // guess
    int left, top, right, bottom;
};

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
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual void Standard04();
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual int GetData1();  // guess
};

class cIGZVariant : public cIGZUnknown {  // guess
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
    virtual void Variant53();
    virtual void Variant54();
    virtual void Variant55();
    virtual void Variant56();
    virtual void Variant57();
    virtual void Variant58();
    virtual void Variant59();
    virtual void Variant60();
    virtual void Variant61();
    virtual void Variant62();
    virtual void Variant63();
    virtual void Variant64();
    virtual void Variant65();
    virtual void Variant66();
    virtual void Variant67();
    virtual void Variant68();
    virtual void Variant69();
    virtual void Variant70();
    virtual void Variant71();
    virtual void Variant72();
    virtual void Variant73();
    virtual void Variant74();
    virtual void Variant75();
    virtual void Variant76();
    virtual void Variant77();
    virtual uint32* GetValue();  // guess
};

class cRay {  // guess
public:
    cRay(const cVector3& through);
    ~cRay();
    void GetPoint(cVector3* out, float distance);  // guess
    uint32 mData[8];
};

class cITSCamera : public cIGZUnknown {  // guess
};

class cITSViewer {  // guess
public:
    virtual void Viewer00();
    virtual void Viewer01();
    virtual void Viewer02();
    virtual cITSCamera* GetCamera3();  // guess
    virtual void Viewer04();
    virtual cITSCamera* GetCamera5();  // guess
    virtual cITSCamera* GetCamera6();  // guess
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
    virtual void App38();
    virtual void App39();
    virtual void App40();
    virtual void App41();
    virtual void App42();
    virtual void App43();
    virtual void App44();
    virtual void App45();
    virtual cITSViewer* GetViewer();  // guess
};
cITSApplication* GetApplication();

class cITSNHoodTerrain {  // guess
public:
    virtual void Terrain00();
    virtual void Terrain01();
    virtual void Terrain02();
    virtual void Terrain03();
    virtual void Terrain04();
    virtual void Terrain05();
    virtual void Terrain06();
    virtual void Terrain07();
    virtual void Terrain08();
    virtual void Terrain09();
    virtual void Terrain10();
    virtual void Terrain11();
    virtual void Terrain12();
    virtual void Terrain13();
    virtual void Terrain14();
    virtual void Terrain15();
    virtual void Terrain16();
    virtual void Terrain17();
    virtual void Terrain18();
    virtual void Terrain19();
    virtual void Terrain20();
    virtual void Terrain21();
    virtual void Terrain22();
    virtual void Terrain23();
    virtual void Terrain24();
    virtual void Terrain25();
    virtual void Terrain26();
    virtual void Terrain27();
    virtual void Terrain28();
    virtual void Terrain29();
    virtual void Terrain30();
    virtual void Terrain31();
    virtual void Terrain32();
    virtual void Terrain33();
    virtual void Terrain34();
    virtual void Terrain35();
    virtual void Terrain36();
    virtual void Terrain37();
    virtual void Terrain38();
    virtual void Terrain39();
    virtual void Terrain40();
    virtual void Terrain41();
    virtual void Terrain42();
    virtual void Terrain43();
    virtual void Terrain44();
    virtual void Terrain45();
    virtual void Terrain46();
    virtual void Terrain47();
    virtual void Terrain48();
    virtual void Terrain49();
    virtual void Terrain50();
    virtual void Terrain51();
    virtual void Terrain52();
    virtual void Terrain53();
    virtual void Terrain54();
    virtual void Terrain55();
    virtual void Terrain56();
    virtual void Terrain57();
    virtual void Terrain58();
    virtual void Terrain59();
    virtual void Terrain60();
    virtual void Terrain61();
    virtual void Terrain62();
    virtual void Terrain63();
    virtual void Terrain64();
    virtual void Terrain65();
    virtual void Terrain66();
    virtual void Terrain67();
    virtual void Terrain68();
    virtual void Terrain69();
    virtual void Terrain70();
    virtual void Terrain71();
    virtual void Terrain72();
    virtual void Terrain73();
    virtual void Terrain74();
    virtual void Terrain75();
    virtual void Terrain76();
    virtual void Terrain77();
    virtual void Terrain78();
    virtual void Terrain79();
    virtual void Terrain80();
    virtual void Terrain81();
    virtual void Terrain82();
    virtual void Terrain83();
    virtual void Terrain84();
    virtual void Terrain85();
    virtual void Terrain86();
    virtual void Terrain87();
    virtual void Terrain88();
    virtual void Terrain89();
    virtual void Terrain90();
    virtual void Terrain91();
    virtual cITSCamera* PickOccupant(float* distance, cITSCamera* camera, cRay* ray);  // guess
};

class cITSNHood {  // guess
public:
    virtual void NHood00();
    virtual void NHood01();
    virtual void NHood02();
    virtual void NHood03();
    virtual void NHood04();
    virtual void NHood05();
    virtual void NHood06();
    virtual void NHood07();
    virtual void NHood08();
    virtual void NHood09();
    virtual void NHood10();
    virtual void NHood11();
    virtual void NHood12();
    virtual void NHood13();
    virtual void NHood14();
    virtual void NHood15();
    virtual void NHood16();
    virtual void NHood17();
    virtual void NHood18();
    virtual void NHood19();
    virtual void NHood20();
    virtual cVector3 GetWorldPosition(int x, int y);  // guess
    virtual void NHood22();
    virtual void NHood23();
    virtual void NHood24();
    virtual void NHood25();
    virtual void NHood26();
    virtual void NHood27();
    virtual void NHood28();
    virtual void NHood29();
    virtual void NHood30();
    virtual void NHood31();
    virtual void NHood32();
    virtual void NHood33();
    virtual void NHood34();
    virtual cITSNHoodTerrain* GetTerrain();  // guess
};

class cIGZMessageTarget {  // guess
public:
    virtual void Target00();
    virtual void Target01();
    virtual void Target02();
    virtual void SendMessage(void* message);  // guess
};
cIGZMessageTarget* GetMessageTarget();

struct cNHoodMessage {  // guess
    uint32 mType;
    void* mData;
    uint32 mUnknown08;
    uint32 mUnknown0c;
};

struct cNHoodRectMessage {  // guess
    cNHoodRectMessage();
    uint32 mUnknown00;
    uint32 mValue;
    uint32 mId;
    cCellRect mRect;
    uint32 mUnknown1c[3];
    uint32 mResult;
};

class cTerrainMessageRegistration {
public:
    void Attach(class cIGZMessageTarget2* target, int flags);
    void RemoveAll(class cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cITSNeighborhoodTerrainSystem : public cIGZUnknown {  // guess
public:
    virtual void Sys03();
    virtual void Sys04();
    virtual void Sys05();
    virtual void Sys06();
    virtual void Sys07();
    virtual void Sys08();
    virtual void Sys09();
    virtual void Sys10();
    virtual void Sys11();
    virtual void Sys12();
    virtual void Sys13();
    virtual void Sys14();
    virtual void Sys15();
    virtual void Sys16();
    virtual void Sys17();
    virtual void Sys18();
    virtual void Sys19();
    virtual void Sys20();
    virtual void Sys21();
    virtual void Sys22();
    virtual void Sys23();
    virtual void Sys24();
    virtual void Sys25();
    virtual void Sys26();
    virtual void Sys27();
    virtual void Sys28();
    virtual void Sys29();
    virtual void Sys30();
    virtual void Sys31();
    virtual void Sys32();
    virtual void Sys33();
    virtual void Sys34();
    virtual void Sys35();
    virtual void Sys36();
    virtual void Sys37();
    virtual void Sys38();
    virtual void Sys39();
    virtual void Sys40();
    virtual void Sys41();
    virtual void Sys42();
    virtual void Sys43();
    virtual void Sys44();
    virtual void Sys45();
    virtual void Sys46();
    virtual void Sys47();
    virtual void Sys48();
    virtual void Sys49();
    virtual void Sys50();
    virtual void Sys51();
    virtual int GetSizeX();  // guess
    virtual int GetSizeY();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual cITSNeighborhoodTerrainSystem* GetTerrain();  // guess
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual cIGZUnknown* GetOccupantManager();  // guess
    virtual cIGZUnknown* GetLotManager();       // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual cIGZUnknown* GetState();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSPlacementPreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Remove();  // guess
};

class cITSProductTerrainPaint;  // guess
template <class T>
class tProductPtr {  // guess
public:
    tProductPtr& operator=(T* product);
    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args) = 0;
    virtual bool Shutdown() = 0;
    virtual void Tool06() = 0;
    virtual void Tool07() = 0;
    virtual void Tool08() = 0;
    virtual void Tool09() = 0;
    virtual bool KeyCommand(cIGZMessage2* message, bool handled) = 0;
    virtual void StateChange(uint32 state) = 0;
    virtual void Tool12() = 0;
    virtual void Tool13() = 0;
    virtual void Tool14() = 0;
    virtual uint32 GetID() = 0;
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual ~cTSNHoodUserToolBase();
    virtual bool MouseEvent(uint32 flags, uint32 type, const cRZPoint& point);
    virtual void Base18();
    virtual void ExpandCellRect(cCellRect& rect, int amount);                        // guess
    virtual void WorldToCell(const cRZ2DPointFloat32& position, int& x, int& y);     // guess
    virtual bool IsValidCell(uint32 x, uint32 y);                                    // guess
    virtual void ClampVertex(int& x, int& y);                                        // guess
    virtual bool GetLotAt(const cRZ2DPointFloat32& position, long& lotId);           // guess
    virtual bool GetLotInfoAt(const cRZ2DPointFloat32& position, long& lotId, cIGZString& name);  // guess
    virtual bool GetOccupantAt(const cRZ2DPointFloat32& position, cIGZUnknown*& occupant);        // guess
    virtual void SendRectMessage(uint32 id, const cCellRect& rect, uint32 value);       // guess
    virtual void RemoveRectMessage();                                                // guess
    virtual bool GetTerrainPosition(int x, int y, cRZ2DPointFloat32* out);           // guess

    void OnMouseDown(const cRZ2DPointFloat32& position);
    void OnMouseUp(const cRZ2DPointFloat32& position);
    void OnMouseMove(const cRZPoint& point, const cRZ2DPointFloat32& position);

    cITSNHood* mNeighborhood;  // guess
    uint32 mUnknown08[2];
    uint32 mMaxCellX;    // guess
    uint32 mMaxCellY;    // guess
    uint32 mMaxVertexX;  // guess
    uint32 mMaxVertexY;  // guess
    float mCellSize;     // guess
    uint32 mUnknown24[5];
    uint32 mRectMessage;  // guess
    cIGZUnknown* mLotManager3c;  // guess
    uint32 mUnknown40[14];
};

class cITSLot : public cIGZUnknown {  // guess
};

class cTSUserToolPlopNeighborhoodObject : public cTSNHoodUserToolBase {
public:
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolPlopNeighborhoodObject();

    void RotateOccupant(bool clockwise);            // guess
    void ResetToolState();                          // guess
    void SetHighlight(int highlight);               // guess
    void RestorePreExistingObjectState();           // guess
    void SetCatalogProduct(uint32 product);
    void InstantiateObjectForCatalogProduct();
    void DeleteNewObject();                         // guess
    void MarkOccupantStateChange(cIGZUnknown* occupant, int state);
    void SetOccupantRotation(float rotation, bool notify);
    void UpdateHighlight();

    bool mInitialized;  // guess
    bool mActive;       // guess
    float mWorldSizeX;  // guess
    float mWorldSizeY;  // guess
    float mRotation;    // guess
    uint32 mUnknown88[6];
    int mSizeX;  // guess
    int mSizeY;  // guess
    bool mHasOccupant;   // guess
    bool mUnknowna9;     // guess
    bool mIsExisting;    // guess
    uint32 mUnknownac[4];
    cTerrainMessageRegistration mRegistration;
    uint32 mUnknownc4;
    uint32 mUnknownc8;
    uint32 mUnknowncc[2];
    cRefHolder<cITSNeighborhoodTerrainSystem> mTerrain;  // guess
    cRefHolder<cIGZUnknown> mOccupantManager;            // guess
    cRefHolder<cIGZUnknown> mLotManager;                 // guess
    tProductPtr<cITSProductTerrainPaint> mProduct;       // guess
    cRefHolder<cIGZUnknown> mOccupant;                   // guess
    cRefHolder<cIGZUnknown> mMode;                       // guess
    cRefHolder<cITSPlacementPreview> mPreview;           // guess
};

// Not matching yet
bool cTSUserToolPlopNeighborhoodObject::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    bool handled = false;
    cRefHolder<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, standard.AsPPVoid()) && message->GetType() == 0xdf) {
        RotateOccupant(standard->GetData1() == 1);
        handled = true;
    }
    return handled;
}

// Not matching yet
bool cTSUserToolPlopNeighborhoodObject::Init(cIGZVariant* args) {
    cTSNHoodUserToolBase::Init(args);
    mOccupant = 0;
    mUnknownc8 = 0;
    mUnknownc4 = 0;
    mHasOccupant = false;
    mUnknowna9 = false;
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    mTerrain = system->GetTerrain();
    mSizeX = mTerrain->GetSizeX();
    mSizeY = mTerrain->GetSizeY();
    mWorldSizeX = mSizeX * 10.0f;
    mWorldSizeY = mSizeY * 10.0f;
    mMode = GetSimulatorMode()->GetState();
    mOccupantManager = system->GetOccupantManager();
    mLotManager = system->GetLotManager();
    SetHighlight(0);
    mProduct = 0;
    if (args) SetCatalogProduct(*args->GetValue());
    if (mProduct.mPtr) InstantiateObjectForCatalogProduct();
    mRegistration.Attach(this, 0);
    mInitialized = true;
    return true;
}

bool cTSUserToolPlopNeighborhoodObject::Shutdown() {
    if (mInitialized) {
        mRegistration.RemoveAll(this, 0);
        SetHighlight(0);
        if (mIsExisting) {
            RestorePreExistingObjectState();
            mOccupant = 0;
        }
        if (!mHasOccupant) mOccupant = 0;
        DeleteNewObject();
        if (mPreview) {
            mPreview->Remove();
            mPreview = 0;
        }
        mMode = 0;
        mOccupantManager = 0;
        mLotManager = 0;
        cTSNHoodUserToolBase::Shutdown();
        mInitialized = false;
    }
    return true;
}

// Not matching yet
bool cTSUserToolPlopNeighborhoodObject::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (message) {
        switch (message->GetType()) {
        case 0xecb3fb43:
            if (!mHasOccupant) return false;
            if (mIsExisting) MarkOccupantStateChange(mOccupant, 4);
            DeleteNewObject();
            break;
        case 0xacb3a629:
            if (!mOccupant || !mHasOccupant) return false;
            mRotation += static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetData1() > 0 ? 10.0f : -10.0f;
            if (mRotation < 0.0f)
                mRotation += 360.0f;
            else if (mRotation > 360.0f)
                mRotation -= 360.0f;
            SetOccupantRotation(mRotation, true);
            UpdateHighlight();
            break;
        case 0x8ca297e2:
            if (mIsExisting) RestorePreExistingObjectState();
            DeleteNewObject();
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}

void cTSUserToolPlopNeighborhoodObject::StateChange(uint32 state) {
    switch ((uint16)state) {
    case 2:
        mActive = true;
        break;
    case 1:
        mActive = false;
        break;
    }
}

uint32 cTSUserToolPlopNeighborhoodObject::GetID() {
    return 0x8c6582d2;
}

cTSUserToolPlopNeighborhoodObject::~cTSUserToolPlopNeighborhoodObject() {}

// Not matching yet
bool cTSNHoodUserToolBase::MouseEvent(uint32 flags, uint32 type, const cRZPoint& point) {
    cRZ2DPointFloat32 position;
    if (GetTerrainPosition(point.x, point.y, &position)) {
        switch (type) {
        case 5:
            OnMouseUp(position);
            return true;
        case 4:
            OnMouseDown(position);
            return true;
        case 3:
            OnMouseMove(point, position);
            return true;
        }
    }
    return false;
}

void cTSNHoodUserToolBase::ExpandCellRect(cCellRect& rect, int amount) {
    rect.left -= amount;
    rect.right += amount;
    rect.top -= amount;
    rect.bottom += amount;
    if (rect.left < 0) rect.left = 0;
    if (rect.top < 0) rect.top = 0;
    if (rect.right > mMaxVertexX) rect.right = mMaxVertexX;
    if (rect.bottom > mMaxVertexY) rect.bottom = mMaxVertexY;
}

__forceinline int FastFloor(float value) {
    union {
        float f;
        int i;
    } u;
    u.f = (value - 0.5f) + 12582912.0f;
    int result = u.i + 0xb4c00000;
    if ((float)(result + 1) == value) result++;
    return result;
}

void cTSNHoodUserToolBase::WorldToCell(const cRZ2DPointFloat32& position, int& x, int& y) {
    x = FastFloor(position.x / mCellSize);
    y = FastFloor(position.y / mCellSize);
}

bool cTSNHoodUserToolBase::IsValidCell(uint32 x, uint32 y) {
    return x <= mMaxCellX && y <= mMaxCellY;
}

void cTSNHoodUserToolBase::ClampVertex(int& x, int& y) {
    if (x < 0) x = 0;
    if (y < 0) y = 0;
    if (x > mMaxVertexX) x = mMaxVertexX;
    if (y > mMaxVertexY) y = mMaxVertexY;
}

bool cTSNHoodUserToolBase::GetLotAt(const cRZ2DPointFloat32& position, long& lotId) {
    cRZString name;
    return GetLotInfoAt(position, lotId, name);
}

void cTSNHoodUserToolBase::SendRectMessage(uint32 id, const cCellRect& rect, uint32 value) {
    cNHoodRectMessage data;
    data.mId = id;
    data.mRect = rect;
    data.mValue = value;
    cIGZMessageTarget* target = GetMessageTarget();
    cNHoodMessage message;
    message.mUnknown08 = 0;
    message.mData = &data;
    message.mUnknown0c = 0;
    message.mType = 0x22c010d0;
    target->SendMessage(&message);
    mRectMessage = data.mResult;
}

void cTSNHoodUserToolBase::RemoveRectMessage() {
    if (mRectMessage) {
        cIGZMessageTarget* target = GetMessageTarget();
        cNHoodMessage message;
        message.mData = (void*)mRectMessage;
        message.mType = 0x22c010d2;
        message.mUnknown08 = 0;
        message.mUnknown0c = 0;
        target->SendMessage(&message);
        mRectMessage = 0;
    }
}

// Not matching yet
bool cTSNHoodUserToolBase::GetTerrainPosition(int x, int y, cRZ2DPointFloat32* out) {
    if (mNeighborhood && mNeighborhood->GetTerrain()) {
        cRay ray(mNeighborhood->GetWorldPosition(x, y));
        cRefHolder<cITSCamera> camera(GetApplication()->GetViewer()->GetCamera5());
        cITSNHoodTerrain* terrain = mNeighborhood->GetTerrain();
        float distance = FLT_MAX;
        if (terrain->PickOccupant(&distance, camera, &ray)) {
            cVector3 point;
            ray.GetPoint(&point, distance);
            out->x = point.x;
            out->y = point.y;
            return true;
        }
    }
    return false;
}
