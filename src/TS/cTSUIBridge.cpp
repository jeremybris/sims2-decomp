// cTSUIBridge: connects the game UI to the simulation and neighbourhood.
#include <string>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cITSPerson;
class cITSObject;
class cITSNeighbor;

template <class T>
class cBridgePtr {  // guess
public:
    cBridgePtr() : mPtr(0) {}
    cBridgePtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cBridgePtr() {
        if (mPtr) mPtr->Release();
    }
    cBridgePtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }

    T* mPtr;
};

class cIGZUnknownList : public cIGZUnknown {  // guess
public:
    virtual uint32 Count();  // guess
    virtual bool GetElement(uint32 index, uint32 iid, void** out);  // guess
    virtual void List14();
    virtual void List18();
    virtual void List1c();
    virtual void List20();
    virtual bool Add(cIGZUnknown* element);  // guess
    virtual void List28();
    virtual void List2c();
    virtual void List30();
    virtual void List34();
    virtual void RemoveAll();  // guess
};

class cBridgeList : public cIGZUnknownList {  // guess
public:
    cBridgeList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[3];
};

class cITSInteraction : public cIGZUnknown {  // guess
public:
    virtual void Interaction0c();
    virtual void Interaction10();
    virtual void Interaction14();
    virtual void Interaction18();
    virtual void Interaction1c();
    virtual void Interaction20();
    virtual void Interaction24();
    virtual void Interaction28();
    virtual int GetTargetType();  // guess
    virtual void Interaction30();
    virtual void Interaction34();
    virtual void Interaction38();
    virtual void Interaction3c();
    virtual bool IsAvailable();  // guess
    virtual cITSPerson* GetTargetPerson();  // guess
};

class cITSInteractionItem : public cIGZUnknown {  // guess
public:
    virtual void Item0c();
    virtual void Item10();
    virtual void Item14();
    virtual void Item18();
    virtual void Item1c();
    virtual void Item20();
    virtual void Item24();
    virtual void Item28();
    virtual void Item2c();
    virtual void Item30();
    virtual void Item34();
    virtual void Item38();
    virtual void Item3c();
    virtual int GetMenuId();  // guess
};

class cITSInteractionContainer : public cIGZUnknown {  // guess
public:
    virtual bool Init(cITSPerson* person, cITSObject* object, int flags, bool debug);  // guess
    virtual void Container10();
    virtual void Container14();
    virtual void GetInteractions(std::vector<cRZAutoRefCount<cITSInteractionItem> >& items, int first, bool stopAtFirst);  // guess
    virtual void Container1c();
    virtual void AddCheats(int cheats, std::vector<cRZAutoRefCount<cITSInteractionItem> >& items);  // guess
};

class cITSInteractionSink : public cIGZUnknown {  // guess
public:
    virtual void Sink0c_();
};

class cITSInteractionList : public cIGZUnknown {  // guess
public:
    virtual void AddInteraction(cITSInteractionItem* item);  // guess
};

class cITSPersonMood {  // guess
public:
    virtual void Mood00();
    virtual void Mood04();
    virtual void Mood08();
    virtual void Mood0c();
    virtual void Mood10();
    virtual void Mood14();
    virtual void Mood18();
    virtual void Mood1c();
    virtual void Mood20();
    virtual void Mood24();
    virtual void Mood28();
    virtual void Mood2c();
    virtual void Mood30();
    virtual void Mood34();
    virtual void Mood38();
    virtual void Mood3c();
    virtual void Mood40();
    virtual void Mood44();
    virtual void Mood48();
    virtual void Mood4c();
    virtual void Mood50();
    virtual void Mood54();
    virtual void Mood58();
    virtual void Mood5c();
    virtual void Mood60();
    virtual void Mood64();
    virtual void Mood68();
    virtual void Mood6c();
    virtual void Mood70();
    virtual void Mood74();
    virtual void Mood78();
    virtual void Mood7c();
    virtual void Mood80();
    virtual void Mood84();
    virtual void Mood88();
    virtual void Mood8c();
    virtual void Mood90();
    virtual void Mood94();
    virtual void Mood98();
    virtual void Mood9c();
    virtual void Mooda0();
    virtual void Mooda4();
    virtual void Mooda8();
    virtual void Moodac();
    virtual void Moodb0();
    virtual void Moodb4();
    virtual void Moodb8();
    virtual void Moodbc();
    virtual void Moodc0();
    virtual void Moodc4();
    virtual void Moodc8();
    virtual void Moodcc();
    virtual void Moodd0();
    virtual void Moodd4();
    virtual void Moodd8();
    virtual void Mooddc();
    virtual void Moode0();
    virtual void Moode4();
    virtual void Moode8();
    virtual void Moodec();
    virtual void Moodf0();
    virtual void* GetRelationshipData();  // guess
};

