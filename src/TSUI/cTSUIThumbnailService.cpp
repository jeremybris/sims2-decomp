#include "cRZAutoRefCount.h"
#include "cRZString.h"


// STLport map<cRZString, uint32>.
struct sGroupNode {  // guess
    int mBase[4];
    int mKey[8];
    uint32 mValue;
};

struct sGroupIterator {  // guess
    sGroupIterator(sGroupNode* node) : mNode(node) {}
    bool operator!=(const sGroupIterator& other) const { return mNode != other.mNode; }
    sGroupNode* mNode;
};

struct sGroupMap {  // guess
    sGroupNode* Find(const cRZString& key) throw();
    sGroupIterator find(const cRZString& key) { return sGroupIterator(Find(key)); }
    sGroupIterator end() { return sGroupIterator(mHeader); }
    void clear();

    sGroupNode* mHeader;
    int mCount;
};

struct sIntList {  // guess
    void clear();
    int mUnknown[3];
};

// STLport list.
struct sFactoryNode {  // guess
    sFactoryNode* mNext;
    sFactoryNode* mPrev;
    int mValue;
};

struct sFactoryIterator {  // guess
    sFactoryIterator(sFactoryNode* node) : mNode(node) {}
    sFactoryNode* mNode;
};

struct sFactoryList {  // guess
    void clear();
    sFactoryIterator erase(sFactoryNode* where);

    sFactoryNode* mHead;
};

struct sResourceKey {  // guess
    sResourceKey() {}
    sResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

struct sThumbnailIDs {  // guess
    uint32 mGroup;
    uint32 mInstance;
};

class cITSLanguage {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual const cIGZString& GetName();  // guess
};

class cITSGlobals : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cITSLanguage* GetLanguage();  // guess
};

cITSGlobals* GetTSGlobals();  // guess

class cITSModel {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10();
    virtual uint32 GetGUID();  // guess
};

class cITSAttributes {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02();
    virtual uint32 Get(uint32 index);  // guess
};

// Not cITSObject: slots 4, 18 and 28 are used differently here.
class cThumbnailObject {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03();
    virtual cITSAttributes* GetAttributes();  // guess
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
    virtual void U15(); virtual void U16(); virtual void U17();
    virtual int IsPerson();  // guess
    virtual void U19(); virtual void U20(); virtual void U21(); virtual void U22(); virtual void U23();
    virtual void U24(); virtual void U25(); virtual void U26(); virtual void U27();
    virtual uint32 GetGUID();  // guess
    virtual void U29(); virtual void U30(); virtual void U31(); virtual void U32(); virtual void U33();
    virtual void U34(); virtual void U35(); virtual void U36(); virtual void U37(); virtual void U38();
    virtual void U39(); virtual void U40(); virtual void U41(); virtual void U42(); virtual void U43();
    virtual void U44(); virtual void U45(); virtual void U46(); virtual void U47(); virtual void U48();
    virtual void U49(); virtual void U50(); virtual void U51(); virtual void U52(); virtual void U53();
    virtual void U54(); virtual void U55(); virtual void U56(); virtual void U57(); virtual void U58();
    virtual void U59(); virtual void U60(); virtual void U61(); virtual void U62(); virtual void U63();
    virtual void U64(); virtual void U65(); virtual void U66();
    virtual cITSModel* GetModel();  // guess
};

class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void U03(); virtual void U04();
    virtual void U05(uint32& a, uint32& b);  // guess
    virtual void U06(); virtual void U07();
    virtual class cITSSelectorObject* GetObject();  // guess
};

class cITSSelectorObject {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
    virtual void U15(); virtual void U16(); virtual void U17(); virtual void U18(); virtual void U19();
    virtual void U20(); virtual void U21(); virtual void U22(); virtual void U23(); virtual void U24();
    virtual void U25(); virtual void U26(); virtual void U27(); virtual void U28(); virtual void U29();
    virtual void U30(); virtual void U31(); virtual void U32(); virtual void U33(); virtual void U34();
    virtual void U35(); virtual void U36(); virtual void U37(); virtual void U38(); virtual void U39();
    virtual void U40(); virtual void U41(); virtual void U42(); virtual void U43(); virtual void U44();
    virtual void U45(); virtual void U46(); virtual void U47(); virtual void U48(); virtual void U49();
    virtual void U50(); virtual void U51(); virtual void U52(); virtual void U53(); virtual void U54();
    virtual void U55(); virtual void U56(); virtual void U57(); virtual void U58(); virtual void U59();
    virtual void U60();
    virtual cThumbnailObject* GetInstance();  // guess
};

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSNeighbor : public cIGZSerializable {  // guess
public:
    virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
    virtual uint32 GetGUID();  // guess
};

