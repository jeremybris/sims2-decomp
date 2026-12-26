// cTSWinProcTutorialEpisodeCatalog: the catalog of tutorial episodes.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void HideWindow();  // guess
    virtual void Win86();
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
    virtual int GetHandle();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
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
    virtual void Refresh();  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void Refresh();
    virtual uint32 GetItemCount();                                      // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);           // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);  // guess
    virtual int FindItemIndex(uint32 id);                          // guess
    virtual bool ContainsItem(uint32 id);                          // guess
    virtual int GetContentWidth();                                 // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();      // guess
    virtual void NextPage();          // guess
    virtual void Reset(bool refresh);  // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                 // guess
    virtual uint32 GetSliderThumbImageID();                  // guess
    virtual uint32 GetSliderContainerImageID();              // guess
    virtual void SetCustomFlag(bool value);                  // guess
    virtual void SetViewMode(uint32 mode, bool remember);    // guess

    void SetStyle(uint32 flag, bool value);  // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;                    // guess
    uint32 mPageNumber;                  // guess
    uint32 mItemsPerPage;                // guess
    uint32 mPageStep;                    // guess
    uint32 mField2c;                     // guess
    uint32 mField30;                     // guess
    uint32 mField34[2];                  // guess
    uint32 mField3c[2];                  // guess
    uint32 mField44[2];                  // guess
    uint32 mField4c[2];                  // guess
    cRZAutoRefCount<cIGZWin> mOwner;     // guess
    char mUnknown58[0x160 - 0x58];       // guess
};

void PlayCatalogSound(int window, int type, uint32 sound, int id, int data);
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cITSTutorialEpisode : public cIGZUnknown {  // guess
public:
    virtual void Episode03();
    virtual void Episode04();
    virtual void Episode05();
    virtual void Episode06();
    virtual void Episode07();
    virtual void Episode08();
    virtual void Episode09();
    virtual void Episode10();
    virtual void Episode11();
    virtual void Episode12();
    virtual int GetType();  // guess
    virtual void Episode14();
    virtual void Episode15();
    virtual void Episode16();
    virtual void Episode17();
    virtual void Episode18();
    virtual void Episode19();
    virtual void Episode20();
    virtual uint32 GetSet();  // guess
};

class cITSTutorialManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual uint32 GetEpisodeCount();                    // guess
    virtual cITSTutorialEpisode* GetEpisode(uint32 index);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual void Source09();
    virtual void Source10();
    virtual void Source11();
    virtual cITSTutorialManager* GetTutorialManager();  // guess
};

class cServiceRef {
public:
    ~cServiceRef();
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    cITSModeSource* operator->() const { return mPtr; }
    operator cITSModeSource*() const { return mPtr; }
    cITSModeSource* mPtr;
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcTutorialEpisodeThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetEpisodeInfo(cITSTutorialEpisode* info);  // guess
    virtual void SetSelected(bool selected);                 // guess
    virtual void Thumbnail05();
    virtual void SetIndex(uint32 index);  // guess
    virtual uint32 GetIndex();            // guess
    virtual void Update();                // guess
    virtual cIGZWin* GetWindow();         // guess
};

class cTutorialThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcTutorialEpisodeThumbnail : public cTutorialThumbnailBase, public cITSWinProcTutorialEpisodeThumbnail {  // guess
public:
    cTSWinProcTutorialEpisodeThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[7];  // guess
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

class cITSWinProcTutorialEpisodeCatalog : public cIGZUnknown {  // guess
public:
    virtual void LoadEpisodes(uint32 set) = 0;  // guess
    virtual void Catalog04() = 0;
    virtual void Catalog05() = 0;
    virtual void Catalog06() = 0;
    virtual void Catalog07() = 0;
    virtual void Catalog08() = 0;
    virtual cITSTutorialEpisode* GetSelectedEpisode() = 0;  // guess
};

class cTSWinProcTutorialEpisodeCatalog : public cTSWinProcGrid, public cITSWinProcTutorialEpisodeCatalog {
public:
    cTSWinProcTutorialEpisodeCatalog();
    virtual ~cTSWinProcTutorialEpisodeCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void LoadEpisodes(uint32 set);
    virtual cITSTutorialEpisode* GetSelectedEpisode();

