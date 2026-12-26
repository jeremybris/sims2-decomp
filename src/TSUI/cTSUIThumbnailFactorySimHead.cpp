// cTSUIThumbnailFactorySimHead: draws the head thumbnail of a sim.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)  // guess
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void Description03();
    virtual void Description04();
    virtual void Description05();
    virtual void Description06();
    virtual void Description07();
    virtual void Description08();
    virtual void Description09();
    virtual void Description10();
    virtual void Description11();
    virtual void Description12();
    virtual void Description13();
    virtual void Description14();
    virtual void Description15();
    virtual void Description16();
    virtual void Description17();
    virtual void Description18();
    virtual void Description19();
    virtual void Description20();
    virtual void Description21();
    virtual long GetSkinTone();  // guess
    virtual void Description23();
    virtual void Load();  // guess
    virtual void Description25();
    virtual void Description26();
    virtual void Description27();
    virtual void Description28();
    virtual void Description29();
    virtual void Description30();
    virtual void Description31();
    virtual void Description32();
    virtual void Description33();
    virtual void Description34();
    virtual void Description35();
    virtual void Description36();
    virtual void Description37();
    virtual void Description38();
    virtual void Description39();
    virtual void Description40();
    virtual void Description41();
    virtual void Description42();
    virtual void Description43();
    virtual void Description44();
    virtual long GetOutfitCount();  // guess
};

class cITSSimAppearance {  // guess
public:
    virtual void Appearance00();
    virtual void Appearance01();
    virtual void Appearance02();
    virtual void Appearance03();
    virtual void Appearance04();
    virtual void Appearance05();
    virtual void Appearance06();
    virtual void Appearance07();
    virtual void Appearance08();
    virtual void Appearance09();
    virtual void Appearance10();
    virtual uint32 GetGroupID();  // guess
};

class cITSSimBody {  // guess
public:
    virtual void Body00();
    virtual void Body01();
    virtual void Body02();
    virtual void Body03();
    virtual void Body04();
    virtual void Body05();
    virtual void Body06();
    virtual void Body07();
    virtual void Body08();
    virtual void Body09();
    virtual void Body10();
    virtual void Body11();
    virtual void Body12();
    virtual void Body13();
    virtual void Body14();
    virtual void Body15();
    virtual void Body16();
    virtual void Body17();
    virtual void Body18();
    virtual void Body19();
    virtual void Body20();
    virtual void Body21();
    virtual void Body22();
    virtual void Body23();
    virtual void Body24();
    virtual void Body25();
    virtual void Body26();
    virtual void Body27();
    virtual void Body28();
    virtual void Body29();
    virtual void Body30();
    virtual void Body31();
    virtual void Body32();
    virtual void Body33();
    virtual void Body34();
    virtual void Body35();
    virtual void Body36();
    virtual void Body37();
    virtual void Body38();
    virtual void Body39();
    virtual void Body40();
    virtual void Body41();
    virtual void Body42();
    virtual void Body43();
    virtual void Body44();
    virtual void Body45();
    virtual void Body46();
    virtual void Body47();
    virtual void Body48();
    virtual void Body49();
    virtual void Body50();
    virtual void Body51();
    virtual void Body52();
    virtual void Body53();
    virtual void Body54();
    virtual void Body55();
    virtual void Body56();
    virtual void Body57();
    virtual void Body58();
    virtual void Body59();
    virtual void Body60();
    virtual void Body61();
    virtual void Body62();
    virtual void Body63();
    virtual void Body64();
    virtual void Body65();
    virtual void Body66();
    virtual cITSSimAppearance* GetAppearance();  // guess
};

class cITSPerson {  // guess
public:
    virtual void Person00();
    virtual void Person01();
    virtual void Person02();
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual cITSSimBody* GetBody();  // guess
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual short GetData(int index);  // guess
};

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
    virtual uint32 GetID();  // guess
};