class cITSNeighborManager : public cIGZSerializable {  // guess
public:
    virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
    virtual void U15();
    virtual cITSNeighbor* GetNeighbor(uint32 id, bool create);  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSStateItem : public cIGZUnknown {  // guess
public:
    virtual void U03();
    virtual bool Draw(uint32 a, uint32 b);  // guess
};

class cITSState;  // guess

class cITSStateRegistry {
public:
    virtual void U00(); virtual void U01(); virtual void U02();
    virtual cITSState* GetState();  // guess
    virtual void U04();
    virtual bool Create(uint32 id, uint32 iid, cITSStateItem** out, int a, int b);  // guess
};

class cITSState {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
    virtual bool Check(const sResourceKey& key);  // guess
};

cITSStateRegistry* GetStateRegistry();

__forceinline sGroupIterator FindLanguageGroup(sGroupMap& map) {  // guess
    cRZString name(GetTSGlobals()->GetLanguage()->GetName());
    return map.find(name);
}

class cStateItemPtr {  // guess
public:
    cStateItemPtr() : mPtr(0) {}
    ~cStateItemPtr() {
        if (mPtr) mPtr->Release();
    }
    cITSStateItem** AsPPObj() {
        if (mPtr) {
            cITSStateItem* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }

    cITSStateItem* mPtr;
};

class cIGZBuffer : public cIGZUnknown {};

bool DrawThumbnail(cIGZBuffer* buffer, uint32 a, uint32 b, uint32 c, uint32 d);  // guess
bool DrawThumbnailImage(cIGZBuffer* buffer, uint32 a, uint32 b, uint32 c, uint32 d, int e);  // guess

void operator delete(void* p, unsigned int size);

class cITSUIService : public cIGZUnknown {
public:
    virtual bool ServiceUnknown03();
    virtual bool ServiceUnknown04();
    virtual void ServiceUnknown05();
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIService();