class cITSTraitSet {  // guess
public:
    virtual void Trait00();
    virtual void Trait04();
    virtual void Trait08();
    virtual uint32 GetFlags(int trait);  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object0c();
    virtual void Object10();
    virtual void Object14();
    virtual void Object18();
    virtual void Object1c();
    virtual void Object20();
    virtual void Object24();
    virtual void Object28();
    virtual void Object2c();
    virtual void Object30();
    virtual void Object34();
    virtual void Object38();
    virtual void Object3c();
    virtual void Object40();
    virtual void Object44();
    virtual void Object48();
    virtual void Object4c();
    virtual void Object50();
    virtual void Object54();
    virtual void Object58();
    virtual void Object5c();
    virtual void Object60();
    virtual void Object64();
    virtual void Object68();
    virtual void Object6c();
    virtual void Object70();
    virtual void Object74();
    virtual void Object78();
    virtual void Object7c();
    virtual void Object80();
    virtual void Object84();
    virtual void Object88();
    virtual void Object8c();
    virtual void Object90();
    virtual void Object94();
    virtual void Object98();
    virtual void Object9c();
    virtual void Objecta0();
    virtual void Objecta4();
    virtual void Objecta8();
    virtual void Objectac();
    virtual void Objectb0();
    virtual void Objectb4();
    virtual void Objectb8();
    virtual void Objectbc();
    virtual void Objectc0();
    virtual void Objectc4();
    virtual void Objectc8();
    virtual void Objectcc();
    virtual void Objectd0();
    virtual void Objectd4();
    virtual void Objectd8();
    virtual void Objectdc();
    virtual void Objecte0();
    virtual void Objecte4();
    virtual void Objecte8();
    virtual void Objectec();
    virtual void Objectf0();
    virtual void Objectf4();
    virtual void Objectf8();
    virtual void Objectfc();
    virtual cITSTraitSet* GetTraits();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person0c();
    virtual void Person10();
    virtual void Person14();
    virtual void Person18();
    virtual void Person1c();
    virtual cITSPersonMood* GetPersonData();  // guess
    virtual void Person24();
    virtual void Person28();
    virtual void Person2c();
    virtual void Person30();
    virtual void Person34();
    virtual void Person38();
    virtual void Person3c();
    virtual void Person40();
    virtual void Person44();
    virtual void Person48();
    virtual void Person4c();
    virtual void Person50();
    virtual void Person54();
    virtual void Person58();
    virtual void Person5c();
    virtual void Person60();
    virtual void Person64();
    virtual void Person68();
    virtual void Person6c();
    virtual void Person70();
    virtual void Person74();
    virtual void Person78();
    virtual bool IsSelectable();  // guess
    virtual void Person80();
    virtual void Person84();
    virtual void Person88();
    virtual void Person8c();
    virtual void Person90();
    virtual void Person94();
    virtual void Person98();
    virtual void Person9c();
    virtual void Persona0();
    virtual void Persona4();
    virtual void Persona8();
    virtual void Personac();
    virtual void Personb0();
    virtual void Personb4();
    virtual void Personb8();
    virtual void Personbc();
    virtual void Personc0();
    virtual void Personc4();
    virtual void Personc8();
    virtual void Personcc();
    virtual void Persond0();
    virtual void Persond4();
    virtual void Persond8();
    virtual void Persondc();
    virtual void Persone0();
    virtual unsigned short GetNeighborID();  // guess
    virtual void Persone8();
    virtual void Personec();
    virtual void Personf0();
    virtual void Personf4();
    virtual void Personf8();
    virtual void Personfc();
    virtual void Person100();
    virtual void Person104();
    virtual void Person108();
    virtual void Person10c();
    virtual void Person110();
    virtual void Person114();
    virtual void Person118();
    virtual void Person11c();
    virtual void Person120();
    virtual void Person124();
    virtual void Person128();
    virtual void Person12c();
    virtual void Person130();
    virtual void Person134();
    virtual void Person138();
    virtual void Person13c();
    virtual void Person140();
    virtual void Person144();
    virtual void Person148();
    virtual void Person14c();
    virtual void Person150();
    virtual void Person154();
    virtual void Person158();
    virtual void Person15c();
    virtual void Person160();
    virtual void Person164();
    virtual void Person168();
    virtual void Person16c();
    virtual void Person170();
    virtual void Person174();
    virtual void Person178();
    virtual void Person17c();
    virtual void Person180();
    virtual void Person184();
    virtual void Person188();
    virtual void Person18c();
    virtual void Person190();
    virtual void Person194();
    virtual void Person198();
    virtual void Person19c();
    virtual void Person1a0();
    virtual void Person1a4();
    virtual void Person1a8();
    virtual void Person1ac();
    virtual void Person1b0();
    virtual void Person1b4();
    virtual void Person1b8();
    virtual void Person1bc();
    virtual void Person1c0();
    virtual void Person1c4();
    virtual void Person1c8();
    virtual void Person1cc();
    virtual void Person1d0();
    virtual void Person1d4();
    virtual void Person1d8();
    virtual void Person1dc();
    virtual void Person1e0();
    virtual void Person1e4();
    virtual bool CanRunInteraction(cITSInteraction* interaction);  // guess
};

