// cTSWinProcFamilyDetails: the family panel with a thumbnail for each member.
#include <vector>
#include "IGZUnknown.h"

class cIGZBuffer;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void WinUnknown03();
    virtual void WinUnknown04();
    virtual void WinUnknown05();
    virtual void WinUnknown06();
    virtual void WinUnknown07();
    virtual void WinUnknown08();
    virtual void WinUnknown09();
    virtual void WinUnknown10();
    virtual void WinUnknown11();
    virtual void WinUnknown12();
    virtual void WinUnknown13();
    virtual void WinUnknown14();
    virtual void WinUnknown15();
    virtual void WinUnknown16();
    virtual void WinUnknown17();
    virtual void WinUnknown18();
    virtual void WinUnknown19();
    virtual void WinUnknown20();
    virtual void WinUnknown21();
    virtual void WinUnknown22();
    virtual void WinUnknown23();
    virtual void WinUnknown24();
    virtual void WinUnknown25();
    virtual void WinUnknown26();
    virtual void WinUnknown27();
    virtual void WinUnknown28();
    virtual void WinUnknown29();
    virtual void WinUnknown30();
    virtual void WinUnknown31();
    virtual void WinUnknown32();
    virtual void WinUnknown33();
    virtual void WinUnknown34();
    virtual void WinUnknown35();
    virtual void WinUnknown36();
    virtual void WinUnknown37();
    virtual void WinUnknown38();
    virtual void WinUnknown39();
    virtual void WinUnknown40();
    virtual void WinUnknown41();
    virtual void WinUnknown42();
    virtual void WinUnknown43();
    virtual void WinUnknown44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void WinUnknown46();
    virtual void WinUnknown47();
    virtual void WinUnknown48();
    virtual void WinUnknown49();
    virtual void WinUnknown50();
    virtual void WinUnknown51();
    virtual void WinUnknown52();
    virtual void WinUnknown53();
    virtual void WinUnknown54();
    virtual void WinUnknown55();
    virtual void WinUnknown56();
    virtual void WinUnknown57();
    virtual void WinUnknown58();
    virtual void WinUnknown59();
    virtual void WinUnknown60();
    virtual void WinUnknown61();
    virtual void WinUnknown62();
    virtual void WinUnknown63();
    virtual void WinUnknown64();
    virtual void WinUnknown65();
    virtual void WinUnknown66();
    virtual void WinUnknown67();
    virtual void WinUnknown68();
    virtual void WinUnknown69();
    virtual void WinUnknown70();
    virtual void WinUnknown71();
    virtual void WinUnknown72();
    virtual void WinUnknown73();
    virtual void WinUnknown74();
    virtual void WinUnknown75();
    virtual void WinUnknown76();
    virtual void WinUnknown77();
    virtual uint32 GetID();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual void WinBMPUnknown03();
    virtual void WinBMPUnknown04();
    virtual void WinBMPUnknown05();
    virtual void WinBMPUnknown06();
    virtual void SetImage(cIGZBuffer* image);  // guess
};

class cITSCamera : public cIGZUnknown {  // guess
public:
    virtual cIGZBuffer* GetImage();  // guess
    virtual void SetMode(int mode);  // guess
    virtual void CameraUnknown05();
    virtual void SetLeft(int left);  // guess
    virtual void SetRight(int right);  // guess
    virtual void CameraUnknown08();
    virtual void CameraUnknown09();
    virtual void CameraUnknown10();
    virtual void CameraUnknown11();
    virtual void SetZoom(int zoom);  // guess
    virtual void CameraUnknown13();
    virtual void SetWindow(cIGZWin* window);  // guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);  // guess
};
cIGZCOM* GetCOM();

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void ObjectUnknown();  // guess
};

class cITSSimDisplay : public cIGZUnknown {  // guess
public:
    virtual void SimDisplayUnknown03();
    virtual void SetWindow(cIGZWin* window, uint32 id);  // guess
    virtual void SimDisplayUnknown05();
    virtual void SimDisplayUnknown06();
    virtual void SimDisplayUnknown07();
    virtual void SimDisplayUnknown08();
    virtual void SimDisplayUnknown09();
    virtual void SetMode(int mode);  // guess
    virtual void SetVisible(bool visible);  // guess
};

class cTSSimDisplayBase {  // guess
public:
    virtual void SimDisplayBase00();
    uint32 mBaseData;  // guess
};

class cTSSimDisplay : public cTSSimDisplayBase, public cITSSimDisplay {
public:
    cTSSimDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[16];  // guess
};

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void FamilyUnknown03();
    virtual void FamilyUnknown04();
    virtual void FamilyUnknown05();
    virtual void FamilyUnknown06();
    virtual void FamilyUnknown07();
    virtual void FamilyUnknown08();
    virtual void FamilyUnknown09();
    virtual void FamilyUnknown10();
    virtual void FamilyUnknown11();
    virtual void FamilyUnknown12();
    virtual void FamilyUnknown13();
    virtual void FamilyUnknown14();
    virtual void FamilyUnknown15();
    virtual void FamilyUnknown16();
    virtual void FamilyUnknown17();
    virtual void FamilyUnknown18();
    virtual void FamilyUnknown19();
    virtual void FamilyUnknown20();
    virtual void FamilyUnknown21();
    virtual void FamilyUnknown22();
    virtual void FamilyUnknown23();
    virtual uint32 GetMemberCount(int flags);  // guess
    virtual void FamilyUnknown25();
    virtual void FamilyUnknown26();
    virtual uint32 GetMember(uint32 index);  // guess
};

