// cTSWinProcFamilyCatalog: the grid of families in the neighborhood.
#include <utility>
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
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
    virtual uint32 GetOwnerTag();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetShown(int value);  // guess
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
    virtual int GetSoundID();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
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
    virtual bool Proc24(void* a);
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
    char pad58[0x108];      // guess
};

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);  // guess
    bool HasKey(const char* name);  // guess
    int GetInt(const char* name, int defaultValue);  // guess
    uint32 mUnknown00[9];  // guess
};

class cRZStopwatch {
public:
    bool IsRunning() const;  // guess
    unsigned int GetElapsed() const;
    void Stop();
    void Halt();  // guess
    uint32 mData[6];
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZUnknown* message);
};

class cTerrainMessageRegistration {  // guess
public:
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
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual bool IsSelecting();  // guess
    virtual long GetSource();  // guess
};

class cITSFamilyInfo {  // guess
public:
    virtual void Info00();
    virtual void Info01();
    virtual void Info02();
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Info26();
    virtual void Info27();
    virtual void Info28();
    virtual void Info29();
    virtual void Info30();
    virtual void Info31();
    virtual void Info32();
    virtual void Info33();
    virtual void Info34();
    virtual void Info35();
    virtual void Info36();
    virtual void Info37();
    virtual void Info38();
    virtual void Info39();
    virtual void Info40();
    virtual long GetFamilyNumber();  // guess
};

class cITSFamilyManager {  // guess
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
    virtual cITSFamilyInfo* GetFamily(long id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual cITSFamilyManager* GetFamilyManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSDescriptionWindow {  // guess
public:
    virtual void Description00();
    virtual void Description01();
    virtual void Description02();
    virtual void Description03();
    virtual void Close();  // guess
    virtual void Hide();  // guess
    virtual void Description06();
    virtual void Description07();
    virtual void Description08();
    virtual void Description09();
    virtual void Description10();
    virtual void Description11();
    virtual void Show(int flag);  // guess
};

class cITSFamilyDescription : public cIGZUnknown {  // guess
public:
    virtual cITSDescriptionWindow* GetWindow();  // guess
};

class cITSWinProcFamilyThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetFamily(long id);  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual long GetFamily();  // guess
    virtual void Thumbnail06();
    virtual cIGZWin* GetWindow();  // guess
};

class cFamilyThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcFamilyThumbnail : public cFamilyThumbnailBase, public cITSWinProcFamilyThumbnail {  // guess
public:
    cTSWinProcFamilyThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x24];  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cITSWinProcFamilyCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03();
    virtual void SetLastCASFamily(long id);  // guess
    virtual void HideDescription();  // guess
};

class cITSWinProcNeighborhoodSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();  // guess
    virtual void SetOwner(cIGZWin* owner);  // guess
    virtual cIGZWin* GetOwner();  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual bool IsVisible();  // guess
};

class cTSWinProcFamilyCatalog : public cTSWinProcGrid,
                                public cITSWinProcFamilyCatalog,
                                public cITSWinProcNeighborhoodSubPanel,
                                public cIGZMessageTarget2 {
public:
    cTSWinProcFamilyCatalog();
    virtual ~cTSWinProcFamilyCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool Proc24(void* a);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual uint32 GetSliderThumbImageID();
    virtual uint32 GetSliderContainerImageID();
    virtual void HideDescription();
    virtual void RefreshPanel();
    virtual void SetOwner(cIGZWin* owner);
    virtual cIGZWin* GetOwner();
    virtual void SetVisible(bool visible);
    virtual bool IsVisible();
    virtual bool DoMessage(cIGZUnknown* message);

    cITSWinProcFamilyCatalog& Catalog() { return *this; }  // guess
    cITSWinProcNeighborhoodSubPanel& SubPanel() { return *this; }  // guess
    void SelectFamily(long id, bool notify);  // guess
    void ShowDescription(long source, long data, bool flag);  // guess

    std::vector<short> mFamilies;  // guess
    cTerrainMessageRegistration mRegistration;  // guess
    uint32 mUnknown180;  // guess
    long mLastCASFamily;  // guess
    cRZStopwatch mStopwatch;  // guess
    uint32 mTimeout;  // guess
    cRZAutoRefCount<cITSFamilyDescription> mDescription;  // guess
};

cTSWinProcFamilyCatalog::cTSWinProcFamilyCatalog() {}  // guess