class cITSNeighbor {  // guess
public:
    virtual void Neighbor00();
    virtual void Neighbor04();
    virtual void Neighbor08();
    virtual void Neighbor0c();
    virtual void Neighbor10();
    virtual void Neighbor14();
    virtual void Neighbor18();
    virtual void Neighbor1c();
    virtual void Neighbor20();
    virtual void Neighbor24();
    virtual void Neighbor28();
    virtual void Neighbor2c();
    virtual void Neighbor30();
    virtual void Neighbor34();
    virtual void Neighbor38();
    virtual void Neighbor3c();
    virtual unsigned short GetPersonData(int index);  // guess
};

class cITSNeighborManager {  // guess
public:
    virtual void NeighborMgr00();
    virtual void NeighborMgr04();
    virtual void NeighborMgr08();
    virtual void NeighborMgr0c();
    virtual void NeighborMgr10();
    virtual void NeighborMgr14();
    virtual void NeighborMgr18();
    virtual void NeighborMgr1c();
    virtual void NeighborMgr20();
    virtual void NeighborMgr24();
    virtual void NeighborMgr28();
    virtual void NeighborMgr2c();
    virtual void NeighborMgr30();
    virtual void NeighborMgr34();
    virtual void NeighborMgr38();
    virtual void NeighborMgr3c();
    virtual cITSNeighbor* GetNeighbor(int id, bool load);  // guess
};

class cITSFamily {  // guess
public:
    virtual void Family00();
    virtual void Family04();
    virtual void Family08();
    virtual void Family0c();
    virtual void Family10();
    virtual void Family14();
    virtual void Family18();
    virtual void Family1c();
    virtual void Family20();
    virtual void Family24();
    virtual void Family28();
    virtual void Family2c();
    virtual void Family30();
    virtual void Family34();
    virtual void Family38();
    virtual void Family3c();
    virtual void Family40();
    virtual void Family44();
    virtual void Family48();
    virtual void Family4c();
    virtual void Family50();
    virtual void Family54();
    virtual void Family58();
    virtual void Family5c();
    virtual uint32 CountMembers(int kind);  // guess
    virtual void Family64();
    virtual long* GetMemberGUID(uint32 index);  // guess
};

class cITSFamilyManager {  // guess
public:
    virtual void FamilyMgr00();
    virtual void FamilyMgr04();
    virtual void FamilyMgr08();
    virtual void FamilyMgr0c();
    virtual void FamilyMgr10();
    virtual void FamilyMgr14();
    virtual void FamilyMgr18();
    virtual void FamilyMgr1c();
    virtual void FamilyMgr20();
    virtual void FamilyMgr24();
    virtual void FamilyMgr28();
    virtual void FamilyMgr2c();
    virtual void FamilyMgr30();
    virtual void FamilyMgr34();
    virtual cITSFamily* GetCurrentFamily();  // guess
};

class cITSPersonManager {  // guess
public:
    virtual void PersonMgr00();
    virtual void PersonMgr04();
    virtual void PersonMgr08();
    virtual void PersonMgr0c();
    virtual void PersonMgr10();
    virtual void PersonMgr14();
    virtual void PersonMgr18();
    virtual void PersonMgr1c();
    virtual void PersonMgr20();
    virtual void PersonMgr24();
    virtual void PersonMgr28();
    virtual void PersonMgr2c();
    virtual void PersonMgr30();
    virtual void PersonMgr34();
    virtual void PersonMgr38();
    virtual void PersonMgr3c();
    virtual void PersonMgr40();
    virtual void PersonMgr44();
    virtual void PersonMgr48();
    virtual void PersonMgr4c();
    virtual void PersonMgr50();
    virtual void PersonMgr54();
    virtual void PersonMgr58();
    virtual void PersonMgr5c();
    virtual void PersonMgr60();
    virtual void PersonMgr64();
    virtual void PersonMgr68();
    virtual void PersonMgr6c();
    virtual void PersonMgr70();
    virtual void PersonMgr74();
    virtual void PersonMgr78();
    virtual void PersonMgr7c();
    virtual void PersonMgr80();
    virtual void PersonMgr84();
    virtual void PersonMgr88();
    virtual void PersonMgr8c();
    virtual void PersonMgr90();
    virtual void PersonMgr94();
    virtual void PersonMgr98();
    virtual cITSPerson* GetSelectedPerson();  // guess
    virtual void SetSelectedPerson(cITSPerson* person);  // guess
    virtual void PersonMgra4();
    virtual void PersonMgra8();
    virtual cITSPerson* GetPerson(long guid);  // guess
    virtual void PersonMgrb0();
    virtual void PersonMgrb4();
    virtual const std::vector<cITSPerson*>& GetPeople();  // guess
};

