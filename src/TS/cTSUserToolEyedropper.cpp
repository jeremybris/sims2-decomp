// cTSUserToolEyedropper: the tool that picks up the object, wallpaper or floor under the cursor.
#include "cRZString.h"
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cVector3 { float x, y, z; };  // guess
struct cRZPoint { int x, y; };

class cTSUserToolHost {  // guess
public:
#define V(n) virtual void Host##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18)
#undef V
    virtual void SetToolTipEnabled(int enabled);  // guess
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
    operator T*() const { return mPtr; }
    T* mPtr;
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr& operator=(T* p);
    ~tProductPtr();
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSObject;
class cITSObjectSelector {  // guess
public:
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
    virtual class cITSObjectDefinition* GetDefinition();  // guess
#define V(n) virtual void S##n();
    V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20)
    V(21) V(22) V(23) V(24) V(25) V(26) V(27)
#undef V
    virtual int GetGUID();  // guess
};
class cITSObjectDefinition {  // guess
public:
    virtual void D00(); virtual void D01(); virtual void D02();
    virtual int GetAttribute(int index);  // guess
};
class cITSObjectModule {  // guess
public:
#define V(n) virtual void M##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26)
#undef V
    virtual cITSObjectSelector* GetSelector();  // guess
};
class cITSObject {  // guess
public:
#define V(n) virtual void O##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
    V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47)
    V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60)
    virtual cITSObjectModule* GetModule();  // guess
    V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77)
    V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93)
    V(94) V(95) V(96) V(97)
#undef V
    virtual int GetType();  // guess
};
class cITSThumbnailAnimator : public cIGZUnknown {  // guess
public:
#define V(n) virtual void A##n();
    V(003) V(004) V(005) V(006) V(007) V(008) V(009) V(010) V(011) V(012) V(013) V(014) V(015) V(016)
    V(017) V(018) V(019) V(020) V(021) V(022) V(023) V(024) V(025) V(026) V(027) V(028) V(029) V(030)
    V(031) V(032) V(033) V(034) V(035) V(036) V(037) V(038) V(039) V(040) V(041) V(042) V(043) V(044)
    V(045) V(046) V(047) V(048) V(049) V(050) V(051) V(052) V(053) V(054) V(055) V(056) V(057) V(058)
    V(059) V(060) V(061) V(062) V(063) V(064) V(065) V(066) V(067) V(068) V(069) V(070) V(071) V(072)
    V(073) V(074) V(075) V(076) V(077) V(078) V(079) V(080) V(081) V(082) V(083) V(084) V(085) V(086)
    V(087) V(088) V(089) V(090) V(091) V(092) V(093) V(094) V(095) V(096) V(097) V(098) V(099) V(100)
    V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109) V(110) V(111) V(112) V(113) V(114)
    V(115) V(116) V(117) V(118) V(119)
#undef V
    virtual cITSObject* GetObject();  // guess
};

bool IsElevatorObject(cITSObject* object);
bool IsStairsObject(cITSObject* object, bool value);  // guess

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
#define V(n) virtual void Msg##n();
    V(03) V(04)
    virtual void SetType(uint32 type);  // guess
    V(06) V(07) V(08) V(09) V(10)
    virtual void SetToolID(uint32 id);  // guess
    V(12) V(13) V(14) V(15)
    virtual void SetData(int value);  // guess
    virtual void SetExtra(int value);  // guess
    V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
    virtual void SetObject(cITSObject* object);  // guess
#undef V
    int mData[10];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02(); virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

class cITSProductRoot {  // guess
public:
    virtual void Root00();
};
class cITSProductInfo {  // guess
public:
#define V(n) virtual void Info##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17)
#undef V
    virtual const char* GetName();  // guess
};
class cITSCatalogProduct : public virtual cITSProductRoot, public virtual cITSProductInfo {  // guess
public:
    virtual void Product00();
};

class cITSProductCatalog {  // guess
public:
#define V(n) virtual void Catalog##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13)
    virtual cITSCatalogProduct* ObjectProduct(cITSObjectSelector* selector);  // guess
    V(15) V(16) V(17) V(18)
    virtual cITSCatalogProduct* WallProduct(int id);  // guess
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35)
    V(36) V(37) V(38) V(39) V(40) V(41)
    virtual cITSCatalogProduct* PatternProduct(int kind, int id, int flags);  // guess
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58)
    V(59) V(60)
#undef V
    virtual cITSCatalogProduct* AwningProduct(int id);  // guess
};
class cITSNeighborhoodSystem {  // guess
public:
#define V(n) virtual void System##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
#undef V
    virtual cITSProductCatalog* GetCatalog();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

extern const uint32 kEyedropperTipColor;  // guess

class cTSUserToolEyedropper : public cTSUserToolBuyBuild {
public:
    cTSUserToolEyedropper();
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolEyedropper();
    virtual void CallHost19();
    virtual void OnButtonDown(const cRZPoint& point);
    virtual void OnButtonUp(const cRZPoint& point);
    virtual void OnButtonMove(const cRZPoint& point);
    virtual void Activate();
    virtual void Deactivate();
    virtual void UpdateEll(long x, long y);  // guess
    virtual void DisplayInfo();              // guess
    virtual void Eyedropper57();
    virtual void Eyedropper58();
    virtual uint32 GetToolCursor();  // guess

