// cTSWinProcAspirationRewardsCatalog: the catalog of aspiration rewards.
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

class cIGZWin;
class cITSCatalogOwner;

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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void SetID(uint32 id);  // guess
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
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Owning pointer for a local interface reference.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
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
    virtual int FindItemIndex(uint32 id);  // guess
    virtual bool ContainsItem(uint32 id);                              // guess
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
    void SetMaxItems(uint32 count);                                     // guess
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

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess
bool IsExpansionInstalled(uint32 mask);        // guess
const char* FormatFunds(int funds);            // guess

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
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
    virtual short GetData(int index, int person);  // guess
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
    virtual bool IsSelectable();  // guess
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
    virtual short GetNeighborID();  // guess
};

class cITSFamilyInfo : public cIGZUnknown {  // guess
public:
    virtual void FamilyInfo03();
    virtual void FamilyInfo04();
    virtual void FamilyInfo05();
    virtual void FamilyInfo06();
    virtual void FamilyInfo07();
    virtual void FamilyInfo08();
    virtual cITSPerson* GetSelectedPerson();  // guess
};

class cITSAspirationInfo : public cIGZUnknown {  // guess
public:
    virtual void AspirationInfo03();
    virtual void AspirationInfo04();
    virtual void AspirationInfo05();
    virtual void AspirationInfo06();
    virtual void AspirationInfo07();
    virtual void AspirationInfo08();
    virtual void AspirationInfo09();
    virtual void AspirationInfo10();
    virtual void AspirationInfo11();
    virtual void AspirationInfo12();
    virtual void AspirationInfo13();
    virtual void AspirationInfo14();
    virtual void AspirationInfo15();
    virtual void AspirationInfo16();
    virtual void AspirationInfo17();
    virtual void AspirationInfo18();
    virtual void AspirationInfo19();
    virtual void AspirationInfo20();
    virtual void AspirationInfo21();
    virtual void AspirationInfo22();
    virtual void AspirationInfo23();
    virtual void AspirationInfo24();
    virtual void AspirationInfo25();
    virtual void AspirationInfo26();
    virtual void AspirationInfo27();
    virtual void AspirationInfo28();
    virtual void AspirationInfo29();
    virtual void AspirationInfo30();
    virtual void AspirationInfo31();
    virtual void AspirationInfo32();
    virtual void AspirationInfo33();
    virtual void AspirationInfo34();
    virtual void AspirationInfo35();
    virtual void AspirationInfo36();
    virtual void AspirationInfo37();
    virtual void AspirationInfo38();
    virtual void AspirationInfo39();
    virtual void AspirationInfo40();
    virtual int GetMaxLevel();  // guess
};