class cITSHouseManager {  // guess
public:
    virtual void House00();
    virtual void House04();
    virtual void House08();
    virtual void House0c();
    virtual void House10();
    virtual void House14();
    virtual void House18();
    virtual void House1c();
    virtual void House20();
    virtual void House24();
    virtual void House28();
    virtual void House2c();
    virtual void House30();
    virtual void House34();
    virtual void House38();
    virtual void House3c();
    virtual void House40();
    virtual void House44();
    virtual void House48();
    virtual void House4c();
    virtual void House50();
    virtual void House54();
    virtual void House58();
    virtual void House5c();
    virtual void House60();
    virtual void House64();
    virtual void House68();
    virtual void House6c();
    virtual void House70();
    virtual int GetZoneType();  // guess
    virtual void House78();
    virtual int GetLotType();  // guess
};

class cITSSimulationClock {  // guess
public:
    virtual void Clock00();
    virtual void Clock04();
    virtual void Clock08();
    virtual void Clock0c();
    virtual void Clock10();
    virtual void Clock14();
    virtual void Clock18();
    virtual void Clock1c();
    virtual void Clock20();
    virtual void Clock24();
    virtual void Clock28();
    virtual void Clock2c();
    virtual void Clock30();
    virtual void Clock34();
    virtual void Clock38();
    virtual void Clock3c();
    virtual void Clock40();
    virtual void Clock44();
    virtual void Clock48();
    virtual void Clock4c();
    virtual void Clock50();
    virtual int GetSpeed();  // guess
    virtual void Clock58();
    virtual void Clock5c();
    virtual void Clock60();
    virtual void Clock64();
    virtual bool IsPaused();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood04();
    virtual void Hood08();
    virtual cITSSimulationClock* GetSimulator();  // guess
    virtual void Hood10();
    virtual void Hood14();
    virtual void Hood18();
    virtual void Hood1c();
    virtual void Hood20();
    virtual void Hood24();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
    virtual void Hood2c();
    virtual void Hood30();
    virtual int IsLotLoaded();  // guess
    virtual void Hood38();
    virtual void Hood3c();
    virtual void Hood40();
    virtual void Hood44();
    virtual void Hood48();
    virtual void Hood4c();
    virtual void Hood50();
    virtual void Hood54();
    virtual void Hood58();
    virtual cITSFamilyManager* GetFamilyManager();  // guess
    virtual void Hood60();
    virtual void Hood64();
    virtual cITSPersonManager* GetPersonManager();  // guess
    virtual void Hood6c();
    virtual void Hood70();
    virtual void Hood74();
    virtual void Hood78();
    virtual void Hood7c();
    virtual void Hood80();
    virtual cITSHouseManager* GetHouseManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSPersonGlobals {
public:
    virtual void Globals00();
    virtual void Globals04();
    virtual void Globals08();
    virtual void Globals0c();
    virtual void Globals10();
    virtual void Globals14();
    virtual void Globals18();
    virtual void Globals1c();
    virtual void Globals20();
    virtual void Globals24();
    virtual void Globals28();
    virtual void Globals2c();
    virtual void Globals30();
    virtual void Globals34();
    virtual void Globals38();
    virtual void Globals3c();
    virtual void Globals40();
    virtual void Globals44();
    virtual void Globals48();
    virtual void Globals4c();
    virtual void Globals50();
    virtual void Globals54();
    virtual void Globals58();
    virtual void Globals5c();
    virtual void Globals60();
    virtual void Globals64();
    virtual void Globals68();
    virtual void Globals6c();
    virtual void Globals70();
    virtual void Globals74();
    virtual void Globals78();
    virtual void Globals7c();
    virtual void Globals80();
    virtual void Globals84();
    virtual void Globals88();
    virtual void Globals8c();
    virtual void Globals90();
    virtual void Globals94();
    virtual void Globals98();
    virtual void Globals9c();
    virtual void Globalsa0();
    virtual void Globalsa4();
    virtual void Globalsa8();
    virtual void Globalsac();
    virtual void Globalsb0();
    virtual void Globalsb4();
    virtual void Globalsb8();
    virtual void Globalsbc();
    virtual void Globalsc0();
    virtual void Globalsc4();
    virtual void Globalsc8();
    virtual void Globalscc();
    virtual void Globalsd0();
    virtual bool IsDebugEnabled();  // guess
};
cTSPersonGlobals* GetPersonGlobals();

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool() : mValue(false) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();