class cITSNeighborManager {  // guess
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
    virtual cITSNeighbor* GetNeighbor(uint32 id, bool create);  // guess
    virtual cITSPerson* GetPerson(uint32 id);                    // guess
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
    virtual void System09();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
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
    virtual bool OpenResource(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};

cITSStateRegistry* GetStateRegistry();

class cITSThumbnailMaker {  // guess
public:
    virtual void Maker00();
    virtual void Maker01();
    virtual void Maker02();
    virtual void Flush(uint32 id);  // guess
    virtual void Maker04();
    virtual void Maker05();
    virtual void Maker06();
    virtual void Maker07();
    virtual void Maker08();
    virtual void Maker09();
    virtual void Maker10();
    virtual void Maker11();
    virtual void Maker12();
    virtual void Maker13();
    virtual void Maker14();
    virtual void Maker15();
    virtual void Maker16();
    virtual void Maker17();
    virtual void Maker18();
    virtual void Maker19();
    virtual void Invalidate(uint32 id);  // guess
};

class cITSModeSource {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual cITSThumbnailMaker* GetThumbnailMaker();  // guess
};

class cServiceRef {
public:
    void Release();
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasData1();  // guess
    virtual uint32 GetData1();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];
};

class cIGZPersistDBRecord;

class cGZPersistResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** ppvObj, uint32 group,
                                cIGZUnknown* object);

    char mFactoryData[0x10 - 4];  // guess
};

class cITSUIThumbnailFactory : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Thumbnail06();
    virtual void TranslateKey(cGZPersistResourceKey& key) = 0;
    virtual bool CreateNewThumbnail(unsigned long group, cIGZUnknown* object, unsigned long long id,
                                    unsigned long riid, void** ppvObj) = 0;
    virtual bool CreateThumbnail(unsigned long long id, unsigned long riid, void** ppvObj) = 0;  // guess
};

class cTSUIThumbnailFactory : public cGZPersistResourceFactory, public cITSUIThumbnailFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Factory04();
    virtual void Factory05();
    virtual void Factory06();
    virtual ~cTSUIThumbnailFactory();
    virtual bool Init();
    virtual bool Shutdown();

    char mBaseData[4];  // guess
};

class cTSUIThumbnailFactorySceneBased : public cTSUIThumbnailFactory {
public:
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** ppvObj, uint32 group,
                                cIGZUnknown* object);
    virtual ~cTSUIThumbnailFactorySceneBased();
    virtual void Scene08();
    virtual void Scene09();
    virtual void Scene10();
    virtual void Scene11();
    virtual bool SetupScene(unsigned long long id);    // guess
    virtual void ReleaseScene(unsigned long long id);  // guess
    virtual bool InitRenderer();                       // guess
    virtual void ShutdownRenderer();                   // guess
    virtual bool RenderToBuffer(uint32 type, void** out);  // guess

    char mSceneData[0x70 - 0x18];  // guess
};

class cTSUIThumbnailFactorySimHead : public cTSUIThumbnailFactorySceneBased, public cIGZMessageTarget2 {
public:
    cTSUIThumbnailFactorySimHead();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** ppvObj, uint32 group,
                                cIGZUnknown* object);
    virtual ~cTSUIThumbnailFactorySimHead();
    virtual void ReleaseScene(unsigned long long id);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void TranslateKey(cGZPersistResourceKey& key);
    virtual bool CreateNewThumbnail(unsigned long group, cIGZUnknown* object, unsigned long long id,
                                    unsigned long riid, void** ppvObj);
    virtual bool CreateThumbnail(unsigned long long id, unsigned long riid, void** ppvObj);
    virtual bool DoMessage(cIGZMessage2* message);

    cTSMessageRegistration mRegistration;    // guess
    cAutoPtr<cITSSimDescription> mSim;       // guess
    cRZAutoRefCount<cIGZUnknown> mObject;    // guess
    uint32 mGroup;                           // guess
    char mHeadData[0xa0 - 0x88];             // guess
};

cTSUIThumbnailFactorySimHead::cTSUIThumbnailFactorySimHead() {}  // guess

bool cTSUIThumbnailFactorySimHead::CreateInstance(cIGZPersistDBRecord& record, uint32 riid, void** ppvObj,
                                                  uint32 group, cIGZUnknown* object) {
    mSim = 0;
    mObject = object;
    mGroup = group;
    if (object) object->QueryInterface(0xac598ea8, mSim.AsPPVoid());
    if (mSim && mSim->GetOutfitCount()) return false;
    return cTSUIThumbnailFactorySceneBased::CreateInstance(record, riid, ppvObj, group, object);
}

void cTSUIThumbnailFactorySimHead::ReleaseScene(unsigned long long id) {
    mSim = 0;
    mObject = 0;
}

