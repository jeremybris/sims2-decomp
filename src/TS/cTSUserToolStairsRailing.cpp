// cTSUserToolStairsRailing: the build tool that changes the railings of stairs.
#include "IGZUnknown.h"

struct cRZPoint {
    int x, y;
};

struct cVector3 {  // guess
    float x, y, z;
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
        return (void**)&mPtr;
    }
    T* mPtr;
};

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

bool IsToolPaused();
extern uint32 kStairsRailingSound;  // guess

class cITSStairsObject {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
#define V(n) virtual void Object##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34)
    V(35) V(36) V(37) V(38) V(39) V(40) V(41)
    virtual void GetPosition(cVector3* out);  // guess
    virtual int GetRotation();                // guess
    V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75)
    V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(90) V(91)
    V(92) V(93) V(94) V(95) V(96) V(97)
    virtual int GetType();  // guess
};

class cITSPickedOccupant {  // guess
public:
#define W(n) virtual void Occupant##n();
    W(00) W(01) W(02) W(03) W(04) W(05) W(06) W(07) W(08) W(09) W(10) W(11) W(12) W(13) W(14) W(15)
    W(16) W(17) W(18) W(19) W(20) W(21) W(22) W(23) W(24) W(25) W(26) W(27) W(28) W(29) W(30) W(31)
    W(32) W(33) W(34) W(35) W(36) W(37) W(38) W(39) W(40) W(41) W(42) W(43) W(44) W(45) W(46) W(47)
    W(48) W(49) W(50) W(51) W(52) W(53) W(54) W(55) W(56) W(57) W(58) W(59) W(60) W(61) W(62) W(63)
    W(64) W(65) W(66) W(67) W(68) W(69) W(70) W(71) W(72) W(73) W(74) W(75) W(76) W(77) W(78) W(79)
    W(80) W(81) W(82) W(83) W(84) W(85) W(86) W(87) W(88) W(89) W(90) W(91) W(92) W(93) W(94) W(95)
    W(96) W(97) W(98) W(99) W(100) W(101) W(102) W(103) W(104) W(105) W(106) W(107) W(108) W(109)
    W(110) W(111) W(112) W(113) W(114) W(115) W(116) W(117) W(118) W(119)
    virtual cITSStairsObject* GetObject();  // guess
};

class cITSRailingRenderer : public cIGZUnknown {  // guess
public:
    virtual void Renderer03();
    virtual void Shutdown();  // guess
    virtual void Renderer05();
    virtual void Renderer06();
    virtual void Renderer07();
    virtual void Refresh();  // guess
    virtual void Renderer09();
    virtual void Renderer10();
    virtual void Renderer11();
    virtual void Renderer12();
    virtual int GetCost();  // guess

    int GetItemCount();  // guess
};

class cITSCatalogProduct {  // guess
public:
#define P(n) virtual void Product##n();
    P(00) P(01) P(02) P(03) P(04) P(05) P(06) P(07) P(08) P(09) P(10) P(11) P(12) P(13) P(14) P(15)
    P(16) P(17) P(18) P(19)
    virtual int GetValue();  // guess
};

class cITSCatalogEntry : public virtual cIGZUnknown, public virtual cITSCatalogProduct {  // guess
public:
    virtual void Entry00();  // guess
};

class cITSCatalog {  // guess
public:
    P(100) P(101) P(102) P(103) P(104) P(105) P(106) P(107) P(108) P(109) P(110) P(111) P(112) P(113)
    P(114) P(115) P(116) P(117) P(118) P(119) P(120) P(121) P(122) P(123) P(124) P(125) P(126) P(127)
    P(128) P(129) P(130) P(131) P(132) P(133) P(134) P(135) P(136) P(137) P(138) P(139) P(140) P(141)
    P(142) P(143) P(144) P(145) P(146) P(147) P(148) P(149) P(150) P(151) P(152) P(153) P(154) P(155)
    P(156) P(157) P(158) P(159) P(160) P(161) P(162) P(163) P(164) P(165) P(166) P(167) P(168) P(169)
    P(170) P(171) P(172) P(173) P(174) P(175) P(176)
    virtual cITSCatalogEntry* GetEntry(uint32 id);  // guess
};

class cITSNeighborhoodSystem {
public:
    P(200) P(201) P(202) P(203) P(204) P(205) P(206) P(207) P(208) P(209) P(210) P(211) P(212) P(213)
    P(214) P(215)
    virtual cITSCatalog* GetCatalog();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSUserToolHost {  // guess
public:
    P(300) P(301) P(302) P(303) P(304) P(305) P(306) P(307) P(308) P(309) P(310) P(311) P(312) P(313)
    P(314) P(315) P(316)
    virtual void SetCursorMode(int mode);  // guess
    P(318) P(319)
    virtual int GetCursorMode(int unknown);  // guess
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
    P(17) P(18) P(19) P(20) P(21) P(22) P(23) P(24) P(25) P(26) P(27) P(28) P(29) P(30) P(31) P(32)
    P(33) P(34) P(35) P(36) P(37)

    void HideCursorA();              // guess
    cIClassFactory* GetService();    // guess
    bool CheckToolState(int value);  // guess
    void SetToolState(int value);    // guess
    void SetPlacementMode(int mode);  // guess

    cTSUserToolHost* mHost;  // guess
    uint32 mUnknown08[5];
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    P(38) P(39) P(40) P(41)
    virtual void OnAnyMouseEvent(uint32 flags, const cRZPoint& point);
    virtual void OnButtonDown(const cRZPoint& point);
    virtual void OnButtonUp(const cRZPoint& point);
    virtual void OnMove(const cRZPoint& point);
    P(46) P(47) P(48)
    virtual void Deactivate();      // guess
    virtual void AbortOperation();  // guess

    uint32 mUnknown1C[4];
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    cTSUserToolBuyBuild();
    virtual ~cTSUserToolBuyBuild();
    virtual bool Init(cIGZVariant* args);
    virtual void OnButtonDown(const cRZPoint& point);
    virtual void OnButtonUp(const cRZPoint& point);
    virtual void BuyBuild51();  // guess
    virtual cITSPickedOccupant* PickOccupant(cRZPoint point, cVector3* position, int unknown);  // guess
    virtual void AddUndoItem(cIGZUnknown* item);                                                // guess
    virtual void SetCursorState(int value);                                                     // guess

    uint32 mUnknown30[9];
};

class cTSUserToolStairsRailing : public cTSUserToolBuyBuild {
public:
    cTSUserToolStairsRailing();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void StateChange(uint32 state);
    virtual uint32 GetID();
    virtual ~cTSUserToolStairsRailing() throw();
    virtual void OnAnyMouseEvent(uint32 flags, const cRZPoint& point);
    virtual void OnButtonDown(const cRZPoint& point);
    virtual void OnButtonUp(const cRZPoint& point);
    virtual void OnMove(const cRZPoint& point);
    virtual void Deactivate();
    virtual void AbortOperation();