    char mData[24];
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings04();
    virtual void Settings08();
    virtual void Settings0c();
    virtual void Settings10();
    virtual void Settings14();
    virtual void Settings18();
    virtual void Settings1c();
    virtual void Settings20();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cCatalogPrefsRef {  // guess
public:
    cCatalogPrefsRef();
    ~cCatalogPrefsRef();
    cITSSettings* operator->() const { return mPtr; }

    cITSSettings* mPtr;
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIGZMessageTarget;
cIGZMessageTarget* GetMessageTarget();

struct cBridgeMessage {  // guess
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual bool MessageSend(cBridgeMessage* message);  // guess
    virtual bool MessagePost(cBridgeMessage* message, int flags);  // guess
};

class cCatalogServer {  // guess
public:
    virtual void Server00();
    virtual void Server04();
    virtual void Server08();
    virtual void Server0c();
    virtual void Register(cIGZUnknown* target, uint32 id, const cRZSettingKey& key, int flags);  // guess
    virtual void Server14();
    virtual void Unregister(cIGZUnknown* target);  // guess
};

class cCatalogServerRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    operator cCatalogServer*() const { return mPtr; }
    cCatalogServer* operator->() const { return mPtr; }

    cCatalogServer* mPtr;
};

class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration() { mData[0] = 0; mData[1] = 0; }
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
};

class cTutorialRefTarget {  // guess
public:
    virtual void Tutorial00();
    virtual void Tutorial04();
    virtual void Tutorial08();
    virtual void Tutorial0c();
    virtual void Tutorial10();
    virtual void Tutorial14();
    virtual void Tutorial18();
    virtual void Tutorial1c();
    virtual void Tutorial20();
    virtual void Tutorial24();
    virtual void Tutorial28();
    virtual void Tutorial2c();
    virtual void Tutorial30();
    virtual void Tutorial34();
    virtual void Tutorial38();
    virtual void Tutorial3c();
    virtual void Tutorial40();
    virtual void Tutorial44();
    virtual void Tutorial48();
    virtual void Tutorial4c();
    virtual void Tutorial50();
    virtual void Tutorial54();
    virtual void Tutorial58();
    virtual void Tutorial5c();
    virtual void OnInteraction(cITSInteraction* interaction);  // guess
};

class cTutorialRef {  // guess
public:
    cTutorialRef();
    ~cTutorialRef();
    operator cTutorialRefTarget*() const { return mPtr; }
    cTutorialRefTarget* operator->() const { return mPtr; }

    cTutorialRefTarget* mPtr;
};

class cITSDialogHandler {  // guess
public:
    virtual void Handler00();
    virtual void Handler04();
    virtual void Handler08();
    virtual void OnInteraction(cITSInteraction* interaction);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Source00();
    virtual void Source04();
    virtual void Source08();
    virtual void Source0c();
    virtual void Source10();
    virtual void Source14();
    virtual void Source18();
    virtual void Source1c();
    virtual void Source20();
    virtual void Source24();
    virtual void Source28();
    virtual cITSDialogHandler* GetHandler();  // guess
};
cITSDialogSource* GetDialogSource();

const char* GetZodiacSignName(int sign);  // guess

class cTSRelationshipInfo : public cIGZUnknown {  // guess
public:
    cTSRelationshipInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void Init(cITSNeighbor* from, cITSNeighbor* to);  // guess

    uint32 mData[37];
};

class cITSContactInfo : public cIGZUnknown {  // guess
public:
    virtual void Contact0c();
    virtual void Contact10();
    virtual void Contact14();
    virtual void Contact18();
    virtual void Contact1c();
    virtual void Contact20();
    virtual void Contact24();
    virtual void Contact28();
    virtual bool IsFamily();  // guess
    virtual void Contact30();
    virtual void Contact34();
    virtual bool IsHidden();  // guess
    virtual void Contact3c();
    virtual void Contact40();
    virtual void Contact44();
    virtual void Contact48();
    virtual void Contact4c();
    virtual void Contact50();
    virtual void Contact54();
    virtual void Contact58();
    virtual void Contact5c();
    virtual void Contact60();
    virtual void Contact64();
    virtual void Contact68();
    virtual void Contact6c();
    virtual void Contact70();
    virtual void Contact74();
    virtual void Contact78();
    virtual void Contact7c();
    virtual void Contact80();
    virtual float GetScore();  // guess
};

class cITSUIBridge : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual void Shutdown() = 0;
    virtual void Notify(uint32 message, uint32 data1, uint32 data2, bool post) = 0;
    virtual void PushInteraction(cITSInteraction* interaction) = 0;
    virtual int SimulationRate() = 0;
    virtual bool SelectPersonByGUID(long guid) = 0;
    virtual cITSPerson* GetSelectedPerson() = 0;
    virtual bool GetSelectableSims(cIGZUnknownList* list) = 0;
    virtual cITSPerson* GetPerson(long guid) = 0;
    virtual bool GetPersonRelationInfo(cITSPerson* person, cIGZUnknownList* list) = 0;
    virtual bool CreateRelationshipInfo(cITSNeighbor* from, cITSNeighbor* to, uint32 iid, void** out) = 0;
    virtual int GetNumContacts(cITSPerson* person) = 0;
    virtual int AppendFamilyMembers(cIGZUnknownList* list) = 0;
    virtual bool CreateObjectInteractionsContainer(cITSPerson* person, cITSObject* object, uint32 iid, void** out) = 0;
    virtual bool AppendObjectInteractionsContainer(cITSPerson* person, cITSObject* object, cITSInteractionList* list) = 0;
    virtual bool ObjectHasInteractions(cITSPerson* person, cITSObject* object) = 0;
};

