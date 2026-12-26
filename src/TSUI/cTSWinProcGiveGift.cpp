// cTSWinProcGiveGift: the dialog in which two Sims exchange gifts.
#include <vector>
#include "cRZString.h"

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

// Reference held for the length of one scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void Win08();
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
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
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int result);

class cIGZUIScript : public cIGZUnknown {  // guess
public:
    virtual void Script03();
    virtual void Script04();
    virtual void Script05();
    virtual void Script06();
    virtual void Script07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetActive(int index);  // guess
};

class cITSInventoryToken : public cIGZUnknown {  // guess
public:
    virtual void Token03();
    virtual void Token04();
    virtual void Token05();
    virtual uint32 GetID();  // guess
    virtual void Token07();
    virtual void Token08();
    virtual void Token09();
    virtual void Token10();
    virtual void SetState(int state);  // guess
    virtual void Token12();
    virtual void Token13();
    virtual void Token14();
    virtual void Token15();
    virtual void Token16();
    virtual void Token17();
    virtual void Token18();
    virtual void Token19();
    virtual void Token20();
    virtual void Token21();
    virtual void Token22();
    virtual void Token23();
    virtual void Token24();
    virtual void Token25();
    virtual void Token26();
    virtual uint32 GetType();  // guess
};

class cITSInventory : public cIGZUnknown {  // guess
public:
    virtual void Inventory03();
    virtual void Inventory04();
    virtual void Inventory05();
    virtual void Inventory06();
    virtual void Inventory07();
    virtual void Inventory08();
    virtual void Inventory09();
    virtual void Inventory10();
    virtual void Inventory11();
    virtual void Inventory12();
    virtual void Inventory13();
    virtual void Inventory14();
    virtual void Inventory15();
    virtual void Inventory16();
    virtual void Inventory17();
    virtual void Inventory18();
    virtual void Refresh();  // guess
    virtual void Inventory20();
    virtual void Inventory21();
    virtual void Inventory22();
    virtual void Inventory23();
    virtual void Inventory24();
    virtual void Inventory25();
    virtual void Inventory26();
    virtual void Inventory27();
    virtual std::vector<cITSInventoryToken*>::iterator Begin();  // guess
    virtual std::vector<cITSInventoryToken*>::iterator End();  // guess
    virtual void Inventory30();
    virtual void Inventory31();
    virtual void Inventory32();
    virtual void Inventory33();
    virtual void Inventory34();
    virtual void Inventory35();
    virtual void Inventory36();
    virtual void Inventory37();
    virtual void Inventory38();
    virtual void Inventory39();
    virtual void Inventory40();
    virtual void Inventory41();
    virtual void Inventory42();
    virtual void Inventory43();
    virtual void Inventory44();
    virtual void Inventory45();
    virtual void Inventory46();
    virtual void Inventory47();
    virtual void Move(cITSInventory* from, int index, int count, int flags);  // guess
    virtual void Inventory49();
    virtual void Inventory50();
    virtual void Inventory51();
    virtual void Inventory52();
    virtual void Inventory53();
    virtual void Inventory54();
    virtual void Inventory55();
    virtual void Inventory56();
    virtual void Inventory57();
    virtual void Inventory58();
    virtual void Inventory59();
    virtual void Inventory60();
    virtual void Inventory61();
    virtual void Inventory62();
    virtual void Inventory63();
    virtual void Inventory64();
    virtual void Inventory65();
    virtual void Inventory66();
    virtual void Inventory67();
    virtual void Inventory68();
    virtual void Inventory69();
    virtual void Inventory70();
    virtual void Inventory71();
    virtual void Inventory72();
    virtual void Inventory73();
    virtual void Inventory74();
};
class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual class cITSSimObject* GetSimObject();  // guess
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
    virtual uint16 GetData(int index);  // guess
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
    virtual void Object61();
    virtual void Object62();
    virtual void Object63();
    virtual void Object64();
    virtual void Object65();
    virtual void Object66();
    virtual void Object67();
    virtual void Object68();
    virtual void Object69();
    virtual void Object70();
    virtual void Object71();
    virtual void Object72();
    virtual void Object73();
    virtual void Object74();
    virtual void Object75();
    virtual void Object76();
    virtual void Object77();
    virtual void Object78();
    virtual void Object79();
    virtual void Object80();
    virtual void Object81();
    virtual void Object82();
    virtual void Object83();
    virtual void Object84();
    virtual void Object85();
    virtual void Object86();
    virtual void Object87();
    virtual void Object88();
    virtual uint32 GetGUID();  // guess
};
class cITSSimObject : public cIGZUnknown {  // guess
public:
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual bool CanReceive(uint32 guid, uint16 first, uint16 second, short* data, int a, int b);  // guess
};
class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual short GetPersonData(int index, int value);  // guess
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual void Person16();
    virtual void Person17();
    virtual void Person18();
    virtual void Person19();
    virtual void Person20();
    virtual void Person21();
    virtual void Person22();
    virtual void Person23();
    virtual void Person24();
    virtual void Person25();
    virtual void Person26();
    virtual void Person27();
    virtual void Person28();
    virtual void Person29();
    virtual void Person30();
    virtual void Person31();
    virtual void Person32();
    virtual void Person33();
    virtual void Person34();
    virtual void Person35();
    virtual void Person36();
    virtual void Person37();
    virtual void Person38();
    virtual void Person39();
    virtual void Person40();
    virtual void Person41();
    virtual void Person42();
    virtual void Person43();
    virtual void Person44();
    virtual void Person45();
    virtual void Person46();
    virtual void Person47();
    virtual void Person48();
    virtual void Person49();
    virtual void Person50();
    virtual void Person51();
    virtual void Person52();
    virtual void Person53();
    virtual void Person54();
    virtual void Person55();
    virtual void Person56();
    virtual void Person57();
    virtual void Person58();
    virtual void Person59();
    virtual void Person60();
    virtual void Person61();
    virtual void Person62();
    virtual void Person63();
    virtual void Person64();
    virtual void Person65();
    virtual void Person66();
    virtual void Person67();
    virtual void Person68();
    virtual void Person69();
    virtual void Person70();
    virtual void Person71();
    virtual void Person72();
    virtual void Person73();
    virtual void Person74();
    virtual void Person75();
    virtual void Person76();
    virtual void Person77();
    virtual void Person78();
    virtual void Person79();
    virtual void Person80();
    virtual void Person81();
    virtual void Person82();
    virtual void Person83();
    virtual void Person84();
    virtual void Person85();
    virtual void Person86();
    virtual void Person87();
    virtual void Person88();
    virtual void Person89();
    virtual void Person90();
    virtual void Person91();
    virtual void Person92();
    virtual void Person93();
    virtual void Person94();
    virtual void Person95();
    virtual void Person96();
    virtual void Person97();
    virtual void Person98();
    virtual void Person99();
    virtual void Person100();
    virtual void Person101();
    virtual void Person102();
    virtual void Person103();
    virtual void Person104();
    virtual void Person105();
    virtual void Person106();
    virtual void Person107();
    virtual void Person108();
    virtual void Person109();
    virtual void Person110();
    virtual void Person111();
    virtual void Person112();
    virtual void Person113();
    virtual void Person114();
    virtual void Person115();
    virtual void Person116();
    virtual void Person117();
    virtual void Person118();
    virtual void Person119();
    virtual void Person120();
    virtual void Person121();
    virtual void Person122();
    virtual void Person123();
    virtual void Person124();
    virtual void Person125();
    virtual void Person126();
    virtual void Person127();
    virtual void Person128();
    virtual void Person129();
    virtual void Person130();
    virtual void Person131();
    virtual void Person132();
    virtual void Person133();
    virtual void Person134();
    virtual void Person135();
    virtual void Person136();
    virtual void Person137();
    virtual void Person138();
    virtual void Person139();
    virtual void Person140();
    virtual void Person141();
    virtual void Person142();
    virtual void Person143();
    virtual void Person144();
    virtual void Person145();
    virtual cITSInventory* GetInventory();  // guess
};
class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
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
    virtual void Hood24();
    virtual void Hood25();
    virtual class cITSNeighborManager* GetNeighborManager();  // guess
};
class cITSNeighborManager : public cIGZUnknown {  // guess
public:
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
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual cITSObject* GetNeighbor(int id);  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Refresh();                                                    // guess
    virtual void Panel04();
    virtual void SetEnabled(int enabled);                                      // guess
    virtual void Panel06();
    virtual void Panel07();
    virtual void Panel08();
    virtual void SetList(int which, int id);                                   // guess
    virtual cITSInventoryToken* GetItem(int index);                           // guess
    virtual cITSInventoryToken* GetSelectedToken();                            // guess
    virtual cIGZUnknown* GetSelectedObject();                                  // guess
    virtual void AddItem(cITSInventoryToken* token, cIGZUnknown* object);      // guess
    virtual void RemoveItem(cITSInventoryToken* token);                        // guess
    virtual int GetCount();                                                    // guess
    virtual int GetListID();                                                   // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cTSWinProcGiveGiftCatalogBase {  // guess
public:
    virtual void Catalog00();  // guess
    uint32 mUnknown04[87];  // guess
};

