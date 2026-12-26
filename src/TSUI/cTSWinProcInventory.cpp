// cTSWinProcInventory: the inventory panel.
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
    virtual void Hood06();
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
    virtual void Panel56();
    virtual void UpdateTrashcanButton();         // guess
    virtual void SetOpen(bool open, short selection);  // guess
    virtual void Panel59();
    virtual void Panel60();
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

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcInventory::cTSWinProcInventory() {}

bool cTSWinProcInventory::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4f5ea653) return cTSWinProcInventoryPanelBase::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcInventory::onDetach(cIGZWin* window, const cGZMessage& message) {
    CommitChanges();
    mObjects.clear();
    mItems.clear();
    if (mHolder) {
        mHolder->GetList()->Clear();
        mHolder = 0;
    }
    mSource = 0;
    return cTSWinProcInventoryPanelBase::onDetach(window, message);
}

int cTSWinProcInventory::GetItemCount() {
    return mObjects.size();
}

// Not matching yet
bool cTSWinProcInventory::SetThumbnailItem(tThumbnailItem& item, uint32 index) {
    if (!item.second) return false;
    bool result = false;
    cRZAutoRefCount<cTSWinProcInventoryPanelThumbnail> thumbnail;
    if (item.second->QueryInterface(0xf5d0a35, (void**)thumbnail.AsPPObj())) {
        thumbnail->SetIndex(index);
        if (index < mObjects.size()) {
            bool marked = IsItemMarked(index);
            cRZString name;
            cRZString text;
            GetItemNameAndDescription(index, name, text);
            uint32 value = mValues[index];
            thumbnail->SetItem(value, !IsItemLocked(index), marked, name);
        } else {
            cRZString name;
            thumbnail->SetItem(0, 1, true, name);
        }
        result = true;
    }
    return result;
}

// Not matching yet
bool cTSWinProcInventory::MakeThumbnail(int parent, tThumbnailItem& item) {
    cWinPtr<cTSWinProcInventoryPanelThumbnail> thumbnail(CreateThumbnail());
    cRZAutoRefCount<cIGZUnknown> proc;
    if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
        LoadWindow(GetThumbnailScriptID(), parent, proc, 0, 1)) {
        item.first = thumbnail->mWindow;
        thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
        return item.first && item.second;
    }
    return false;
}

void cTSWinProcInventory::HideThumbnail(tThumbnailItem& item) {
    cTSWinProcGrid::HideThumbnail(item);
    if (item.second) {
        cRZAutoRefCount<cTSWinProcInventoryPanelThumbnail> thumbnail;
        if (item.second->QueryInterface(0xf5d0a35, (void**)thumbnail.AsPPObj()))
            thumbnail->ClearItem();
    }
}

bool cTSWinProcInventory::onThumbnailClicked(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x100a)
        return cTSWinProcInventoryPanelBase::onThumbnailClicked(window, message);
    if (GetSelectedIndex() >= 0) {
        cWinPtr<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xcc7ab5ae);
        GetMessageServer()->SendMessage(want, 0);
    }
    UpdateTrashcanButton();
    return true;
}

uint32 cTSWinProcInventory::GetSourceCount() {
    return mSource->GetCount();
}

cTSWinProcInventoryPanelThumbnail* cTSWinProcInventory::CreateThumbnail() {
    return new cTSWinProcInventoryPanelThumbnail;
}

void cTSWinProcInventory::SetTrashMode(bool trash) {
    mbTrashMode = trash;
}

bool cTSWinProcInventory::IsEmpty() {
    return !GetItemCount();
}

short cTSWinProcInventory::GetSelection() {
    return mSelection;
}

void cTSWinProcInventory::SetSelection(short selection) {
    mSelection = selection;
}

cITSObject* cTSWinProcInventory::GetSelectedObject() {
    cITSObject* object = GetNeighborhoodSystem()->GetObjectCatalog()->GetObject(mSelection);
    if (object) {
        cRZAutoRefCount<cITSObject> result;
        if (object->QueryInterface(0x5a69d3d5, (void**)result.AsPPObj())) return result;
    }
    return 0;
}

void cTSWinProcInventory::UpdateTrashcanButton() {
    if (mGridWindow) {
        cWinPtr<cIGZWin> button;
        if (mGridWindow->GetChildAsRecursive(0x1000, 0x22ba0121, (void**)button.AsPPObj())) {
            SetWindowVisible(button, 0x100a, mbTrashMode && mItemTotal);
            SetButtonEnabled(button, 0x100a, false);
        }
        if (mGridWindow->GetChildAsRecursive(0x2000, 0x22ba0121, (void**)button.AsPPObj())) {
            SetWindowVisible(button, 0x100a, mbTrashMode && mItemTotal);
            SetButtonEnabled(button, 0x100a, false);
        }
    }
}

void cTSWinProcInventory::SetOpen(bool open, short selection) {
    if (open != mbOpen) {
        mbOpen = open;
        if (open) {
            SetSelection(selection);
            OnOpen();
        } else {
            OnClose();
            SetSelection(0);
        }
    }
}

void cTSWinProcInventory::CleanupObjectList() {
    Panel66();
    Panel67();
    if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetNeighborhood()) {
        cTSInventory* inventory = GetInventory();
        if (inventory) {
            tTokenList::iterator it = inventory->SingularTokenBegin();
            tTokenList::iterator end = inventory->SingularTokenEnd();
            for (; it != end; ++it) {
                cWinPtr<cITSInventoryToken> token(*it);
                if (!token) continue;
                uint16 flags = token->GetFlags();
                if (flags & 2) continue;
                if (flags & 4) continue;
                if (!(flags & 1)) continue;
                AddEntryForToken(token, 0);
            }
        }
    }
}

void cTSWinProcInventory::CommitChanges() {
    Panel66();
    Panel67();
    if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetNeighborhood()) {
        cTSInventory* inventory = GetInventory();
        if (inventory) inventory->RemoveAllMarkedSingularTokens();
    }
}

void cTSWinProcInventory::Clear() {
    mThumbnails.clear();
    mItems.clear();
}
