// cTSWinProcClothingDialog: the dialog for changing a sim's clothes at a dresser.
#include <math.h>
#include <algorithm>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;     // guess
    uint32 type;   // guess
    uint32 data;   // guess
    uint32 data2;  // guess
};

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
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

struct cGZPersistResourceKey {  // guess
    bool operator==(const cGZPersistResourceKey& other) const;  // guess
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};
bool operator<(const cGZPersistResourceKey& a, const cGZPersistResourceKey& b);  // guess

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > cKeyList;  // guess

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

class cITSStateRenderer;

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
};

template <class T>
class cDialogPtr {  // guess
public:
    cDialogPtr() : mPtr(0) {}
    ~cDialogPtr() {
        if (mPtr) mPtr->Release();
    }
    cDialogPtr& operator=(cITSStateRenderer* renderer) {
        reinterpret_cast<cRendererHolder*>(this)->operator=(renderer);
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin;

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual bool SetWinProc(class cRZWinProc4* proc);  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int visible);   // guess
    virtual void Win10();
    virtual cIGZWin* GetParentWin();  // guess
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
    virtual int GetWidth();   // guess
    virtual int GetHeight();  // guess
};

class cIGZCatalogResource : public cIGZUnknown {  // guess
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
    virtual void Resource12();
    virtual void Resource13();
    virtual void Resource14();
    virtual void SetState(bool state);  // guess
    virtual void Resource16();
    virtual void Resource17();
    virtual void Resource18();
    virtual void Resource19();
    virtual void Resource20();
    virtual void Resource21();
    virtual void Resource22();
    virtual void Resource23();
    virtual void Resource24();
    virtual void Resource25();
    virtual void Resource26();
    virtual void Resource27();
    virtual void Resource28();
    virtual void Resource29();
    virtual void Resource30();
    virtual void Resource31();
    virtual void Resource32();
    virtual void Resource33();
    virtual void Resource34();
    virtual void Resource35();
    virtual void Resource36();
    virtual void Resource37();
    virtual void Resource38();
    virtual void Resource39();
    virtual void Resource40();
    virtual void Resource41();
    virtual const cKeyList* GetParts(uint32 category, uint32 part);  // guess
    virtual void Resource43();
    virtual void Resource44();
    virtual void Resource45();
    virtual void Resource46();
    virtual void Resource47();
    virtual void Resource48();
    virtual void Resource49();
    virtual void Resource50();
    virtual void Resource51();
    virtual void Resource52();
    virtual void Resource53();
    virtual void Resource54();
    virtual void Resource55();
    virtual void Resource56();
    virtual void Resource57();
    virtual void Resource58();
    virtual void Resource59();
    virtual void Resource60();
    virtual void Resource61();
    virtual void Resource62();
    virtual void Resource63();
    virtual void Resource64();
    virtual void Resource65();
    virtual void Resource66();
    virtual void Resource67();
    virtual void Resource68();
    virtual void Resource69();
    virtual void SetOutfit(uint32 category, uint32 part, const cGZPersistResourceKey& key);  // guess
    virtual void Resource71();
    virtual void Resource72();
    virtual void Resource73();
    virtual void Resource74();
    virtual void Resource75();
    virtual void Resource76();
    virtual void Resource77();
    virtual void Resource78();
    virtual void Resource79();
    virtual void Resource80();
    virtual void Resource81();
    virtual void ClearPart(uint32 category, uint32 part);  // guess
    virtual void Resource83();
    virtual void Resource84();
    virtual void Resource85();
    virtual void Resource86();
    virtual void Resource87();
    virtual void Resource88();
    virtual void Resource89();
    virtual void Animate(cIGZUnknown* animation, uint32 part, uint32 categories, int a, int b);  // guess
};

class cITSSkeleton {  // guess
public:
    virtual void Skeleton00();
    virtual void Skeleton01();
    virtual void Skeleton02();
    virtual void Skeleton03();
    virtual void Skeleton04();
    virtual void Skeleton05();
    virtual void Skeleton06();
    virtual void Skeleton07();
    virtual void SetRotation(const float* quaternion);  // guess
};

class cITSPreviewModel : public cIGZUnknown {  // guess
public:
    virtual void Model03();
    virtual cITSSkeleton* GetSkeleton();  // guess
    virtual void Model05();
    virtual void Model06();
    virtual void Model07();
    virtual void Update();                                  // guess
    virtual bool GetAnimator(uint32 iid, void** out);       // guess
};