class cTSWinProcGiftPanel : public cTSWinProcGiveGiftCatalogBase, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcGiftPanel(class cTSWinProcGiveGift* dialog);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown164[10];  // guess
};

void AttachCollectionList(cIGZWin* window, uint32 id, cITSWinProcUCPSubPanel* list);

class cITSWinProcGiveGift : public cIGZUnknown {};  // guess
class cITSObjectDialog : public cIGZUnknown {};     // guess

class cTSWinProcGiveGift : public cRZWinProc4, public cITSWinProcGiveGift, public cITSObjectDialog {
public:
    cTSWinProcGiveGift();
    virtual ~cTSWinProcGiveGift() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual bool ShowTargetSim();                                             // guess
    virtual bool CloseWindow();                                               // guess
    virtual bool Show();                                                      // guess

    void InitTargetSim();  // guess

    cWinPtr<cIGZWin> mWindow;                       // guess
    cWinPtr<cIGZWinBtn> mAcceptButton;              // guess
    cWinPtr<cIGZWinBtn> mCancelButton;              // guess
    cWinPtr<cIGZWinBtn> mTakeButton;                // guess
    cWinPtr<cIGZWinBtn> mGiveButton;                // guess
    cWinPtr<cITSWinProcUCPSubPanel> mSourcePanel;   // guess
    cWinPtr<cITSWinProcUCPSubPanel> mTargetPanel;   // guess
    uint32 mUnknown2c;                              // guess
    uint32 mScriptID;                               // guess
    uint32 mStatus;                                 // guess
    uint32 mUnknown38[2];                           // guess
    cITSObject* mSource;                            // guess
    cITSObject* mTarget;                            // guess
};

