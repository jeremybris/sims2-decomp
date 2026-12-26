// cTSWinProcInventoryNew: the inventory panel.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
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
    virtual void Win44();
    virtual void Win45();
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
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();              // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                        // guess
    virtual void SetCaption(const cIGZString& text);  // guess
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
    virtual uint16 GetGUID();  // guess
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
    virtual void Object89();
    virtual void Object90();
    virtual void Object91();
    virtual void Object92();
    virtual void Object93();
    virtual void Object94();
    virtual void Object95();
    virtual void Object96();
    virtual void Object97();
    virtual void Object98();
    virtual void Object99();
    virtual void Object100();  // guess
    virtual void Object101();  // guess
    virtual void Object102();  // guess
    virtual void Object103();  // guess
    virtual void Object104();  // guess
    virtual void Object105();  // guess
    virtual void Object106();  // guess
    virtual void Object107();  // guess
    virtual void Object108();  // guess
    virtual void Object109();  // guess
    virtual void Object110();  // guess
    virtual void Object111();  // guess
    virtual void Object112();  // guess
    virtual void Object113();  // guess
    virtual void Object114();  // guess
    virtual void Object115();  // guess
    virtual void Object116();  // guess
    virtual void Object117();  // guess
    virtual void Object118();  // guess
    virtual void Object119();  // guess
    virtual void Object120();  // guess
    virtual void Object121();  // guess
    virtual void Object122();  // guess
    virtual void Object123();  // guess
    virtual void Object124();  // guess
    virtual void Object125();  // guess
    virtual void Object126();  // guess
    virtual void Object127();  // guess
    virtual void Object128();  // guess
    virtual void Object129();  // guess
    virtual void Object130();  // guess
    virtual void Object131();  // guess
    virtual void Object132();  // guess
    virtual void Object133();  // guess
    virtual void Object134();  // guess
    virtual void Object135();  // guess
    virtual void Object136();  // guess
    virtual void Object137();  // guess
    virtual void Object138();  // guess
    virtual void Object139();  // guess
    virtual void Object140();  // guess
    virtual void Object141();  // guess
    virtual void Object142();  // guess
    virtual void Object143();  // guess
    virtual void Object144();  // guess
    virtual void Object145();  // guess
    virtual int GetValue();  // guess
    virtual void Object147();  // guess
    virtual void Object148();  // guess
    virtual void Object149();  // guess
    virtual void Object150();  // guess
    virtual void Object151();  // guess
    virtual void Object152();  // guess
    virtual void Object153();  // guess
    virtual void Object154();  // guess
    virtual uint16 GetObjectCount(uint32 type);  // guess
    virtual void Object156();  // guess
    virtual void Object157();  // guess
    virtual void Object158();  // guess
    virtual void Object159();  // guess
    virtual void Object160();  // guess
    virtual void Object161();  // guess
    virtual void Object162();  // guess
    virtual void Object163();  // guess
    virtual void Object164();  // guess
    virtual void Object165();  // guess
    virtual void Object166();  // guess
    virtual void Object167();  // guess
    virtual void Object168();  // guess
    virtual void Object169();  // guess
    virtual void Object170();  // guess
    virtual void Object171();  // guess
    virtual void Object172();  // guess
    virtual void Object173();  // guess
    virtual void Object174();  // guess
    virtual void Object175();  // guess
    virtual void Object176();  // guess
    virtual void Object177();  // guess
    virtual void Object178();  // guess
    virtual void Object179();  // guess
    virtual void Object180();  // guess
    virtual void Object181();  // guess
    virtual void Object182();  // guess
    virtual void Object183();  // guess
    virtual void Object184();  // guess
    virtual void Object185();  // guess
    virtual void Object186();  // guess
    virtual void Object187();  // guess
    virtual void Object188();  // guess
    virtual void Object189();  // guess
    virtual void Object190();  // guess
    virtual void Object191();  // guess
    virtual void Object192();  // guess
    virtual void Object193();  // guess
    virtual void Object194();  // guess
    virtual void Object195();  // guess
    virtual void Object196();  // guess
    virtual void Object197();  // guess
    virtual void Object198();  // guess
    virtual void Object199();  // guess
    virtual void Object200();  // guess
    virtual void Object201();  // guess
    virtual void Object202();  // guess
    virtual void Object203();  // guess
    virtual void Object204();  // guess
    virtual void Object205();  // guess
    virtual void Object206();  // guess
    virtual void Object207();  // guess
    virtual void Object208();  // guess
    virtual void Object209();  // guess
    virtual void Object210();  // guess
    virtual void Object211();  // guess
    virtual void Object212();  // guess
    virtual void Object213();  // guess
    virtual void Object214();  // guess
    virtual void Object215();  // guess
    virtual void Object216();  // guess
    virtual void Object217();  // guess
    virtual void Object218();  // guess
    virtual void Object219();  // guess
    virtual void Object220();  // guess
    virtual void Object221();  // guess
    virtual void Object222();  // guess
    virtual void Object223();  // guess
    virtual void Object224();  // guess
    virtual void Object225();  // guess
    virtual void Object226();  // guess
    virtual void Object227();  // guess
    virtual void Object228();  // guess
    virtual void Object229();  // guess
    virtual void Object230();  // guess
    virtual void Object231();  // guess
    virtual void Object232();  // guess
    virtual void Object233();  // guess
    virtual void Object234();  // guess
    virtual void Object235();  // guess
    virtual void Object236();  // guess
    virtual void Object237();  // guess
    virtual void Object238();  // guess
    virtual void Object239();  // guess
    virtual void Object240();  // guess
    virtual void Object241();  // guess
    virtual void Object242();  // guess
    virtual void Object243();  // guess
    virtual void Object244();  // guess
    virtual void Object245();  // guess
    virtual void Object246();  // guess
    virtual void Object247();  // guess
    virtual void Object248();  // guess
    virtual void Object249();  // guess
    virtual void Object250();  // guess
    virtual void Object251();  // guess
    virtual void Object252();  // guess
    virtual void Object253();  // guess
    virtual void Object254();  // guess
    virtual void Object255();  // guess
    virtual void Object256();  // guess
    virtual void Object257();  // guess
    virtual void Object258();  // guess
    virtual void Object259();  // guess
    virtual void Object260();  // guess
    virtual void Object261();  // guess
    virtual void Object262();  // guess
    virtual void Object263();  // guess
    virtual void Object264();  // guess
    virtual void Object265();  // guess
    virtual void Object266();  // guess
    virtual void Object267();  // guess
    virtual void Object268();  // guess
    virtual void Object269();  // guess
    virtual void Object270();  // guess
    virtual void Object271();  // guess
    virtual void Object272();  // guess
    virtual void Object273();  // guess
    virtual void Object274();  // guess
    virtual void Object275();  // guess
    virtual void Object276();  // guess
    virtual void Object277();  // guess
    virtual void Object278();  // guess
    virtual void Object279();  // guess
    virtual void Object280();  // guess
    virtual void Object281();  // guess
    virtual void Object282();  // guess
    virtual void Object283();  // guess
    virtual void Object284();  // guess
    virtual void Object285();  // guess
    virtual void Object286();  // guess
    virtual void Object287();  // guess
    virtual void Object288();  // guess
    virtual void Object289();  // guess
    virtual void Object290();  // guess
    virtual void Object291();  // guess
    virtual void Object292();  // guess
    virtual void Object293();  // guess
    virtual void Object294();  // guess
    virtual void Object295();  // guess
    virtual void Object296();  // guess
    virtual void Object297();  // guess
    virtual void Object298();  // guess
    virtual void GetName(cRZString& name, int flags);  // guess
};

