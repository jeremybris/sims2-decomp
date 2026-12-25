// cTSWinProcJewelryGrid: the thumbnail grid of jewelry in the jewelry dialog.
#include <algorithm>
#include <map>
#include <set>
#include <string>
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
typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cResourceName;  // guess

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
    virtual int GetWidth();   // guess
    virtual int GetHeight();  // guess
};

class cITSOutfit {  // guess
public:
    virtual void Outfit00();
    virtual void Outfit01();
    virtual void Outfit02();
    virtual void Outfit03();
    virtual void Outfit04();
    virtual void Outfit05();
    virtual void Outfit06();
    virtual void Outfit07();
    virtual void Outfit08();
    virtual void Outfit09();
    virtual void Outfit10();
    virtual void Outfit11();
    virtual void Outfit12();
    virtual void Outfit13();
    virtual void Outfit14();
    virtual void Outfit15();
    virtual void Outfit16();
    virtual void Outfit17();
    virtual void Outfit18();
    virtual void Outfit19();
    virtual void Outfit20();
    virtual void Outfit21();
    virtual void Outfit22();
    virtual void Outfit23();
    virtual void Outfit24();
    virtual void Outfit25();
    virtual void Outfit26();
    virtual void Outfit27();
    virtual void Outfit28();
    virtual void Outfit29();
    virtual void Outfit30();
    virtual void Outfit31();
    virtual void Outfit32();
    virtual void Outfit33();
    virtual void Outfit34();
    virtual void Outfit35();
    virtual void Outfit36();
    virtual void Outfit37();
    virtual void Outfit38();
    virtual void Outfit39();
    virtual void Outfit40();
    virtual void Outfit41();
    virtual const cKeyList* GetParts(uint32 type, int index);  // guess
};

class cITSWinProcJewelryPurchaseDialog {  // guess
public:
    virtual void Dialog00();
    virtual void Dialog01();
    virtual void Dialog02();
    virtual cITSOutfit* GetOutfit();  // guess
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Update();  // guess
};

class cITSProductDesc {  // guess
public:
    virtual void Desc00();
    virtual void Desc01();
    virtual void Desc02();
    virtual void Desc03();
    virtual void Desc04();
    virtual void Desc05();
    virtual void Desc06();
    virtual void Desc07();
    virtual void Desc08();
    virtual void Desc09();
    virtual void Desc10();
    virtual void Desc11();
    virtual void Desc12();
    virtual void Desc13();
    virtual void Desc14();
    virtual void Desc15();
    virtual void Desc16();
    virtual void Desc17();
    virtual void Desc18();
    virtual uint32 GetAgeMask();     // guess
    virtual uint32 GetGenderMask();  // guess
    virtual void Desc21();
    virtual uint32 GetFlags();  // guess
};

class cITSNameSource {  // guess
public:
    void GetName(cResourceName& name);  // guess
};

class cITSProduct : public cIGZUnknown {  // guess
public:
    virtual cITSProductDesc* GetDesc();  // guess
    virtual void Product04();
    virtual cITSNameSource* GetNameSource();  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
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
    virtual void Registry16();
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual void Registry34();
    virtual void Registry35();
    virtual void Registry36();
    virtual bool GetProduct(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};
cITSStateRegistry* GetStateRegistry();

class cITSStateRegistryOwner {
public:
    static cITSStateRegistry* GetRegistry();
};

class cITSJewelryThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
    virtual const cGZPersistResourceKey& GetKey();          // guess
    virtual void SetIndex(uint32 index);                    // guess
    virtual void Thumb06();
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();                // guess
    virtual void Thumb09();
    virtual void Thumb10();
    virtual cIGZWin* GetWindow();                                      // guess
    virtual void SetDialog(cITSWinProcJewelryPurchaseDialog* dialog);  // guess
};

class cTSThumbnailBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;  // guess
};

class cTSJewelryThumbnail : public cTSThumbnailBase, public cITSJewelryThumbnail {  // guess
public:
    cTSJewelryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0C[9];  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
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

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Grid03() = 0;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual void Target03() = 0;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailPair;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);

    virtual uint32 GetItemCount();  // guess
    virtual void RefreshThumbnails(uint32 count);
    virtual bool SetThumbnailItem(cThumbnailPair& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailPair& item);
    virtual void Table29();
    virtual void Table30();
    virtual void Table31();
    virtual void Table32();
    virtual void Table33();
    virtual void Table34();
    virtual void Table35();
    virtual void Table36();
    virtual void Table37();
    virtual void Table38();
    virtual void Table39();
    virtual void Table40();
    virtual void Table41();
    virtual void Table42();
    virtual void Table43();
    virtual void Table44();
    virtual void Table45();

    void SetStyle(uint32 style, bool value);

    uint32 mUnknown10[7];  // guess
    int mItemWidth;        // guess
    int mItemHeight;       // guess
    uint32 mUnknown34[8];  // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    uint32 mUnknown58[66];             // guess
};