    void ClearHighlight();       // guess
    void PickAt(long x, long y); // guess
    void ShowHighlight();        // guess

    int mMode;           // guess
    bool mbDragging;     // guess
    bool mbShowInfo;     // guess
    int mPickedType;     // guess
    int mWallPattern;    // guess
    int mFloorPattern;   // guess
    uint32 mUnknown64[13];
    int mWallProduct;    // guess
    int mAwningProduct;  // guess
    tProductPtr<cITSThumbnailAnimator> mAnimator;  // guess
    uint32 mUnknownA4;
};

cTSUserToolEyedropper::cTSUserToolEyedropper() {}  // guess

void cTSUserToolEyedropper::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
    case 4:
    case 3:
        mMode = 0;
        break;
    case 2:
    case 1:
        mMode = 1;
        break;
    }
}

uint32 cTSUserToolEyedropper::GetID() {
    return 0x4c4dc78f;
}

void cTSUserToolEyedropper::CallHost19() {
    if (mHost) {
        mHost->SetToolTipEnabled(1);
        SetToolHelp(GetToolCursor());
    }
}

void cTSUserToolEyedropper::OnButtonDown(const cRZPoint& point) {
    cTSUserToolBuyBuild::OnButtonDown(point);
    UpdateEll(point.x, point.y);
    if (mbDragging) SetToolHelp(GetToolCursor());
}

// Not matching yet
void cTSUserToolEyedropper::OnButtonUp(const cRZPoint& point) {
    cTSUserToolBuyBuild::OnButtonUp(point);
    UpdateEll(point.x, point.y);
    if (mbDragging) {
        cRefHolder<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0xac4dffc4);
        switch (mPickedType) {
        case 1:
        case 2: {
            int pattern = mWallPattern;
            message->SetToolID(0x897ccf8f);
            message->SetExtra(pattern);
            break;
        }
        case 3: {
            int pattern = mFloorPattern;
            message->SetToolID(0x49876dc3);
            message->SetExtra(pattern);
            break;
        }
        case 4: {
            cITSObject* object = mAnimator->GetObject();
            cITSObjectSelector* selector = object->GetModule()->GetSelector();
            int guid = selector->GetDefinition()->GetAttribute(0xcf);
            if (!guid) guid = selector->GetGUID();
            if (IsElevatorObject(object))
                message->SetToolID(0xf02c1336);
            else if (IsStairsObject(object, false))
                message->SetToolID(0x2b607fe7);
            else if (object->GetType() == 11 || object->GetType() == 12)
                message->SetToolID(0xcb33f9eb);
            else
                message->SetToolID(0x492def1c);
            message->SetData(guid);
            message->SetObject(object);
            break;
        }
        case 5:
            message->SetToolID(0xa9e3b32b);
            message->SetData(mWallProduct);
            break;
        case 6:
            message->SetToolID(0xf03ab5b6);
            message->SetData(mAwningProduct);
            break;
        }
        ClearHighlight();
        GetMessageServer()->Post(message, 0);
        SetToolHelp(GetToolCursor());
        mbDragging = false;
    }
}

// Not matching yet
void cTSUserToolEyedropper::OnButtonMove(const cRZPoint& point) {
    UpdateEll(point.x, point.y);
    if (!mbDragging || !IsPaused()) SetToolHelp(GetToolCursor());
}

void cTSUserToolEyedropper::Activate() {
    if (mHost) {
        ClearHighlight();
        mAnimator = 0;
        mHost->SetToolTipEnabled(0);
        mbDragging = false;
        SetToolHelp(1);
    }
}

void cTSUserToolEyedropper::Deactivate() {
    Activate();
    cRefHolder<cTSWantMessage> message(new cTSWantMessage);
    if (message) {
        message->SetType(0xac4dffc4);
        message->SetToolID(0x492def1c);
        message->SetData(0);
        GetMessageServer()->Post(message, 0);
    }
}

void cTSUserToolEyedropper::UpdateEll(long x, long y) {
    if (!mAnimator) ClearHighlight();
    PickAt(x, y);
    ShowHighlight();
    DisplayInfo();
}

// Not matching yet
void cTSUserToolEyedropper::DisplayInfo() {
    if (mbShowInfo) {
        CallHost37();
        if (mbDragging) {
            cRZString name;
            cITSProductCatalog* catalog = GetNeighborhoodSystem()->GetCatalog();
            if (catalog) {
                cITSCatalogProduct* product = 0;
                switch (mPickedType) {
                case 6:
                    product = catalog->AwningProduct(mAwningProduct);
                    break;
                case 5:
                    product = catalog->WallProduct(mWallProduct);
                    break;
                case 4: {
                    cITSObjectSelector* selector = mAnimator->GetObject()->GetModule()->GetSelector();
                    product = catalog->ObjectProduct(selector);
                    break;
                }
                case 3:
                    product = catalog->PatternProduct(0, mFloorPattern, 1);
                    break;
                case 2:
                case 1:
                    product = catalog->PatternProduct(1, mWallPattern, 1);
                    break;
                }
                cITSProductInfo* info = product;
                if (info && info->GetName()) name.FromChar(info->GetName());
            }
            if (name.Strlen()) ShowToolTip(&name, kEyedropperTipColor);
        }
    }
}