bool cTSUIThumbnailFactorySimHead::Init() {
    if (cTSUIThumbnailFactory::Init()) {
        mRegistration.Register(this, 0);
        return true;
    }
    return false;
}

bool cTSUIThumbnailFactorySimHead::Shutdown() {
    mRegistration.Unregister(this, 0);
    return cTSUIThumbnailFactory::Shutdown();
}

// Not matching yet
void cTSUIThumbnailFactorySimHead::TranslateKey(cGZPersistResourceKey& key) {
    cITSStateRegistry* registry = GetStateRegistry();
    cITSPerson* person = GetNeighborhoodSystem()->GetNeighborManager()->GetPerson(key.mInstance);
    if (!person) return;
    {
        cITSSimBody* body = person->GetBody();
        if (body) {
            uint32 group = body->GetAppearance()->GetGroupID();
            cGZPersistResourceKey simKey(0xac598eac, group, 1);
            cAutoPtr<cIGZUnknown> resource;
            registry->OpenResource(simKey, 0x656b8f0c, (void**)&resource.mPtr);
            if (!resource) return;
            {
                long skin;
                cAutoPtr<cITSSimDescription> description;
                registry->GetResource(simKey, 0xac598ea8, (void**)&description.mPtr, 0, 0);
                if (!description) {
                    person->GetData(0xba);
                    short age = person->GetData(0x3a);
                    if (age <= 1) {
                        skin = 0x20;
                    } else if (age <= 2) {
                        skin = 1;
                    } else if (age <= 15) {
                        skin = 2;
                    } else if (age <= 18) {
                        skin = 4;
                    } else if (age <= 50) {
                        skin = person->GetData(0xaf) == 0 ? 8 : 0x40;
                    } else {
                        skin = 0x10;
                    }
                } else {
                    description->Load();
                    skin = description->GetSkinTone();
                }
                key = cGZPersistResourceKey(0x856ddbac, group, skin);
            }
        }
    }
}

bool cTSUIThumbnailFactorySimHead::CreateNewThumbnail(unsigned long group, cIGZUnknown* object,
                                                      unsigned long long id, unsigned long riid,
                                                      void** ppvObj) {
    mSim = 0;
    mGroup = group;
    mObject = object;
    if (object) {
        if (object->QueryInterface(0xac598ea8, mSim.AsPPVoid()) && !mSim->GetOutfitCount()) mSim = 0;
    }
    return false;
}

bool cTSUIThumbnailFactorySimHead::CreateThumbnail(unsigned long long id, unsigned long riid, void** ppvObj) {
    bool result = false;
    if (InitRenderer()) {
        if (SetupScene(id)) {
            result = RenderToBuffer(riid, ppvObj);
            ReleaseScene(id);
        }
        ShutdownRenderer();
    }
    return result;
}

// Not matching yet
bool cTSUIThumbnailFactorySimHead::DoMessage(cIGZMessage2* message) {
    cAutoPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)&standard.mPtr)) {
        switch (standard->GetType()) {
        case 0x9d:
            if (standard->HasData1()) {
                uint32 neighborID = standard->GetData1();
                cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
                cModeSourceRef mode;
                cITSNeighborManager* manager = system->GetNeighborManager();
                if (manager && mode.mPtr->GetThumbnailMaker()) {
                    cITSNeighbor* neighbor = manager->GetNeighbor(neighborID, true);
                    if (neighbor) mode.mPtr->GetThumbnailMaker()->Invalidate(neighbor->GetID());
                }
                return true;
            }
            break;
        case 0xb5:
            if (standard->HasData1() && !standard->GetData1()) {
                cModeSourceRef mode;
                if (mode.mPtr && mode.mPtr->GetThumbnailMaker()) {
                    cITSThumbnailMaker* maker = mode.mPtr->GetThumbnailMaker();
                    maker->Flush(0x6c27daef);
                    maker->Flush(0x4d4ee395);
                    return true;
                }
            }
            break;
        case 0xbe: {
            cModeSourceRef mode;
            if (mode.mPtr && mode.mPtr->GetThumbnailMaker()) {
                cITSThumbnailMaker* maker = mode.mPtr->GetThumbnailMaker();
                maker->Flush(0x6c27daef);
                maker->Flush(0x4d4ee395);
                return true;
            }
            break;
        }
        }
    }
    return false;
}
