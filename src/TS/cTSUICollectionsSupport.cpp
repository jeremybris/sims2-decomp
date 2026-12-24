#include <map>
#include <vector>
#include "IGZUnknown.h"
#include "cRZString.h"

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(const cAutoPtr& other) {
        operator=(other.mPtr);
        return *this;
    }
    cAutoPtr& operator=(T* other) {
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

struct cGZPersistResourceKey {
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSSimFragment : public cIGZUnknown {
};

class cITSBinInfo : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
};

class cITSBinFilter;

typedef std::vector<cAutoPtr<cITSSimFragment> > tFragmentList;  // guess
typedef std::vector<cAutoPtr<cITSBinInfo> > tBinList;  // guess

class cITSCollectionManager {  // guess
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
    virtual void Manager11();
    virtual void Manager12();
    virtual void GetBinsOfType(tBinList* bins, uint32 type);  // guess
    virtual void GetFilteredBins(tBinList* bins, cITSBinFilter* filter);  // guess
    virtual void Manager15();
    virtual void Manager16();
    virtual int MoveCollection(uint32 index, int direction, tBinList* bins);  // guess
    virtual void SortBins(tBinList* bins);  // guess
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual bool MoveItem(tFragmentList* list, cITSSimFragment* item, int delta);  // guess
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual bool RemoveItem(cITSSimFragment* item);  // guess
};

cITSCollectionManager* GetCollectionManager();

class cITSResource : public cIGZUnknown {  // guess
public:
    virtual void Resource03();
    virtual void Close();  // guess
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void SetChanged();  // guess
};

class cIGZPersistResourceManager {  // guess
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
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Unregister(cITSResource* resource);  // guess
    virtual void Manager31();
    virtual void Manager32();
    virtual void Manager33();
    virtual bool GetResource(const cGZPersistResourceKey& key, cITSResource** resource);  // guess
};

cIGZPersistResourceManager* GetResourceManager();

bool GetProductByKey(const cGZPersistResourceKey& key, void** out);  // guess
bool GetKeyByProduct(void* product, cGZPersistResourceKey& key);  // guess
bool GetObjectByKey(const cGZPersistResourceKey& key, void** out);  // guess

class cITSUIService : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;
    virtual void OnTick(uint32 time) = 0;  // guess
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();  // guess
    virtual bool Shutdown();
    virtual void OnTick(uint32 time);  // guess
    virtual ~cTSUIService();

    uint32 mRefCount;  // guess
};

class cITSUICollectionsSupport : public cIGZUnknown {
public:
    virtual void InitCache() = 0;  // guess
    virtual long GetIconCount() = 0;
    virtual void* GetIcon(uint32 index) = 0;  // guess
    virtual bool GetIconResourceKey(uint32 index, cGZPersistResourceKey& key) = 0;
    virtual bool GetCollectionBinsByType(tBinList* bins, uint32 type) = 0;  // guess
    virtual bool GetCollectionBins(tBinList* bins, cITSBinFilter* filter, bool sort) = 0;
    virtual tFragmentList* GetCollectionFragments(cITSBinInfo* bin) = 0;
    virtual bool CopyCollectionFragments(cITSBinInfo* bin, tFragmentList* fragments) = 0;  // guess
    virtual int MoveFragment(uint32 index, int direction, const cGZPersistResourceKey& key) = 0;
    virtual int MoveFragmentInList(uint32 index, int direction, tFragmentList* fragments) = 0;  // guess
    virtual void Unknown13() = 0;
    virtual bool GetKeyFromProduct(void* product, cGZPersistResourceKey& key) = 0;  // guess
    virtual bool GetProductFromKey(const cGZPersistResourceKey& key, void** product) = 0;  // guess
    virtual bool GetObjectFromKey(const cGZPersistResourceKey& key, void** object) = 0;  // guess
    virtual bool DeleteCollection(cITSBinInfo* bin) = 0;
    virtual bool AddToCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key) = 0;
    virtual bool RemoveFromCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key) = 0;
    virtual bool IsInCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key) = 0;
    virtual int MoveCollection(uint32 index, int direction, tBinList* bins) = 0;
    virtual bool GetObjectKeyFromProduct(void* product, cGZPersistResourceKey& key) = 0;
    virtual void* GetProductFromObjectKey(const cGZPersistResourceKey& key) = 0;  // guess
};

class cTSUICollectionsSupport : public cTSUIService, public cITSUICollectionsSupport {
public:
    cTSUICollectionsSupport();
    virtual ~cTSUICollectionsSupport();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();