void PlayAnimation(cIGZUnknown* animator, int animation);  // guess

class cITSNeighbor {  // guess
public:
    virtual void Neighbor00();
    virtual void Neighbor01();
    virtual void Neighbor02();
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual void Neighbor08();
    virtual void Neighbor09();
    virtual void Neighbor10();
    virtual void Neighbor11();
    virtual void Neighbor12();
    virtual void Neighbor13();
    virtual void Neighbor14();
    virtual void Neighbor15();
    virtual void Neighbor16();
    virtual void Neighbor17();
    virtual void Neighbor18();
    virtual void Neighbor19();
    virtual void Neighbor20();
    virtual void Neighbor21();
    virtual void Neighbor22();
    virtual void Neighbor23();
    virtual void Neighbor24();
    virtual void Neighbor25();
    virtual void Neighbor26();
    virtual void Neighbor27();
    virtual uint32 GetID();  // guess
};

class cITSPersonData {  // guess
public:
    virtual void Data00();
    virtual void Data01();
    virtual void Data02();
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12();
    virtual void Data13();
    virtual void Data14();
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual void Data24();
    virtual void Data25();
    virtual void Data26();
    virtual void Data27();
    virtual void Data28();
    virtual void Data29();
    virtual void Data30();
    virtual void Data31();
    virtual void Data32();
    virtual void Data33();
    virtual void Data34();
    virtual void Data35();
    virtual void Data36();
    virtual void Data37();
    virtual void Data38();
    virtual void Data39();
    virtual void Data40();
    virtual void Data41();
    virtual void Data42();
    virtual void Data43();
    virtual void Data44();
    virtual void Data45();
    virtual void Data46();
    virtual void Data47();
    virtual void Data48();
    virtual void Data49();
    virtual void Data50();
    virtual void Data51();
    virtual void Data52();
    virtual void Data53();
    virtual void Data54();
    virtual void Data55();
    virtual void Data56();
    virtual void Data57();
    virtual void Data58();
    virtual void Data59();
    virtual void Data60();
    virtual cITSNeighbor* GetNeighbor();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSPersonData* GetData();  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData(uint32 data);  // guess
    uint32 mUnknown04[10];              // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual void Save(cIGZCatalogResource* resource, int flags);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess
void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected);  // guess

class cUIParams {  // guess
public:
    void Reset();                                       // guess
    int GetInt(const char* name, int defaultValue);     // guess
    float GetFloat(const char* name);                   // guess
    uint32 mUnknown00[9];                               // guess
};

class cITSClothingThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
    virtual const cGZPersistResourceKey& GetKey();          // guess
    virtual void SetIndex(uint32 index);                    // guess
    virtual void Thumb06();
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();                // guess
    virtual void Thumb09();
    virtual void Thumb10();
    virtual cIGZWin* GetWindow();  // guess
};

class cTSThumbnailBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;  // guess
};

