// cTSShoppingCartBase: the shared part of the shopping carts (content, owner, prices).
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

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;  // guess

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual short GetPersonData(long field, long unknown);  // guess
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual short GetData(long field);  // guess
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
    virtual void Person38();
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
    virtual short GetSimID();  // guess
};

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual bool IsInFamilyBin(const cGZPersistResourceKey& key);  // guess
};

class cITSFamilyManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual cITSFamily* GetFamily(long number);  // guess
};

class cITSHousehold : public cIGZUnknown {  // guess
public:
    virtual void Household03();
    virtual void Household04();
    virtual void Household05();
    virtual void Household06();
    virtual void Household07();
    virtual void Household08();
    virtual void Household09();
    virtual void Household10();
    virtual void Household11();
    virtual void Household12();
    virtual void Household13();
    virtual void Household14();
    virtual void Household15();
    virtual void Household16();
    virtual void Household17();
    virtual void Household18();
    virtual void Household19();
    virtual void Household20();
    virtual void Household21();
    virtual void Household22();
    virtual void Household23();
    virtual void Household24();
    virtual void Household25();
    virtual void Household26();
    virtual void Household27();
    virtual void Household28();
    virtual long GetFunds();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual cITSHousehold* GetHousehold();  // guess
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual cITSFamilyManager* GetFamilyManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cITSPerson* LookupSimHandle(int id);  // guess

class cTSFamilyPtr {  // guess
public:
    cTSFamilyPtr() : mPtr(0) {}
    ~cTSFamilyPtr() {
        if (mPtr) mPtr->Release();
    }
    cTSFamilyPtr& operator=(cITSFamily* p) {
        if (p != mPtr) {
            cITSFamily* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    cITSFamily* operator->() const { return mPtr; }
    operator cITSFamily*() const { return mPtr; }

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
    // Adjacent overloads take their slots in reverse order.
    virtual void SetOwner(cITSPerson* person) = 0;
    virtual void SetOwner(short id) = 0;
    virtual void Cart05() = 0;
    virtual void Cart06() = 0;
    virtual void Cart07() = 0;
    virtual void Cart08() = 0;
    virtual void SetFlags(uint32 flags, bool enabled) = 0;
    virtual void Cart10() = 0;
    virtual void AddToCart(const cGZPersistResourceKey& key) = 0;
    virtual bool Contains(const cGZPersistResourceKey& key) = 0;
    virtual bool IsInFamilyBin(const cGZPersistResourceKey& key) = 0;
    virtual bool CanBeAdded(const cGZPersistResourceKey& key) = 0;
    virtual void Cart15() = 0;
    virtual void Cart16() = 0;
    virtual void Cart17() = 0;
    virtual long GetTotal() = 0;
    virtual void Cart19() = 0;
    virtual bool RemoveFromCart(const cGZPersistResourceKey& key) = 0;
    virtual void GetContent(tKeyList& out) = 0;
};

class cTSShoppingCartBase : public cRZUnknown, public cITSShoppingCart {
public:
    cTSShoppingCartBase();
    // Pure here but with bodies, which the carts call.
    virtual void AddToCart(const cGZPersistResourceKey& key) = 0;
    virtual bool RemoveFromCart(const cGZPersistResourceKey& key) = 0;
    virtual void SetOwner(cITSPerson* person);
    virtual void SetOwner(short id);
    virtual void SetFlags(uint32 flags, bool enabled);
    virtual bool Contains(const cGZPersistResourceKey& key);
    virtual bool IsInFamilyBin(const cGZPersistResourceKey& key);
    virtual bool CanBeAdded(const cGZPersistResourceKey& key);
    virtual long GetTotal();
    virtual void GetContent(tKeyList& out);

    cTSFamilyPtr mFamily;                     // guess
    long mOwnerID;                            // guess
    std::set<cGZPersistResourceKey> mContent;  // guess
    long mFunds;                              // guess
    long mPricePerItem;                       // guess
    long mType;                               // guess
    long mOutfitType;                         // guess
    uint32 mFlags;                            // guess
    long mCategoryMask;                       // guess
};

cTSShoppingCartBase::cTSShoppingCartBase()
    : mOwnerID(0), mFunds(0), mPricePerItem(1), mType(0), mOutfitType(0), mFlags(0), mCategoryMask(0) {}

void cTSShoppingCartBase::SetOwner(short id) {
    mOwnerID = id;
    cITSPerson* person = LookupSimHandle(id);
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    mFamily = system->GetFamilyManager()->GetFamily(person->GetData(0x3d));
    mFunds = system->GetHousehold()->GetFunds();
}

void cTSShoppingCartBase::SetOwner(cITSPerson* person) {
    if (person) {
        mOwnerID = person->GetSimID();
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        mFamily = system->GetFamilyManager()->GetFamily(person->GetPersonData(0x3d, 1));
        mFunds = system->GetHousehold()->GetFunds();
    }
}

void cTSShoppingCartBase::SetFlags(uint32 flags, bool enabled) {
    if (enabled)
        mFlags |= flags;
    else
        mFlags &= ~flags;
}

bool cTSShoppingCartBase::Contains(const cGZPersistResourceKey& key) {
    return mContent.find(key) != mContent.end();
}

bool cTSShoppingCartBase::IsInFamilyBin(const cGZPersistResourceKey& key) {
    return !mFamily || mFamily->IsInFamilyBin(key);
}

// Not matching yet
bool cTSShoppingCartBase::CanBeAdded(const cGZPersistResourceKey& key) {
    if (!Contains(key) && !IsInFamilyBin(key)) {
        if (mFlags & 1) return true;
        if (GetTotal() + mPricePerItem <= mFunds) return true;
    }
    return false;
}

long cTSShoppingCartBase::GetTotal() {
    return mPricePerItem * mContent.size();
}

void cTSShoppingCartBase::GetContent(tKeyList& out) {
    out.assign(mContent.begin(), mContent.end());
}

// Not matching yet
void cTSShoppingCartBase::AddToCart(const cGZPersistResourceKey& key) {
    if (CanBeAdded(key)) mContent.insert(key);
}

// Not matching yet
bool cTSShoppingCartBase::RemoveFromCart(const cGZPersistResourceKey& key) {
    return mContent.erase(key) != 0;
}