    virtual void InitCache();  // guess
    virtual long GetIconCount();
    virtual void* GetIcon(uint32 index);  // guess
    virtual bool GetIconResourceKey(uint32 index, cGZPersistResourceKey& key);
    virtual bool GetCollectionBinsByType(tBinList* bins, uint32 type);  // guess
    virtual bool GetCollectionBins(tBinList* bins, cITSBinFilter* filter, bool sort);
    virtual tFragmentList* GetCollectionFragments(cITSBinInfo* bin);
    virtual bool CopyCollectionFragments(cITSBinInfo* bin, tFragmentList* fragments);  // guess
    virtual int MoveFragment(uint32 index, int direction, const cGZPersistResourceKey& key);
    virtual int MoveFragmentInList(uint32 index, int direction, tFragmentList* fragments);  // guess
    virtual void Unknown13();
    virtual bool GetKeyFromProduct(void* product, cGZPersistResourceKey& key);  // guess
    virtual bool GetProductFromKey(const cGZPersistResourceKey& key, void** product);  // guess
    virtual bool GetObjectFromKey(const cGZPersistResourceKey& key, void** object);  // guess
    virtual bool DeleteCollection(cITSBinInfo* bin);
    virtual bool AddToCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key);
    virtual bool RemoveFromCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key);
    virtual bool IsInCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key);
    virtual int MoveCollection(uint32 index, int direction, tBinList* bins);
    virtual bool GetObjectKeyFromProduct(void* product, cGZPersistResourceKey& key);
    virtual void* GetProductFromObjectKey(const cGZPersistResourceKey& key);  // guess

    void InitBinCache();  // guess
    bool InitBinCache(cITSBinInfo* bin, bool create);  // guess
    int FindObjectInCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key);

    std::map<uint32, cAutoPtr<cIGZUnknown> > mIcons;  // guess
    std::map<cGZPersistResourceKey, tFragmentList> mFragments;  // guess
    std::vector<cGZPersistResourceKey> mIconKeys;  // guess
    cAutoPtr<cITSResource> mIconResource;  // guess
    cAutoPtr<cITSResource> mBinResource;  // guess
};

cTSUICollectionsSupport::cTSUICollectionsSupport() {}  // guess

cTSUICollectionsSupport::~cTSUICollectionsSupport() {}

bool cTSUICollectionsSupport::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xacad101f) return cTSUIService::QueryInterface(id, out);
    *out = static_cast<cITSUICollectionsSupport*>(this);
    static_cast<cTSUIService*>(this)->AddRef();
    return true;
}

bool cTSUICollectionsSupport::Shutdown() {
    mIcons.clear();
    mFragments.clear();
    mIconKeys.clear();
    if (mIconResource) {
        cIGZPersistResourceManager* manager = GetResourceManager();
        if (manager) manager->Unregister(mIconResource);
        mIconResource->Close();
        mIconResource = 0;
    }
    if (mBinResource) {
        cIGZPersistResourceManager* manager = GetResourceManager();
        if (manager) manager->Unregister(mBinResource);
        mBinResource->Close();
        mBinResource = 0;
    }
    return true;
}

long cTSUICollectionsSupport::GetIconCount() {
    return mIconKeys.size();
}

bool cTSUICollectionsSupport::GetIconResourceKey(uint32 index, cGZPersistResourceKey& key) {
    if (index < mIconKeys.size()) {
        key = mIconKeys[index];
        return true;
    }
    return false;
}

bool cTSUICollectionsSupport::GetCollectionBins(tBinList* bins, cITSBinFilter* filter, bool sort) {
    if (!bins) return false;
    InitBinCache();
    bins->clear();
    cITSCollectionManager* manager = GetCollectionManager();
    if (manager) {
        manager->GetFilteredBins(bins, filter);
        if (sort) manager->SortBins(bins);
    }
    return !bins->empty();
}

bool cTSUICollectionsSupport::GetCollectionBinsByType(tBinList* bins, uint32 type) {
    if (!bins) return false;
    InitBinCache();
    bins->clear();
    cITSCollectionManager* manager = GetCollectionManager();
    if (manager) manager->GetBinsOfType(bins, type);
    return !bins->empty();
}

tFragmentList* cTSUICollectionsSupport::GetCollectionFragments(cITSBinInfo* bin) {
    if (InitBinCache(bin, true)) {
        std::map<cGZPersistResourceKey, tFragmentList>::iterator it = mFragments.find(bin->GetKey());
        return it == mFragments.end() ? 0 : &it->second;
    }
    return 0;
}

bool cTSUICollectionsSupport::CopyCollectionFragments(cITSBinInfo* bin, tFragmentList* fragments) {
    if (fragments) {
        fragments->clear();
        if (InitBinCache(bin, true)) {
            std::map<cGZPersistResourceKey, tFragmentList>::iterator it = mFragments.find(bin->GetKey());
            if (it != mFragments.end()) fragments->assign(it->second.begin(), it->second.end());
            return !fragments->empty();
        }
    }
    return false;
}

bool cTSUICollectionsSupport::GetKeyFromProduct(void* product, cGZPersistResourceKey& key) {
    return GetKeyByProduct(product, key);
}

bool cTSUICollectionsSupport::GetProductFromKey(const cGZPersistResourceKey& key, void** product) {
    return GetProductByKey(key, product);
}

bool cTSUICollectionsSupport::GetObjectFromKey(const cGZPersistResourceKey& key, void** object) {
    return GetObjectByKey(key, object);
}

bool cTSUICollectionsSupport::IsInCollection(cITSBinInfo* bin, const cGZPersistResourceKey& key) {
    return FindObjectInCollection(bin, key) != -1;
}

int cTSUICollectionsSupport::MoveCollection(uint32 index, int direction, tBinList* bins) {
    cITSCollectionManager* manager = GetCollectionManager();
    if (manager) return manager->MoveCollection(index, direction, bins);
    return index;
}