class cTSClothingThumbnail : public cTSThumbnailBase, public cITSClothingThumbnail {  // guess
public:
    cTSClothingThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0C[9];  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Proc03(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual void Rebuild() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual void Target03() = 0;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailPair;  // guess
typedef std::vector<cThumbnailPair, cRZAllocator<cThumbnailPair> > cThumbnailList;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void Rebuild();

    virtual uint32 GetItemCount();  // guess
    virtual void RefreshThumbnails(uint32 page);
    virtual bool SetThumbnailItem(cThumbnailPair& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailPair& item);
    virtual void DestroyThumbnail(cThumbnailPair& item);  // guess
    virtual void Table30();
    virtual void Table31();
    virtual void Table32();
    virtual void Table33();
    virtual void Table34();
    virtual void Table35();
    virtual void Table36();
    virtual void Table37();
    virtual void Table38();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Table40();
    virtual void Table41();
    virtual void Table42();
    virtual void Table43();
    virtual void Table44();
    virtual void Table45();

    void SetWindowStyle(cIGZWin* window, uint32 style, bool value);  // guess

    cThumbnailList mThumbnails;  // guess
    uint32 mUnknown1C;           // guess
    uint32 mPage;                // guess
    uint32 mUnknown24[2];        // guess
    int mItemWidth;              // guess
    int mItemHeight;             // guess
    int mUnknown34;              // guess
    int mUnknown38;              // guess
    int mUnknown3C;              // guess
    int mUnknown40;              // guess
    int mItemsPerPage;           // guess
    int mColumns;                // guess
    int mRows;                   // guess
    uint32 mUnknown50;           // guess
    cRZAutoRefCount<cIGZWin> mGridWindow;  // guess
    uint32 mUnknown58[66];                 // guess
};

class cITSObjectDialog : public cIGZUnknown {
public:
    virtual void Dialog03() = 0;
};

class cITSWinProcClothingDialog : public cIGZUnknown {  // guess
public:
    virtual cITSObjectDialog* AsITSObjectDialog() = 0;  // guess
};

class cTSWinProcClothingDialog : public cTSWinProcGrid,
                                 public cITSWinProcClothingDialog,
                                 public cITSObjectDialog {
public:
    cTSWinProcClothingDialog();
    virtual ~cTSWinProcClothingDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void Rebuild();
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailPair& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailPair& item);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);

    virtual void Dialog46();                                // guess
    virtual void ApplyClothingChoice(uint32 category);      // guess
    virtual bool Show();                                    // guess
    virtual bool OnOk();                                    // guess
    virtual bool OnCancel();                                // guess

    virtual cITSObjectDialog* AsITSObjectDialog();

    void Revert();  // guess
    __forceinline void SetCategory(uint32 category) {  // guess
        if (mCategory != category) {
            mCategory = category;
            ApplyClothingChoice(category);
            mPage = 0;
            Rebuild();
        }
    }

    cDialogPtr<cIGZCatalogResource> mSim;    // guess
    cWinPtr<cITSPerson> mPerson;             // guess
    cDialogPtr<cITSPreviewModel> mPreview;   // guess
    cDialogPtr<cIGZWin> mWindow;             // guess
    uint32 mUnknown178;                      // guess
    uint32 mPart;                            // guess
    uint32 mUnknown180;                      // guess
    uint32 mCategory;                        // guess
    cUIParams mParams;                       // guess
    bool mbState;                            // guess
    bool mbRevert;                           // guess
    uint32 mUnknown1B0[2];                   // guess
    uint32 mSelectedTop;                     // guess
    uint32 mSelectedBottom;                  // guess
    uint32 mSelectedBody;                    // guess
    cKeyList mTops;                          // guess
    cKeyList mBottoms;                       // guess
    cKeyList mBodies;                        // guess
    uint32 mScriptID;                        // guess
    uint32 mBodyScriptID;                    // guess
    uint32 mUnknown1F0;                      // guess
    uint32 mStatus;                          // guess
    uint32 mUnknown1F8[2];                   // guess
};

extern const float kAxisX;  // guess
extern const float kAxisY;  // guess
extern const float kAxisZ;  // guess
extern const uint32 kOutfitCategories[6];  // guess

cTSWinProcClothingDialog::cTSWinProcClothingDialog() {}  // guess

cTSWinProcClothingDialog::~cTSWinProcClothingDialog() {}  // guess

bool cTSWinProcClothingDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
        case 0xcc7335a:
            *out = static_cast<cITSWinProcClothingDialog*>(this);
            break;
        default:
            return cTSWinProcGrid::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcClothingDialog::Shutdown(cIGZWin* window, cGZMessage& message) {
    mWindow = 0;
    mPreview = 0;
    mPerson = 0;
    mParams.Reset();
    return true;
}

bool cTSWinProcClothingDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
        case 0x287259f6:
            return DoWinProcMessage(window, message);
        case 0x6ccdffca: {
            uint32 index = message.data;
            uint32 state = message.data2;
            uint32* selected = &mSelectedTop;
            switch (mCategory) {
                case 4:
                    selected = &mSelectedTop;
                    break;
                case 0x10:
                    selected = &mSelectedBottom;
                    break;
                case 8:
                    selected = &mSelectedBody;
                    break;
            }
            if (state == 1) {
                *selected = index;
                ApplyClothingChoice(mCategory);
            }
            RefreshThumbnails(mPage);
            return true;
        }
    }
    return cTSWinProcGrid::onCommand(window, message);
}