    uint32 mColumns;   // guess
    uint32 mRows;      // guess
    uint32 mSelected;  // guess
    std::vector<cRefHolder<cITSTutorialEpisode> > mEpisodes;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcTutorialEpisodeCatalog::cTSWinProcTutorialEpisodeCatalog() {}

bool cTSWinProcTutorialEpisodeCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2cd9a0b0) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcTutorialEpisodeCatalog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcTutorialEpisodeCatalog::Init(void* a, void* b) {
    mField4c[0] = mColumns;
    mField4c[1] = mColumns;
    mField44[0] = mRows * mColumns;
    mField44[1] = mRows * mColumns;
    mField34[0] = 1;
    mField34[1] = 1;
    mField3c[0] = 1;
    mField3c[1] = 1;
    SetStyle(3, false);
    return cTSWinProcGrid::Init(a, b);
}

bool cTSWinProcTutorialEpisodeCatalog::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.mData1 != 0xccd9a149) return cTSWinProcGrid::onCommand(window, message);
    mSelected = message.mData2;
    for (uint32 i = 0; i < mItemsPerPage; i++) {
        if (mItems[i].second) {
            cRefLocal<cITSWinProcTutorialEpisodeThumbnail> thumbnail;
            if (mItems[i].second->QueryInterface(0xac8d4d7c, thumbnail.AsPPVoid()))
                thumbnail->SetSelected(thumbnail->GetIndex() == mSelected);
        }
    }
    if (mOwner && mOwner->GetHandle()) PlayCatalogSound(mOwner->GetHandle(), 3, 0xccdaf715, 0, 0);
    return true;
}

bool cTSWinProcTutorialEpisodeCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mEpisodes.size()) {
        cRefLocal<cITSWinProcTutorialEpisodeThumbnail> thumbnail;
        if (item.second->QueryInterface(0xac8d4d7c, thumbnail.AsPPVoid())) {
            thumbnail->SetEpisodeInfo(mEpisodes[index]);
            thumbnail->SetIndex(index);
            thumbnail->SetSelected(thumbnail->GetIndex() == mSelected);
            thumbnail->Update();
            return true;
        }
    }
    return false;
}

bool cTSWinProcTutorialEpisodeCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcTutorialEpisodeThumbnail> thumbnail(new cTSWinProcTutorialEpisodeThumbnail);
    if (thumbnail) {
        cRefLocal<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, proc.AsPPVoid()) && LoadWindow(0xed0aa721, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, item.second.AsPPVoid());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcTutorialEpisodeCatalog::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRefLocal<cITSWinProcTutorialEpisodeThumbnail> thumbnail;
        if (item.second->QueryInterface(0xac8d4d7c, thumbnail.AsPPVoid())) thumbnail->SetEpisodeInfo(0);
    }
}

void cTSWinProcTutorialEpisodeCatalog::LoadEpisodes(uint32 set) {
    mSelected = -1;
    mEpisodes.clear();
    cModeSourceRef source;
    if (source) {
        cITSTutorialManager* manager = source->GetTutorialManager();
        if (manager) {
            for (uint32 i = 0; i < manager->GetEpisodeCount(); i++) {
                cITSTutorialEpisode* episode = manager->GetEpisode(i);
                if (episode && episode->GetSet() == set) {
                    {
                        cRefHolder<cITSTutorialEpisode> holder(episode);
                        mEpisodes.push_back(std::move(holder));
                    }
                    if (mSelected == -1 && episode->GetType() != 2 && episode->GetType() != 4) mSelected = i;
                }
            }
        }
    }
    if (mSelected == -1) mSelected = 0;
    if (mOwner && mOwner->GetHandle()) PlayCatalogSound(mOwner->GetHandle(), 3, 0xccdaf715, 0, 0);
    Refresh();
}

cITSTutorialEpisode* cTSWinProcTutorialEpisodeCatalog::GetSelectedEpisode() {
    if (mSelected < mEpisodes.size()) return mEpisodes[mSelected];
    return 0;
}
