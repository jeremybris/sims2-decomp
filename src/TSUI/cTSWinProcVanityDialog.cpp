// cTSWinProcVanityDialog: the sim's mirror and dresser dialog.
#include <algorithm>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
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
    virtual cIGZWin* FindChild(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetShown(int value);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage* message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage* message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);  // guess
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
    uint32 mRefCount;
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
};

class cITSUICASComponent : public cIGZUnknown {  // guess
public:
    virtual void SetPerson(class cITSPerson* person);  // guess
    virtual void Component04();
    virtual void SetActive(bool active);  // guess
    virtual void Activate();  // guess
    virtual void Deactivate();  // guess
    virtual void OnTab(long id);  // guess
    virtual void Component09();
    virtual cIGZWin* GetWindow();  // guess
};

class cITSPerson {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cITSPreviewCamera : public cIGZUnknown {  // guess
public:
    virtual void Camera03();
    virtual void Camera04();
    virtual void Camera05();
    virtual void Camera06();
    virtual void Camera07();
    virtual void Camera08();
    virtual void Camera09();
    virtual void Camera10();
    virtual void Camera11();
    virtual void Camera12();
    virtual void Camera13();
    virtual void SetName(const char* name);  // guess
    virtual void SetMode(int mode);  // guess
    virtual void Camera16();
    virtual void Camera17();
    virtual void Camera18();
    virtual void Camera19();
    virtual void Camera20();
    virtual void SetScale(float scale);  // guess
    virtual void Camera22();
    virtual void Camera23();
    virtual void Camera24();
    virtual void SetRotation(int enable, int axis, float speed, float scale);  // guess
};

class cITSPreviewWindow : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Preview04();
    virtual void Preview05();
    virtual void Preview06();
    virtual void Preview07();
    virtual void Preview08();
    virtual void Preview09();
    virtual void SetFieldOfView(float degrees);  // guess
};

class cIGZCatalogResource : public cIGZUnknown {  // guess
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
    virtual void Resource12();
    virtual void Resource13();
    virtual void Resource14();
    virtual void SetState(bool state);  // guess
    virtual void Resource16();
    virtual void Resource17();
    virtual void Resource18();
    virtual void Resource19();
    virtual void Resource20();
    virtual void Resource21();
    virtual void Resource22();
    virtual void Resource23();
    virtual void Resource24();
    virtual void Resource25();
    virtual void Resource26();
    virtual void Resource27();
    virtual void Resource28();
    virtual void Resource29();
    virtual void Resource30();
    virtual void Resource31();
    virtual void Resource32();
    virtual void Resource33();
    virtual void Resource34();
    virtual void Resource35();
    virtual void Resource36();
    virtual void Resource37();
    virtual void Resource38();
    virtual void Resource39();
    virtual void Resource40();
    virtual void Resource41();
    virtual void Resource42();
    virtual void Resource43();
    virtual void Resource44();
    virtual void Resource45();
    virtual void Resource46();
    virtual void Resource47();
    virtual void Resource48();
    virtual void Resource49();
    virtual void Resource50();
    virtual void Resource51();
    virtual void Resource52();
    virtual void Resource53();
    virtual void Resource54();
    virtual void Resource55();
    virtual void SetArea(int* area);  // guess
};

// Owning pointer to a person.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* mPtr;
};