class cITSNeighborManager : public cIGZUnknown {  // guess
public:
    virtual void NeighborManagerUnknown03();
    virtual void NeighborManagerUnknown04();
    virtual void NeighborManagerUnknown05();
    virtual void NeighborManagerUnknown06();
    virtual void NeighborManagerUnknown07();
    virtual void NeighborManagerUnknown08();
    virtual void NeighborManagerUnknown09();
    virtual void NeighborManagerUnknown10();
    virtual void NeighborManagerUnknown11();
    virtual void NeighborManagerUnknown12();
    virtual void NeighborManagerUnknown13();
    virtual void NeighborManagerUnknown14();
    virtual void NeighborManagerUnknown15();
    virtual void NeighborManagerUnknown16();
    virtual cITSObject* GetSim(uint32 id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void NeighborhoodSystemUnknown03();
    virtual void NeighborhoodSystemUnknown04();
    virtual void NeighborhoodSystemUnknown05();
    virtual void NeighborhoodSystemUnknown06();
    virtual void NeighborhoodSystemUnknown07();
    virtual void NeighborhoodSystemUnknown08();
    virtual void NeighborhoodSystemUnknown09();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess

// Reference held by a container element or a scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    cRefHolder& operator=(T* other);
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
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
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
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

class cITSWinProcFamilyDetails : public cIGZUnknown {  // guess
public:
    virtual void SetFamily(cITSFamily* family) = 0;
    virtual void SetSelectedIndex(uint32 index) = 0;
    virtual void Details05() = 0;
};

class cTSWinProcFamilyDetails : public cRZWinProc4, public cITSWinProcFamilyDetails {
public:
    cTSWinProcFamilyDetails();
    virtual ~cTSWinProcFamilyDetails();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetFamily(cITSFamily* family);
    virtual void SetSelectedIndex(uint32 index);
    virtual void Details05();
    void RefreshFamilyDetails();   // guess
    void SetupSimsThumbnails();    // guess

    uint32 mSelectedIndex;                                  // guess
    std::vector<cRefHolder<cITSSimDisplay> > mSimDisplays;  // guess
    std::vector<cRefHolder<cITSObject> > mSims;             // guess
    cWinPtr<cIGZWin> mWindow;                               // guess
    cWinPtr<cITSCamera> mCamera;                            // guess
    std::vector<cRefHolder<cITSObject> > mLists[4];         // guess
};

cTSWinProcFamilyDetails::cTSWinProcFamilyDetails() : mSelectedIndex(0) {}

// Not matching yet
cTSWinProcFamilyDetails::~cTSWinProcFamilyDetails() {}

bool cTSWinProcFamilyDetails::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2d07d7f1) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcFamilyDetails*>(this);
    AddRef();
    return true;
}

bool cTSWinProcFamilyDetails::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mSimDisplays.clear();
        for (uint32 i = 0; i < 8; i++) {
            cRefHolder<cITSSimDisplay> display(new cTSSimDisplay);
            if (display) {
                display->SetMode(0);
                display->SetVisible(true);
                uint32 id = window->GetID() + 0x11 + i;
                display->SetWindow(mWindow, id);
                mSimDisplays.push_back(display);
                UpdateThumbnailButton(mWindow, id, false, 0);
            }
        }
        cWinPtr<cIGZWinBMP> view;
        if (mWindow->GetChildAs(0xc200, 0x5386d516, view.AsPPVoid())) {
            if (GetCOM()->GetClassObject(0x4bdf049e, 0x6bdf04ba, mCamera.AsPPVoid())) {
                mCamera->SetMode(0);
                mCamera->SetLeft(-100);
                mCamera->SetRight(100);
                mCamera->SetZoom(0);
                mCamera->SetWindow(mWindow);
                view->SetImage(mCamera->GetImage());
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcFamilyDetails::onDetach(cIGZWin* window, const cGZMessage& message) {
    mCamera = 0;
    mWindow = 0;
    mSims.clear();
    mSimDisplays.clear();
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcFamilyDetails::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        uint32 clicked = message.mData2;
        uint32 first = mWindow->GetID() + 1;
        if (clicked >= first && clicked < first + 8) {
            mSelectedIndex = clicked - first;
            RefreshFamilyDetails();
        }
        return true;
    }
    return false;
}

void cTSWinProcFamilyDetails::SetFamily(cITSFamily* family) {
    std::vector<cRefHolder<cITSObject> >& sims = mSims;
    sims.clear();
    if (family) {
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSNeighborManager* manager = system->GetNeighborManager();
            if (manager) {
                for (uint32 i = 0; i < family->GetMemberCount(3); i++) {
                    cITSObject* sim = manager->GetSim(family->GetMember(i));
                    if (sim) {
                        cRefHolder<cITSObject> ref(sim);
                        sims.push_back(ref);
                    }
                }
            }
        }
        SetupSimsThumbnails();
    }
    SetSelectedIndex(0);
    RefreshFamilyDetails();
}