cTSWinProcGiveGift::cTSWinProcGiveGift() {}  // guess

bool cTSWinProcGiveGift::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0x3224fab9:
        *out = static_cast<cITSWinProcGiveGift*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcGiveGift::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(0xaaaa, 0x8810, mAcceptButton.AsPPVoid());
        mWindow->GetChildAsRecursive(0xbbbb, 0x8810, mCancelButton.AsPPVoid());
        mWindow->GetChildAsRecursive(0x2000, 0x8810, mTakeButton.AsPPVoid());
        mWindow->GetChildAsRecursive(0x1000, 0x8810, mGiveButton.AsPPVoid());
        mSourcePanel = new cTSWinProcGiftPanel(this);
        if (mSourcePanel) AttachCollectionList(mWindow, 0x13000000, mSourcePanel);
        mTargetPanel = new cTSWinProcGiftPanel(this);
        if (mTargetPanel) AttachCollectionList(mWindow, 0x14000000, mTargetPanel);
        return true;
    }
    return false;
}

bool cTSWinProcGiveGift::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mAcceptButton = 0;
    mCancelButton = 0;
    mSourcePanel = 0;
    mTargetPanel = 0;
    return true;
}

// Not matching yet
bool cTSWinProcGiveGift::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    bool handled = true;
    if (window) {
        cRefHolder<cITSInventoryToken> sourceToken(mSourcePanel->GetSelectedToken());
        cRefHolder<cITSInventoryToken> targetToken(mTargetPanel->GetSelectedToken());
        cRefHolder<cIGZUnknown> sourceObject(mSourcePanel->GetSelectedObject());
        cRefHolder<cIGZUnknown> targetObject(mTargetPanel->GetSelectedObject());
        switch (message.mData2) {
        case 0xbbbb:
            handled = OnCancel();
            break;
        case 0xaaaa:
            handled = OnOk();
            break;
        case 0x2000:
            if (sourceToken && sourceObject) {
                mTargetPanel->AddItem(sourceToken, sourceObject);
                mSourcePanel->RemoveItem(sourceToken);
                mTargetPanel->Refresh();
                mSourcePanel->Refresh();
                mAcceptButton->AsIGZWin()->SetFlag(2, mTargetPanel->GetCount() != 0);
            }
            break;
        case 0x1000:
            if (targetToken && targetObject) {
                mSourcePanel->AddItem(targetToken, targetObject);
                mTargetPanel->RemoveItem(targetToken);
                mSourcePanel->Refresh();
                mTargetPanel->Refresh();
                mAcceptButton->AsIGZWin()->SetFlag(2, mTargetPanel->GetCount() != 0);
            }
            break;
        default:
            return handled;
        }
    }
    return handled;
}

