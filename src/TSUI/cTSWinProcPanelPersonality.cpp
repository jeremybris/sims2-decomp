// cTSWinProcPanelPersonality: the personality sub-panel of the control panel.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasValue();  // guess
    virtual int GetData1();   // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];                                         // guess
};

class cTSWantMessage : public cIGZUnknown {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();  // guess
    virtual void Want04();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();  // guess
    virtual void Want07();  // guess
    virtual void Want08();  // guess
    virtual void Want09();  // guess
    virtual void Want10();  // guess
    virtual void SetValue(bool value);  // guess
    virtual void Want12();  // guess
    virtual void Want13();  // guess
    virtual void Want14();  // guess
    virtual void Want15();  // guess
    virtual void SetData(long data);  // guess
    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();  // guess
    virtual void Server01();  // guess
    virtual void Server02();  // guess
    virtual void Server03();  // guess
    virtual void Post(cTSWantMessage* message, void* target);              // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};

cTSMessageServer* GetMessageServer();

// Holds one reference for as long as it lives.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Invalidate();  // guess
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();  // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];                                  // guess
};

class cITSNeighbor {  // guess
public:
#define SLOT(n) virtual void Neighbor##n();
    SLOT(00) SLOT(01) SLOT(02) SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07) SLOT(08) SLOT(09)
    SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19)
    SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29)
    SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39)
    SLOT(40) SLOT(41) SLOT(42) SLOT(43) SLOT(44) SLOT(45) SLOT(46)
    virtual short GetID();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07)
#undef SLOT
    virtual cITSNeighbor* GetNeighbor();  // guess
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSHouse {  // guess
public:
    virtual void House00();  // guess
    virtual void House01();  // guess
    virtual void House02();  // guess
    virtual void House03();  // guess
    virtual void House04();  // guess
    virtual void House05();  // guess
    virtual void House06();  // guess
    virtual void House07();  // guess
    virtual void House08();  // guess
    virtual cITSPerson* GetSelectedPerson();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
#define SLOT(n) virtual void System##n();
    SLOT(00) SLOT(01) SLOT(02) SLOT(03) SLOT(04) SLOT(05) SLOT(06) SLOT(07) SLOT(08) SLOT(09)
    SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14)
#undef SLOT
    virtual cITSHouse* GetHouse();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSAnimation {  // guess
public:
    virtual void Animation00();
    virtual void Animation01();
    virtual void Animation02();
    virtual void Animation03();
    virtual void Stop();  // guess
};

class cITSAnimationOwner : public cIGZUnknown {  // guess
public:
    virtual cITSAnimation* GetAnimation();  // guess
};

class cTSTraitBars {  // guess
public:
    void Init();  // guess
};

class cITSWinProcPanelPersonality : public cIGZUnknown {};  // guess

class cTSWinProcPanelPersonality : public cTSWinProcUCPSubPanel,
                                   public cITSWinProcPanelPersonality,
                                   public cIGZMessageTarget2 {
public:
    cTSWinProcPanelPersonality();
    virtual ~cTSWinProcPanelPersonality();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual bool DoMessage(cIGZMessage2* message);

    bool onSelectedPersonChanged();             // guess
    bool onSelectedPersonPersonalityChanged();  // guess
    void onSelectedPersonFitnessChanged();      // guess
    void RefreshBio();                          // guess
    void ShowBioPopup();                        // guess
    void HideBioPopup();                        // guess

    cUIDragHelper mDragHelper;                      // guess
    cTSMessageRegistration mRegistration;           // guess
    cRZAutoRefCount<cIGZWin> mBarWindows[5];        // guess
    cRZAutoRefCount<cIGZWin> mBarLabels[5];         // guess
    cRZAutoRefCount<cIGZUnknown> mPreview;          // guess
    cWinPtr<cITSPerson> mPerson;                    // guess
    cRZAutoRefCount<cITSAnimationOwner> mFirstBar;   // guess
    cRZAutoRefCount<cITSAnimationOwner> mSecondBar;  // guess
    cTSTraitBars mTraitBars;                         // guess
    uint32 mUnknown68[116];                          // guess
};

cTSWinProcPanelPersonality::cTSWinProcPanelPersonality() {}  // guess

cTSWinProcPanelPersonality::~cTSWinProcPanelPersonality() {}  // guess

bool cTSWinProcPanelPersonality::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x67e17d05:
        *out = static_cast<cITSWinProcPanelPersonality*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcPanelPersonality::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window)) {
        switch (message.mType) {
        case 0x2c43a897:
            onSelectedPersonPersonalityChanged();
            return true;
        case 0x4e1797d2:
            onSelectedPersonFitnessChanged();
            return true;
        case 0xbabfaa73:
            onSelectedPersonPersonalityChanged();
            return true;
        }
    }
    return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
}

bool cTSWinProcPanelPersonality::Shutdown(cIGZWin* window, cGZMessage& message) {
    mPreview = 0;
    mPerson = 0;
    for (int i = 0; i < 5; i++) {
        mBarWindows[i] = 0;
        mBarLabels[i] = 0;
    }
    if (mFirstBar) {
        mFirstBar->GetAnimation()->Stop();
        mFirstBar = 0;
    }
    if (mSecondBar) {
        mSecondBar->GetAnimation()->Stop();
        mSecondBar = 0;
    }
    mDragHelper.Detach(0, window);
    mRegistration.Unregister(this, 0);
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelPersonality::onSelectedPersonChanged() {
    cITSNeighborhoodSystem* neighborhood = GetNeighborhoodSystem();
    if (neighborhood) {
        cITSHouse* house = neighborhood->GetHouse();
        if (house) mPerson = house->GetSelectedPerson();
    }
    onSelectedPersonPersonalityChanged();
    onSelectedPersonFitnessChanged();
    RefreshBio();
    return true;
}

bool cTSWinProcPanelPersonality::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x2c43a897:
        return onSelectedPersonPersonalityChanged();
    case 0x287259f6:
        switch (message.mData2) {
        case 0x100e:
            ShowBioPopup();
            return true;
        case 0x100d:
            HideBioPopup();
            return true;
        }
        break;
    }
    return false;
}

void cTSWinProcPanelPersonality::RefreshPanel() {
    onSelectedPersonChanged();
}

bool cTSWinProcPanelPersonality::DoMessage(cIGZMessage2* message) {
    if (CheckOwnerTree((cITSCatalogOwner*)GetWin()) && message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj()) &&
            standard->GetType() == 0x82) {
            if (mPerson && mPerson->GetNeighbor()->GetID() == standard->GetData1()) mPerson = 0;
            return true;
        }
    }
    return false;
}