uint32 cTSWinProcClothingDialog::GetItemCount() {
    switch (mCategory) {
        case 4:
            return mTops.size();
        case 8:
            return mBodies.size();
        case 0x10:
            return mBottoms.size();
    }
    return 0;
}

bool cTSWinProcClothingDialog::SetThumbnailItem(cThumbnailPair& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRefLocal<cITSClothingThumbnail> thumbnail;
        if (item.second->QueryInterface(0x6ccdffb5, reinterpret_cast<void**>(&thumbnail.mPtr))) {
            thumbnail->SetIndex(index);
            cKeyList* keys = &mTops;
            uint32 selected = mSelectedTop;
            switch (mCategory) {
                case 4:
                    selected = mSelectedTop;
                    keys = &mTops;
                    break;
                case 0x10:
                    selected = mSelectedBottom;
                    keys = &mBottoms;
                    break;
                case 8:
                    selected = mSelectedBody;
                    keys = &mBodies;
                    break;
            }
            if (index < keys->size()) thumbnail->SetKey((*keys)[index]);
            thumbnail->SetSelected(selected == index);
            return true;
        }
    }
    return false;
}

// Not matching yet
bool cTSWinProcClothingDialog::CreateThumbnail(cIGZWin* parent, cThumbnailPair& item) {
    uint32 script = mScriptID;
    switch (mCategory) {
        case 4:
            break;
        case 8:
            script = mBodyScriptID;
            break;
    }
    cRefLocal<cITSClothingThumbnail> thumbnail(new cTSClothingThumbnail);
    if (thumbnail) {
        cRefLocal<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, reinterpret_cast<void**>(&proc.mPtr))) {
            if (script && LoadWindow(script, reinterpret_cast<int>(parent), proc, 0, 1)) {
                item.first = thumbnail->GetWindow();
                if (item.first) {
                    mItemWidth = item.first->GetWidth();
                    mItemHeight = item.first->GetHeight();
                }
                thumbnail->QueryInterface(1, item.second.AsPPVoid());
                return item.first && item.second;
            }
        }
    }
    return false;
}

bool cTSWinProcClothingDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.data) {
            case 0x6cc7318b:
                return OnOk();
            case 0x6cc73195:
                return OnCancel();
            case 0xecc70000:
                SetRadioButtons(mWindow, 0xecc70000, 3, message.data);
                SetCategory(4);
                return true;
            case 0xecc70001:
                SetRadioButtons(mWindow, 0xecc70000, 3, message.data);
                SetCategory(0x10);
                return true;
            case 0xecc70002:
                SetRadioButtons(mWindow, 0xecc70000, 3, message.data);
                SetCategory(8);
                return true;
        }
    }
    return cTSWinProcGrid::DoWinProcMessage(window, message);
}

void cTSWinProcClothingDialog::ApplyClothingChoice(uint32 category) {
    if (mSim && mPerson && mPreview) {
        mSim->ClearPart(4, 0x400);
        mSim->ClearPart(0x10, 0x400);
        mSim->ClearPart(8, 0x400);
        cRefLocal<cIGZUnknown> animator;
        mPreview->GetAnimator(0x4512dd13, reinterpret_cast<void**>(&animator.mPtr));
        switch (category) {
            case 4:
            case 0x10:
                if (mSelectedTop < mTops.size()) mSim->SetOutfit(4, 0x400, mTops[mSelectedTop]);
                if (mSelectedBottom < mBottoms.size()) mSim->SetOutfit(0x10, 0x400, mBottoms[mSelectedBottom]);
                PlayAnimation(animator, 3);
                mSim->Animate(animator, 0x400, 0x14, 1, 0);
                break;
            case 8:
                if (mSelectedBody < mBodies.size()) mSim->SetOutfit(8, 0x400, mBodies[mSelectedBody]);
                PlayAnimation(animator, 7);
                PlayAnimation(animator, 8);
                mSim->Animate(animator, 0x400, category, 1, 0);
                break;
        }
        mPreview->Update();
        float angle = mParams.GetFloat("kZAxisRotation");
        if (angle != 0.0f) {
            cITSSkeleton* skeleton = mPreview->GetSkeleton();
            float scale = 1.0f / sqrtf(kAxisY * kAxisY + kAxisX * kAxisX + kAxisZ * kAxisZ);
            float half = angle * 0.5f;
            float c = cosf(half);
            float q[4];
            float x = kAxisX * scale;
            float y = kAxisY * scale;
            float z = kAxisZ * scale;
            q[1] = y * c;
            q[0] = x * c;
            q[2] = z * c;
            q[3] = sinf(half);
            skeleton->SetRotation(q);
        }
    }
}

