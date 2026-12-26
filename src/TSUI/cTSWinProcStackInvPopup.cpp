// cTSWinProcStackableInventoryPopup: the popup listing the items of an inventory stack.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
class cIGZCursor;
class cIGZWinMessageFilter;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& GetArea();  // guess
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void SetCursor(cIGZCursor* cursor, bool force);  // guess
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {
public:
    virtual void Popup03();
    virtual void Popup04();
    virtual void Popup05();
    virtual void Popup06();
    virtual void Popup07();
    virtual void Popup08();
    virtual void Popup09();
    virtual void Popup10();
    virtual void Popup11();
    virtual void Popup12();
    virtual void Popup13();
    virtual void Popup14();
    virtual void AddHoverArea(const cRZRect& area) = 0;
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();
    virtual void AddHoverArea(const cRZRect& area);

    uint32 mUnknown0c[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mUnknown6c[10];  // guess
};

class cTSTokenGroup {  // guess
public:
    cTSTokenGroup& operator=(const cTSTokenGroup& other);
    uint32 mData[4];  // guess
};

class cTSInventoryEntry : public cTSTokenGroup {  // guess
public:
    int GetCount();  // guess
    int GetID();  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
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
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual cIGZUnknown* GetDescription();  // guess
};

class cTSInventory : public cIGZUnknown {  // guess
public:
    cITSObject* GetObject(uint16 id);
};

class cTSWinProcSelectGrid {  // guess
public:
    cTSWinProcSelectGrid(bool flag);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void Attach(cIGZWin* window, uint32 id);              // guess
    void SelectIndex(int index, bool a, bool b, bool c);  // guess
    void SetInventory(cTSInventory* inventory);           // guess
    uint32 mUnknown04[92];                                // guess
};

class cITSThumbnailAnimator : public virtual cIGZUnknown {  // guess
public:
    virtual void Animator00();  // guess
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr() : mPtr(0) {}
    ~tProductPtr();
    tProductPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSCatalogProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void Product00();                  // guess
    virtual cIGZUnknown* GetDescription();     // guess
};

class cITSNamedProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void Named00();
    virtual void Named01();
    virtual void Named02();
    virtual void Named03();
    virtual void Named04();
    virtual void Named05();
    virtual void Named06();
    virtual const char* GetName();  // guess
};

// Owning reference to a product reached through its virtual base.
template <class T>
class cProductRef {  // guess
public:
    cProductRef() : mPtr(0) {}
    ~cProductRef() {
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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSDescriptionManager {  // guess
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
    virtual void Manager14();
    virtual void Manager15();
    virtual cIGZUnknown* FindByName(const char* name);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual cITSDescriptionManager* GetDescriptionManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cNHoodRectMessage {  // guess
public:
    cNHoodRectMessage();
    uint32 mData[11];  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void MessageSend(const struct cGZRectRequest& message);  // guess
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef();
    cTSMessageServer* operator->() const { return mPtr; }
    cTSMessageServer* mPtr;
};

struct cGZRectRequest {  // guess
    cGZRectRequest(cNHoodRectMessage* data) : mType(0x22c010d8), mData(data), mData2(0), mData3(0) {}  // guess
    uint32 mType;              // guess
    cNHoodRectMessage* mData;  // guess
    uint32 mData2;             // guess
    uint32 mData3;             // guess
};

class cITSWinProcStackableInventoryPopup {};  // guess

class cTSWinProcStackableInventoryPopup : public cTSWinProcPopup {
public:
    cTSWinProcStackableInventoryPopup();
    virtual ~cTSWinProcStackableInventoryPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual void OnShow();                                                // guess
    virtual void OnHide();                                                // guess
    virtual void Popup30();                                               // guess
    virtual void SetProduct(cTSInventory* inventory, const cTSTokenGroup& group);  // guess
    virtual void SetCommunityLotMode(bool enable);                        // guess

    void UpdateSelection(uint32 index);  // guess
    void PopulateGrid();                 // guess
    void UpdateTextAndIcon();            // guess

    int mWindowHeight;                             // guess
    bool mbCommunityLotMode;                       // guess
    uint32 mUnknown9c[4];                          // guess
    cRZAutoRefCount<cIGZUnknown> mDescription;     // guess
    tProductPtr<cITSThumbnailAnimator> mAnimator;  // guess
    cRZAutoRefCount<cITSObject> mObject;           // guess
    cRZAutoRefCount<cTSInventory> mInventory;      // guess
    cRZAutoRefCount<cTSWinProcSelectGrid> mGrid;   // guess
    uint32 mUnknownc0[16];                         // guess
    cTSInventoryEntry mGroup;                      // guess
};

// Not matching yet
cTSWinProcStackableInventoryPopup::cTSWinProcStackableInventoryPopup() {}  // guess

bool cTSWinProcStackableInventoryPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x925acbf5) return cTSWinProcPopup::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcStackableInventoryPopup::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    UpdateSelection(message.mData1);
    return true;
}

bool cTSWinProcStackableInventoryPopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcPopup::onAttach(window, message)) return false;
    mWindowHeight = mWindow->GetHeight();
    cRZAutoRefCount<cIGZWin> gridWindow;
    if (mWindow->GetChildRecursive(0xa000, 0x5386d516, reinterpret_cast<void**>(gridWindow.AsPPObj()))) {
        mGrid = new cTSWinProcSelectGrid(true);
        mGrid->Attach(gridWindow, 0);
    }
    return true;
}

bool cTSWinProcStackableInventoryPopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDescription = 0;
    mAnimator = 0;
    mObject = 0;
    mInventory = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

void cTSWinProcStackableInventoryPopup::OnShow() {
    PopulateGrid();
    mGrid->SelectIndex(mGroup.GetCount() - 1, true, false, true);
    cRZAutoRefCount<cIGZWin> text;
    mWindow->GetChildAs(0xa000, 0x22ba0121, reinterpret_cast<void**>(text.AsPPObj()));
    AddHoverArea(text->GetArea());
    mObject = mInventory->GetObject(mGroup.GetID());
    if ((mAnimator || mObject) && mWindow) {
        cNHoodRectMessage rect;
        cMessageServerRef()->MessageSend(cGZRectRequest(&rect));
        mDescription = 0;
        cProductRef<cITSCatalogProduct> product;
        cProductRef<cITSNamedProduct> named;
        if (mObject) {
            mDescription = mObject->GetDescription();
        } else if (mAnimator && mAnimator->QueryInterface(0x69da3f9f, product.AsPPVoid())) {
            if (product) mDescription = product->GetDescription();
        } else if (mAnimator && mAnimator->QueryInterface(0x4b5f3733, named.AsPPVoid()) && named) {
            cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
            if (system) {
                cITSDescriptionManager* manager = system->GetDescriptionManager();
                if (manager) {
                    const char* name = named->GetName();
                    if (name && *name) mDescription = manager->FindByName(name);
                }
            }
        }
        UpdateTextAndIcon();
    }
}

void cTSWinProcStackableInventoryPopup::OnHide() {
    mAnimator = 0;
    mObject = 0;
    mDescription = 0;
}

void cTSWinProcStackableInventoryPopup::SetProduct(cTSInventory* inventory, const cTSTokenGroup& group) {
    mInventory = inventory;
    mGroup.cTSTokenGroup::operator=(group);
    mGrid->SetInventory(mInventory);
}

void cTSWinProcStackableInventoryPopup::SetCommunityLotMode(bool enable) {
    mbCommunityLotMode = enable;
}
