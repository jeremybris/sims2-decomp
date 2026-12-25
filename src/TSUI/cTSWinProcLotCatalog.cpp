// cTSWinProcLotCatalog: the grid of lots and houses that can be placed in the neighborhood.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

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
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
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
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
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
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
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
    virtual cIGZUnknown* GetRoot();  // guess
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

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    virtual bool onTick(cIGZWin* window);
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();  // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);                // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);       // guess
    virtual int Grid31(int key);  // guess
    virtual bool IsValidIndex(uint32 index);                            // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();                                        // guess
    virtual void NextPage();                                            // guess
    virtual void Reset(bool refresh);                                   // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                            // guess
    virtual uint32 GetSliderThumbImageID();                             // guess
    virtual uint32 GetSliderContainerImageID();                         // guess
    virtual void SetCustomFlag(bool value);                             // guess
    virtual void SetViewMode(uint32 mode, bool remember);               // guess

    void SetStyle(uint32 flag, bool value);                             // guess
    void UpdateSelection();                                             // guess
    void Select(uint32 index, bool select, bool keep, bool notify);     // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    uint32 mPageStep;       // guess
    uint32 mField2c;        // guess
    uint32 mField30;        // guess
    uint32 mField34[2];     // guess
    uint32 mField3c[2];     // guess
    uint32 mField44[2];     // guess
    uint32 mField4c[2];     // guess
    cRZAutoRefCount<cIGZWin> mOwner;  // guess
    cWinPtr<cIGZWin> mLeftWindow[2];  // guess
    cWinPtr<cIGZWin> mBottomWindow[2];     // guess
    char pad68[8];
    cIGZWin* mPriceWindow;  // guess
    cIGZWin* mInfoWindow;   // guess
    char pad78[0xe8];       // guess
};

