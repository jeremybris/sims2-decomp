// cTSWinProcSelectTurnOnOffDialog: the dialog for choosing a turn-on or turn-off.
#include <algorithm>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetModalState(int state);  // guess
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
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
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
    virtual void Move(int x, int y);  // guess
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

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);         // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual bool DoModal(cIGZWin* window);  // guess
};

cIGZWinMgr* GetWinMgr();  // guess

struct cTurnOnOffTrait {  // guess
    uint32 mID;           // guess
};

typedef std::vector<cTurnOnOffTrait*, cRZAllocator<cTurnOnOffTrait*> > TraitList;  // guess

class cITSTraitSystem : public cIGZUnknown {  // guess
public:
    virtual void Trait03();
    virtual void Trait04();
    virtual void Trait05();
    virtual void Trait06();
    virtual void Trait07();
    virtual void GetTraits(TraitList& traits);  // guess
    virtual cTurnOnOffTrait* GetTrait(long id);  // guess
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
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual cITSTraitSystem* GetTraitSystem();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cRZWinProc4* winProc);  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);          // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess

class cTSWinProcTurnOnOffDialogThumbnail : public cRZWinProc4 {
public:
    cTSWinProcTurnOnOffDialogThumbnail();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual cIGZWin* GetWindow();                                             // guess
    virtual void SetTraitID(uint32 id);                                       // guess
    virtual void Thumbnail28();
    virtual void SetSelected(bool selected);  // guess

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mID;                // guess
};

// Owning pointer that takes a reference to what it starts with.
template <class T>
class cThumbnailPtr {  // guess
public:
    cThumbnailPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cThumbnailPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void UpdateGrid();  // guess
};

class cIGZMessageTarget : public cIGZUnknown {};  // guess

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cGridThumbnail;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {  // guess
public:
    virtual ~cTSWinProcGrid();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Grid25();
    virtual void RefreshThumbnails(uint32 first);                             // guess
    virtual bool SetThumbnailItem(cGridThumbnail& thumbnail, uint32 index);   // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cGridThumbnail& thumbnail);  // guess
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
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Grid40();
    virtual void Grid41();
    virtual void Grid42();
    virtual void Grid43();
    virtual void Grid44();
    virtual void Grid45();

    void SetStyle(uint32 style, bool on);  // guess

    uint32 mUnknown10[4];   // guess
    uint32 mFirstVisible;   // guess
    uint32 mUnknown24[4];   // guess
    uint32 mUnknown34;      // guess
    uint32 mUnknown38;      // guess
    uint32 mUnknown3c;      // guess
    uint32 mUnknown40[5];   // guess
    cIGZWin* mWindow;       // guess
    uint32 mUnknown58[66];  // guess
};

class cTSWinProcSelectTurnOnOffDialog : public cTSWinProcGrid {
public:
    cTSWinProcSelectTurnOnOffDialog();
    virtual ~cTSWinProcSelectTurnOnOffDialog();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool SetThumbnailItem(cGridThumbnail& thumbnail, uint32 index);    // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cGridThumbnail& thumbnail);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool Show(long id, const std::list<uint32>& selected);             // guess
    virtual void Grid47();
    virtual bool Load(cIGZWin** dialog);  // guess

    long mSelectedID;   // guess
    TraitList mTraits;  // guess
};

// Not matching yet
cTSWinProcSelectTurnOnOffDialog::cTSWinProcSelectTurnOnOffDialog() {}  // guess

cTSWinProcSelectTurnOnOffDialog::~cTSWinProcSelectTurnOnOffDialog() {}

bool cTSWinProcSelectTurnOnOffDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x8fa83d99) return cTSWinProcGrid::onCommand(window, message);
    mSelectedID = message.mData2;
    SetWindowVisible(mWindow, 0x4c6ca66d, mSelectedID != -1);
    RefreshThumbnails(mFirstVisible);
    ReleaseManageExtra(window, 1);
    return true;
}

bool cTSWinProcSelectTurnOnOffDialog::SetThumbnailItem(cGridThumbnail& thumbnail, uint32 index) {
    cTSWinProcTurnOnOffDialogThumbnail* entry =
        static_cast<cTSWinProcTurnOnOffDialogThumbnail*>(static_cast<cIGZUnknown*>(thumbnail.second));
    if (entry && index < mTraits.size()) {
        cTurnOnOffTrait* trait = mTraits[index];
        entry->SetTraitID(trait->mID);
        entry->SetSelected(trait->mID == mSelectedID);
        return true;
    }
    return false;
}

bool cTSWinProcSelectTurnOnOffDialog::CreateThumbnail(cIGZWin* parent, cGridThumbnail& thumbnail) {
    cThumbnailPtr<cTSWinProcTurnOnOffDialogThumbnail> entry(new cTSWinProcTurnOnOffDialogThumbnail);
    if (entry) {
        cWinPtr<cIGZUnknown> target;
        if (entry->QueryInterface(0x22e85d8e, target.AsPPVoid()) &&
            LoadWindow(0xcafe7005, reinterpret_cast<int>(parent), target, 0, 1)) {
            thumbnail.first = entry->GetWindow();
            entry->QueryInterface(1, thumbnail.second.AsPPVoid());
            return thumbnail.first && thumbnail.second;
        }
    }
    return false;
}

bool cTSWinProcSelectTurnOnOffDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0x2c6ca64e:
            ReleaseManageExtra(window, 0);
            return true;
        case 0x4c6ca66d:
            ReleaseManageExtra(window, 1);
            return true;
        }
    }
    return cTSWinProcGrid::onBtnClickedID(window, message);
}

// Not matching yet
bool cTSWinProcSelectTurnOnOffDialog::Show(long id, const std::list<uint32>& selected) {
    cWinPtr<cIGZWin> dialog;
    if (Load(reinterpret_cast<cIGZWin**>(dialog.AsPPVoid())) && mWindow) {
        dialog->SetModalState(0);
        cIGZWinMgr* winMgr = GetWinMgr();
        if (winMgr) {
            if (winMgr->GetMainWindow())
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            SetStyle(0xb, false);
            mUnknown34 = 0;
            mUnknown3c = 0;
            SetWindowVisible(mWindow, 0x4c6ca66d, false);
            cITSTraitSystem* system = GetNeighborhoodSystem()->GetTraitSystem();
            TraitList traits;
            if (system) system->GetTraits(traits);
            mTraits.clear();
            if (id >= 0 && system) {
                cTurnOnOffTrait* current = system->GetTrait(id);
                if (current) mTraits.push_back(current);
            }
            for (TraitList::iterator it = traits.begin(), end = traits.end(); it != end; ++it) {
                cTurnOnOffTrait* trait = *it;
                if (std::find(selected.begin(), selected.end(), trait->mID) != selected.end() && trait->mID != id)
                    mTraits.push_back(trait);
            }
            UpdateGrid();
            if (!winMgr->DoModal(mWindow)) mSelectedID = -1;
            return true;
        }
    }
    return false;
}

bool cTSWinProcSelectTurnOnOffDialog::Load(cIGZWin** dialog) {
    if (dialog && LoadWindow(0xcafe7000, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog), 1) && *dialog) {
        cIGZWin* child = (*dialog)->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
            cWinPtr<cITSWantDialog> want;
            if (child->QueryInterface(0x5386d516, want.AsPPVoid())) return want->Attach(this);
        }
    }
    return false;
}
