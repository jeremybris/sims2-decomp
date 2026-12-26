// cTSWinProcPanelLearnedBehaviors: the sub-panel listing the behaviors the selected pet has learned.
#include <set>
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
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
    virtual bool onBtnClickedID(cIGZWin* window, cGZMessage& message);  // guess
    uint32 mRefCount;
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
    virtual bool IsShown();  // guess
    virtual void OnVisibilityChanged(bool visible);  // guess
    virtual void SetExpanded(bool expanded);  // guess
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
    virtual ~cTSWinProcUCPSubPanel();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);
    uint32 mUnknown0c[2];  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];                                         // guess
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    std::set<cIGZWin*> mWindows;                      // guess
};

class cITSSimObject {  // guess
public:
    virtual void Object00();
    virtual void Object01();
    virtual void Object02();
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual short GetID();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSSimObject* GetSimObject();  // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual bool GetFlag();  // guess
    virtual long GetData();  // guess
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

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cITSNeighborhood : public cIGZUnknown {  // guess
public:
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual cITSPerson* GetSelectedPerson();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual cITSNeighborhood* GetCurrentNeighborhood();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal() : mPtr(0) {}
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSWinProcSelectGrid : public cIGZUnknown {  // guess
public:
    cTSWinProcSelectGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void Attach(cIGZWin* window, uint32 flags);  // guess
    uint32 mUnknown04[87];                       // guess
};

class cITSWinProcPetGrid {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void SetPerson(cITSPerson* person, bool refresh);  // guess
};

class cTSWinProcPetGrid : public cTSWinProcSelectGrid, public cITSWinProcPetGrid {  // guess
public:
    cTSWinProcPetGrid();
    uint32 mUnknown164[16];  // guess
};

class cTSWinProcPanelLearnedBehaviors : public cTSWinProcUCPSubPanel, public cIGZMessageTarget2 {
public:
    cTSWinProcPanelLearnedBehaviors();
    virtual ~cTSWinProcPanelLearnedBehaviors();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void RefreshPanel();
    virtual bool DoMessage(cIGZMessage2* message);

    bool OnSelectedPersonChanged();                  // guess
    void OnSelectedPersonLearnedBehaviorsChanged();  // guess

    cUIDragHelper mDragHelper;                  // guess
    cTSMessageRegistration mRegistration;       // guess
    cWinPtr<cITSPerson> mPerson;                // guess
    cRZAutoRefCount<cTSWinProcPetGrid> mGrid;   // guess
};

// Not matching yet
cTSWinProcPanelLearnedBehaviors::cTSWinProcPanelLearnedBehaviors() {}  // guess

cTSWinProcPanelLearnedBehaviors::~cTSWinProcPanelLearnedBehaviors() {}

bool cTSWinProcPanelLearnedBehaviors::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x452294aa) return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    *out = static_cast<cIGZMessageTarget2*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPanelLearnedBehaviors::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window) && message.m0 == 0xf1abf6c4) {
        OnSelectedPersonLearnedBehaviorsChanged();
        return true;
    }
    return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
}

bool cTSWinProcPanelLearnedBehaviors::OnSelectedPersonChanged() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSNeighborhood* neighborhood = system->GetCurrentNeighborhood();
        if (neighborhood) mPerson = neighborhood->GetSelectedPerson();
    }
    OnSelectedPersonLearnedBehaviorsChanged();
    return true;
}

void cTSWinProcPanelLearnedBehaviors::OnSelectedPersonLearnedBehaviorsChanged() {
    if (mGrid) mGrid->SetPerson(mPerson, true);
}

bool cTSWinProcPanelLearnedBehaviors::Init(cIGZWin* window, cGZMessage& message) {
    if (!cTSWinProcUCPSubPanel::Init(window, message)) return false;
    mDragHelper.Attach(0, window);
    mRegistration.Register(this, 0);
    cRefLocal<cIGZWin> child;
    if (GetWin()->GetChildAsRecursive(0x3a000000, 0x5386d516, child.AsPPVoid())) {
        mGrid = new cTSWinProcPetGrid;
        mGrid->Attach(child, 0);
    }
    return true;
}

bool cTSWinProcPanelLearnedBehaviors::Shutdown(cIGZWin* window, cGZMessage& message) {
    mPerson = 0;
    mGrid = 0;
    mDragHelper.Detach(0, window);
    mRegistration.Unregister(this, 0);
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelLearnedBehaviors::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type == 0x287259f6) return message.data == 0x100d;
    return false;
}

void cTSWinProcPanelLearnedBehaviors::RefreshPanel() {
    OnSelectedPersonChanged();
}

bool cTSWinProcPanelLearnedBehaviors::DoMessage(cIGZMessage2* message) {
    if (!CheckOwnerTree((cITSCatalogOwner*)GetWin()) || !message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return false;
    if (standard->GetType() != 0x82) return false;
    if (mPerson && mPerson->GetSimObject()->GetID() == standard->GetData()) mPerson = 0;
    return true;
}