class cTSUIBridge : public cITSUIBridge, public cIGZMessageTarget2 {
public:
    cTSUIBridge();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual void Shutdown();
    virtual void Notify(uint32 message, uint32 data1, uint32 data2, bool post);
    virtual void PushInteraction(cITSInteraction* interaction);
    virtual int SimulationRate();
    virtual bool SelectPersonByGUID(long guid);
    virtual cITSPerson* GetSelectedPerson();
    virtual bool GetSelectableSims(cIGZUnknownList* list);
    virtual cITSPerson* GetPerson(long guid);
    virtual bool GetPersonRelationInfo(cITSPerson* person, cIGZUnknownList* list);
    virtual bool CreateRelationshipInfo(cITSNeighbor* from, cITSNeighbor* to, uint32 iid, void** out);
    virtual int GetNumContacts(cITSPerson* person);
    virtual int AppendFamilyMembers(cIGZUnknownList* list);
    virtual bool CreateObjectInteractionsContainer(cITSPerson* person, cITSObject* object, uint32 iid, void** out);
    virtual bool AppendObjectInteractionsContainer(cITSPerson* person, cITSObject* object, cITSInteractionList* list);
    virtual bool ObjectHasInteractions(cITSPerson* person, cITSObject* object);
    virtual ~cTSUIBridge();
    virtual bool GetZodiacSignString(cITSNeighbor* neighbor, cIGZString* string);

    void get_related_neighbors(cITSNeighbor* neighbor, std::vector<cITSNeighbor*>& neighbors);  // guess

    uint32 mRefCount;
    cTerrainMessageRegistration mRegistration;
    cRZAutoRefCount<cIGZMessageTarget> mMessageServer;  // guess
};

cTSUIBridge::cTSUIBridge() : mRefCount(0) {}

bool cTSUIBridge::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZMessageTarget2*>(this));
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 0x1ab66099:
        *out = static_cast<cITSUIBridge*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSUIBridge::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

// Not matching yet.
bool cTSUIBridge::Init() {
    mRegistration.Attach(this, 0);
    mMessageServer = GetMessageTarget();
    cCatalogServerRef server;
    if (server.mPtr) {
        cRZSettingKey key("activeDeviceDisplayMode");
        server->Register(static_cast<cIGZMessageTarget2*>(this), 0x8dab58fd, key, 0);
    }
    return true;
}

// Not matching yet.
void cTSUIBridge::Shutdown() {
    mRegistration.RemoveAll(this, 0);
    mMessageServer = 0;
    cCatalogServerRef server;
    if (server) server->Unregister(static_cast<cIGZMessageTarget2*>(this));
}

// Not matching yet.
void cTSUIBridge::Notify(uint32 message, uint32 data1, uint32 data2, bool post) {
    if (!mMessageServer) return;
    uint32 type;
    switch (message) {
    case 0x8cea72f: type = 0x7ab56431; break;
    case 0x8cea744: type = 0x3abd2aba; break;
    case 0x8cea748: type = 0x7ab7ea7c; break;
    case 0xd350c88: type = 0x8fce6d68; break;
    case 0xd350c8c: type = 0x8fce6d6e; break;
    case 0xd58735e: type = 0xcdb87338; break;
    case 0xd7eafa2: type = 0xeddeaf8d; break;
    case 0x1416002d: type = 0xd41607e6; break;
    case 0x1566035a: type = 0xd566030a; break;
    case 0x2c4489c8: type = 0xec448991; break;
    case 0x2d926b24: type = 0x8fce6d62; break;
    case 0x2f5d1e51: type = 0x2f5d1d55; break;
    case 0x326eea86: type = 0x326eea86; break;
    case 0x4d1bd97b: type = 0x2d1bd953; break;
    case 0x68cea755: type = 0x3abe58e6; break;
    case 0x6c4f28a2: type = 0x4c4f2887; break;
    case 0x6e1797f8: type = 0x4e1797d2; break;
    case 0x7533fd56: type = 0xf533fdd3; break;
    case 0xadac8d22: type = 0x8dac8cfc; break;
    case 0xc8cea757: type = 0xbabfaa73; break;
    case 0xc8cea759: type = 0x3abe8f7f; break;
    case 0xce938ff8: type = 0x0e938f4a; break;
    case 0xcea98f8d: type = 0x8fce6d74; break;
    case 0xcea98f92: type = 0x8fce6d7b; break;
    case 0xd3de9b29: type = 0x33de9a8d; break;
    case 0xe8cea74c: type = 0xfabce39a; break;
    case 0xed7fa1df: type = 0xed7f9ece; break;
    case 0xeda61371: type = 0xcda61347; break;
    default: return;
    }
    cIGZMessageTarget* server = mMessageServer;
    cBridgeMessage msg = {type, data1, data2, 0};
    if (post)
        server->MessagePost(&msg, 0);
    else
        server->MessageSend(&msg);
}