class cITSAspirationManager : public cIGZUnknown {  // guess
public:
    virtual void AspirationManager03();
    virtual void AspirationManager04();
    virtual void AspirationManager05();
    virtual void AspirationManager06();
    virtual void AspirationManager07();
    virtual void AspirationManager08();
    virtual void AspirationManager09();
    virtual void AspirationManager10();
    virtual void AspirationManager11();
    virtual void AspirationManager12();
    virtual void AspirationManager13();
    virtual cITSAspirationInfo* GetInfo();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void NeighborhoodSystem03();
    virtual void NeighborhoodSystem04();
    virtual void NeighborhoodSystem05();
    virtual void NeighborhoodSystem06();
    virtual void NeighborhoodSystem07();
    virtual void NeighborhoodSystem08();
    virtual void NeighborhoodSystem09();
    virtual void NeighborhoodSystem10();
    virtual void NeighborhoodSystem11();
    virtual void NeighborhoodSystem12();
    virtual void NeighborhoodSystem13();
    virtual void NeighborhoodSystem14();
    virtual cITSFamilyInfo* GetFamilyInfo();  // guess
    virtual void NeighborhoodSystem16();
    virtual void NeighborhoodSystem17();
    virtual void NeighborhoodSystem18();
    virtual void NeighborhoodSystem19();
    virtual void NeighborhoodSystem20();
    virtual void NeighborhoodSystem21();
    virtual void NeighborhoodSystem22();
    virtual cITSAspirationManager* GetAspirationManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual void WinText03();
    virtual void WinText04();
    virtual void WinText05();
    virtual void WinText06();
    virtual void WinText07();
    virtual void WinText08();
    virtual void WinText09();
    virtual void WinText10();
    virtual void WinText11();
    virtual void WinText12();
    virtual void WinText13();
    virtual void WinText14();
    virtual void WinText15();
    virtual void WinText16();
    virtual void WinText17();
    virtual void WinText18();
    virtual void WinText19();
    virtual void WinText20();
    virtual void WinText21();
    virtual void WinText22();
    virtual void WinText23();
    virtual void WinText24();
    virtual void WinText25();
    virtual void WinText26();
    virtual void WinText27();
    virtual void WinText28();
    virtual void WinText29();
    virtual void WinText30();
    virtual void WinText31();
    virtual void WinText32();
    virtual void WinText33();
    virtual void WinText34();
    virtual void WinText35();
    virtual void WinText36();
    virtual void WinText37();
    virtual void WinText38();
    virtual void WinText39();
    virtual void WinText40();
    virtual void WinText41();
    virtual void WinText42();
    virtual void WinText43();
    virtual void WinText44();
    virtual void WinText45();
    virtual void WinText46();
    virtual void WinText47();
    virtual void WinText48();
    virtual void WinText49();
    virtual void WinText50();
    virtual void WinText51();
    virtual void WinText52();
    virtual void WinText53();
    virtual void WinText54();
    virtual void WinText55();
    virtual void WinText56();
    virtual void WinText57();
    virtual void WinText58();
    virtual void WinText59();
    virtual void WinText60();
    virtual void WinText61();
    virtual void WinText62();
    virtual void WinText63();
    virtual void WinText64();
    virtual void WinText65();
    virtual void WinText66();
    virtual void WinText67();
    virtual void WinText68();
    virtual void WinText69();
    virtual void WinText70();
    virtual void WinText71();
    virtual void WinText72();
    virtual void WinText73();
    virtual void WinText74();
    virtual void WinText75();
    virtual void WinText76();
    virtual void WinText77();
    virtual void WinText78();
    virtual void WinText79();
    virtual void WinText80();
    virtual void WinText81();
    virtual void WinText82();
    virtual void WinText83();
    virtual void WinText84();
    virtual void WinText85();
    virtual void WinText86();
    virtual void WinText87();
    virtual void WinText88();
    virtual void WinText89();
    virtual void SetFunds(const char* text);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void WinButton03();
    virtual void WinButton04();
    virtual void WinButton05();
    virtual void WinButton06();
    virtual void WinButton07();
    virtual void WinButton08();
    virtual void WinButton09();
    virtual void WinButton10();
    virtual void WinButton11();
    virtual void WinButton12();
    virtual void WinButton13();
    virtual void WinButton14();
    virtual void WinButton15();
    virtual void WinButton16();
    virtual void WinButton17();
    virtual void WinButton18();
    virtual void WinButton19();
    virtual void WinButton20();
    virtual void WinButton21();
    virtual void WinButton22();
    virtual void WinButton23();
    virtual void WinButton24();
    virtual void WinButton25();
    virtual void WinButton26();
    virtual void WinButton27();
    virtual void WinButton28();
    virtual void WinButton29();
    virtual void WinButton30();
    virtual void WinButton31();
    virtual void WinButton32();
    virtual void WinButton33();
    virtual void WinButton34();
    virtual void SetTipText(const cIGZString& text);  // guess
};

class cITSSoundHandle : public cIGZUnknown {  // guess
public:
    virtual void SoundHandle03();
    virtual void Stop();  // guess
    virtual void Play();  // guess
};