class cITSInventoryList {  // guess
public:
    virtual void List00();
    virtual void List01();
    virtual void List02();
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
    virtual void AddItem(uint16 guid);  // guess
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
    virtual void Catalog29();
    virtual void Catalog30();
    virtual void Catalog31();
    virtual void Catalog32();
    virtual void Catalog33();
    virtual void Catalog34();
    virtual void Catalog35();
    virtual void Catalog36();
    virtual void Catalog37();
    virtual void Catalog38();
    virtual void Catalog39();
    virtual void Catalog40();
    virtual void Catalog41();
    virtual void Catalog42();
    virtual void Catalog43();
    virtual void Catalog44();
    virtual std::vector<cITSObject*>& GetObjects();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual cITSInventoryList* GetInventory();  // guess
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

class cTSInventory : public cIGZUnknown {  // guess
public:
    cTSInventory(bool flag);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cITSObject* GetObject(uint16 id);  // guess
    char mUnknown04[0x18 - 4];         // guess
};

class cTSInventoryEntry {  // guess
public:
    uint16 GetID();  // guess
    int GetCount();  // guess
};

class cTSInventoryList {  // guess
public:
    cTSInventoryEntry* GetAt(uint32 index);  // guess
    int GetCount();                          // guess
    uint32 mUnknown00[4];                    // guess
};

class cTSWinProcInventoryThumbnail : public cIGZUnknown {  // guess
public:
    cTSWinProcInventoryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetItem(cITSObject* object, uint32 index, cRZString& name, bool enabled);  // guess
    uint32 mUnknown04;            // guess
    cIGZWin* mWindow;             // guess
    char mUnknown0c[0x28 - 0xc];  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cTSMessageServer* GetMessageServer();
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);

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

typedef std::pair<cRZAutoRefCount<cIGZWin>, cRZAutoRefCount<cIGZUnknown> > tThumbnailItem;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual int GetItemCount();  // guess
    virtual void Grid26();
    virtual bool SetThumbnailItem(tThumbnailItem& item, uint32 index);  // guess
    virtual void Grid28();
    virtual void Grid29();
    virtual void Grid30();
    virtual void Grid31();
    virtual void Grid32();
    virtual void Grid33();
    virtual void Grid34();
    virtual void Grid35();
    virtual void Grid36();
    virtual void Grid37();
    virtual void Grid38();
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Grid40();
    virtual void Grid41();
    virtual void Grid42();
    virtual void Grid43();
    virtual void Grid44();
    virtual void Grid45();
    virtual cTSWinProcInventoryThumbnail* CreateThumbnail();  // guess