// Not matching yet.
void cTSUIBridge::PushInteraction(cITSInteraction* interaction) {
    if (!interaction) return;
    cBridgePtr<cITSPerson> person;
    person = interaction->GetTargetType() == 1 ? interaction->GetTargetPerson() : GetSelectedPerson();
    if (person && person->CanRunInteraction(interaction)) {
        {
            cTutorialRef tutorial;
            if (tutorial) tutorial->OnInteraction(interaction);
        }
        cITSDialogSource* source = GetDialogSource();
        if (source && source->GetHandler()) source->GetHandler()->OnInteraction(interaction);
    }
}

int cTSUIBridge::SimulationRate() {
    cITSSimulationClock* simulator = GetNeighborhoodSystem()->GetSimulator();
    if (simulator && !simulator->IsPaused()) {
        int speed = simulator->GetSpeed();
        if (speed <= 2) return 1;
        if (speed <= 3) return 2;
        return speed <= 4 ? 3 : 0;
    }
    return 0;
}

bool cTSUIBridge::SelectPersonByGUID(long guid) {
    cITSPersonManager* manager = GetNeighborhoodSystem()->GetPersonManager();
    if (manager) {
        cITSPerson* person = manager->GetPerson(guid);
        if (person && person->IsSelectable()) {
            manager->SetSelectedPerson(person);
            return true;
        }
    }
    return false;
}

cITSPerson* cTSUIBridge::GetSelectedPerson() {
    cITSPersonManager* manager = GetNeighborhoodSystem()->GetPersonManager();
    if (manager) return manager->GetSelectedPerson();
    return 0;
}

bool cTSUIBridge::GetSelectableSims(cIGZUnknownList* list) {
    if (list) {
    list->RemoveAll();
    cITSPersonManager* manager = GetNeighborhoodSystem()->GetPersonManager();
    if (manager) {
        const std::vector<cITSPerson*>& people = manager->GetPeople();
        for (std::vector<cITSPerson*>::const_iterator it = people.begin(), end = people.end(); it != end; ++it) {
            if (*it) list->Add(*it);
        }
    }
    return list->Count() != 0;
    }
    return false;
}

cITSPerson* cTSUIBridge::GetPerson(long guid) {
    cITSPersonManager* manager = GetNeighborhoodSystem()->GetPersonManager();
    if (!manager) return 0;
    return manager->GetPerson(guid);
}

bool cTSUIBridge::GetPersonRelationInfo(cITSPerson* person, cIGZUnknownList* list) {
    if (list) {
        cITSNeighborManager* manager = GetNeighborhoodSystem()->GetNeighborManager();
        short id = person->GetNeighborID();
        cITSNeighbor* neighbor = manager->GetNeighbor(id, true);
        if (neighbor) {
            std::vector<cITSNeighbor*> related;
            get_related_neighbors(neighbor, related);
            cBridgePtr<cIGZUnknown> info;
            for (std::vector<cITSNeighbor*>::iterator it = related.begin(); it != related.end(); ++it) {
                cITSNeighbor* other = *it;
                CreateRelationshipInfo(neighbor, other, 0x37f2931f, info.AsPPVoid());
                if (info) list->Add(info);
            }
            return true;
        }
    }
    return false;
}

// Not matching yet.
bool cTSUIBridge::CreateRelationshipInfo(cITSNeighbor* from, cITSNeighbor* to, uint32 iid, void** out) {
    cBridgePtr<cTSRelationshipInfo> info(new cTSRelationshipInfo);
    info->Init(from, to);
    return info->QueryInterface(iid, out);
}

int cTSUIBridge::GetNumContacts(cITSPerson* person) {
    if (!person) return 0;
    int contacts = 0;
    cBridgePtr<cIGZUnknownList> list(new cBridgeList);
    if (GetPersonRelationInfo(person, list)) {
        for (uint32 i = 0; i < list->Count(); i++) {
            cBridgePtr<cITSContactInfo> info;
            if (list->GetElement(i, 0x37f2931f, reinterpret_cast<void**>(&info.mPtr)) && !info->IsFamily()
                && !info->IsHidden() && info->GetScore() > 0.001f)
                contacts++;
        }
    }
    return contacts;
}

