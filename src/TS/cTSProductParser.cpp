// cTSProductParser: reads the catalog text of products and keeps the products by selector.
#include <map>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSObjectSelector;

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool GetResource(const struct cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual uint32 GetGroup(const char* name);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)  // guess
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cITSProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SetText(const char* name, const char* description, long price);  // guess
    virtual void Product01();
    virtual void Product02();
    virtual void Product03();
    virtual void SetSetText(uint32 set, const char* name, const char* description, long price);  // guess
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual void Product11();
    virtual void Product12();
    virtual void Product13();
    virtual void SetOwner(void* owner);  // guess
};

class cIProductData : public virtual cIGZUnknown {  // guess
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
    virtual bool Load(long index);  // guess
};

class cITSProductObject : public virtual cIGZUnknown, public virtual cIProductData {  // guess
public:
    virtual void Object00();
};

class cTSLooseProductObject : public cITSProductObject {  // guess
public:
    cTSLooseProductObject();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[62];  // guess
};

// Owning pointer with inline construction.
template <class T>
class tProductPtr {  // guess
public:
    tProductPtr(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    tProductPtr(const tProductPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

// Owning pointer whose AsPPObj releases first.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }

    T* mPtr;
};

namespace nGZCommandParser {
class cState {
public:
    virtual void State00();
};
class cParserIsState : public cState {
public:
};
class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual void Parser00();
    virtual void Parser01();
    virtual void Parser02();
    virtual void Parser03();
    virtual void Parser04();
    virtual void Parser05();
    virtual void Parser06();
    virtual void Parser07();
    virtual void Parser08();
    virtual void Parser09();
    virtual void Parser10();
    virtual void Parser11();
    virtual void Parser12();
    virtual void Parser13();
    virtual void Parser14();
    virtual void Parser15();
    virtual void Parser16();
    virtual void Parser17();
    virtual void Parser18();
    virtual void Parser19();
    virtual void Parser20();
    virtual void Parser21();
    virtual void Parser22();
    virtual void Parser23();
    virtual void Parser24();
    virtual void Parser25();
    virtual void Parser26();
    virtual void Parser27();
    virtual void Parser28();
    virtual void Parser29();
    virtual void Parser30();
    virtual void Parser31();
    virtual void Parser32();
    virtual void Parser33();
    virtual void Parser34();
    virtual void Parser35();
    virtual void Parser36();
    virtual void Parser37();
    virtual void Parser38();
    virtual void Parser39();
    virtual void Parser40();
    virtual void Parser41();
    virtual void Parser42();
    virtual void Parser43();
    virtual void Parser44();
    virtual void Parser45();
    virtual void* GetOwner();  // guess
};
class cBaseParser {
public:
    virtual ~cBaseParser();
    virtual void Base01();
    virtual void Base02();
    virtual void Base03();
    virtual void Base04();
    virtual bool Product(long index, uint32 iid, void** out);  // guess
    virtual long NumProducts();                                 // guess
    virtual bool IDExists(cITSProduct* product);                // guess
    virtual void Base08();
    virtual bool DefaultProxyProduct(uint32 iid, void** out);   // guess
    virtual long GetProductIndex(cITSObjectSelector* selector);  // guess
    virtual bool AddProduct(cITSProduct* product);              // guess
    virtual void SetCatalogTextResource(const char* name, long instance);  // guess
    virtual bool ParseCatalogText(cITSProduct* product, long index);       // guess
    virtual bool ParseCatalogTextForSet(uint32 set, cITSProduct* product, long index);  // guess
    virtual void SetDefaultProxyIndex(long index);              // guess
    virtual bool AddObjectProduct(cITSObjectSelector* selector, long index);  // guess
};
}  // namespace nGZCommandParser

class cTSProductParser : public nGZCommandParser::cBaseParser,
                         public nGZCommandParser::cParserIsState,
                         public virtual nGZCommandParser::cIBaseParser {
public:
    cTSProductParser();  // guess
    virtual ~cTSProductParser();
    virtual bool Product(long index, uint32 iid, void** out);
    virtual long NumProducts();
    virtual bool DefaultProxyProduct(uint32 iid, void** out);
    virtual long GetProductIndex(cITSObjectSelector* selector);
    virtual bool AddProduct(cITSProduct* product);
    virtual void SetCatalogTextResource(const char* name, long instance);
    virtual bool ParseCatalogText(cITSProduct* product, long index);
    virtual bool ParseCatalogTextForSet(uint32 set, cITSProduct* product, long index);
    virtual void SetDefaultProxyIndex(long index);
    virtual bool AddObjectProduct(cITSObjectSelector* selector, long index);

    bool ParseCatalogTextFromStringSet(long index, cIGZString* name, cIGZString* description, long* price);  // guess

    uint32 mData[104];                                     // guess
    long mTextInstance;                                    // guess
    std::vector<tProductPtr<cITSProduct> > mProducts;      // guess
    long mDefaultProxyIndex;                               // guess
    cRefHolder<cIGZUnknown> mTextResource;                 // guess
    std::map<cITSObjectSelector*, long> mSelectorIndexes;  // guess
    uint32 mUnknown1cc[2];                                 // guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSProductParser::cTSProductParser() {}

bool cTSProductParser::Product(long index, uint32 iid, void** out) {
    return mProducts[index]->QueryInterface(iid, out);
}

long cTSProductParser::NumProducts() {
    return mProducts.size();
}

bool cTSProductParser::DefaultProxyProduct(uint32 iid, void** out) {
    if (mDefaultProxyIndex >= 0 && mDefaultProxyIndex < NumProducts())
        return mProducts[mDefaultProxyIndex]->QueryInterface(iid, out);
    return false;
}

long cTSProductParser::GetProductIndex(cITSObjectSelector* selector) {
    std::map<cITSObjectSelector*, long>::iterator it = mSelectorIndexes.find(selector);
    if (it != mSelectorIndexes.end()) return it->second;
    return -1;
}

bool cTSProductParser::AddProduct(cITSProduct* product) {
    if (!IDExists(product)) {
        void* owner = GetOwner();
        if (owner) product->SetOwner(owner);
        mProducts.push_back(tProductPtr<cITSProduct>(product));
        return true;
    }
    return false;
}

void cTSProductParser::SetCatalogTextResource(const char* name, long instance) {
    if (instance >= 0) mTextInstance = instance;
    cITSStateRegistryOwner* registry = GetStateRegistry();
    uint32 group = registry->GetGroup(name);
    registry->GetResource(cGZPersistResourceKey(0x53545223, group, mTextInstance), 0xfb4cb0de, reinterpret_cast<void**>(mTextResource.AsPPObj()), 0, 0);
}

bool cTSProductParser::ParseCatalogText(cITSProduct* product, long index) {
    cRZString name;
    cRZString description;
    long price;
    bool parsed = ParseCatalogTextFromStringSet(index, &name, &description, &price);
    if (parsed) product->SetText(name.ToChar(), description.ToChar(), price);
    return parsed;
}

bool cTSProductParser::ParseCatalogTextForSet(uint32 set, cITSProduct* product, long index) {
    cRZString name;
    cRZString description;
    long price;
    bool parsed = ParseCatalogTextFromStringSet(index, &name, &description, &price);
    if (parsed) product->SetSetText(set, name.ToChar(), description.ToChar(), price);
    return parsed;
}

void cTSProductParser::SetDefaultProxyIndex(long index) {
    mDefaultProxyIndex = index;
}

bool cTSProductParser::AddObjectProduct(cITSObjectSelector* selector, long index) {
    tProductPtr<cTSLooseProductObject> product(new cTSLooseProductObject);
    bool loaded = product->Load(index);
    if (loaded) mSelectorIndexes[selector] = index;
    return loaded;
}