    int GetSelectedIndex();  // guess

    char mUnknown10[0x54 - 0x10];   // guess
    cWinPtr<cIGZWin> mGridWindow;   // guess
    char mUnknown58[0xa4 - 0x58];   // guess
    int mItemTotal;                 // guess
    char mUnknownA8[0x160 - 0xa8];  // guess
};

class cITSWinProcRewardsCatalog : public cIGZUnknown {  // guess
public:
    virtual void CatalogUnknown03();  // guess
};

class cTSWinProcInventoryPanelBase : public cTSWinProcGrid, public cITSWinProcRewardsCatalog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Panel47();
    virtual void Panel48();
    virtual void Panel49();
    virtual void Panel50();
    virtual cITSObject* GetSelectedObject();  // guess
    virtual int GetSelectedValue();           // guess
    virtual bool IsItemLocked(uint32 index);  // guess
    virtual bool IsItemTrashable(uint32 index);  // guess
    virtual void LoadInventoryItems();        // guess
    virtual int GetObjectCount(cITSObject* object, uint32 type);  // guess
    virtual void UpdateTrashcanButton();      // guess

    void ClearItems();  // guess

    char mUnknown164[0x170 - 0x164];  // guess
};

class cTSWinProcInventoryNew : public cTSWinProcInventoryPanelBase {
public:
    cTSWinProcInventoryNew();
    virtual ~cTSWinProcInventoryNew();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual int GetItemCount();  // guess
    virtual bool SetThumbnailItem(tThumbnailItem& item, uint32 index);  // guess
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);  // guess
    virtual cTSWinProcInventoryThumbnail* CreateThumbnail();  // guess
    virtual int GetSelectedValue();  // guess
    virtual bool IsItemLocked(uint32 index);  // guess
    virtual bool IsItemTrashable(uint32 index);  // guess
    virtual void LoadInventoryItems();  // guess
    virtual int GetObjectCount(cITSObject* object, uint32 type);  // guess
    virtual void UpdateTrashcanButton();  // guess

    bool mbTrashMode;                         // guess
    char mUnknown171[0x17c - 0x171];          // guess
    cTSInventoryList mItems;                  // guess
    cRZAutoRefCount<cTSInventory> mInventory;  // guess
    char mUnknown190[0x198 - 0x190];          // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcInventoryNew::cTSWinProcInventoryNew() {}  // guess

