// cTSOCLShoppingCart: the shopping cart used to stock an owned business from its inventory.
#include <set>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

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

struct cGZPersistResourceKey {
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }

    bool operator==(const cGZPersistResourceKey& other) const {
        return mType == other.mType && mGroup == other.mGroup && mInstance == other.mInstance &&
               mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;  // guess

class cITSPerson;

class cITSFamily : public cIGZUnknown {};  // guess

class cTSFamilyPtr {  // guess
public:
    cTSFamilyPtr() : mPtr(0) {}
    ~cTSFamilyPtr() {
        if (mPtr) mPtr->Release();
    }

    cITSFamily* mPtr;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSShoppingCart : public cIGZUnknown {
public:
    virtual void Cart03() = 0;
    virtual void Cart04() = 0;
    virtual void Cart05() = 0;
    virtual void Cart06() = 0;
    virtual void Cart07() = 0;
    virtual void Cart08() = 0;
    virtual void Cart09() = 0;
    virtual void Cart10() = 0;
    virtual bool IsDirty() = 0;                                              // guess
    virtual bool Contains(const cGZPersistResourceKey& key) = 0;             // guess
    virtual bool IsInFamilyBin(const cGZPersistResourceKey& key) = 0;        // guess
    virtual bool CanBeAdded(const cGZPersistResourceKey& key) = 0;           // guess
    virtual long GetOutfitType() = 0;                                        // guess
    virtual void Cart16() = 0;
    virtual long GetCategory() = 0;                                          // guess
    virtual long GetTotal() = 0;                                             // guess
    virtual long GetItemCount() = 0;                                         // guess
    virtual long GetCountChange() = 0;                                       // guess
    virtual void Cart21() = 0;
    virtual long GetType() = 0;                                              // guess
    virtual void Cart23() = 0;
    virtual void Cart24() = 0;
    virtual void Cart25() = 0;
    virtual void Clear() = 0;                                                // guess
};

class cTSShoppingCartBase : public cRZUnknown, public cITSShoppingCart {
public:
    cTSShoppingCartBase();

    cTSFamilyPtr mFamily;                     // guess
    long mOwnerID;                            // guess
    std::set<cGZPersistResourceKey> mContent;  // guess
    long mFunds;                              // guess
    long mPricePerItem;                       // guess
    long mType;                               // guess
    long mOutfitType;                         // guess
    uint32 mFlags;                            // guess
    long mCategoryMask;                       // guess

    long GetPricePerItem() const { return mPricePerItem; }  // guess
};

class cITSInventoryToken;

class cITSInventoryTokenFilter {  // guess
public:
    virtual bool Matches(cITSInventoryToken* token) = 0;
};

class cBusinessTokenFilter : public cITSInventoryTokenFilter {  // guess
public:
    cBusinessTokenFilter(long type, long kind, unsigned short category, long id)
        : mType(type), mKind(kind), mCategory(category), mID(id) {}

    unsigned short mType;      // guess
    unsigned short mKind;      // guess
    unsigned short mCategory;  // guess
    long mID;                  // guess
};

class cBusinessItemFilter : public cBusinessTokenFilter {  // guess
public:
    cBusinessItemFilter(long type, long kind, unsigned short category, long id)
        : cBusinessTokenFilter(type, kind, category, id) {}
    virtual bool Matches(cITSInventoryToken* token);
};

class cBusinessStockFilter : public cBusinessTokenFilter {  // guess
public:
    cBusinessStockFilter(long type, long kind, unsigned short category, long id, unsigned short outfit)
        : cBusinessTokenFilter(type, kind, category, id), mOutfit(outfit) {}
    virtual bool Matches(cITSInventoryToken* token);

    unsigned short mOutfit;  // guess
};

struct cTokenPtr {  // guess
    cITSInventoryToken* mPtr;
};

struct cTokenIterator {  // guess
    cTokenIterator() {}
    cTokenPtr* mPtr;
};

class cITSInventory : public cIGZUnknown {  // guess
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
    virtual void Inventory19();
    virtual void Inventory20();
    virtual cTokenIterator FindTokenAtIndex(short index);  // guess
    virtual void Inventory22();
    virtual void Inventory23();
    virtual void Inventory24();
    virtual void Inventory25();
    virtual cITSInventoryToken* FindToken(cITSInventoryTokenFilter& filter);  // guess
    virtual void Inventory27();
    virtual void Inventory28();
    virtual void Inventory29();
    virtual void Inventory30();
    virtual long GetTokenCount();  // guess
};

class cITSInventoryManager : public cIGZUnknown {  // guess
public:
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
    virtual void Manager30();
    virtual void Manager31();
    virtual void Manager32();
    virtual void Manager33();
    virtual void Manager34();
    virtual void Manager35();
    virtual void Manager36();
    virtual cITSInventory* GetInventory(uint32 group);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual cITSInventoryManager* GetInventoryManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
unsigned int GetCurrentGroupID();

class cStockInventory {  // guess
public:
    ~cStockInventory();

    void* mUnknown00[2];  // guess
};

class cITSOCLShoppingCart : public cIGZUnknown {
public:
    virtual void Load(long index) = 0;          // guess
    virtual void Load() = 0;                    // guess
    virtual void OCL05() = 0;
    virtual void OCL06() = 0;
    virtual long GetItemGUID() = 0;             // guess
    virtual long GetWholesaleTotal() = 0;       // guess
};

class cTSOCLShoppingCart : public cTSShoppingCartBase, public cITSOCLShoppingCart {
public:
    cTSOCLShoppingCart();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSOCLShoppingCart() {}

    virtual bool IsDirty();                                     // guess
    virtual bool CanBeAdded(const cGZPersistResourceKey& key);  // guess
    virtual long GetCountChange();                              // guess

    virtual void Load(long index);       // guess
    virtual void Load();                 // guess
    virtual long GetWholesaleTotal();    // guess

    void InitFromToken(cITSInventoryToken* token);  // guess

    cStockInventory mStock;                           // guess
    std::set<cGZPersistResourceKey> mStockContent;    // guess
    long mValuePerItem;                               // guess
    long mStockCount;                                 // guess
};

// guess
cTSOCLShoppingCart::cTSOCLShoppingCart() {}

bool cTSOCLShoppingCart::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xd1ccc541:
        *out = static_cast<cITSShoppingCart*>(this);
        AddRef();
        return true;
    case 0xf1d1b6bf:
        *out = static_cast<cITSOCLShoppingCart*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cTSOCLShoppingCart::IsDirty() {
    return mContent != mStockContent;
}

bool cTSOCLShoppingCart::CanBeAdded(const cGZPersistResourceKey& key) {
    if (Contains(key) || IsInFamilyBin(key)) return false;
    if (!(mFlags & 1)) {
        long total = GetTotal();
        if (total + GetPricePerItem() > mFunds) return false;
    }
    if (mStockCount - GetCountChange() <= 0) return false;
    return true;
}

long cTSOCLShoppingCart::GetCountChange() {
    return GetItemCount() - mStockContent.size();
}

void cTSOCLShoppingCart::Load(long index) {
    Clear();
    cITSInventoryManager* manager = GetNeighborhoodSystem()->GetInventoryManager();
    uint32 group = GetCurrentGroupID();
    if (manager) {
        cITSInventory* inventory = manager->GetInventory(group);
        if (inventory) {
            long count = inventory->GetTokenCount();
            if (index >= 0 && index < count) {
                cITSInventoryToken* token = inventory->FindTokenAtIndex(index).mPtr->mPtr;
                if (token) InitFromToken(token);
            }
        }
    }
}

// Not matching yet
void cTSOCLShoppingCart::Load() {
    Clear();
    if (GetType()) {
        cITSInventoryManager* manager = GetNeighborhoodSystem()->GetInventoryManager();
        uint32 group = GetCurrentGroupID();
        if (manager) {
            cITSInventory* inventory = manager->GetInventory(group);
            if (inventory) {
                cITSInventoryToken* token;
                switch (mCategoryMask) {
                case 1: {
                    long guid = GetItemGUID();
                    unsigned short category = GetCategory();
                    cBusinessItemFilter filter(GetType(), 3, category, guid);
                    token = inventory->FindToken(filter);
                    break;
                }
                default: {
                    long guid = GetItemGUID();
                    unsigned short category = GetCategory();
                    unsigned short outfit = GetOutfitType();
                    cBusinessStockFilter filter(GetType(), 1, category, guid, outfit);
                    token = inventory->FindToken(filter);
                    break;
                }
                }
                if (token) InitFromToken(token);
            }
        }
    }
}

long cTSOCLShoppingCart::GetWholesaleTotal() {
    return GetItemCount() * mValuePerItem;
}