// Not matching yet
bool cTSWinProcGiveGift::OnOk() {
    int count = mTargetPanel->GetCount();
    if (count <= 0) return OnCancel();
    cWinPtr<cITSPerson> source;
    mSource->QueryInterface(0x5a69d3d5, source.AsPPVoid());
    cITSInventory* sourceInventory = source->GetInventory();
    cWinPtr<cITSPerson> target;
    mTarget->QueryInterface(0x5a69d3d5, target.AsPPVoid());
    cITSInventory* targetInventory = target->GetInventory();
    int listID = mTargetPanel->GetListID();
    cITSNeighborManager* manager = GetNeighborhoodSystem()->GetNeighborManager();
    short neighbor = source->GetPersonData(0x50, 1);
    cITSObject* object = manager->GetNeighbor(neighbor);
    short data[4] = {static_cast<short>(listID)};
    cITSSimObject* sim = object->GetSimObject();
    if (!sim->CanReceive(object->GetGUID(), object->GetData(0x1004), object->GetData(3), data, 0, 0) && mWindow) {
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    for (int i = 0; i < count; i++) {
        cITSInventoryToken* item = mTargetPanel->GetItem(i);
        std::vector<cITSInventoryToken*>::iterator it = sourceInventory->Begin();
        std::vector<cITSInventoryToken*>::iterator end = sourceInventory->End();
        int index = 0;
        for (; it != end; ++it) {
            cRefHolder<cITSInventoryToken> token(*it);
            if (item->GetType() == token->GetType() && item->GetID() == token->GetID()) {
                targetInventory->Move(sourceInventory, index, 1, 1);
                token->SetState(4);
                break;
            }
            ++index;
        }
    }
    sourceInventory->Refresh();
    if (mWindow) {
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcGiveGift::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
    }
    return false;
}

bool cTSWinProcGiveGift::ShowTargetSim() {
    InitTargetSim();
    mSourcePanel->SetEnabled(1);
    mTargetPanel->SetEnabled(1);
    mSourcePanel->SetList(1, mSource->GetData(1));
    mTargetPanel->SetList(1, mSource->GetData(0));
    mAcceptButton->AsIGZWin()->SetFlag(2, false);
    return true;
}

bool cTSWinProcGiveGift::CloseWindow() {
    if (mWindow) mWindow->Close();
    return true;
}

bool cTSWinProcGiveGift::Show() {
    if (!mWindow) {
        cWinPtr<cIGZUIScript> script;
        if (LoadWindow(mScriptID, 0, 0, reinterpret_cast<cIGZUnknown**>(&script.mPtr), 1) && script) {
            script->SetActive(0);
            cIGZWin* child = script->GetWindow(0);
            if (child) {
                if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
                cWinPtr<cIGZWin> win;
                if (child->QueryInterface(0x5386d516, win.AsPPVoid())) win->SetWinProc(this);
            }
        }
    }
    return mWindow != 0;
}

cTSWinProcGiveGift::~cTSWinProcGiveGift() throw() {}  // guess