    int mRefCount;
};

class cITSUIThumbnailService : public cIGZUnknown {
public:
    virtual bool RemoveFactory(int factory) = 0;  // guess
    virtual void Unknown04(bool value);  // guess
    virtual bool Unknown05();            // guess
    virtual bool GetThumbnailData(uint32 instance, uint32 a, uint32 b, uint32 c, uint32 d) = 0;  // guess
    virtual bool GetThumbnail(uint32 instance, uint32 iid, void** out) = 0;  // guess
    virtual bool Invalidate(uint32 instance) = 0;  // guess
    virtual bool GetSelectorThumbnail(cITSObjectSelector* sel, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual bool GetObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual bool GetGuidThumbnail(uint32 guid, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual bool GetGuidImage(uint32 guid, uint32 a, uint32 b, uint32 c) = 0;  // guess
    virtual bool GetSelectorImage(cITSObjectSelector* sel, uint32 a, void** b) = 0;  // guess
    virtual bool GetObjectImage(cThumbnailObject* obj, uint32 a, void** b) = 0;  // guess
    virtual bool GetGuidImageSimple(uint32 guid, uint32 a, void** b) = 0;  // guess
    virtual bool GetNeighborThumbnail(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual void Unknown17();
    virtual bool InvalidateSelector(cITSObjectSelector* sel) = 0;  // guess
    virtual bool InvalidateObject(cThumbnailObject* obj) = 0;  // guess
    virtual bool InvalidateGuid(uint32 guid) = 0;  // guess
    virtual bool GetSelectorShadow(cITSObjectSelector* sel, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h) = 0;  // guess
    virtual bool GetObjectShadow(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h) = 0;  // guess
    virtual bool GetGuidShadow(uint32 guid, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h) = 0;  // guess
    virtual bool GetSelectorShadowImage(cITSObjectSelector* sel, uint32 a, void** b) = 0;  // guess
    virtual bool GetObjectShadowImage(cThumbnailObject* obj, uint32 a, void** b) = 0;  // guess
    virtual bool GetGuidShadowImage(uint32 guid, uint32 a, void** b) = 0;  // guess
    virtual void Unknown27();
    virtual void Unknown28();
    virtual bool GetObjectThumbnailCached(bool* cached, cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual bool RenderObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual bool GetObjectImageCached(bool* cached, cThumbnailObject* obj, uint32 a, void** b, uint32 c) = 0;  // guess
    virtual bool RenderObjectImage(cThumbnailObject* obj, uint32 a, void** b, uint32 c) = 0;  // guess
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual bool Unknown37(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);  // guess
    virtual void Unknown38();
    virtual bool CropLot(uint32 a, uint32 b, uint32 c) = 0;  // guess
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual bool GetLotData(uint32 group, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) = 0;  // guess
    virtual bool GetLotImage(uint32 group, uint32 a, uint32 iid, void** out) = 0;  // guess
    virtual bool GetLotKeyData(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual bool GetLotKeyImage(const sResourceKey* key, uint32 a, uint32 iid, void** out) = 0;  // guess
    virtual bool GetDefaultLotImage(uint32 group, uint32 a, uint32 iid, void** out) = 0;  // guess
    virtual bool GetKeyImageRaw(const sResourceKey* key, uint32 a, uint32 iid, void** out) = 0;  // guess
    virtual uint32 GetLotThumbnailInstanceID(uint32 a, int b, bool c, bool d) = 0;  // guess
    virtual bool DecodeLotThumbnailInstanceID(uint32 id, uint32* a, uint32* b, bool* c, bool* d) = 0;  // guess
    virtual bool GetFamilyData(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d) = 0;  // guess
    virtual bool GetFamilyImage(uint32 id, uint32 iid, void** out) = 0;  // guess
    virtual bool GetCASThumbnail(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) = 0;  // guess
    virtual bool GetCASThumbnailByID(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) = 0;  // guess
    virtual bool HasCASThumbnail(uint32 instance, uint32 unused) = 0;  // guess
    virtual bool HasCASThumbnailByID(uint32 id) = 0;  // guess
    virtual bool InvalidateCASByID(uint32 id) = 0;  // guess
    virtual bool InvalidateCAS(uint32 a, uint32 b) = 0;  // guess
    virtual bool GetKeyThumbnail(const sResourceKey* key, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) = 0;  // guess
    virtual bool GetStateThumbnail(uint32 id, uint32 a, uint32 b) = 0;  // guess
    virtual bool GetCachedObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) = 0;  // guess
    virtual bool GetCachedObjectImage(cThumbnailObject* obj, uint32 a, void** b, uint32 c) = 0;  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSDataContainer : public cIGZUnknown {
public:
    virtual void ContainerUnknown03();
    virtual void ContainerUnknown04();
    virtual void ContainerUnknown05();
};

class cIGZSystemService {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03();
    virtual void U04(); virtual void U05(); virtual void U06(); virtual void U07(const sResourceKey& key);
    virtual void U08();
    virtual bool U09(uint32 a, uint32 b, uint32 iid, void** out);  // guess
};

class cITSStateRenderer {  // guess
public:
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual void U03(); virtual void U04();
    virtual void U05(); virtual void U06(); virtual void U07(); virtual void U08(); virtual void U09();
    virtual void U10(); virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
    virtual void U15(uint32 a);  // guess
    virtual void U16();
    virtual void U17(uint32 a, uint32 b);  // guess
    virtual void U18();  // guess
};

extern const uint32 gStateKeyType;  // guess

struct sStateNode {  // guess
    char mUnknown00[0xc];
    cIGZSystemService* mService;
};

struct sStateIterator {  // guess
    sStateNode* mNode;
};

struct sStateMap {  // guess
    long mUnknown00;
    void* mEnd;
    char mUnknown08[0x18];

    sStateIterator Find(const uint32& key) throw();
};

class cITSResourceFactory {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02();
    virtual void CreateInstance(uint32 clsid, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cTerrainMessageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int value);  // guess
    void RemoveAll(cIGZMessageTarget2* target, int value);  // guess
    int mUnknown[2];
};

class cRendererHolder {  // guess
public:
    void Assign(cITSStateRenderer* value);  // guess
};

class cTSUIThumbnailService : public cTSUIService,
                              public cITSUIThumbnailService,
                              public cIGZMessageTarget2,
                              public cITSDataContainer {
public:
    cTSUIThumbnailService();
    virtual ~cTSUIThumbnailService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown04(bool value);
    virtual bool Unknown05();
    virtual bool ServiceUnknown03();
    virtual bool ServiceUnknown04();

    virtual bool RemoveFactory(int factory);
    virtual bool GetThumbnailData(uint32 instance, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool GetThumbnail(uint32 instance, uint32 iid, void** out);
    virtual bool Invalidate(uint32 instance);
    virtual bool GetSelectorThumbnail(cITSObjectSelector* sel, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool GetObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool GetGuidThumbnail(uint32 guid, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool GetGuidImage(uint32 guid, uint32 a, uint32 b, uint32 c);
    virtual bool GetSelectorImage(cITSObjectSelector* sel, uint32 a, void** b);
    virtual bool GetObjectImage(cThumbnailObject* obj, uint32 a, void** b);
    virtual bool GetGuidImageSimple(uint32 guid, uint32 a, void** b);
    virtual bool GetNeighborThumbnail(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool InvalidateSelector(cITSObjectSelector* sel);
    virtual bool InvalidateObject(cThumbnailObject* obj);
    virtual bool InvalidateGuid(uint32 guid);
    virtual bool GetSelectorShadow(cITSObjectSelector* sel, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h);
    virtual bool GetObjectShadow(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h);
    virtual bool GetGuidShadow(uint32 guid, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f, uint32 g, uint32 h);
    virtual bool GetSelectorShadowImage(cITSObjectSelector* sel, uint32 a, void** b);
    virtual bool GetObjectShadowImage(cThumbnailObject* obj, uint32 a, void** b);
    virtual bool GetGuidShadowImage(uint32 guid, uint32 a, void** b);
    virtual bool GetObjectThumbnailCached(bool* cached, cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool RenderObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool GetObjectImageCached(bool* cached, cThumbnailObject* obj, uint32 a, void** b, uint32 c);
    virtual bool RenderObjectImage(cThumbnailObject* obj, uint32 a, void** b, uint32 c);
    virtual bool Unknown37(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);
    virtual bool CropLot(uint32 a, uint32 b, uint32 c);
    virtual bool GetLotData(uint32 group, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);
    virtual bool GetLotImage(uint32 group, uint32 a, uint32 iid, void** out);
    virtual bool GetLotKeyData(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool GetLotKeyImage(const sResourceKey* key, uint32 a, uint32 iid, void** out);
    virtual bool GetDefaultLotImage(uint32 group, uint32 a, uint32 iid, void** out);
    virtual bool GetKeyImageRaw(const sResourceKey* key, uint32 a, uint32 iid, void** out);
    virtual uint32 GetLotThumbnailInstanceID(uint32 a, int b, bool c, bool d);
    virtual bool DecodeLotThumbnailInstanceID(uint32 id, uint32* a, uint32* b, bool* c, bool* d);
    virtual bool GetFamilyData(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d);
    virtual bool GetFamilyImage(uint32 id, uint32 iid, void** out);
    virtual bool GetCASThumbnail(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);
    virtual bool GetCASThumbnailByID(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);
    virtual bool HasCASThumbnail(uint32 instance, uint32 unused);
    virtual bool HasCASThumbnailByID(uint32 id);
    virtual bool InvalidateCASByID(uint32 id);
    virtual bool InvalidateCAS(uint32 a, uint32 b);
    virtual bool GetKeyThumbnail(const sResourceKey* key, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e);
    virtual bool GetStateThumbnail(uint32 id, uint32 a, uint32 b);
    virtual bool GetCachedObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f);
    virtual bool GetCachedObjectImage(cThumbnailObject* obj, uint32 a, void** b, uint32 c);

    bool CanUseCached(cThumbnailObject* obj);  // guess
    bool InvalidateRecord(uint32 type, uint32 group, uint32 instance, uint32 high);  // guess
    bool GetRecord(uint32 type, uint32 group, uint32 instance, uint32 high, uint32 a, uint32 b, uint32 c,
                   uint32 d);  // guess
    bool GetCropKey(uint32 a, uint32 b, uint32 c, int d, sThumbnailIDs* ids, cRZString* name);  // guess
    sResourceKey MakeCASKey(uint32 id);  // guess
    bool GetKeyRecord(const sResourceKey& key, uint32 a, uint32 b, int c, uint32 d, uint32 e);  // guess
    bool HasKey(const sResourceKey& key);  // guess
    bool InvalidateKey(const sResourceKey& key);  // guess
    void RegisterKey(uint32 a, uint32 b);  // guess
    void UnregisterKey(uint32 a, uint32 b);  // guess

    cITSStateRenderer* mRenderer;
    cTerrainMessageRegistration mMessageRegistration;
    sFactoryList mFactories;
    int mUnknown24[3];
    sGroupMap mGroups;
    sGroupMap mSimGroups;
    sIntList mIntList;
    sStateMap mStateMap;
    uint32 mLotGroup;
    uint32 mUnknown70;
    uint32 mCustomLotGroup;
    uint32 mCASGroup;
    int mUnknown7C;
    bool mUnknown80;
    char mUnknown81[3];
};

__declspec(noinline) cTSUIService::~cTSUIService() {}

bool cTSUIService::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0xbd09a11) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

cTSUIThumbnailService::cTSUIThumbnailService() {}

bool cTSUIThumbnailService::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        break;
    case 0xec278fb1:
        *out = static_cast<cITSUIThumbnailService*>(this);
        break;
    default:
        return cTSUIService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSUIThumbnailService::ServiceUnknown03() {
    mMessageRegistration.Attach(static_cast<cIGZMessageTarget2*>(this), 0);
    cITSResourceFactory* factory = GetResourceFactory();
    cITSStateRenderer* old = mRenderer;
    if (old) {
        mRenderer = 0;
        old->Release();
    }
    factory->CreateInstance(0x2c323bec, 0x2c323be7, (void**)&mRenderer);
    RegisterKey(0x6c27daeb, 0x6c27daef);
    RegisterKey(0x4d4edf8e, 0x4d4ee395);
    RegisterKey(0x2c3ce109, 0x8c3ce95a);
    RegisterKey(0x4c2a20a3, 0xac2950c1);
    RegisterKey(0x6c30cc93, 0xcc30cdf8);
    RegisterKey(0x2c30e04a, 0x2c30e040);
    RegisterKey(0x4c31123b, 0x8c31125e);
    RegisterKey(0x6c31123f, 0x8c311262);
    RegisterKey(0xcc31269a, 0xec3126c4);
    RegisterKey(0xac43cc57, 0x2c43cbd4);
    RegisterKey(0x303d458d, 0xf03d464c);
    RegisterKey(0x2c44b536, 0xcc44b5ec);
    RegisterKey(0x6c488af9, 0x2c488bca);
    RegisterKey(0x8c489e11, 0xcc489e46);
    RegisterKey(0xac488b45, 0xcc48c51f);
    RegisterKey(0xc7ea87b, 0xc7e9a76);
    RegisterKey(0xad533a3c, 0x4d533edd);
    RegisterKey(0x6f84a1b4, 0x4f84a091);
    mUnknown24[1] = 0;
    mUnknown24[2] = 0x1e8480;
    return true;
}

bool cTSUIThumbnailService::ServiceUnknown04() {
    mGroups.clear();
    mSimGroups.clear();
    ((cRendererHolder*)&mRenderer)->Assign(0);
    UnregisterKey(0x6c27daeb, 0x6c27daef);
    UnregisterKey(0x4d4edf8e, 0x4d4ee395);
    UnregisterKey(0x2c3ce109, 0x8c3ce95a);
    UnregisterKey(0x4c2a20a3, 0xac2950c1);
    UnregisterKey(0x6c30cc93, 0xcc30cdf8);
    UnregisterKey(0x2c30e04a, 0x2c30e040);
    UnregisterKey(0x4c31123b, 0x8c31125e);
    UnregisterKey(0x6c31123f, 0x8c311262);
    UnregisterKey(0xcc31269a, 0xec3126c4);
    UnregisterKey(0xac43cc57, 0x2c43cbd4);
    UnregisterKey(0x303d458d, 0xf03d464c);
    UnregisterKey(0x2c44b536, 0xcc44b5ec);
    UnregisterKey(0x6c488af9, 0x2c488bca);
    UnregisterKey(0x8c489e11, 0xcc489e46);
    UnregisterKey(0xac488b45, 0xcc48c51f);
    UnregisterKey(0xc7ea87b, 0xc7e9a76);
    UnregisterKey(0xad533a3c, 0x4d533edd);
    UnregisterKey(0x6f84a1b4, 0x4f84a091);
    mMessageRegistration.RemoveAll(static_cast<cIGZMessageTarget2*>(this), 0);
    mUnknown24[1] = 0;
    mFactories.clear();
    mIntList.clear();
    return true;
}

bool cTSUIThumbnailService::RemoveFactory(int factory) {
    if (!factory) {
        mFactories.clear();
    } else {
        sFactoryNode* end = mFactories.mHead;
        sFactoryNode* node = end->mNext;
        while (node != end) {
            if (node->mValue == factory)
                node = mFactories.erase(node).mNode;
            else
                node = node->mNext;
        }
    }
    return true;
}

void cTSUIThumbnailService::Unknown04(bool value) {
    mUnknown80 = value;
}

bool cTSUIThumbnailService::Unknown05() {
    return mUnknown80;
}

bool cTSUIThumbnailService::GetRecord(uint32 type, uint32 group, uint32 instance, uint32 high,
                                      uint32 a, uint32 b, uint32 c, uint32 d) {
    sResourceKey key(type, group, instance);
    key.mInstanceHigh = high;
    return GetKeyRecord(key, a, b, c, d, 0);
}

bool cTSUIThumbnailService::GetThumbnailData(uint32 instance, uint32 a, uint32 b, uint32 c, uint32 d) {
    cRZAutoRefCount<cIGZBuffer> buffer;
    if (GetThumbnail(instance, 0x20732180, (void**)buffer.AsPPObj())) return DrawThumbnail(buffer, a, b, c, d);
    return false;
}

bool cTSUIThumbnailService::GetThumbnail(uint32 instance, uint32 iid, void** out) {
    if (GetTSGlobals()) {
        sGroupIterator it = FindLanguageGroup(mSimGroups);
        if (it != mSimGroups.end())
            return GetRecord(0x8c3ce95a, it.mNode->mValue, instance, 0, iid, (uint32)out, 0, 0);
    }
    return false;
}

bool cTSUIThumbnailService::Invalidate(uint32 instance) {
    if (GetTSGlobals()) {
        sGroupIterator it = FindLanguageGroup(mSimGroups);
        if (it != mSimGroups.end())
            return InvalidateRecord(0x8c3ce95a, it.mNode->mValue, instance, 0);
    }
    return false;
}

bool cTSUIThumbnailService::GetSelectorThumbnail(cITSObjectSelector* sel, uint32 a, uint32 b, uint32 c, uint32 d,
                                                 uint32 e, uint32 f) {
    if (sel) return GetObjectThumbnail(sel->GetObject()->GetInstance(), a, b, c, d, e, f);
    return false;
}

bool cTSUIThumbnailService::GetObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e,
                                               uint32 f) {
    if (obj) {
        if (CanUseCached(obj) && GetCachedObjectThumbnail(obj, a, b, c, d, 0, e)) return true;
        return GetGuidThumbnail(obj->GetGUID(), a, b, c, d, e, f);
    }
    return false;
}

bool cTSUIThumbnailService::GetGuidImage(uint32 guid, uint32 a, uint32 b, uint32 c) {
    if (GetTSGlobals()) {
        sGroupIterator it = FindLanguageGroup(mGroups);
        if (it != mGroups.end()) return GetRecord(0x6c27daef, it.mNode->mValue, guid, 0, a, b, 0, c);
    }
    return false;
}

bool cTSUIThumbnailService::GetSelectorImage(cITSObjectSelector* sel, uint32 a, void** b) {
    if (sel) return GetObjectImage(sel->GetObject()->GetInstance(), a, b);
    return false;
}

bool cTSUIThumbnailService::GetObjectImage(cThumbnailObject* obj, uint32 a, void** b) {
    if (obj) {
        if (CanUseCached(obj)) GetCachedObjectImage(obj, a, b, 0);
        return GetGuidImageSimple(obj->GetGUID(), a, b);
    }
    return false;
}

bool cTSUIThumbnailService::GetGuidImageSimple(uint32 guid, uint32 a, void** b) {
    if (GetTSGlobals()) {
        sGroupIterator it = FindLanguageGroup(mGroups);
        if (it != mGroups.end()) return GetRecord(0x6c27daef, it.mNode->mValue, guid, 0, a, (uint32)b, 0, 0);
    }
    return false;
}

bool cTSUIThumbnailService::GetNeighborThumbnail(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e,
                                                 uint32 f) {
    cITSNeighborManager* manager = GetNeighborhoodSystem()->GetNeighborManager();
    if (manager) {
        cITSNeighbor* neighbor = manager->GetNeighbor(id, true);
        if (neighbor) return GetGuidThumbnail(neighbor->GetGUID(), a, b, c, d, 1, 1);
    }
    return false;
}

bool cTSUIThumbnailService::InvalidateSelector(cITSObjectSelector* sel) {
    if (sel) return InvalidateObject(sel->GetObject()->GetInstance());
    return false;
}

bool cTSUIThumbnailService::InvalidateObject(cThumbnailObject* obj) {
    if (obj) return InvalidateGuid(obj->GetGUID());
    return false;
}

bool cTSUIThumbnailService::InvalidateGuid(uint32 guid) {
    if (GetTSGlobals()) {
        sGroupIterator it = FindLanguageGroup(mGroups);
        if (it != mGroups.end()) {
            InvalidateRecord(0x6c27daef, it.mNode->mValue, guid, 0);
            InvalidateRecord(0x4d4ee395, it.mNode->mValue, guid, 0);
            return true;
        }
    }
    return false;
}

bool cTSUIThumbnailService::GetSelectorShadow(cITSObjectSelector* sel, uint32 a, uint32 b, uint32 c, uint32 d,
                                              uint32 e, uint32 f, uint32 g, uint32 h) {
    if (sel) return GetObjectShadow(sel->GetObject()->GetInstance(), a, b, c, d, e, f, g, h);
    return false;
}

bool cTSUIThumbnailService::GetObjectShadow(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e,
                                            uint32 f, uint32 g, uint32 h) {
    if (obj) return GetGuidShadow(obj->GetGUID(), a, b, c, d, e, f, g, h);
    return false;
}

bool cTSUIThumbnailService::GetSelectorShadowImage(cITSObjectSelector* sel, uint32 a, void** b) {
    if (sel) return GetObjectShadowImage(sel->GetObject()->GetInstance(), a, b);
    return false;
}

bool cTSUIThumbnailService::GetObjectShadowImage(cThumbnailObject* obj, uint32 a, void** b) {
    if (obj) return GetGuidShadowImage(obj->GetGUID(), a, b);
    return false;
}

bool cTSUIThumbnailService::GetGuidShadowImage(uint32 guid, uint32 a, void** b) {
    if (GetTSGlobals()) {
        sGroupIterator it = FindLanguageGroup(mGroups);
        if (it != mGroups.end()) return GetRecord(0x4d4ee395, it.mNode->mValue, guid, 0, a, (uint32)b, 0, 0);
    }
    return false;
}

bool cTSUIThumbnailService::GetObjectThumbnailCached(bool* cached, cThumbnailObject* obj, uint32 a, uint32 b, uint32 c,
                                                     uint32 d, uint32 e, uint32 f) {
    if (obj) {
        *cached = GetCachedObjectThumbnail(obj, a, b, c, d, f, e);
        if (!*cached) return RenderObjectThumbnail(obj, a, b, c, d, e, f);
        return true;
    }
    return false;
}

bool cTSUIThumbnailService::GetObjectImageCached(bool* cached, cThumbnailObject* obj, uint32 a, void** b, uint32 c) {
    if (obj) {
        *cached = GetCachedObjectImage(obj, a, b, c);
        if (!*cached) return RenderObjectImage(obj, a, b, c);
        return true;
    }
    return false;
}

bool cTSUIThumbnailService::CropLot(uint32 a, uint32 b, uint32 c) {
    cRZString name;
    bool result = false;
    sThumbnailIDs ids;
    if (GetCropKey(a, b, c, 0, &ids, &name))
        result = InvalidateRecord(0xac2950c1, (b == 0 && c == 0) ? mLotGroup : mCustomLotGroup, ids.mGroup,
                                  ids.mInstance);
    return result;
}

bool cTSUIThumbnailService::GetLotData(uint32 group, uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) {
    cRZAutoRefCount<cIGZBuffer> buffer;
    if (GetLotImage(group, a, 0x20732180, (void**)buffer.AsPPObj())) return DrawThumbnailImage(buffer, b, c, d, e, 0);
    return false;
}

bool cTSUIThumbnailService::GetLotImage(uint32 group, uint32 a, uint32 iid, void** out) {
    uint32 instance = GetLotThumbnailInstanceID(0, 0, true, true);
    sResourceKey key(0x856ddbac, group, instance);
    if (GetLotKeyImage(&key, a, iid, out)) return true;
    for (int i = 2; i >= 0; i--) {
        for (int j = 3; j >= 0; j--) {
            key.mInstance = (j << 4) | i;
            if (GetLotKeyImage(&key, a, iid, out)) return true;
        }
    }
    key.mInstance = 0x6cd888ed;
    return GetLotKeyImage(&key, a, iid, out);
}

bool cTSUIThumbnailService::GetLotKeyImage(const sResourceKey* key, uint32 a, uint32 iid, void** out) {
    cRZAutoRefCount<cIGZUnknown> object;
    if (GetKeyRecord(*key, 0x20732180, (uint32)object.AsPPObj(), 0, 0, 0))
        return object->QueryInterface(iid, out);
    if (a) {
        uint32 value;
        ((cITSObjectSelector*)a)->U05(a, value);
        sResourceKey stateKey(0x856ddbac, 0x499db772, 0xccc9af00 + (a << 4) + value);
        cRZAutoRefCount<cITSStateItem> item;
        if (GetKeyRecord(stateKey, 0x6f1568e, (uint32)item.AsPPObj(), 0, 0, 0))
            return item->Draw(iid, (uint32)out);
    }
    return false;
}

bool cTSUIThumbnailService::GetLotKeyData(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e, uint32 f) {
    cRZAutoRefCount<cIGZBuffer> buffer;
    if (GetLotKeyImage((const sResourceKey*)a, b, 0x20732180, (void**)buffer.AsPPObj())) return DrawThumbnailImage(buffer, c, d, e, f, 0);
    return false;
}

bool cTSUIThumbnailService::GetDefaultLotImage(uint32 group, uint32 a, uint32 iid, void** out) {
    sResourceKey key(0x856ddbac, group, 0x6cd888ed);
    return GetKeyImageRaw(&key, a, iid, out);
}

uint32 cTSUIThumbnailService::GetLotThumbnailInstanceID(uint32 a, int b, bool c, bool d) {
    uint32 id = (a | 0x35ca00) << 8;
    if (d) {
        id |= 2;
    } else {
        id |= b << 2;
        if (c) id |= 1;
    }
    return id;
}

bool cTSUIThumbnailService::DecodeLotThumbnailInstanceID(uint32 id, uint32* a, uint32* b, bool* c, bool* d) {
    if ((id & 0xffff0000) == 0x35ca0000) {
        *a = (id >> 8) & 0xff;
        *b = (id >> 2) & 0x3f;
        *c = id & 1;
        *d = (id >> 1) & 1;
        return true;
    }
    *a = 0;
    *b = 0;
    *c = true;
    *d = true;
    return id == 2;
}

bool cTSUIThumbnailService::GetFamilyData(uint32 id, uint32 a, uint32 b, uint32 c, uint32 d) {
    cRZAutoRefCount<cIGZBuffer> buffer;
    if (GetFamilyImage(id, 0x20732180, (void**)buffer.AsPPObj())) return DrawThumbnailImage(buffer, a, b, c, d, 0);
    return false;
}

bool cTSUIThumbnailService::GetCASThumbnail(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) {
    return GetRecord(0xc7e9a76, mCASGroup, b, c, d, e, 0, a);
}

bool cTSUIThumbnailService::GetCASThumbnailByID(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) {
    return GetKeyRecord(MakeCASKey(b), c, d, 0, a, e);
}

bool cTSUIThumbnailService::HasCASThumbnail(uint32 instance, uint32 unused) {
    sResourceKey key(0xc7e9a76, mCASGroup, instance);
    return HasKey(key);
}

bool cTSUIThumbnailService::HasCASThumbnailByID(uint32 id) {
    return HasKey(MakeCASKey(id));
}

bool cTSUIThumbnailService::InvalidateCASByID(uint32 id) {
    return InvalidateKey(MakeCASKey(id));
}

bool cTSUIThumbnailService::InvalidateCAS(uint32 a, uint32 b) {
    return InvalidateRecord(0xc7e9a76, mCASGroup, a, b);
}

bool cTSUIThumbnailService::GetStateThumbnail(uint32 id, uint32 a, uint32 b) {
    if (GetStateRegistry()) {
        cStateItemPtr item;
        if (GetStateRegistry()->Create(id, 0x6f1568e, item.AsPPObj(), 0, 0)) return item.mPtr->Draw(a, b);
    }
    return false;
}

bool cTSUIThumbnailService::GetCachedObjectImage(cThumbnailObject* obj, uint32 a, void** b, uint32 c) {
    if (obj) {
        cITSModel* model = obj->GetModel();
        if (model) {
            uint32 guid = model->GetGUID();
            uint32 variant = c;
            if (!variant) {
                if (obj->IsPerson() && obj->GetAttributes()) {
                    variant = obj->GetAttributes()->Get(0x32);
                    if (!variant) variant = obj->GetAttributes()->Get(0xcc);
                }
                if (!variant) variant = 1;
            }
            sResourceKey key(0x856ddbac, guid, variant);
            return GetStateThumbnail((uint32)&key, a, (uint32)b);
        }
    }
    return false;
}

bool cTSUIThumbnailService::GetCachedObjectThumbnail(cThumbnailObject* obj, uint32 a, uint32 b, uint32 c, uint32 d,
                                                     uint32 e, uint32 f) {
    if (obj) {
        cITSModel* model = obj->GetModel();
        if (model) {
            uint32 guid = model->GetGUID();
            uint32 variant = e;
            if (!variant) {
                if (obj->IsPerson() && obj->GetAttributes()) {
                    variant = obj->GetAttributes()->Get(0x32);
                    if (!variant) variant = obj->GetAttributes()->Get(0xcc);
                }
                if (!variant) variant = 1;
            }
            sResourceKey key(0x856ddbac, guid, variant);
            return GetKeyThumbnail(&key, a, b, c, d, f);
        }
    }
    return false;
}

bool cTSUIThumbnailService::Unknown37(uint32 a, uint32 b, uint32 c, uint32 d, uint32 e) {
    if (!mRenderer) return false;
    sStateIterator it = mStateMap.Find(gStateKeyType);
    if (it.mNode == (sStateNode*)mStateMap.mEnd) return false;
    cIGZSystemService* service = it.mNode->mService;
    cRZString name;
    mRenderer->U15(a);
    mRenderer->U17(b * 2, c * 2);
    cRZAutoRefCount<cIGZBuffer> buffer;
    bool result = service->U09(0, 0, 0x20732180, (void**)buffer.AsPPObj());
    mRenderer->U15(0);
    mRenderer->U18();
    if (result) return DrawThumbnailImage(buffer, b, c, d, e, 1);
    return false;
}