    void Update();
    void ChangeRailings();
    static bool IsOnPickedSide(cITSStairsObject* object, const cVector3& point);  // guess

    int mMode;                               // guess
    cRefSlot<cITSRailingRenderer> mRenderer;  // guess
    cRefSlot<cITSStairsObject> mSelected;     // guess
    bool mbSide;                             // guess
    int mCatalogValue;                       // guess
    int mCursorMode;                         // guess
};

cTSUserToolStairsRailing::cTSUserToolStairsRailing() : mMode(0), mbSide(true), mCatalogValue(0) {
    SetPlacementMode(1);
}

// Not matching yet
cTSUserToolStairsRailing::~cTSUserToolStairsRailing() throw() {}

uint32 cTSUserToolStairsRailing::GetID() {
    return 0x2c7bf690;
}

bool cTSUserToolStairsRailing::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    if (!mRenderer) {
        cIClassFactory* factory = GetService();
        factory->CreateInstance(0xcc7bf92a, mRenderer.AsPPVoid());
    }
    cITSCatalogEntry* entry = GetNeighborhoodSystem()->GetCatalog()->GetEntry(0x2c7bf690);
    if (entry) mCatalogValue = entry->GetValue();
    mCursorMode = mHost->GetCursorMode(0);
    mHost->SetCursorMode(0x3a);
    return true;
}

bool cTSUserToolStairsRailing::Shutdown() {
    if (mRenderer) {
        mRenderer->Shutdown();
        mRenderer = 0;
    }
    if (mSelected) mSelected = 0;
    mHost->SetCursorMode(mCursorMode);
    return true;
}

void cTSUserToolStairsRailing::StateChange(uint32 state) {
    switch (static_cast<uint16>(state)) {
        case 4:
        case 2:
            mMode = 1;
            break;
        case 3:
        case 1:
            mMode = 0;
            break;
    }
    mRenderer->Refresh();
}

// Not matching yet
void cTSUserToolStairsRailing::OnAnyMouseEvent(uint32 flags, const cRZPoint& point) {
    if (flags != 6) {
        HideCursorA();
        mSelected = 0;
        cVector3 position;
        cITSPickedOccupant* picked = PickOccupant(point, &position, 0);
        if (!picked) return;
        cITSStairsObject* object = picked->GetObject();
        if (!object) return;
        int type = object->GetType();
        if (type == 0xb || type == 0xc || type == 0xa) {
            mSelected = object;
            bool side = IsOnPickedSide(object, position);
            if (type == 0xa)
                mbSide = !side;
            else
                mbSide = side;
        }
    }
}

bool cTSUserToolStairsRailing::IsOnPickedSide(cITSStairsObject* object, const cVector3& point) {
    int rotation = object->GetRotation();
    cVector3 position;
    object->GetPosition(&position);
    switch (rotation) {
        case 0:
            return position.x > point.x;
        case 2:
            return position.y > point.y;
        case 4:
            return point.x >= position.x;
        case 6:
            return point.y >= position.y;
    }
    return true;
}

void cTSUserToolStairsRailing::OnButtonDown(const cRZPoint& point) {
    cTSUserToolBuyBuild::OnButtonDown(point);
    Update();
}

void cTSUserToolStairsRailing::OnButtonUp(const cRZPoint& point) {
    cTSUserToolBuyBuild::OnButtonUp(point);
    if (mRenderer && mRenderer->GetItemCount() > 0) {
        if (CheckToolState(mRenderer->GetCost())) {
            AddUndoItem(mRenderer);
            mRenderer = 0;
            if (GetSound()) GetSound()->Play(1, kStairsRailingSound, 0, 0, 0);
            cIClassFactory* factory = GetService();
            factory->CreateInstance(0xcc7bf92a, mRenderer.AsPPVoid());
        } else {
            SetCursorState(0);
            mRenderer->Refresh();
        }
    }
}

void cTSUserToolStairsRailing::OnMove(const cRZPoint& point) {
    if (!IsToolPaused()) Update();
}

void cTSUserToolStairsRailing::Update() {
    mRenderer->Refresh();
    ChangeRailings();
    if (mSelected) SetToolState(mRenderer->GetCost());
}

void cTSUserToolStairsRailing::Deactivate() {
    if (mRenderer) mRenderer->Refresh();
    if (mSelected) mSelected = 0;
    HideCursorA();
}

void cTSUserToolStairsRailing::AbortOperation() {
    if (mRenderer) mRenderer->Refresh();
}