bool cTSWinProcClothingDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cRefLocal<cIGZWin> dialog;
        if (LoadWindow(0x8c159250, 0, 0, reinterpret_cast<cIGZUnknown**>(&dialog.mPtr), 1) && dialog) {
            dialog->SetVisible(0);
            cIGZWin* window = dialog->GetChild(0);
            if (window) {
                if (window->GetParentWin()) window->GetParentWin()->ChildRemove(window);
                cRefLocal<cIGZWinProcOwner> owner;
                if (window->QueryInterface(0x5386d516, reinterpret_cast<void**>(&owner.mPtr)))
                    result = owner->SetWinProc(this);
            }
        }
    }
    return result;
}

// Not matching yet
bool cTSWinProcClothingDialog::OnOk() {
    if (mWindow) {
        if (mSim) {
            if (mbRevert) {
                Revert();
                if (mSim) mSim->SetState(mbState);
            } else {
                bool changed = false;
                for (size_t i = 0; i < 6 && !changed; i++) {
                    uint32 category = kOutfitCategories[i];
                    const cKeyList* oldParts = mSim->GetParts(category, mPart);
                    const cKeyList* newParts = mSim->GetParts(category, 0x400);
                    if (oldParts && newParts) {
                        for (cKeyList::const_iterator it = oldParts->begin(); it != oldParts->end(); ++it) {
                            changed = std::find(newParts->begin(), newParts->end(), *it) == newParts->end();
                        }
                    } else if (oldParts || newParts) {
                        changed = true;
                    }
                }
                if (!changed) return OnCancel();
                for (int j = 0; j < 6; j++) {
                    uint32 category = kOutfitCategories[j];
                    mSim->ClearPart(category, mPart);
                    const cKeyList* parts = mSim->GetParts(category, 0x400);
                    if (parts) {
                        for (cKeyList::const_iterator it = parts->begin(); it != parts->end(); ++it) {
                            mSim->SetOutfit(category, mPart, *it);
                        }
                    }
                }
                mSim->SetState(mbState);
                GetStateRegistry()->Save(mSim, 0);
                uint32 id = mPerson->GetData()->GetNeighbor()->GetID();
                cTSMessageServer* server = GetMessageServer();
                cRefLocal<cTSWantMessage> message(new cTSWantMessage);
                message->SetType(0xe4);
                message->SetData(id);
                server->Post(message, 0);
            }
        }
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcClothingDialog::OnCancel() {
    if (mWindow) {
        if (mSim) mSim->SetState(mbState);
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

// Not matching yet
void cTSWinProcClothingDialog::Rebuild() {
    int rows = 1;
    int columns = 1;
    switch (mCategory) {
        case 4:
            rows = mParams.GetInt("kClothingBinNumTopRows", 0);
            columns = mParams.GetInt("kClothingBinNumTopColumns", 0);
            break;
        case 8:
            rows = mParams.GetInt("kClothingBinNumBodyRows", 0);
            columns = mParams.GetInt("kClothingBinNumBodyColumns", 0);
            break;
        case 0x10:
            rows = mParams.GetInt("kClothingBinNumBottomRows", 0);
            columns = mParams.GetInt("kClothingBinNumBottomColumns", 0);
            break;
    }
    mUnknown34 = 0;
    mUnknown3C = 0;
    mRows = rows;
    mItemsPerPage = columns * rows;
    for (uint32 i = 0; i < mThumbnails.size(); i++) DestroyThumbnail(mThumbnails[i]);
    mThumbnails.clear();
    cThumbnailPair item;
    if (CreateThumbnail(mWindow, item)) {
        if (item.first) {
            mItemWidth = item.first->GetWidth();
            mItemHeight = item.first->GetHeight();
        }
        DestroyThumbnail(item);
    }
    SetWindowStyle(mWindow, 0x1006, false);
    cTSWinProcGrid::Rebuild();
}

cITSObjectDialog* cTSWinProcClothingDialog::AsITSObjectDialog() {
    return this;
}