// Owning pointer constructed from an existing object.
template <class T>
class cAutoRef {  // guess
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

class cIGZMessage2 : public cIGZUnknown {};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTerrainMessageRegistration {  // guess
public:
    bool NeedsNotification(uint32 id);  // guess
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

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

class cITSLotFamily {  // guess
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
    virtual void Family18();
    virtual void Family19();
    virtual void Family20();
    virtual void Family21();
    virtual void Family22();
    virtual void Family23();
    virtual void Family24();
    virtual void Family25();
    virtual void Family26();
    virtual void Family27();
    virtual void Family28();
    virtual void Family29();
    virtual void Family30();
    virtual void Family31();
    virtual void Family32();
    virtual void Family33();
    virtual void Family34();
    virtual void Family35();
    virtual void Family36();
    virtual void Family37();
    virtual void Family38();
    virtual void Family39();
    virtual void Family40();
    virtual void Family41();
    virtual void Family42();
    virtual void Family43();
    virtual void Family44();
    virtual void Family45();
    virtual void Family46();
    virtual void Family47();
    virtual void Family48();
    virtual void Family49();
    virtual void Family50();
    virtual void Family51();
    virtual void Family52();
    virtual void Family53();
    virtual void Family54();
    virtual void Family55();
    virtual void Family56();
    virtual int GetZone();  // guess
};

class cITSLotInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual long GetLotNumber();  // guess
    virtual void Info11();
    virtual cITSLotFamily* GetFamily();  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Town00();
    virtual void Town01();
    virtual void Town02();
    virtual void Town03();
    virtual void Town04();
    virtual void UpdateLots();  // guess
    virtual void Town06();
    virtual void Town07();
    virtual uint32 GetLotCount(bool community);            // guess
    virtual cITSLotInfo* GetLot(bool community, uint32 index);  // guess
};

class cITSTerrainInfo {  // guess
public:
    virtual void Terrain00();
    virtual void Terrain01();
    virtual void Terrain02();
    virtual void Terrain03();
    virtual void Terrain04();
    virtual void Terrain05();
    virtual void Terrain06();
    virtual void Terrain07();
    virtual void Terrain08();
    virtual void Terrain09();
    virtual void Terrain10();
    virtual void Terrain11();
    virtual void Terrain12();
    virtual void Terrain13();
    virtual void Terrain14();
    virtual void Terrain15();
    virtual void Terrain16();
    virtual void Terrain17();
    virtual int GetZone();  // guess
};

class cITSTerrain {  // guess
public:
    virtual void Land00();
    virtual void Land01();
    virtual void Land02();
    virtual void Land03();
    virtual void Land04();
    virtual void Land05();
    virtual cITSTerrainInfo* GetInfo();  // guess
};

class cITSTerrainSystem {  // guess
public:
    virtual void Sys00();
    virtual void Sys01();
    virtual void Sys02();
    virtual void Sys03();
    virtual void Sys04();
    virtual void Sys05();
    virtual void Sys06();
    virtual void Sys07();
    virtual void Sys08();
    virtual void Sys09();
    virtual void Sys10();
    virtual void Sys11();
    virtual void Sys12();
    virtual void Sys13();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
    virtual void Sys15();
    virtual void Sys16();
    virtual void Sys17();
    virtual void Sys18();
    virtual void Sys19();
    virtual void Sys20();
    virtual void Sys21();
    virtual void Sys22();
    virtual cITSTerrain* GetTerrain();  // guess
};

class cITSNeighborhoodSystem : public cITSTerrainSystem {};  // guess
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSModeState {  // guess
public:
    virtual void State00();
    virtual void State01();
    virtual void State02();
    virtual void State03();
    virtual void State04();
    virtual void State05();
    virtual void State06();
    virtual void State07();
    virtual void State08();
    virtual void State09();
    virtual void State10();
    virtual void State11();
    virtual void State12();
    virtual void State13();
    virtual void State14();
    virtual uint32 GetID();  // guess
};

class cITSModeHolder {  // guess
public:
    virtual void Holder00();
    virtual void Holder01();
    virtual void Holder02();
    virtual void Holder03();
    virtual void Holder04();
    virtual cITSModeState* GetState();  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual cITSModeHolder* GetHolder();  // guess
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual void Mode47();
    virtual void Mode48();
    virtual void Mode49();
    virtual void Mode50();
    virtual void Mode51();
    virtual void Mode52();
    virtual void Mode53();
    virtual void Mode54();
    virtual void Mode55();
    virtual void Mode56();
    virtual void Mode57();
    virtual void Mode58();
    virtual void Mode59();
    virtual void Mode60();
    virtual void Mode61();
    virtual void Mode62();
    virtual void Mode63();
    virtual void Mode64();
    virtual void Mode65();
    virtual void Mode66();
    virtual void Mode67();
    virtual void Mode68();
    virtual void Mode69();
    virtual void Mode70();
    virtual void Mode71();
    virtual void Mode72();
    virtual void Mode73();
    virtual void Mode74();
    virtual void Request(uint32 id, cIGZUnknown* param);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSStringParam : public cIGZUnknown {  // guess
public:
    cTSStringParam(const cIGZString& text);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad04[0x10];
};

class cITSDescriptionWindow {  // guess
public:
    virtual void Description00();
    virtual void Description01();
    virtual void Description02();
    virtual void Description03();
    virtual void Close();  // guess
    virtual void Description05();
    virtual void Description06();
    virtual bool IsVisible();  // guess
    virtual void SetPosition(int left, int top, int width);  // guess
    virtual void Description09();
    virtual void SetArea(int* area);  // guess
};

class cITSLotDescription : public cIGZUnknown {  // guess
public:
    virtual cITSDescriptionWindow* GetWindow();  // guess
};

class cITSWinProcLotThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetSelected(bool selected);  // guess
    virtual void Thumbnail04();
    virtual void SetLot(cITSLotInfo* lot);  // guess
    virtual void SetIndex(long index);      // guess
    virtual long GetIndex();                // guess
    virtual void Update();                  // guess
    virtual cIGZWin* GetWindow();           // guess
};

class cLotThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcLotThumbnail : public cLotThumbnailBase, public cITSWinProcLotThumbnail {  // guess
public:
    cTSWinProcLotThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x24];  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void SetWindowVisible(cIGZWin* window, uint32 flag, bool visible);
void PlayCatalogSound(int a, int b, uint32 id, int c, int d);  // guess

class cITSWinProcLotCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03();
    virtual bool AnyLots(uint32 type);
};

class cTSWinProcLotCatalog : public cTSWinProcGrid,
                             public cITSWinProcLotCatalog,
                             public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcLotCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void onResize();
    virtual bool AnyLots(uint32 type);
    virtual bool DoMessage(cIGZMessage2* message);

    void SetSelectedLotIndex(long index);           // guess
    void RefreshThumbnailSelection();               // guess
    void ShowDescription(uint32 index, uint32 data);  // guess

    bool mRequestPending;  // guess
    bool mOccupiedOnly;    // guess
    std::vector<cRZAutoRefCount<cITSLotInfo> > mLots;  // guess
    long mSelected;    // guess
    uint32 mUnknown17c;  // guess
    cRZAutoRefCount<cITSLotDescription> mDescription;  // guess
    cTerrainMessageRegistration mRegistration;  // guess
};

bool cTSWinProcLotCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xc8e6ac0:
        *out = static_cast<cITSWinProcLotCatalog*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

cTSWinProcLotCatalog::~cTSWinProcLotCatalog() {}