bool cTSWinProcFamilyCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xc8e6ac0:
        *out = static_cast<cITSWinProcFamilyCatalog*>(this);
        break;
    case 0x8c0450d8:
        *out = static_cast<cITSWinProcNeighborhoodSubPanel*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcFamilyCatalog::Init(void* a, void* b) {
    mField34[0] = 1;
    mField34[1] = 1;
    mField3c[0] = 1;
    mField3c[1] = 1;
    mField44[0] = 4;
    mField44[1] = 8;
    mField4c[0] = 1;
    mField4c[1] = 2;
    cUIParams params;
    if (params.Load((cIGZWin*)a, 0xadc1d541)) {
        if (params.HasKey("kPostCASDescriptionTimeout"))
            mTimeout = params.GetInt("kPostCASDescriptionTimeout", 0);
    }
    if (cTSWinProcGrid::Init(a, b)) {
        mRegistration.Attach(this, 0);
        return true;
    }
    return false;
}

bool cTSWinProcFamilyCatalog::Shutdown(void* a, void* b) {
    mRegistration.RemoveAll(this, 0);
    if (mDescription) {
        mDescription->GetWindow()->Close();
        mDescription = 0;
    }
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcFamilyCatalog::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type != 0xac8fc235) return cTSWinProcGrid::onCommand(window, message);
    long source = message.data;
    long family = message.data2;
    SelectFamily(family, false);
    ShowDescription(family, source, false);
    return true;
}

bool cTSWinProcFamilyCatalog::Proc24(void* a) {
    if (mStopwatch.IsRunning() && mStopwatch.GetElapsed() > mTimeout) {
        if (mDescription) mDescription->GetWindow()->Show(1);
        mStopwatch.Stop();
        mStopwatch.Halt();
        mOwner->SetFlag(0x2000, false);
    }
    return true;
}

bool cTSWinProcFamilyCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mFamilies.size()) {
        cRZAutoRefCount<cITSWinProcFamilyThumbnail> thumbnail;
        if (item.second->QueryInterface(0xac8d4d7c, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetFamily(mFamilies[index]);
            thumbnail->SetSelected(thumbnail->GetFamily() == mLastCASFamily);
            return true;
        }
    }
    return false;
}

template <class T>
class cThumbnailRef {  // guess
public:
    cThumbnailRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cThumbnailRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

bool cTSWinProcFamilyCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cThumbnailRef<cITSWinProcFamilyThumbnail> thumbnail(new cTSWinProcFamilyThumbnail);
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

uint32 cTSWinProcFamilyCatalog::GetSliderThumbImageID() {
    return 0xa9600365;
}

uint32 cTSWinProcFamilyCatalog::GetSliderContainerImageID() {
    return 0xa9600360;
}

void cTSWinProcFamilyCatalog::HideDescription() {
    if (mDescription) mDescription->GetWindow()->Hide();
}

void cTSWinProcFamilyCatalog::SetOwner(cIGZWin* owner) {
    mOwner = owner;
}

cIGZWin* cTSWinProcFamilyCatalog::GetOwner() {
    return mOwner;
}

void cTSWinProcFamilyCatalog::SetVisible(bool visible) {
    if (mOwner) {
        if (visible) {
            mOwner->SetShown(1);
            RefreshPanel();
        } else {
            mOwner->HideWindow();
        }
    }
}

bool cTSWinProcFamilyCatalog::IsVisible() {
    return mOwner->IsVisible();
}

// Not matching yet
bool cTSWinProcFamilyCatalog::DoMessage(cIGZUnknown* message) {
    if (message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
            switch (standard->GetType()) {
            case 0x8dc1ba3e:
                if (standard->GetFlag() && standard->IsSelecting())
                    ShowDescription(standard->GetSource(), standard->GetData(), true);
                return true;
            case 0xa7:
                Catalog().SetLastCASFamily(-1);
                SubPanel().RefreshPanel();
                return true;
            case 0xa5: {
                cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
                if (system) {
                    cITSFamilyManager* manager = system->GetFamilyManager();
                    if (manager) {
                        long number = standard->GetData();
                        if (number != -1) {
                            SubPanel().RefreshPanel();
                            for (uint32 i = 0; i < mFamilies.size(); i++) {
                                cITSFamilyInfo* family = manager->GetFamily(mFamilies[i]);
                                if (family && family->GetFamilyNumber() == number) {
                                    SelectFamily(mFamilies[i], true);
                                    break;
                                }
                            }
                        }
                    }
                }
                return true;
            }
            }
        }
    }
    return false;
}