bool cTSWinProcInventoryNew::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd25193b6) return cTSWinProcInventoryPanelBase::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcInventoryNew::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcInventoryPanelBase::onAttach(window, message)) return false;
    if (!mInventory) mInventory = new cTSInventory(true);
    return true;
}

bool cTSWinProcInventoryNew::onDetach(cIGZWin* window, const cGZMessage& message) {
    ClearItems();
    mInventory = 0;
    return cTSWinProcInventoryPanelBase::onDetach(window, message);
}

int cTSWinProcInventoryNew::GetItemCount() {
    return mItems.GetCount();
}

bool cTSWinProcInventoryNew::SetThumbnailItem(tThumbnailItem& item, uint32 index) {
    if (!item.second || index >= (uint32)GetItemCount()) return false;
    cWinPtr<cTSWinProcInventoryThumbnail> thumbnail;
    if (!item.second->QueryInterface(0x124df774, (void**)thumbnail.AsPPObj())) return false;
    cTSInventoryEntry* entry = mItems.GetAt(index);
    uint16 id = entry->GetID();
    if ((short)id == -1) return false;
    cITSObject* object = mInventory->GetObject(id);
    if (!object) return false;
    cRZString name;
    object->GetName(name, 0);
    thumbnail->SetItem(object, index, name, !IsItemLocked(index));
    cWinPtr<cIGZWinText> text;
    thumbnail->mWindow->GetChildAsRecursive(0x2000, 0x212cdc1f, (void**)text.AsPPObj());
    if (!text) return true;
    if (entry->GetCount() > 1) {
        cRZString count;
        count.Sprintf("x%d", entry->GetCount());
        text->SetCaption(count);
        text->AsIGZWin()->SetVisible(true);
    } else {
        text->AsIGZWin()->HideWindow();
    }
    return true;
}

bool cTSWinProcInventoryNew::onThumbnailClicked(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x100a && message.mData2 != 0x200a)
        return cTSWinProcInventoryPanelBase::onThumbnailClicked(window, message);
    if (GetSelectedIndex() >= 0) {
        cWinPtr<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xcc7ab5ae);
        GetMessageServer()->SendMessage(want, 0);
    }
    UpdateTrashcanButton();
    return true;
}

cTSWinProcInventoryThumbnail* cTSWinProcInventoryNew::CreateThumbnail() {
    return new cTSWinProcInventoryThumbnail;
}

int cTSWinProcInventoryNew::GetSelectedValue() {
    cWinPtr<cITSObject> object(GetSelectedObject());
    int value = object ? object->GetValue() : 0;
    return value;
}

bool cTSWinProcInventoryNew::IsItemLocked(uint32 index) {
    return !mbTrashMode;
}

bool cTSWinProcInventoryNew::IsItemTrashable(uint32 index) {
    return mbTrashMode;
}

void cTSWinProcInventoryNew::LoadInventoryItems() {
    if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetInventory() &&
        GetNeighborhoodSystem()->GetObjectCatalog()) {
        cITSObjectCatalog* catalog = GetNeighborhoodSystem()->GetObjectCatalog();
        cITSInventoryList* inventory = GetNeighborhoodSystem()->GetInventory();
        std::vector<cITSObject*>& objects = catalog->GetObjects();
        for (std::vector<cITSObject*>::iterator it = objects.begin(), end = objects.end();
             it != end; ++it) {
            cITSObject* object = *it;
            if (object) inventory->AddItem(object->GetGUID());
        }
    }
}

int cTSWinProcInventoryNew::GetObjectCount(cITSObject* object, uint32 type) {
    if (object) return object->GetObjectCount(type);
    return 0;
}

void cTSWinProcInventoryNew::UpdateTrashcanButton() {
    if (mGridWindow) {
        cWinPtr<cIGZWin> button;
        if (mGridWindow->GetChildAsRecursive(0x1000, 0x22ba0121, (void**)button.AsPPObj())) {
            SetWindowVisible(button, 0x100a, mbTrashMode && mItemTotal);
            SetButtonEnabled(button, 0x100a, false);
        }
        if (mGridWindow->GetChildAsRecursive(0x2000, 0x22ba0121, (void**)button.AsPPObj())) {
            SetWindowVisible(button, 0x200a, mbTrashMode && mItemTotal);
            SetButtonEnabled(button, 0x200a, false);
        }
    }
}
