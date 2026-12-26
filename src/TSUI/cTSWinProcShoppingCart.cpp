// cTSWinProcShoppingCart: the inventory panel used while shopping.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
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
    cWinPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSInventoryPanelEntry : public cIGZUnknown {};  // guess

template <class T>
class tProductPtr {  // guess
public:
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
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
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

class cITSInventoryToken : public cIGZUnknown {  // guess
public:
    virtual void Token03();
    virtual void Token04();
    virtual void Token05();
    virtual void Token06();
    virtual void Token07();
    virtual uint16 GetFlags();  // guess
};

typedef std::vector<cRZAutoRefCount<cITSInventoryToken> > tTokenList;  // guess

class cTSInventory : public cIGZUnknown {  // guess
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
    virtual void RemoveAllMarkedSingularTokens();  // guess
    virtual void Inventory20();
    virtual void Inventory21();
    virtual void Inventory22();
    virtual void Inventory23();
    virtual void Inventory24();
    virtual void Inventory25();
    virtual void Inventory26();
    virtual void Inventory27();
    virtual tTokenList::iterator SingularTokenBegin();  // guess
    virtual tTokenList::iterator SingularTokenEnd();    // guess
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
    virtual uint16 GetID();  // guess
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
    virtual void Person10();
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
    virtual void Person146();
    virtual void Person147();
    virtual void Person148();
    virtual void Person149();
    virtual void Person150();
    virtual void Person151();
    virtual void Person152();
    virtual void Person153();
    virtual void Person154();
    virtual void Person155();
    virtual uint16 CreateObject(long index);  // guess
};

class cITSShopList : public cIGZUnknown {  // guess
public:
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual void List19();
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual void List30();
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual cTSInventory* GetInventory(int id);  // guess
};

class cITSShopFamily {  // guess
public:
    virtual void Family00();
    virtual void Family01();
    virtual void Family02();
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual void Family12();
    virtual void Family13();
    virtual void Family14();
    virtual void Family15();
    virtual void Family16();
    virtual void Family17();
    virtual int GetID();  // guess
};

class cITSShopFamilyManager {  // guess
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
    virtual cITSShopFamily* GetFamily();  // guess
};

class cITSObjectCatalog {  // guess
public:
    virtual void Catalog00();
    virtual void Catalog01();
    virtual void Catalog02();
    virtual void Catalog03();
    virtual void Catalog04();
    virtual void Catalog05();
    virtual void Catalog06();
    virtual void Catalog07();
    virtual void Catalog08();
    virtual void Catalog09();
    virtual void Catalog10();
    virtual void Catalog11();
    virtual void Catalog12();
    virtual void Catalog13();
    virtual void Catalog14();
    virtual void Catalog15();
    virtual void Catalog16();
    virtual void Catalog17();
    virtual void Catalog18();
    virtual void Catalog19();
    virtual void Catalog20();
    virtual void Catalog21();
    virtual void Catalog22();
    virtual void Catalog23();
    virtual void Catalog24();
    virtual void Catalog25();
    virtual void Catalog26();
    virtual void Catalog27();
    virtual void Catalog28();
    virtual cITSObject* GetObject(int id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual cITSShopList* GetShopList();  // guess
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void* GetNeighborhood();  // guess
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual cITSShopFamilyManager* GetFamilyManager();  // guess
    virtual void Hood24();
    virtual void Hood25();
    virtual cITSObjectCatalog* GetObjectCatalog();  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);  // guess
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    char mUnknown04[0x2c - 4];          // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void SendMessage(cTSWantMessage* message, int flags);  // guess
};

class cTSWinProcInventoryPanelThumbnail : public cIGZUnknown {  // guess
public:
    cTSWinProcInventoryPanelThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetIndex(uint32 index);                                               // guess
    void SetItem(uint32 item, uint32 enabled, bool marked, cRZString& name);  // guess
    void ClearItem();                                                          // guess
    uint32 mUnknown04;            // guess
    cIGZWin* mWindow;             // guess
    char mUnknown0c[0x28 - 0xc];  // guess
};

class cITSTrashSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual class cITSTrashList* GetList();  // guess
    virtual void Source04();
    virtual void Source05();
    virtual uint32 GetCount();  // guess
};

class cITSTrashList {  // guess
public:
    virtual void List00();
    virtual void List01();
    virtual void List02();
    virtual void List03();
    virtual void Clear();  // guess
};

class cITSTrashHolder : public cIGZUnknown {  // guess
public:
    virtual class cITSTrashList* GetList();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cTSMessageServer* GetMessageServer();
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);

class cRZWinProc4 : public cIGZUnknown {
public:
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
    virtual void Proc13();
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

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void UpdateGrid();  // guess
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > tThumbnailItem;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual int GetItemCount();  // guess
    virtual void Grid26();
    virtual bool SetThumbnailItem(tThumbnailItem& item, uint32 index);  // guess
    virtual bool MakeThumbnail(int parent, tThumbnailItem& item);     // guess
    virtual void Grid29();
    virtual void Grid30();
    virtual void Grid31();
    virtual void Grid32();
    virtual void Grid33();
    virtual void Grid34();
    virtual void HideThumbnail(tThumbnailItem& item);
    virtual void Grid36();
    virtual void Grid37();
    virtual void Grid38();
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Grid40();
    virtual uint32 GetSourceCount();  // guess
    virtual void Grid42();
    virtual void Grid43();
    virtual void Grid44();
    virtual void Grid45();
    virtual cTSWinProcInventoryPanelThumbnail* CreateThumbnail();  // guess

    int GetSelectedIndex();  // guess