class cITSSound : public cIGZUnknown {  // guess
public:
    virtual cITSSoundHandle* GetHandle();  // guess
    virtual void Sound04();
    virtual void Reset();  // guess
};

class cITSProductInfo : public cIGZUnknown {  // guess
public:
    virtual void ProductInfo03();
};

class cITSProduct : public cIGZUnknown {};  // guess

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr();
    ~tProductPtr();
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcRewardThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetProduct(cITSProduct* product, bool available);  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual void SetIndex(uint32 index);  // guess
    virtual void SetWindowID(uint32 id);  // guess
    virtual void WinProcRewardThumbnail07();
    virtual cIGZWin* GetWindow();  // guess
};

class cRewardThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcRewardThumbnail : public cRewardThumbnailBase, public cITSWinProcRewardThumbnail {  // guess
public:
    cTSWinProcRewardThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[7];  // guess
};

class cTSDialogRewardInfo {  // guess
public:
    cTSDialogRewardInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual void Dialog12();
    virtual void Dialog13();
    virtual void Dialog14();
    virtual void Dialog15();
    virtual void Dialog16();
    virtual void Dialog17();
    virtual void Dialog18();
    virtual void Dialog19();
    virtual void Dialog20();
    virtual void Dialog21();
    virtual void Dialog22();
    virtual void Dialog23();
    virtual void Dialog24();
    virtual void Dialog25();
    virtual void SetPerson(int id);  // guess
    virtual void Show();             // guess
    uint32 mUnknown04[65];           // guess
};

class cRewardListener {  // guess
public:
    virtual void Register(int a, void* b);    // guess
    virtual void Unregister(int a, void* b);  // guess
    uint32 mUnknown04[2];                     // guess
};

class cITSWinProcRewardsCatalog : public cIGZUnknown {};  // guess

class cTSWinProcAspirationRewardsCatalog : public cTSWinProcGrid, public cITSWinProcRewardsCatalog {
public:
    virtual ~cTSWinProcAspirationRewardsCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);
    virtual void Refresh();

    void OnThumbnailClicked(uint32 index, uint32 data);  // guess
    bool IsRewardAvailable(cITSProduct* product);       // guess
    int GetAvailableFunds();                            // guess
    void LoadRewardProducts();                          // guess

    std::vector<tProductPtr<cITSProduct> > mProducts;  // guess
    uint32 mSelected;                                  // guess
    cRewardListener mListener;                         // guess
    cRZAutoRefCount<cITSSound> mSound;                 // guess
};

cTSWinProcAspirationRewardsCatalog::~cTSWinProcAspirationRewardsCatalog() {}

bool cTSWinProcAspirationRewardsCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2d98ee27) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcRewardsCatalog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcAspirationRewardsCatalog::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree(reinterpret_cast<cITSCatalogOwner*>(window)) && message.mType == 0x8dac8cfc) {
        Refresh();
        return true;
    }
    return cTSWinProcGrid::DoWinProcMessage0(window, message);
}

bool cTSWinProcAspirationRewardsCatalog::Init(void* a, void* b) {
    mListener.Register(0, a);
    SetStyle(3, false);
    if (!cTSWinProcGrid::Init(a, b)) return false;
    return true;
}

bool cTSWinProcAspirationRewardsCatalog::Shutdown(void* a, void* b) {
    mListener.Unregister(0, a);
    mProducts.clear();
    if (mSound) {
        mSound->GetHandle()->Stop();
        mSound = 0;
    }
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcAspirationRewardsCatalog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.mData1) {
    case 0xed98f1f7:
        OnThumbnailClicked(message.mData2, message.mData3);
        return true;
    case 0x287259f6:
        if (message.mData2 == 0xe0000000 || message.mData2 == 0xe0000001) {
            GetNeighborhoodSystem();
            cAutoRef<cITSPerson> person(GetNeighborhoodSystem()->GetFamilyInfo()->GetSelectedPerson());
            if (person) {
                if (!person->IsSelectable()) return true;
                cAutoRef<cTSDialogRewardInfo> dialog(new cTSDialogRewardInfo);
                if (dialog) {
                    dialog->SetPerson(person->GetNeighborID());
                    dialog->Show();
                }
            }
            SetButtonEnabled(mOwner, 0xe0000000, false);
            SetButtonEnabled(mOwner, 0xe0000001, false);
            return true;
        }
        break;
    }
    return cTSWinProcGrid::onCommand(window, message);
}