class cITSWinProcJewelryGrid : public cIGZUnknown {  // guess
public:
    virtual void GetJewelryList(cKeyList& keys, uint32 ageMask, uint32 genderMask);  // guess
    virtual void AddToJewelryList(const cGZPersistResourceKey& key);                 // guess
    virtual void RemoveFromJewelryList(const cGZPersistResourceKey& key);            // guess
    virtual void GetSelected(cKeyList& keys);                                        // guess
    virtual void SetSelected(const cKeyList& keys);                                  // guess
    virtual void Jewelry08();
    virtual void Jewelry09();
    virtual void Jewelry10();
    virtual void Jewelry11();
    virtual void SetAllowMultipleSelect(bool allow);  // guess
    virtual void Jewelry13();
    virtual void Jewelry14();
    virtual void Jewelry15();
    virtual void Jewelry16();
    virtual void Jewelry17();
    virtual cResourceName GetSelectionName();  // guess
};

typedef std::map<cGZPersistResourceKey, cITSJewelryThumbnail*> cThumbnailMap;  // guess

class cTSWinProcJewelryGrid : public cTSWinProcGrid, public cITSWinProcJewelryGrid {
public:
    cTSWinProcJewelryGrid();
    virtual ~cTSWinProcJewelryGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailPair& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailPair& item);
    virtual bool IsWornOnSim(const cGZPersistResourceKey& key);  // guess

    virtual void GetJewelryList(cKeyList& keys, uint32 ageMask, uint32 genderMask);
    virtual void AddToJewelryList(const cGZPersistResourceKey& key);
    virtual void RemoveFromJewelryList(const cGZPersistResourceKey& key);
    virtual void GetSelected(cKeyList& keys);
    virtual void SetSelected(const cKeyList& keys);
    virtual void SetAllowMultipleSelect(bool allow);
    virtual cResourceName GetSelectionName();

    uint32 mScriptID;                               // guess
    bool mbAllowNoSelection;                        // guess
    bool mbUnknown169;                              // guess
    bool mbAllowMultipleSelect;                     // guess
    bool mbCheckOnSim;                              // guess
    cITSWinProcJewelryPurchaseDialog* mDialog;      // guess
    cThumbnailMap mThumbnails;                      // guess
    std::set<cGZPersistResourceKey> mSelected;      // guess
    cKeyList mJewelryList;                          // guess
    cKeyList mItems;                                // guess
    cResourceName mSelectionName;                   // guess
};

cTSWinProcJewelryGrid::cTSWinProcJewelryGrid() {}  // guess

bool cTSWinProcJewelryGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x32f0fea5:
            *out = static_cast<cITSWinProcJewelryGrid*>(this);
            break;
        default:
            return cTSWinProcGrid::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcJewelryGrid::Init(cIGZWin* window, cGZMessage& message) {
    mWindow = window;
    bool result = cTSWinProcGrid::Init(window, message);
    SetStyle(0xb, false);
    return result;
}

bool cTSWinProcJewelryGrid::Shutdown(cIGZWin* window, cGZMessage& message) {
    mThumbnails.clear();
    mSelected.clear();
    mItems.clear();
    mJewelryList.clear();
    mSelectionName.clear();
    return cTSWinProcGrid::Shutdown(window, message);
}

// Not matching yet
bool cTSWinProcJewelryGrid::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type == 0x6ccdffca) {
        uint32 index = message.data;
        uint32 state = message.data2;
        if (index < mItems.size()) {
            cGZPersistResourceKey key = mItems[index];
            if (state == 1) {
                mSelected.insert(key);
                cITSStateRegistry* registry = GetStateRegistry();
                cRefLocal<cITSProduct> product;
                if (registry->GetResource(key, 0xc1fe23e, product.AsPPVoid(), 0, 0)) {
                    cResourceName name;
                    product->GetNameSource()->GetName(name);
                    mSelectionName.assign(name);
                }
                if (!mbAllowMultipleSelect) {
                    for (cKeyList::iterator it = mItems.begin(); it != mItems.end(); ++it) {
                        if (mSelected.find(*it) != mSelected.end()) {
                            if (registry->GetResource(*it, 0xc1fe23e, product.AsPPVoid(), 0, 0) &&
                                !(key == *it) && (product->GetDesc()->GetFlags() & 0x20)) {
                                mSelected.erase(mSelected.find(*it));
                            }
                        }
                    }
                }
            } else if (mbAllowNoSelection) {
                std::set<cGZPersistResourceKey>::iterator found = mSelected.find(key);
                if (found != mSelected.end()) mSelected.erase(found);
            }
            for (cThumbnailMap::iterator entry = mThumbnails.begin(); entry != mThumbnails.end(); ++entry) {
                cITSJewelryThumbnail* thumbnail = entry->second;
                if (thumbnail) {
                    std::set<cGZPersistResourceKey>::iterator found, end;
                    end = mSelected.end();
                    found = mSelected.find(thumbnail->GetKey());
                    if (thumbnail->IsSelected() && found == end) {
                        thumbnail->SetSelected(false);
                    } else if (!thumbnail->IsSelected() && found != end) {
                        thumbnail->SetSelected(true);
                    }
                }
            }
            if (mDialog) mDialog->Update();
            return true;
        }
    }
    return cTSWinProcGrid::onCommand(window, message);
}