    char mUnknown10[0x54 - 0x10];   // guess
    cWinPtr<cIGZWin> mGridWindow;   // guess
    char mUnknown58[0xa4 - 0x58];   // guess
    int mItemTotal;                 // guess
    char mUnknownA8[0x160 - 0xa8];  // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};

class cITSWinProcRewardsCatalog : public cIGZUnknown {  // guess
public:
    virtual void CatalogUnknown03();  // guess
};

class cTSWinProcInventoryPanelBase : public cTSWinProcGrid2, public cITSWinProcRewardsCatalog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetTrashMode(bool trash);       // guess
    virtual bool IsEmpty();                      // guess
    virtual short GetSelection();                // guess
    virtual void SetSelection(short selection);  // guess
    virtual cITSObject* GetSelectedObject();     // guess
    virtual cTSInventory* GetInventory();        // guess
    virtual bool IsItemLocked(uint32 index);     // guess
    virtual void Panel54();
    virtual void Panel55();
    virtual int CreateObjectFromInventoryItem(cITSPerson* person, long index);  // guess
    virtual void UpdateTrashcanButton();         // guess
    virtual void SetOpen(bool open, short selection);  // guess
    virtual void Panel59();
    virtual void AddObjectToInventory(short id, bool record);  // guess
    virtual void CleanupObjectList();            // guess
    virtual void CleanupInventoryObject(cITSObject* object, cITSInventoryToken* token);  // guess
    virtual void CommitChanges();                // guess
    virtual void OnOpen();                       // guess
    virtual void OnClose();                      // guess
    virtual void Panel66();
    virtual void Panel67();

    char mUnknown164[0x170 - 0x164];  // guess
};

class cTSWinProcInventory : public cTSWinProcInventoryPanelBase {
public:
    cTSWinProcInventory();
    virtual ~cTSWinProcInventory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual int GetItemCount();
    virtual bool SetThumbnailItem(tThumbnailItem& item, uint32 index);
    virtual bool MakeThumbnail(int parent, tThumbnailItem& item);
    virtual void HideThumbnail(tThumbnailItem& item);
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetSourceCount();
    virtual cTSWinProcInventoryPanelThumbnail* CreateThumbnail();
    virtual void SetTrashMode(bool trash);
    virtual bool IsEmpty();
    virtual short GetSelection();
    virtual void SetSelection(short selection);
    virtual cITSObject* GetSelectedObject();
    virtual void UpdateTrashcanButton();
    virtual void SetOpen(bool open, short selection);
    virtual void CleanupObjectList();
    virtual void CommitChanges();
    virtual void Clear();  // guess

    uint32 GetThumbnailScriptID();                                                    // guess
    bool IsItemMarked(uint32 index);                                                  // guess
    void GetItemNameAndDescription(uint32 index, cRZString& name, cRZString& text);  // guess
    void AddEntryForToken(cITSInventoryToken* token, cITSObject* object);            // guess

    bool mbTrashMode;                                          // 0x170  guess
    cITSTrashSource* mSource;                                  // 0x174  guess
    bool mbOpen;                                               // 0x178  guess
    short mSelection;                                          // 0x17a  guess
    std::vector<cRZAutoRefCount<cIGZUnknown> > mThumbnails;    // 0x17c  guess
    std::vector<tProductPtr<cTSInventoryPanelEntry> > mItems;         // 0x188  guess
    std::vector<tProductPtr<cTSInventoryPanelEntry> > mObjects;       // 0x194  guess
    std::vector<uint32> mValues;                               // 0x1a0  guess
    cRZAutoRefCount<cITSTrashHolder> mHolder;                  // 0x1ac  guess
};

class cTSWinProcShoppingCart : public cTSWinProcInventory {
public:
    cTSWinProcShoppingCart();
    virtual ~cTSWinProcShoppingCart();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);
    virtual cTSInventory* GetInventory();
    virtual int CreateObjectFromInventoryItem(cITSPerson* person, long index);
    virtual void UpdateTrashcanButton();

    cITSObject* GetShoppingObject();  // guess

    int mUndoIndex;             // guess
    std::vector<int> mHistory;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcShoppingCart::cTSWinProcShoppingCart() {}

bool cTSWinProcShoppingCart::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x5089e376) return cTSWinProcInventory::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcShoppingCart::onThumbnailClicked(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x100a) return cTSWinProcInventory::onThumbnailClicked(window, message);
    cITSObject* object = GetShoppingObject();
    if (object) {
        uint16 id = object->GetID();
        AddObjectToInventory(id, true);
        if (mUndoIndex >= 0) {
            mHistory.resize(mUndoIndex);
            mUndoIndex = -1;
        }
        mHistory.push_back((short)id);
    }
    UpdateTrashcanButton();
    return true;
}

cTSInventory* cTSWinProcShoppingCart::GetInventory() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system && system->GetFamilyManager() && system->GetShopList()) {
        int id = system->GetFamilyManager()->GetFamily()->GetID();
        return system->GetShopList()->GetInventory(id);
    }
    return 0;
}

int cTSWinProcShoppingCart::CreateObjectFromInventoryItem(cITSPerson* person, long index) {
    return person ? person->CreateObject(index) : 0;
}

void cTSWinProcShoppingCart::UpdateTrashcanButton() {
    if (mGridWindow) {
        cWinPtr<cIGZWin> button;
        if (mGridWindow->GetChildAsRecursive(0x1000, 0x22ba0121, (void**)button.AsPPObj())) {
            SetWindowVisible(button, 0x100a, mItemTotal != 0);
            SetButtonEnabled(button, 0x100a, false);
        }
        if (mGridWindow->GetChildAsRecursive(0x2000, 0x22ba0121, (void**)button.AsPPObj())) {
            SetWindowVisible(button, 0x100a, mItemTotal != 0);
            SetButtonEnabled(button, 0x100a, false);
        }
    }
}