uint32 cTSWinProcAspirationRewardsCatalog::GetItemCount() {
    return mProducts.size();
}

bool cTSWinProcAspirationRewardsCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mProducts.size()) {
        cRefLocal<cITSWinProcRewardThumbnail> thumbnail;
        if (item.second->QueryInterface(0xed98f1e5, thumbnail.AsPPVoid())) {
            thumbnail->SetProduct(mProducts[index], IsRewardAvailable(mProducts[index]));
            thumbnail->SetIndex(index);
            thumbnail->SetSelected(mSelected == index);
            return true;
        }
    }
    return false;
}

bool cTSWinProcAspirationRewardsCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcRewardThumbnail> thumbnail(new cTSWinProcRewardThumbnail);
    if (thumbnail) {
        cRefLocal<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, proc.AsPPVoid()) && LoadWindow(0x49064805, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcAspirationRewardsCatalog::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) item.first->SetID(id);
    if (item.second) {
        cRefLocal<cITSWinProcRewardThumbnail> thumbnail;
        if (item.second->QueryInterface(0xed98f1e5, thumbnail.AsPPVoid())) thumbnail->SetWindowID(id);
    }
}

void cTSWinProcAspirationRewardsCatalog::Refresh() {
    if (mOwner) {
        mSelected = -1;
        cRefLocal<cIGZWinText> fundsText;
        if (mOwner->GetChildAs(0xa1, 0x22ba0121, fundsText.AsPPVoid()))
            fundsText->SetFunds(FormatFunds(GetAvailableFunds()));
        if (mSound) mSound->GetHandle()->Play();
        if (mItemsPerPage == 0) {
            LoadRewardProducts();
            cTSWinProcGrid::Refresh();
        } else {
            SetPage(mPageNumber);
        }
        cAutoRef<cITSPerson> person(GetNeighborhoodSystem()->GetFamilyInfo()->GetSelectedPerson());
        if (person) {
            if (IsExpansionInstalled(0x2000)) {
                cITSAspirationInfo* info = GetNeighborhoodSystem()->GetAspirationManager()->GetInfo();
                int level = person->GetData(0x3d, 1);
                int maxLevel = info->GetMaxLevel();
                bool maxed = level == maxLevel;
                int used = person->GetData(0xda, 1);
                int points = person->GetData(0xd9, 1) - used;
                UpdateThumbnailButton(mOwner, 0xe0000005, points > 0 && level == maxLevel, 0);
                UpdateThumbnailButton(mOwner, 0xe0000000, points > 0, 0);
                UpdateThumbnailButton(mOwner, 0xe0000001, points <= 0, 0);
                SetWindowVisible(mOwner, 0xe0000000, maxed);
                SetWindowVisible(mOwner, 0xe0000001, maxed);
            } else {
                cRefLocal<cIGZWinButton> button;
                if (mOwner->GetChildAs(0xe0000001, 0x8810, button.AsPPVoid()))
                    button->SetTipText(cTSResourceString(0xffffbb41, 0x4d, 0x7fa7dc7c, 0x2026960b));
                UpdateThumbnailButton(mOwner, 0xe0000005, false, 0);
                UpdateThumbnailButton(mOwner, 0xe0000000, false, 0);
                UpdateThumbnailButton(mOwner, 0xe0000001, true, 0);
                SetWindowVisible(mOwner, 0xe0000000, false);
                SetWindowVisible(mOwner, 0xe0000001, false);
            }
        }
    }
}