template <class T>
class cRZAutoPtr {  // guess
public:
    cRZAutoPtr(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRZAutoPtr(const cRZAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cRZAutoPtr& operator=(const cRZAutoPtr& other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cUIParams {  // guess
public:
    void Reset();  // guess
    bool Load(cIGZWin* window, uint32 id);  // guess
    bool HasKey(const char* name);  // guess
    float GetFloat(const char* name);  // guess
    uint32 mUnknown00[9];  // guess
};

class cTSCursorManager {  // guess
public:
    virtual void Cursor00();
    virtual void Cursor01();
    virtual void Cursor02();
    virtual void SetCursor(int cursor);  // guess
};
cTSCursorManager* GetCursorManager();  // guess
void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

class cTSWinProcVanityDialog : public cRZWinProc4, public cITSObjectDialog {
public:
    cTSWinProcVanityDialog();
    virtual ~cTSWinProcVanityDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage* message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage* message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, cGZMessage& message);  // guess
    virtual void AddChildComponent(cITSUICASComponent* component);
    virtual void Vanity27();
    virtual bool OnOk();  // guess
    virtual bool OnCancel();  // guess
    virtual bool OnTabClicked(long id);  // guess
    virtual void Vanity31();
    virtual void Vanity32();
    virtual void ResultProcessed();  // guess
    virtual bool HasCosmetics();  // guess
    virtual void SetupChildComponents(uint32 id);  // guess
    virtual bool ShowChildComponents(uint32 id, bool show);  // guess

    std::vector<cRZAutoPtr<cITSUICASComponent> > mComponents;  // guess
    std::vector<cRZAutoPtr<cITSUICASComponent> > mPanels;  // guess
    cRZAutoRefCount<cITSUICASComponent> mPanel24;  // guess
    cRZAutoRefCount<cITSUICASComponent> mPanel28;  // guess
    cRZAutoRefCount<cITSUICASComponent> mPanel2c;  // guess
    uint32 mUnknown30[4];  // guess
    cRZAutoRefCount<cITSPerson> mPerson40;  // guess
    cRZAutoRefCount<cITSPreviewWindow> mPreview;  // guess
    cWinPtr<cITSPerson> mPerson;  // guess
    cRZAutoRefCount<cIGZCatalogResource> mResource;  // guess
    int mArea[8];  // guess
    bool mResourceState;  // guess
    char pad71[3];  // guess
    float mRotationSpeed;  // guess
    float mZoomSpeed;  // guess
    float mZoom;  // guess
    cUIParams mParams;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    uint32 mUnknownA8;  // guess
    int mStatus;  // guess
    char padB0[0x1c];  // guess
};

cTSWinProcVanityDialog::cTSWinProcVanityDialog() {}  // guess

bool cTSWinProcVanityDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x797ea13) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSObjectDialog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcVanityDialog::Init(cIGZWin* window, cGZMessage* message) {
    mWindow = window;
    if (mWindow) {
        mParams.Load(mWindow, 0xcc73d96);
        mWindow->SetFlag(0x2000, true);
        cIGZWin* dialog = mWindow;
        if (mPreview) {
            cITSPreviewWindow* old = mPreview;
            mPreview.mPtr = 0;
            old->Release();
        }
        if (dialog->GetChildAs(0xacb91188, 0x7c4db521, (void**)&mPreview.mPtr)) {
            cRZAutoRefCount<cITSPreviewCamera> camera;
            if (mPreview->QueryInterface(0xfc4f8bf7, (void**)camera.AsPPObj())) {
                camera->SetName("VanityDialog");
                camera->SetMode(0);
                mPreview->SetFieldOfView(mParams.HasKey("kFOV") ? mParams.GetFloat("kFOV") : 10.0f);
                camera->SetScale(1.0f);
                camera->SetRotation(1, 0,
                                    mParams.HasKey("kUpAxisRotationSpeed") ? mParams.GetFloat("kUpAxisRotationSpeed")
                                                                          : 0.01f,
                                    1.0f);
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcVanityDialog::Shutdown(cIGZWin* window, cGZMessage* message) {
    mWindow = 0;
    mPerson40 = 0;
    mPreview = 0;
    mPerson = 0;
    mResource = 0;
    mParams.Reset();
    return true;
}

// Not matching yet
bool cTSWinProcVanityDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0xaea5b721: {
        long data = message.data;
        std::vector<cRZAutoPtr<cITSUICASComponent> >::iterator it, end;
        for (it = mComponents.begin(), end = mComponents.end(); it != end; ++it) (*it)->OnTab(data);
        for (it = mPanels.begin(), end = mPanels.end(); it != end; ++it) (*it)->SetActive(true);
        return true;
    }
    case 0x4ea5bac5:
        ResultProcessed();
        return true;
    case 0x287259f8: {
        float rotation = 0.01f;
        float zoom = 0.01f;
        if (mParams.HasKey("kUpAxisRotationSpeedButtons"))
            rotation = mParams.GetFloat("kUpAxisRotationSpeedButtons");
        if (mParams.HasKey("kZoomSpeed")) zoom = mParams.GetFloat("kZoomSpeed");
        long button = message.data;
        long pressed = message.data2;
        switch (button) {
        case 0x2cafb772:
            mRotationSpeed = pressed ? rotation : 0;
            return true;
        case 0x2d486ac2:
            mZoomSpeed = pressed ? -zoom : 0;
            return true;
        case 0x2d486acd:
            mZoomSpeed = pressed ? zoom : 0;
            return true;
        case 0x4cafb7aa:
            mRotationSpeed = pressed ? -rotation : 0;
            return true;
        }
        break;
    }
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return cRZWinProc4::onCommand(window, message);
}

void cTSWinProcVanityDialog::AddChildComponent(cITSUICASComponent* component) {
    if (std::find(mComponents.begin(), mComponents.end(), component) == mComponents.end()) {
        if (mPerson40) component->SetPerson(mPerson40);
        mComponents.push_back(component);
    }
}

bool cTSWinProcVanityDialog::OnCancel() {
    if (mWindow) {
        if (mResource) {
            mResource->SetArea(mArea);
            mResource->SetState(mResourceState);
            GetCursorManager()->SetCursor(0x1f);
        }
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

void cTSWinProcVanityDialog::SetupChildComponents(uint32 id) {
    if (mWindow) {
        cRZAutoPtr<cIGZWin> child(mWindow->FindChild(id));
        if (child) {
            cRZAutoRefCount<cITSUICASComponent> component;
            if (child->GetChildAs(0x4ca50588, 0x4bb92321, (void**)component.AsPPObj())) {
                AddChildComponent(component);
                component->GetWindow()->HideWindow();
            }
            if (component) {
                cITSUICASComponent* old = component;
                component.mPtr = 0;
                old->Release();
            }
            if (child->GetChildAs(0xacb8a9ae, 0x4bb92321, (void**)component.AsPPObj())) {
                AddChildComponent(component);
                component->GetWindow()->HideWindow();
            }
        }
    }
}

bool cTSWinProcVanityDialog::ShowChildComponents(uint32 id, bool show) {
    bool found = false;
    if (mWindow) {
        cRZAutoPtr<cIGZWin> child(mWindow->FindChild(id));
        if (child) {
            child->SetFlag(1, show);
            cRZAutoRefCount<cITSUICASComponent> component;
            if (child->GetChildAs(0x4ca50588, 0x4bb92321, (void**)component.AsPPObj())) {
                found = true;
                cIGZWin* panel = component->GetWindow();
                if (show) {
                    panel->SetShown(1);
                    component->Activate();
                } else {
                    panel->HideWindow();
                    component->Deactivate();
                }
            }
            if (component) {
                cITSUICASComponent* old = component;
                component.mPtr = 0;
                old->Release();
            }
            if (child->GetChildAs(0xacb8a9ae, 0x4bb92321, (void**)component.AsPPObj())) {
                found = true;
                cIGZWin* panel = component->GetWindow();
                if (show) {
                    panel->SetShown(1);
                    component->Activate();
                } else {
                    panel->HideWindow();
                    component->Deactivate();
                }
            }
        }
    }
    return found;
}