int cTSUIBridge::AppendFamilyMembers(cIGZUnknownList* list) {
    if (list && GetNeighborhoodSystem()->IsLotLoaded()) {
        cITSPersonManager* manager = GetNeighborhoodSystem()->GetPersonManager();
        if (manager) {
            cITSFamily* family = GetNeighborhoodSystem()->GetFamilyManager()->GetCurrentFamily();
            if (family) {
                int added = 0;
                uint32 count = family->CountMembers(3);
                for (uint32 i = 0; i < count; i++) {
                    long* member = family->GetMemberGUID(i);
                    if (member) {
                        long guid = *member;
                        cITSPerson* person = manager->GetPerson(guid);
                        if (person && person->GetPersonData()->GetRelationshipData()) {
                            added += list->Add(person) ? 1 : 0;
                        }
                    }
                }
                return added;
            }
        }
    }
    return 0;
}

bool cTSUIBridge::CreateObjectInteractionsContainer(cITSPerson* person, cITSObject* object, uint32 iid, void** out) {
    if (!person) return false;
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (!globals) return false;
    cBridgePtr<cITSInteractionContainer> container;
    GetResourceFactory()->CreateInstance(0xdc130261, 0xdc130260, container.AsPPVoid());
    container->Init(person, object, 0, globals->IsDebugEnabled());
    std::vector<cRZAutoRefCount<cITSInteractionItem> > items;
    container->GetInteractions(items, 0, false);
    cCatalogPrefsRef prefs;
    cVariantBool ageSims;
    bool found;
    {
        cRZSettingKey key("bAgeSimsCheat");
        found = prefs->GetSetting(key, ageSims);
    }
    if (found && ageSims.mValue) container->AddCheats(1, items);
    cVariantBool addNeighbor;
    {
        cRZSettingKey key("bAddNeighborToFamilyCheat");
        found = prefs->GetSetting(key, addNeighbor);
    }
    if (found && addNeighbor.mValue) container->AddCheats(0x10, items);
    cBridgePtr<cIGZUnknown> menu;
    GetResourceFactory()->CreateInstance(0xdacfb8d6, 0xdacfb8d5, menu.AsPPVoid());
    for (std::vector<cRZAutoRefCount<cITSInteractionItem> >::iterator it = items.begin(); it != items.end(); ++it) {
        if (*it && (*it)->GetMenuId())
            static_cast<cITSInteractionList*>(menu.mPtr)->AddInteraction(*it);
    }
    return menu->QueryInterface(iid, out);
}

bool cTSUIBridge::AppendObjectInteractionsContainer(cITSPerson* person, cITSObject* object, cITSInteractionList* list) {
    if (!person || !list) return false;
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (!globals) return false;
    cBridgePtr<cITSInteractionContainer> container;
    GetResourceFactory()->CreateInstance(0xdc130261, 0xdc130260, container.AsPPVoid());
    container->Init(person, object, 0, globals->IsDebugEnabled());
    std::vector<cRZAutoRefCount<cITSInteractionItem> > items;
    container->GetInteractions(items, 0, false);
    for (std::vector<cRZAutoRefCount<cITSInteractionItem> >::iterator it = items.begin(); it != items.end(); ++it) {
        if (*it && (*it)->GetMenuId()) list->AddInteraction(*it);
    }
    return true;
}

// Not matching yet.
bool cTSUIBridge::ObjectHasInteractions(cITSPerson* person, cITSObject* object) {
    if (!person) return false;
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (!globals) return false;
    cITSTraitSet* traits = object->GetTraits();
    if (traits && (traits->GetFlags(0x5b) & 4)) {
        cITSHouseManager* house = GetNeighborhoodSystem()->GetHouseManager();
        if (house && house->GetLotType() == 1 && house->GetZoneType() == 2) return false;
    }
    cBridgePtr<cITSInteractionContainer> container;
    GetResourceFactory()->CreateInstance(0xdc130261, 0xdc130260, container.AsPPVoid());
    container->Init(person, object, 0, globals->IsDebugEnabled());
    std::vector<cRZAutoRefCount<cITSInteractionItem> > items;
    container->GetInteractions(items, 0, true);
    bool result = true;
    if (items.empty()) {
    cCatalogPrefsRef prefs;
    cVariantBool ageSims;
    bool found;
    {
        cRZSettingKey key("bAgeSimsCheat");
        found = prefs->GetSetting(key, ageSims);
    }
    if (found && ageSims.mValue) container->AddCheats(1, items);
    cVariantBool addNeighbor;
    {
        cRZSettingKey key("bAddNeighborToFamilyCheat");
        found = prefs->GetSetting(key, addNeighbor);
    }
    if (found && addNeighbor.mValue) container->AddCheats(0x10, items);
        result = !items.empty();
    }
    return result;
}

bool cTSUIBridge::GetZodiacSignString(cITSNeighbor* neighbor, cIGZString* string) {
    const char* name = GetZodiacSignName(neighbor->GetPersonData(0x46));
    bool result = false;
    if (name) {
        string->FromChar(name);
        result = true;
    }
    return result;
}