bool cTSWinProcLotCatalog::Init(void* a, void* b) {
    static_cast<cIGZWin*>(a)->SetFlag(0x2000, true);
    mField34[0] = 1;
    mField34[1] = 1;
    mField3c[0] = 1;
    mField3c[1] = 1;
    mField4c[0] = 1;
    mRequestPending = false;
    mField44[0] = 4;
    mField44[1] = 8;
    mField4c[1] = 2;
    mRegistration.NeedsNotification(0x6d6ac01f);
    mRegistration.NeedsNotification(0x2dfbac2b);
    mRegistration.Attach(this, 0);
    return cTSWinProcGrid::Init(a, b);
}

bool cTSWinProcLotCatalog::Shutdown(void* a, void* b) {
    mRegistration.RemoveAll(this, 0);
    mLots.clear();
    if (mDescription) {
        mDescription->GetWindow()->Close();
        mDescription = 0;
    }
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcLotCatalog::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type != 0x8c8ffdc1) return cTSWinProcGrid::onCommand(window, message);
    if (message.data != mSelected)
        SetSelectedLotIndex(message.data);
    else
        RefreshThumbnailSelection();
    ShowDescription(mSelected, message.data2);
    return true;
}

bool cTSWinProcLotCatalog::onTick(cIGZWin* window) {
    if (mRequestPending) {
        mRequestPending = false;
        if (mSelected >= 0 && (uint32)mSelected < mLots.size()) {
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) {
                cAutoRef<cITSLotInfo> lot(mLots[mSelected]);
                if (lot) {
                    cRZString text;
                    text.Sprintf("%d;%d", lot->GetLotNumber(), mOccupiedOnly != 0);
                    cAutoRef<cTSStringParam> param(new cTSStringParam(text));
                    mode->Request(0x4c0bf6de, param);
                }
            }
        }
    }
    return true;
}

bool cTSWinProcLotCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mLots.size()) {
        cRZAutoRefCount<cITSWinProcLotThumbnail> thumbnail;
        if (item.second->QueryInterface(0xac8d4d7c, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetLot(mLots[index]);
            thumbnail->SetIndex(index);
            thumbnail->SetSelected(thumbnail->GetIndex() == mSelected);
            thumbnail->Update();
            return true;
        }
    }
    return false;
}

bool cTSWinProcLotCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcLotThumbnail> thumbnail(new cTSWinProcLotThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
            LoadWindow(0x49001006, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcLotCatalog::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cITSWinProcLotThumbnail> thumbnail;
        if (item.second->QueryInterface(0xac8d4d7c, (void**)thumbnail.AsPPObj())) thumbnail->SetLot(0);
    }
}

void cTSWinProcLotCatalog::onResize() {
    if (mDescription && mDescription->GetWindow()->IsVisible()) {
        mDescription->GetWindow()->SetArea(mOwner->GetArea());
        if (mBottomWindow[mViewMode] && mLeftWindow[mViewMode]) {
            int left = mLeftWindow[mViewMode]->GetArea()[0];
            int width = mLeftWindow[mViewMode]->GetWidth();
            int bottom = mBottomWindow[mViewMode]->GetArea()[3];
            mDescription->GetWindow()->SetPosition(left, bottom, width);
        }
    }
    if (mOwner && mOwner->GetRoot()) PlayCatalogSound((int)mOwner->GetRoot(), 3, 0x8c8ffdc6, 0, 0);
}

bool cTSWinProcLotCatalog::AnyLots(uint32 type) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    bool community = type == 3;
    if (system) {
        cITSNeighborhood* town = system->GetNeighborhood();
        int zone = system->GetTerrain()->GetInfo()->GetZone();
        if (zone != 2) zone = 1;
        if (town) {
            town->UpdateLots();
            for (uint32 i = 0; i < town->GetLotCount(community); i++) {
                cAutoRef<cITSLotInfo> lot(town->GetLot(community, i));
                if (lot) {
                    switch (type) {
                    case 0:
                        return true;
                    case 1:
                        if (lot->GetFamily() && lot->GetFamily()->GetZone() == zone) return true;
                        break;
                    case 2:
                        if (!lot->GetFamily()) return true;
                        break;
                    case 3:
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

bool cTSWinProcLotCatalog::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
        switch (standard->GetType()) {
        case 0x6d6ac01f: {
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (!(mode && mode->GetHolder()->GetState() && mode->GetHolder()->GetState()->GetID() == 0x4c0bf6de))
                SetSelectedLotIndex(-1);
            return true;
        }
        case 0x2dfbac2b: {
            if (!standard->GetFlag()) return true;
            long value = standard->GetData();
            if (mInfoWindow) SetWindowVisible(mInfoWindow, 0xc, value != 1 && !mOccupiedOnly);
            if (mPriceWindow) SetWindowVisible(mPriceWindow, 0xc, value != 1 && !mOccupiedOnly);
            return true;
        }
        }
    }
    return false;
}
