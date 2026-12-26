// cTSWinProcUCP: the control panel window.
#include <stddef.h>
#include <string>
#include "cRZAutoRefCount.h"

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cRZAllocString;  // guess

class cRZSettingKey : public cRZAllocString {  // guess
public:
    cRZSettingKey(const char* name);
};

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

struct cRZRect;
class cIGZMessage2;

class cIGZWin : public cIGZUnknown {  // guess
public:
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);  // guess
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

class cITSWinProcUCP : public cIGZUnknown {  // guess
public:
    virtual void UCP03();  // guess
    virtual void UCP04();  // guess
    virtual bool Deactivate();                   // guess
    virtual cIGZWin* GetCachedWindow(uint32 id);  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();  // guess
    virtual void Panel04();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void Panel07();
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();  // guess
};

class cUCPPanelA {  // guess
public:
    virtual void A00();
    virtual void A01();
    virtual void A02();
    virtual void A03();
    virtual cIGZWin* GetWin();  // guess
};

class cUCPPanelB {  // guess
public:
    virtual void B00();
    virtual void B01();
    virtual void B02();
    virtual void B03();
    virtual void B04();
    virtual void B05();
    virtual cIGZWin* GetWin();  // guess
};

class cUCPVisible : public cIGZUnknown {  // guess
public:
    virtual void SetVisible(bool visible);  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    char pad4[0x28];
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

// Owning pointer constructed from a new object.
template <class T>
class cAutoRef {
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSNeighborhood {  // guess
public:
    virtual void N00();
    virtual void N01();
    virtual void N02();
    virtual void N03();
    virtual void N04();
    virtual void N05();
    virtual void N06();
    virtual void N07();
    virtual void N08();
    virtual void* GetLot();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void S00();
    virtual void S01();
    virtual void S02();
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual cITSNeighborhood* GetCurrentNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cVariantBool {  // guess
public:
    cVariantBool() : mValue(false) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

class cITSPreferences {  // guess
public:
    virtual void Prefs00();
    virtual void Prefs01();
    virtual void Prefs02();
    virtual void Prefs03();
    virtual void Prefs04();
    virtual void Prefs05();
    virtual void Prefs06();
    virtual void Prefs07();
    virtual void Prefs08();
    virtual bool GetValue(const cRZAllocString& name, cVariantBool& value);  // guess
};

class cITSSettingsServer {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual cITSPreferences* GetPreferences();  // guess
};

class cServiceRef {
public:
    void Release();
};
class cCatalogServerRef : public cServiceRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cITSSettingsServer* mPtr;
};
class cCatalogPrefsRef : public cServiceRef {  // guess
public:
    cCatalogPrefsRef();
    ~cCatalogPrefsRef();
    cIGZUnknown* mPtr;
};

void AlignWindow(cIGZWin* window, cIGZWin* other, uint32 flags);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess
bool IsBuildLocked();                                             // guess

class cTSWinProcUCP : public cRZWinProc4, public cITSWinProcUCP, public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcUCP();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void UpdateCeilingsButton();  // guess

    virtual bool Deactivate();
    virtual cIGZWin* GetCachedWindow(uint32 id);

    void onSelectedPersonChanged();                                        // guess
    void onSelectableSimsChanged();                                        // guess
    void onFundsChanged();                                                 // guess
    bool onBtnDepressionChanged(cIGZWin* window, const cGZMessage& message);  // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);       // guess
    bool onLevelChanged();                                                 // guess
    bool onWallChanged();                                                  // guess
    bool onModeChanged();                                                  // guess

    cITSWinProcUCPSubPanel* mPanels[6];  // guess
    uint32 m28[2];                       // guess
    cUCPPanelA* mPanelA;                 // guess
    cUCPPanelA* mPanelC;                 // guess
    uint32 m38;                          // guess
    cUCPPanelB* mPanelB;                 // guess
    char pad40[0x1c];                    // guess
    cIGZWin* mWindow;                    // guess
    char pad58[8];                       // guess
    int mMode;                           // guess
    uint32 m64;                          // guess
    bool mbCeilings;                     // guess
    char pad69[3];
};

cTSWinProcUCP::~cTSWinProcUCP() {}  // guess

bool cTSWinProcUCP::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x22e85d8e:
        *out = static_cast<cRZWinProc4*>(this);
        static_cast<cRZWinProc4*>(this)->AddRef();
        return true;
    case 1:
    case 0x17d5d3d7:
        *out = static_cast<cITSWinProcUCP*>(this);
        static_cast<cRZWinProc4*>(this)->AddRef();
        return true;
    default:
        return false;
    }
}

bool cTSWinProcUCP::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.m0) {
    case 0x5ab4fe71:
        onSelectedPersonChanged();
        return true;
    case 0xed7f9ece:
        onSelectableSimsChanged();
        return true;
    case 0xfabce39a:
        onFundsChanged();
        return true;
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    }
}

bool cTSWinProcUCP::onUserAreaChanged(cIGZWin* window, const cRZRect& area) {
    if (mWindow) {
        for (int i = 0; i < 6; i++) {
            if (mPanels[i] && mPanels[i]->GetWin()) AlignWindow(mPanels[i]->GetWin(), mWindow, 0xaaaa);
        }
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0x8dde6e6f);
        GetMessageServer()->Post(want, 0);
    }
    return true;
}

bool cTSWinProcUCP::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.type) {
    default:
        return false;
    case 0x8953bb69:
        return onModeChanged();
    case 0x89400560:
        return onWallChanged();
    case 0x287259f8:
        return onBtnDepressionChanged(window, message);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x0ec9aab1:
        onFundsChanged();
        break;
    case 0x0d938d92: {
        long data = message.data;
        bool hasData = data != 0;
        if (mWindow) {
            bool hasLot = false;
            cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetCurrentNeighborhood();
            if (neighborhood) hasLot = neighborhood->GetLot() != 0;
            SetWindowVisible(mWindow, 0x67d97b2a, data && (hasLot || !IsBuildLocked()));
            SetWindowVisible(mWindow, 0x77d97b28, hasData);
        }
        if (mMode == 1 || mMode == 2) {
            if (mPanels[0]) {
                cRZAutoRefCount<cUCPVisible> visible;
                if (mPanels[0]->QueryInterface(0x77d98e47, (void**)visible.AsPPObj())) visible->SetVisible(hasData);
            }
        }
        break;
    }
    case 0x0953bb4a:
        return onLevelChanged();
    }
    return true;
}

void cTSWinProcUCP::UpdateCeilingsButton() {
    cVariantBool value;
    cCatalogServerRef server;
    cCatalogPrefsRef prefs;
    if (prefs.mPtr) {
        cRZSettingKey key("includeCeilings");
        server.mPtr->GetPreferences()->GetValue(key, value);
    }
    SetButtonEnabled(mWindow, 0x7000, value.mValue);
    mbCeilings = value.mValue;
}

bool cTSWinProcUCP::Deactivate() {
    for (int i = 0; i < 6; i++) {
        if (mPanels[i]) mPanels[i]->Panel03();
    }
    onFundsChanged();
    onWallChanged();
    onModeChanged();
    onSelectedPersonChanged();
    onLevelChanged();
    UpdateCeilingsButton();
    return true;
}

cIGZWin* cTSWinProcUCP::GetCachedWindow(uint32 id) {
    switch (id) {
    case 0x8fc81054:
        return mPanelC ? mPanelC->GetWin() : 0;
    case 0x30899910:
        return mPanelB ? mPanelB->GetWin() : 0;
    case 0x0f8760d3:
        return mPanelA ? mPanelA->GetWin() : 0;
    }
    return 0;
}