uint32 cTSWinProcJewelryGrid::GetItemCount() {
    return mItems.size();
}

bool cTSWinProcJewelryGrid::SetThumbnailItem(cThumbnailPair& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRefLocal<cITSJewelryThumbnail> thumbnail;
        if (item.second->QueryInterface(0xd317905f, reinterpret_cast<void**>(&thumbnail.mPtr))) {
            thumbnail->SetIndex(index);
            if (index < mItems.size()) thumbnail->SetKey(mItems[index]);
            mThumbnails[thumbnail->GetKey()] = thumbnail;
            if (mbCheckOnSim && IsWornOnSim(thumbnail->GetKey())) mSelected.insert(thumbnail->GetKey());
            std::set<cGZPersistResourceKey>::iterator found = mSelected.find(thumbnail->GetKey());
            if (found != mSelected.end()) {
                thumbnail->SetSelected(true);
            } else {
                thumbnail->SetSelected(false);
            }
            return true;
        }
    }
    return false;
}

bool cTSWinProcJewelryGrid::CreateThumbnail(cIGZWin* parent, cThumbnailPair& item) {
    cRefLocal<cITSJewelryThumbnail> thumbnail(new cTSJewelryThumbnail);
    if (thumbnail) {
        cRefLocal<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, reinterpret_cast<void**>(&proc.mPtr))) {
            thumbnail->SetDialog(mDialog);
            if (mScriptID && LoadWindow(mScriptID, reinterpret_cast<int>(parent), proc, 0, 1)) {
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

bool cTSWinProcJewelryGrid::IsWornOnSim(const cGZPersistResourceKey& key) {
    bool result = false;
    if (mDialog && mDialog->GetOutfit()) {
        const cKeyList* parts = mDialog->GetOutfit()->GetParts(0x20, 0);
        if (parts) {
            cKeyList::const_iterator it = parts->begin();
            cKeyList::const_iterator end = parts->end();
            while (!result && it != end) {
                result |= key == *it;
                ++it;
            }
        }
    }
    return result;
}

void cTSWinProcJewelryGrid::GetJewelryList(cKeyList& keys, uint32 ageMask, uint32 genderMask) {
    cITSStateRegistry* registry = cITSStateRegistryOwner::GetRegistry();
    cRefLocal<cITSProduct> product;
    keys.clear();
    for (cKeyList::iterator it = mJewelryList.begin(); it != mJewelryList.end(); ++it) {
        cGZPersistResourceKey key = *it;
        if (registry->GetProduct(key, 0xc1fe23e, product.AsPPVoid()) &&
            (product->GetDesc()->GetAgeMask() & ageMask) && (product->GetDesc()->GetGenderMask() & genderMask)) {
            keys.push_back(*it);
        }
    }
}

// Not matching yet
void cTSWinProcJewelryGrid::AddToJewelryList(const cGZPersistResourceKey& key) {
    if (std::find(mJewelryList.begin(), mJewelryList.end(), key) == mJewelryList.end()) {
        mJewelryList.push_back(key);
    }
}

// Not matching yet
void cTSWinProcJewelryGrid::RemoveFromJewelryList(const cGZPersistResourceKey& key) {
    cKeyList::iterator it = std::find(mJewelryList.begin(), mJewelryList.end(), key);
    if (it != mJewelryList.end()) {
        mJewelryList.erase(it);
    }
    std::set<cGZPersistResourceKey>::iterator found = mSelected.find(key);
    if (found != mSelected.end()) mSelected.erase(found);
}

void cTSWinProcJewelryGrid::GetSelected(cKeyList& keys) {
    for (std::set<cGZPersistResourceKey>::iterator it = mSelected.begin(); it != mSelected.end(); ++it) {
        keys.push_back(*it);
    }
}

void cTSWinProcJewelryGrid::SetSelected(const cKeyList& keys) {
    for (cKeyList::const_iterator it = keys.begin(); it != keys.end(); ++it) {
        mSelected.insert(*it);
    }
    for (cThumbnailMap::iterator entry = mThumbnails.begin(); entry != mThumbnails.end(); ++entry) {
        cITSJewelryThumbnail* thumbnail = entry->second;
        if (thumbnail) {
            std::set<cGZPersistResourceKey>::iterator found, end;
            end = mSelected.end();
            found = mSelected.find(thumbnail->GetKey());
            if (thumbnail->IsSelected() && found == end) {
                thumbnail->SetSelected(false);
            } else if (!thumbnail->IsSelected() && found != end) {
                thumbnail->SetSelected(true);
            }
        }
    }
}

void cTSWinProcJewelryGrid::SetAllowMultipleSelect(bool allow) {
    mbAllowMultipleSelect = allow;
}

cResourceName cTSWinProcJewelryGrid::GetSelectionName() {
    return mSelectionName;
}
