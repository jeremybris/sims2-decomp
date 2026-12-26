#include <cmath>
#include <deque>
#include <set>
#include <string>
#include <unordered_set>
#include <vector>

#include "cRZString.h"

class cTSPersonObject;
class cTSInteraction;
class cITSPerson;
class cITSObject;

// String loaded from a string-set resource.
class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group);
    virtual ~cTSResourceString();

    int mUnknown20[5];
};

// Local owning pointer; the out-parameter accessor drops the old reference first.
template <class T>
class cTSOutRef {
public:
    cTSOutRef() : mPtr(0) {}
    ~cTSOutRef() {
        if (mPtr) mPtr->Release();
    }
    T** AsOut() {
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

// Pointer that owns a reference.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoRef(const cAutoRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T** AsOut() {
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

class cScriptValue {  // guess
public:
    cScriptValue(const char* text);
    ~cScriptValue();

    char mType;
    const char* mText;
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Stream003();
    virtual void Stream004();
    virtual void Stream005();
    virtual void WriteShort(uint16 value);  // guess
    virtual void WriteWord(uint16 value);  // guess
    virtual void WriteInt(uint32 value);  // guess
    virtual void WriteLong(uint32 value);  // guess
    virtual void Stream010();
    virtual void Stream011();
    virtual void WriteFloat(float value);  // guess
    virtual void Stream013();
    virtual void Stream014();
    virtual void WriteString(const cRZString& value);  // guess
    virtual void Stream016();
    virtual void Stream017();
    virtual bool HasError();  // guess
};

class cTSHeadingSource : public cIGZUnknown {
public:
    virtual void Heading003();
    virtual void Heading004();
    virtual void Heading005();
    virtual void Heading006();
    virtual void Heading007();
    virtual void Heading008();
    virtual void Heading009();
    virtual void Heading010();
    virtual void Heading011();
    virtual void Heading012();
    virtual uint16 GetDirection(int index);  // guess
};

class cTSJobData : public cIGZUnknown {
public:
    virtual void Job003();
    virtual void Job004();
    virtual void Job005();
    virtual void Job006();
    virtual void Job007();
    virtual void Job008();
    virtual int GetCount();  // guess
    virtual void Job010();
    virtual short GetValue(long level);  // guess
};

class cTSJobProvider : public cIGZUnknown {
public:
    virtual void Provider003();
    virtual void Provider004();
    virtual void Provider005();
    virtual void Provider006();
    virtual void Provider007();
    virtual void Provider008();
    virtual void Provider009();
    virtual void Provider010();
    virtual void Provider011();
    virtual void Provider012();
    virtual void Provider013();
    virtual void Provider014();
    virtual void Provider015();
    virtual void Provider016();
    virtual void Provider017();
    virtual void Provider018();
    virtual void Provider019();
    virtual void Provider020();
    virtual void Provider021();
    virtual void Provider022();
    virtual void Provider023();
    virtual void Provider024();
    virtual void Provider025();
    virtual void Provider026();
    virtual void Provider027();
    virtual void Provider028();
    virtual bool Find(uint16 key, uint32 iid, cTSJobData** out);  // guess
};

class cTSSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector003();
    virtual void Selector004();
    virtual void Selector005();
    virtual void Selector006();
    virtual void Selector007();
    virtual void Selector008();
    virtual void Selector009();
    virtual void Selector010();
    virtual uint32 GetGUID();  // guess
};

class cTSPersonObject : public cIGZUnknown {
public:
    virtual void Object003();
    virtual void Object004();
    virtual void Object005();
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual void Object009();
    virtual void Object010();
    virtual void Object011();
    virtual void Object012();
    virtual void Object013();
    virtual void Object014();
    virtual void Object015();
    virtual void Object016();
    virtual void Object017();
    virtual cTSJobProvider* GetLocalProvider();  // guess
    virtual void Object019();
    virtual void Object020();
    virtual void Object021();
    virtual void Object022();
    virtual void Object023();
    virtual void Object024();
    virtual void Object025();
    virtual void Object026();
    virtual void Object027();
    virtual int Method28();  // guess
    virtual void Object029();
    virtual void Object030();
    virtual void Object031();
    virtual void Object032();
    virtual void Object033();
    virtual void Object034();
    virtual void Object035();
    virtual void Object036();
    virtual void Object037();
    virtual void Object038();
    virtual void Object039();
    virtual void Object040();
    virtual void Object041();
    virtual void Object042();
    virtual void Object043();
    virtual void Object044();
    virtual void Object045();
    virtual void Object046();
    virtual void Object047();
    virtual void Object048();
    virtual bool GetDescription(cIGZString& out);  // guess
    virtual void Object050();
    virtual void Object051();
    virtual void Object052();
    virtual bool GetTitle(cIGZString& out);  // guess
    virtual void Object054();
    virtual void Object055();
    virtual void Object056();
    virtual void Object057();
    virtual void Object058();
    virtual void Object059();
    virtual void Object060();
    virtual cTSPersonObject* Method61();  // guess
    virtual void Object062();
    virtual void Object063();
    virtual void Object064();
    virtual void Object065();
    virtual int GetStringGroup(uint32 id);  // guess
    virtual cTSSelector* GetSelector();  // guess
    virtual void Object068();
    virtual void Object069();
    virtual void Object070();
    virtual void Object071();
    virtual void Object072();
    virtual void Object073();
    virtual void Object074();
    virtual void Object075();
    virtual void Object076();
    virtual void Object077();
    virtual void Object078();
    virtual void Object079();
    virtual void Object080();
    virtual void Object081();
    virtual void Object082();
    virtual void Object083();
    virtual void Object084();
    virtual void Object085();
    virtual void Object086();
    virtual void Object087();
    virtual void Object088();
    virtual cTSJobProvider* GetProvider();  // guess
};

class cStreamVersion : public cIGZUnknown {  // guess
public:
    virtual void Version003();
    virtual void Version004();
    virtual void Version005();
    virtual void Version006();
    virtual void Version007();
    virtual void Version008();
    virtual void Version009();
    virtual void Version010();
    virtual void Version011();
    virtual void Version012();
    virtual void Version013();
    virtual void Version014();
    virtual void Version015();
    virtual void Version016();
    virtual void Version017();
    virtual void Version018();
    virtual void Version019();
    virtual void Version020();
    virtual void Version021();
    virtual void Version022();
    virtual void Version023();
    virtual void Version024();
    virtual void Version025();
    virtual void Version026();
    virtual void Version027();
    virtual void Version028();
    virtual void Version029();
    virtual void Version030();
    virtual void Version031();
    virtual void Version032();
    virtual void Version033();
    virtual void Version034();
    virtual void Version035();
    virtual void Version036();
    virtual void Version037();
    virtual void Version038();
    virtual void Version039();
    virtual void Version040();
    virtual void Version041();
    virtual void Version042();
    virtual void Version043();
    virtual void Version044();
    virtual void Version045();
    virtual void Version046();
    virtual void Version047();
    virtual void Version048();
    virtual void Version049();
    virtual void Version050();
    virtual void Version051();
    virtual void Version052();
    virtual void Version053();
    virtual void Version054();
    virtual void Version055();
    virtual void Version056();
    virtual void Version057();
    virtual void Version058();
    virtual void Version059();
    virtual void Version060();
    virtual void Version061();
    virtual void Version062();
    virtual void Version063();
    virtual void Version064();
    virtual void Version065();
    virtual void Version066();
    virtual void Version067();
    virtual void Version068();
    virtual void Version069();
    virtual void Version070();
    virtual void Version071();
    virtual void Version072();
    virtual void Version073();
    virtual void Version074();
    virtual void Version075();
    virtual void Version076();
    virtual void Version077();
    virtual const uint32& GetVersion();  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Stream003();
    virtual void Stream004();
    virtual void Stream005();
    virtual bool ReadShort(short& value);  // guess
    virtual bool ReadWord(short& value);   // guess
    virtual bool ReadInt(int& value);      // guess
    virtual bool ReadLong(int& value);     // guess
    virtual void Stream010();
    virtual void Stream011();
    virtual bool ReadFloat(float& value);  // guess
    virtual void Stream013();
    virtual void Stream014();
    virtual bool ReadString(cRZString& value);  // guess
    virtual void Stream016();
    virtual void Stream017();
    virtual bool HasError();  // guess
    virtual void Stream019();
    virtual cStreamVersion* GetVersionInfo();  // guess
};

// Creates objects from their class ids.
class cIGZCOM : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);
};

cIGZCOM* GetCOM();  // guess

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSInteraction : public cIGZSerializable {
public:
    virtual void Interaction006();
    virtual void Interaction007();
    virtual void Interaction008();
    virtual void Interaction009();
    virtual void Interaction010();
    virtual void Interaction011();
    virtual void Interaction012();
    virtual void Interaction013();
    virtual void Interaction014();
    virtual void Interaction015();
    virtual void Interaction016();
    virtual void Interaction017();
    virtual void Interaction018();
    virtual void Interaction019();
    virtual void Interaction020();
    virtual void Interaction021();
    virtual int GetPriority();  // guess
    virtual void Interaction023();
    virtual void Interaction024();
    virtual void Interaction025();
    virtual void Interaction026();
    virtual void Interaction027();
    virtual void Interaction028();
    virtual void Interaction029();
    virtual void Interaction030();
    virtual void Interaction031();
    virtual void Interaction032();
    virtual void Interaction033();
    virtual void Interaction034();
    virtual void Interaction035();
    virtual void Interaction036();
    virtual void Interaction037();
    virtual void Interaction038();
    virtual void Interaction039();
    virtual void Interaction040();
    virtual void Interaction041();
    virtual void Interaction042();
    virtual void Interaction043();
    virtual void Interaction044();
    virtual void Interaction045();
    virtual void Interaction046();
    virtual void Interaction047();
    virtual void Interaction048();
    virtual void Interaction049();
    virtual void Interaction050();
    virtual void Interaction051();
    virtual void Interaction052();
    virtual bool IsUrgent();  // guess
    virtual void Interaction054();
    virtual void Interaction055();
    virtual void Interaction056();
    virtual void Interaction057();
    virtual void Interaction058();
    virtual void Interaction059();
    virtual void Interaction060();
    virtual cITSObject* GetTarget();  // guess
};

class cTSInteraction : public cITSInteraction {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

struct cTSFixedPosition {  // guess
    int x, y;
};

inline float FixedToFloat(int value) { return value * (1.0f / 65536.0f); }

float DirectionToRadians(uint16 direction);  // guess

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

extern const float kClosePersonLeaveDistance;   // guess
extern const float kClosePersonEnterDistance;   // guess
extern const float kVisiblePersonAngle;         // guess
extern const float kMinInteractionTime;         // guess
extern long kInteractionTimeout;                // guess

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

class cITSWorldSystem : public cIGZUnknown {
public:
    virtual void World03();
    virtual void World04();
    virtual void World05();
    virtual void World06();
    virtual void World07();
    virtual void World08();
    virtual void World09();
    virtual void World10();
    virtual void World11();
    virtual void World12();
    virtual void World13();
    virtual void World14();
    virtual void World15();
    virtual void World16();
    virtual void World17();
    virtual void World18();
    virtual void World19();
    virtual void World20();
    virtual void World21();
    virtual void World22();
    virtual void World23();
    virtual void World24();
    virtual void World25();
    virtual void World26();
    virtual void World27();
    virtual void World28();
    virtual void World29();
    virtual void World30();
    virtual void World31();
    virtual void World32();
    virtual void World33();
    virtual void World34();
    virtual void World35();
    virtual void World36();
    virtual void World37();
    virtual void World38();
    virtual void World39();
    virtual void World40();
    virtual void World41();
    virtual void World42();
    virtual void World43();
    virtual void World44();
    virtual void World45();
    virtual void World46();
    virtual void World47();
    virtual void World48();
    virtual void World49();
    virtual void World50();
    virtual void World51();
    virtual void World52();
    virtual void World53();
    virtual void World54();
    virtual void World55();
    virtual void World56();
    virtual void World57();
    virtual void World58();
    virtual void World59();
    virtual void World60();
    virtual void World61();
    virtual void World62();
    virtual void World63();
    virtual void World64();
    virtual void World65();
    virtual void World66();
    virtual void World67();
    virtual void World68();
    virtual void World69();
    virtual void World70();
    virtual void World71();
    virtual void World72();
    virtual void World73();
    virtual void World74();
    virtual void World75();
    virtual void World76();
    virtual void World77();
    virtual void World78();
    virtual void World79();
    virtual void World80();
    virtual void World81();
    virtual void World82();
    virtual void World83();
    virtual void World84();
    virtual void World85();
    virtual void World86();
    virtual void World87();
    virtual void World88();
    virtual void World89();
    virtual void World90();
    virtual void World91();
    virtual void World92();
    virtual void World93();
    virtual void World94();
    virtual float GetDistanceScale();  // guess
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

// Primary base of cTSPerson.
class cTSPersonList;

class cITSObject : public cIGZSerializable {
public:
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual bool QueryObject(uint32 clsid, uint32 iid, void** out);  // guess
    virtual void Object010();
    virtual void Object011();
    virtual void Object012();
    virtual uint16 GetDirection(int index);  // guess
    virtual void SetObjectData(int index, short value);  // guess
    virtual void Object015();
    virtual void Object016();
    virtual void Object017();
    virtual void Object018();
    virtual void Object019();
    virtual void Object020();
    virtual void Object021();
    virtual void Object022();
    virtual void Object023();
    virtual void Object024();
    virtual bool HasFlag(int flag);  // guess
    virtual void Object026();
    virtual void Object027();
    virtual void Object028();
    virtual void Object029();
    virtual void Object030();
    virtual void Object031();
    virtual void Object032();
    virtual const cTSFixedPosition& GetFixedPosition();  // guess
    virtual void Object034();
    virtual void Object035();
    virtual uint16 GetRoom();  // guess
    virtual void Object037();
    virtual void Object038();
    virtual void Object039();
    virtual void Object040();
    virtual void Object041();
    virtual void Object042();
    virtual void Object043();
    virtual void Object044();
    virtual void Object045();
    virtual void Object046();
    virtual short GetID();  // guess
    virtual void Object048();
    virtual void Object049();
    virtual void Object050();
    virtual void Object051();
    virtual void Object052();
    virtual void Object053();
    virtual void Object054();
    virtual void Object055();
    virtual void Object056();
    virtual void Object057();
    virtual void Object058();
    virtual void Object059();
    virtual void Object060();
    virtual cTSPersonObject* GetObject();  // guess
    virtual void Object062();
    virtual cTSPersonList* GetPersonList();  // guess
    virtual void Object064();
    virtual void Object065();
    virtual void Object066();
    virtual void Object067();
    virtual void Object068();
    virtual void Object069();
    virtual void Object070();
    virtual void Object071();
    virtual void Object072();
    virtual void Object073();
    virtual void Object074();
    virtual void Object075();
    virtual void Object076();
    virtual void Object077();
    virtual void Object078();
    virtual void Object079();
    virtual void Object080();
    virtual void Object081();
    virtual void Object082();
    virtual void Object083();
    virtual void Object084();
    virtual void Object085();
    virtual void Object086();
    virtual void Object087();
    virtual void Object088();
    virtual void Object089();
    virtual void Object090();
    virtual void Object091();
    virtual void Object092();
    virtual void Object093();
    virtual void Object094();
    virtual void Object095();
    virtual void Object096();
    virtual void Object097();
    virtual void Object098();
    virtual void Object099();
    virtual void Object100();
    virtual void Object101();
    virtual void Object102();
    virtual void Object103();
    virtual bool IsMultiTile();  // guess
    virtual void Object105();
    virtual void Object106();
    virtual void Object107();
    virtual void Object108();
    virtual void Object109();
    virtual void Object110();
    virtual void Object111();
    virtual void Object112();
    virtual void Object113();
    virtual void Object114();
    virtual void Object115();
    virtual void Object116();
    virtual void Object117();
    virtual void Object118();
    virtual void Object119();
    virtual void Object120();
    virtual void Object121();
    virtual void Object122();
    virtual void Object123();
    virtual void Object124();
    virtual void Object125();
    virtual void Object126();
    virtual void Object127();
    virtual float GetDistance(cITSObject* other, float scale);  // guess
    virtual void Object129();
    virtual void Object130();
    virtual void Object131();
    virtual void Object132();
    virtual void Object133();
    virtual void Object134();
    virtual void Object135();
    virtual void Object136();
    virtual void Object137();
    virtual void Object138();
    virtual void Object139();
    virtual void Object140();
    virtual void Object141();
    virtual void Object142();
    virtual void Object143();
    virtual void Object144();
    virtual void Object145();
    virtual void Object146();
    virtual void Object147();
    virtual void Object148();
    virtual void Object149();
    virtual void Object150();
    virtual void Object151();
    virtual void Object152();
    virtual void Object153();
    virtual void Object154();
    virtual void Object155();
    virtual void Object156();
    virtual void Object157();
    virtual void Object158();
    virtual void Object159();
    virtual void Object160();
    virtual void Object161();
    virtual void Object162();
    virtual void Object163();
    virtual void Object164();
    virtual void Object165();
    virtual void Object166();
    virtual void Object167();
    virtual void Object168();
    virtual void Object169();
    virtual void Object170();
    virtual void Object171();
    virtual void Object172();
    virtual void Object173();
    virtual void Object174();
    virtual void Object175();
    virtual void Object176();
    virtual void Object177();
    virtual void Object178();
    virtual void Object179();
    virtual void Object180();
    virtual void Object181();
    virtual void Object182();
    virtual void Object183();
    virtual void Object184();
    virtual void Object185();
    virtual void Object186();
    virtual void Object187();
    virtual bool CanInteract();  // guess
    virtual void Object189();
    virtual void Object190();
    virtual void Object191();
    virtual void Object192();
    virtual void Object193();
    virtual void Object194();
    virtual void Object195();
    virtual void Object196();
    virtual void Object197();
    virtual void Object198();
    virtual void Object199();
    virtual void Object200();
    virtual void Object201();
    virtual void Object202();
    virtual void Object203();
    virtual void Object204();
    virtual void Object205();
    virtual void Object206();
    virtual void Object207();
    virtual void Object208();
    virtual void Object209();
    virtual void Object210();
    virtual void Object211();
    virtual void Object212();
    virtual void Object213();
    virtual void Object214();
    virtual void Object215();
    virtual void Object216();
    virtual void Object217();
    virtual void Object218();
    virtual void Object219();
    virtual void Object220();
    virtual void Object221();
    virtual void Object222();
    virtual void Object223();
    virtual void Object224();
    virtual void Object225();
    virtual void Object226();
    virtual void Object227();
    virtual void Object228();
    virtual void Object229();
    virtual void Object230();
    virtual void Object231();
    virtual void Object232();
    virtual void Object233();
    virtual void Object234();
    virtual void Object235();
    virtual void Object236();
    virtual void Object237();
    virtual void Object238();
    virtual void Object239();
    virtual void Object240();
    virtual void Object241();
    virtual void Object242();
    virtual void Object243();
    virtual void Object244();
    virtual void Object245();
    virtual void Object246();
    virtual void Object247();
    virtual void Object248();
    virtual void Object249();
    virtual void Object250();
    virtual void Object251();
    virtual void Object252();
    virtual void Object253();
    virtual void Object254();
    virtual void Object255();
    virtual void Object256();
    virtual void Object257();
    virtual void Object258();
    virtual void Object259();
    virtual void Object260();
    virtual void Object261();
    virtual void Object262();
    virtual void Object263();
    virtual void Object264();
    virtual void Object265();
    virtual void Object266();
    virtual void Object267();
    virtual void Object268();
    virtual void Object269();
    virtual void Object270();
    virtual void Object271();
    virtual void Object272();
    virtual void Object273();
    virtual void Object274();
    virtual void Object275();
    virtual void Object276();
    virtual void Object277();
    virtual void Object278();
    virtual void Object279();
    virtual cITSObject* GetInterface();  // guess
    virtual void Object281();
    virtual void Object282();
    virtual void Object283();
    virtual void Object284();
    virtual void Object285();
    virtual void Object286();
    virtual void Object287();
    virtual void Object288();
    virtual void Object289();
    virtual void Object290();
    virtual void Object291();
    virtual void Object292();
    virtual void Object293();
    virtual void Object294();
    virtual void Object295();
    virtual void Object296();
    virtual void Object297();
    virtual void Object298();
    virtual void Object299();
    virtual void Object300();
    virtual void Object301();
    virtual void Object302();
    virtual void Object303();
    virtual void Object304();
    virtual void Object305();
    virtual void Object306();
    virtual void Object307();
    virtual void Object308();
    virtual void Object309();
    virtual void Object310();
    virtual void Object311();
    virtual void Object312();
    virtual void Object313();
    virtual void Object314();
    virtual void Object315();
    virtual void Object316();
    virtual void Object317();
    virtual void Object318();
    virtual void Object319();
    virtual void Object320();
    virtual void Object321();
    virtual void Object322();
    virtual void Object323();
    virtual void Object324();
    virtual void Object325();
    virtual void Object326();
    virtual void Object327();
    virtual void Object328();
    virtual void Object329();
    virtual void Object330();
    virtual void Object331();
    virtual void Object332();
    virtual void Object333();
    virtual void Object334();
    virtual void Object335();
    virtual void Object336();
    virtual void Object337();
    virtual void Object338();
    virtual void Object339();
    virtual void Object340();
    virtual void Object341();
    virtual void Object342();
    virtual void Object343();
    virtual void Object344();
    virtual void Object345();
    virtual void Object346();
    virtual void Object347();
    virtual void Object348();
    virtual void Object349();
    virtual void Object350();
    virtual void Object351();
    virtual void Object352();
    virtual void Object353();
    virtual void Object354();
    virtual void Object355();
    virtual void Object356();
    virtual void Object357();
    virtual void Object358();
    virtual void Object359();
    virtual void Object360();
    virtual void Object361();
    virtual void Object362();
};

class cTSObjectCatalog : public cIGZUnknown {
public:
    virtual void Catalog003();
    virtual void Catalog004();
    virtual void Catalog005();
    virtual void Catalog006();
    virtual void Catalog007();
    virtual void Catalog008();
    virtual void Catalog009();
    virtual void Catalog010();
    virtual void Catalog011();
    virtual void Catalog012();
    virtual void Catalog013();
    virtual void Catalog014();
    virtual void Catalog015();
    virtual void Catalog016();
    virtual void Catalog017();
    virtual void Catalog018();
    virtual void Catalog019();
    virtual void Catalog020();
    virtual void Catalog021();
    virtual void Catalog022();
    virtual void Catalog023();
    virtual void Catalog024();
    virtual void Catalog025();
    virtual void Catalog026();
    virtual void Catalog027();
    virtual void Catalog028();
    virtual cITSObject* GetInstance(int id);  // guess
    virtual void Catalog030();
    virtual void Catalog031();
    virtual void Catalog032();
    virtual void Catalog033();
    virtual void Catalog034();
    virtual void Catalog035();
    virtual void Catalog036();
    virtual void Catalog037();
    virtual void Catalog038();
    virtual void Catalog039();
    virtual void Catalog040();
    virtual void Catalog041();
    virtual cTSPersonObject* Find(int guid);  // guess
    virtual void Catalog043();
    virtual void Catalog044();
    virtual void Catalog045();
    virtual void Catalog046();
    virtual void Catalog047();
    virtual void Catalog048();
    virtual void Catalog049();
    virtual void Catalog050();
    virtual void Catalog051();
    virtual void Catalog052();
    virtual void Catalog053();
    virtual void Catalog054();
    virtual void Catalog055();
    virtual void Catalog056();
    virtual void Catalog057();
    virtual void Catalog058();
    virtual void Catalog059();
    virtual void Catalog060();
    virtual void Catalog061();
    virtual void Catalog062();
    virtual void Catalog063();
    virtual void Catalog064();
    virtual void Catalog065();
    virtual void Catalog066();
    virtual void Catalog067();
    virtual void Catalog068();
    virtual void Catalog069();
    virtual void Catalog070();
    virtual void Catalog071();
    virtual void Catalog072();
    virtual void Catalog073();
    virtual void Catalog074();
    virtual void Catalog075();
    virtual void Catalog076();
    virtual void Catalog077();
    virtual void Catalog078();
    virtual void Catalog079();
    virtual void Catalog080();
    virtual void Catalog081();
    virtual void Catalog082();
    virtual void Catalog083();
    virtual void Catalog084();
    virtual void Catalog085();
    virtual bool Method86(uint32 id, uint32 type, short* params, bool flag);  // guess
    virtual int Method87(uint32 id, uint32 guid, int a, int b);  // guess
    virtual int Method88(long id, uint32 guid, int a, short* params);  // guess
    virtual bool Method89(uint32 id, uint32 arg, uint32 guid, int a);  // guess
    virtual bool Method90(uint32 id, uint32 guid, int a);  // guess
};

class cTSScriptTable : public cIGZUnknown {
public:
    virtual void Script003();
    virtual void Script004();
    virtual void Script005();
    virtual void Script006();
    virtual void Script007();
    virtual void Script008();
    virtual void Script009();
    virtual void Script010();
    virtual void Script011();
    virtual void Script012();
    virtual void Script013();
    virtual void Script014();
    virtual void Script015();
    virtual void Script016();
    virtual void Script017();
    virtual void Script018();
    virtual void Script019();
    virtual void Script020();
    virtual void Script021();
    virtual void Script022();
    virtual void Script023();
    virtual void Script024();
    virtual void Script025();
    virtual void Script026();
    virtual void Script027();
    virtual void Script028();
    virtual bool HasKey(int scope, const cScriptValue& key);  // guess
    virtual void Script030();
    virtual void Script031();
    virtual void Script032();
    virtual void Script033();
    virtual void Script034();
    virtual bool GetFlag(int scope, const char* key);  // guess
};

class cTSInfluencer : public cIGZUnknown {
public:
    virtual void Influencer003();
    virtual void Influencer004();
    virtual void Influencer005();
    virtual void Influencer006();
    virtual void Influencer007();
    virtual void Influencer008();
    virtual void Influencer009();
    virtual void Influencer010();
    virtual void Influencer011();
    virtual void Influencer012();
    virtual void Influencer013();
    virtual cTSScriptTable* GetScript(int index);  // guess
    virtual void Influencer015();
    virtual void Influencer016();
    virtual void Influencer017();
    virtual void Influencer018();
    virtual void Influencer019();
    virtual void Influencer020();
    virtual void Influencer021();
    virtual void Influencer022();
    virtual void Influencer023();
    virtual void Influencer024();
    virtual void Influencer025();
    virtual void Influencer026();
    virtual void Influencer027();
    virtual void Influencer028();
    virtual void Influencer029();
    virtual void Influencer030();
    virtual void Influencer031();
    virtual void Influencer032();
    virtual void Influencer033();
    virtual void Influencer034();
    virtual void Influencer035();
    virtual void Influencer036();
    virtual void Influencer037();
    virtual void Influencer038();
    virtual void Influencer039();
    virtual void Influencer040();
    virtual short GetCount();  // guess
};

class cTSInfluenceTable : public cIGZUnknown {
public:
    virtual void Influence003();
    virtual void Influence004();
    virtual void Influence005();
    virtual void Influence006();
    virtual void Influence007();
    virtual void Influence008();
    virtual void Influence009();
    virtual void Influence010();
    virtual void Influence011();
    virtual void Influence012();
    virtual void Influence013();
    virtual void Influence014();
    virtual void Influence015();
    virtual cTSInfluencer* Find(int id, bool flag);  // guess
    virtual void Influence017();
    virtual void Influence018();
    virtual void Influence019();
    virtual void Influence020();
    virtual void Influence021();
    virtual void Influence022();
    virtual void Influence023();
    virtual void Influence024();
    virtual void Influence025();
    virtual void Influence026();
    virtual void Influence027();
    virtual void Refresh(cTSInfluencer* person);  // guess
};

class cTSPersonContext : public cIGZUnknown {
public:
    virtual void Context003();
    virtual void Context004();
    virtual void Context005();
    virtual void Context006();
    virtual void Context007();
    virtual void Context008();
    virtual void Context009();
    virtual cTSInfluenceTable* GetInfluence();  // guess
    virtual void Context011();
    virtual void Context012();
    virtual void Context013();
    virtual void Context014();
    virtual void Context015();
    virtual void Context016();
    virtual void Context017();
    virtual void Context018();
    virtual void Context019();
    virtual void Context020();
    virtual void Context021();
    virtual void Context022();
    virtual void Context023();
    virtual void Context024();
    virtual void Context025();
    virtual cTSObjectCatalog* GetCatalog();  // guess
};

class cTSTreeEntry : public cIGZUnknown {
public:
    virtual short GetOpcode();  // guess
};

class cTSTree : public cIGZUnknown {
public:
    virtual void Tree003();
    virtual void Tree004();
    virtual void Tree005();
    virtual void Tree006();
    virtual void Tree007();
    virtual void Tree008();
    virtual void Tree009();
    virtual void Tree010();
    virtual void Tree011();
    virtual void Tree012();
    virtual void Tree013();
    virtual void Tree014();
    virtual void Tree015();
    virtual void Tree016();
    virtual void Tree017();
    virtual void Tree018();
    virtual void Tree019();
    virtual void Tree020();
    virtual void Tree021();
    virtual cTSTreeEntry* GetEntry(uint16 index);  // guess
};

class cTSTreeOwner : public cIGZUnknown {
public:
    virtual void Owner003();
    virtual void Owner004();
    virtual void Owner005();
    virtual void Owner006();
    virtual void Owner007();
    virtual void Owner008();
    virtual void Owner009();
    virtual void Owner010();
    virtual void Owner011();
    virtual void Owner012();
    virtual void Owner013();
    virtual void Owner014();
    virtual void Owner015();
    virtual void Owner016();
    virtual void Owner017();
    virtual void Owner018();
    virtual void Owner019();
    virtual void Owner020();
    virtual void Owner021();
    virtual void Owner022();
    virtual cTSTree* GetTree(uint16 id);  // guess
    virtual void Owner024();
    virtual void Owner025();
    virtual void Owner026();
    virtual void Owner027();
    virtual void Owner028();
    virtual void Owner029();
    virtual void Owner030();
    virtual void Owner031();
    virtual void Owner032();
    virtual void Owner033();
    virtual void Owner034();
    virtual void Owner035();
    virtual void Owner036();
    virtual void Owner037();
    virtual int GetObjectID();  // guess
};

class cTSStackElem : public cIGZUnknown {
public:
    virtual void Elem003();
    virtual void Elem004();
    virtual void Elem005();
    virtual void Elem006();
    virtual void Elem007();
    virtual void Elem008();
    virtual uint16 GetTreeID();  // guess
    virtual void Elem010();
    virtual void Elem011();
    virtual void Elem012();
    virtual void Elem013();
    virtual uint16 GetNodeIndex();  // guess
    virtual void Elem015();
    virtual void Elem016();
    virtual void Elem017();
    virtual void Elem018();
    virtual void Elem019();
    virtual cTSTreeOwner* GetOwner();  // guess
};

class cTSStack : public cIGZUnknown {
public:
    virtual void Stack003();
    virtual void Stack004();
    virtual void Stack005();
    virtual void Stack006();
    virtual void Stack007();
    virtual cTSStackElem* GetElem(int index);  // guess
    virtual void Stack009();
    virtual int GetCount();  // guess
};

class cITSTreeSim : public cIGZUnknown {
public:
    virtual cTSStack* GetStack();  // guess
    virtual void TreeUnknown04();
    virtual void TreeUnknown05();
    virtual void TreeUnknown06();
    virtual void TreeUnknown07();
    virtual void TreeUnknown08();
    virtual void TreeUnknown09();
    virtual void TreeUnknown10();
    virtual void TreeUnknown11();
    virtual void TreeUnknown12();
    virtual void TreeUnknown13();
    virtual void TreeUnknown14();
    virtual void TreeUnknown15();
    virtual void TreeUnknown16();
    virtual void TreeUnknown17();
    virtual void TreeUnknown18();
    virtual void TreeUnknown19();
    virtual void TreeUnknown20();
    virtual void TreeUnknown21();
    virtual void TreeUnknown22();
    virtual void TreeUnknown23();
    virtual void TreeUnknown24();
    virtual void TreeUnknown25();
    virtual void TreeUnknown26();
    virtual void TreeUnknown27();
    virtual void TreeUnknown28();
    virtual void TreeUnknown29();
    virtual void TreeUnknown30();
    virtual void TreeUnknown31();
    virtual void TreeUnknown32();
    virtual void TreeUnknown33();
    virtual void TreeUnknown34();
    virtual void TreeUnknown35();
    virtual void TreeUnknown36();
    virtual void TreeUnknown37();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown010[0x30];
    cTSPersonContext* mContext;  // guess
    char mUnknown044[0x30];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void Unknown06();
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void EdithUnknown06();
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
    virtual void EdithUnknown09();
    virtual void EdithUnknown10();
    virtual void EdithUnknown11();
    virtual void EdithUnknown12();
    virtual void EdithUnknown13();
};

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
};

class cTSObject;

class cTSObjectModule {  // guess
public:
    cITSObject* GetObject(int id);

    char mUnknown0000[0x1a24];
    std::vector<cTSObject*> mObjects;  // guess
};

class cTSObject : public cITSObject, public cEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);

    char mUnknown078[0x14c];
    cTSObjectModule* mObjectModule;  // 1c4, guess
    char mUnknown1c8[0x128];
};

class cITSPerson;

typedef std::unordered_set<uint32, std::hash<uint32>, std::equal_to<uint32>, cRZAllocator<uint32> > tRoomSet;

class cTSRoomFinder {  // guess
public:
    virtual void FindRooms(cITSPerson* person, uint32 mask, tRoomSet& rooms);  // guess
};

struct cTSMemoryInfo {  // guess
    int mUnknown[7];
};

typedef std::vector<cTSMemoryInfo, cRZAllocator<cTSMemoryInfo> > tMemoryInfos;

class cTSInventoryItem : public cIGZUnknown {  // guess
public:
    virtual void Item003();
    virtual void Item004();
    virtual void Item005();
    virtual void Item006();
    virtual void Item007();
    virtual void Item008();
    virtual void Item009();
    virtual void Item010();
    virtual void Item011();
    virtual void Item012();
    virtual void Item013();
    virtual void Item014();
    virtual void Item015();
    virtual void Item016();
    virtual void Item017();
    virtual void Item018();
    virtual void Item019();
    virtual void Item020();
    virtual void Item021();
    virtual void Item022();
    virtual void Item023();
    virtual void Item024();
    virtual void Item025();
    virtual void Item026();
    virtual long GetID();  // guess
};

typedef std::vector<cAutoRef<cTSInventoryItem>, cRZAllocator<cAutoRef<cTSInventoryItem> > > tInventoryItems;

class cTSInventory : public cIGZUnknown {  // guess
public:
    virtual void Inventory003();
    virtual void Inventory004();
    virtual void Inventory005();
    virtual void Inventory006();
    virtual void Inventory007();
    virtual void Inventory008();
    virtual void Inventory009();
    virtual void Inventory010();
    virtual void Inventory011();
    virtual void Inventory012();
    virtual void Inventory013();
    virtual void Inventory014();
    virtual void Inventory015();
    virtual void Inventory016();
    virtual void Inventory017();
    virtual void Inventory018();
    virtual void Inventory019();
    virtual void Inventory020();
    virtual void Inventory021();
    virtual void Inventory022();
    virtual void Inventory023();
    virtual void Inventory024();
    virtual void Inventory025();
    virtual void Inventory026();
    virtual void Inventory027();
    virtual tInventoryItems::iterator Begin();  // guess
    virtual tInventoryItems::iterator End();    // guess
    virtual void Inventory030();
    virtual void Inventory031();
    virtual void Inventory032();
    virtual void Inventory033();
    virtual void Inventory034();
    virtual void Inventory035();
    virtual void Inventory036();
    virtual void Inventory037();
    virtual void Inventory038();
    virtual void Inventory039();
    virtual void Inventory040();
    virtual void Inventory041();
    virtual void Inventory042();
    virtual void Inventory043();
    virtual void Inventory044();
    virtual void Inventory045();
    virtual uint32 GetGUID();  // guess
};

class cTSAttributeWriter {
public:
    void Run(int a, int b, int c);
    bool Method161(int a);  // guess
    bool Method163(int a);  // guess
    bool Method164();       // guess
};

class cTSVirtualBaseObject : public virtual cIGZUnknown {  // guess
public:
    virtual void Virtual000();
    virtual void Virtual001();
    virtual void Virtual002();
    virtual void Virtual003();
    virtual void Virtual004();
    virtual void Virtual005();
    virtual void Virtual006();
    virtual void Virtual007();
    virtual void Virtual008();
    virtual void Virtual009();
    virtual void Virtual010();
    virtual void Virtual011();
    virtual void Virtual012();
    virtual void Virtual013();
    virtual void Virtual014();
    virtual void Virtual015();
    virtual void Virtual016();
    virtual void Virtual017();
    virtual void Virtual018();
    virtual void Virtual019();
    virtual void Virtual020();
    virtual void Virtual021();
    virtual void Virtual022();
    virtual void Method23(uint32 value);  // guess
};

class cITSNeighborhoodLot : public cIGZUnknown {  // guess
public:
    virtual void Lot003();
    virtual void Lot004();
    virtual void Lot005();
    virtual void Lot006();
    virtual void Lot007();
    virtual void Lot008();
    virtual void Lot009();
    virtual void Lot010();
    virtual void Lot011();
    virtual void Lot012();
    virtual void Lot013();
    virtual void Lot014();
    virtual void Lot015();
    virtual void Lot016();
    virtual void Lot017();
    virtual int GetValue();  // guess
};

class cITSNeighborhoodRecord : public cIGZUnknown {  // guess
public:
    virtual void Record003();
    virtual void Record004();
    virtual void Record005();
    virtual void Record006();
    virtual void Record007();
    virtual void Record008();
    virtual cITSNeighborhoodLot* GetLot();  // guess
};

class cITSNeighborhoodManager : public cIGZUnknown {  // guess
public:
    virtual void Manager003();
    virtual void Manager004();
    virtual void Manager005();
    virtual void Manager006();
    virtual void Manager007();
    virtual void Manager008();
    virtual void Manager009();
    virtual void Manager010();
    virtual void Manager011();
    virtual void Manager012();
    virtual void Manager013();
    virtual void Manager014();
    virtual void Manager015();
    virtual void Manager016();
    virtual void Manager017();
    virtual void Manager018();
    virtual void Manager019();
    virtual void Manager020();
    virtual void Manager021();
    virtual void Manager022();
    virtual void Manager023();
    virtual void Manager024();
    virtual void Manager025();
    virtual void Manager026();
    virtual void Manager027();
    virtual void Manager028();
    virtual void Manager029();
    virtual void Manager030();
    virtual void Manager031();
    virtual void Manager032();
    virtual void Manager033();
    virtual void Manager034();
    virtual void Manager035();
    virtual void Manager036();
    virtual cTSInventory* GetCart(uint16 id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System003();
    virtual void System004();
    virtual void System005();
    virtual cITSNeighborhoodManager* GetManager();  // guess
    virtual void System007();
    virtual void System008();
    virtual void System009();
    virtual void System010();
    virtual void System011();
    virtual void System012();
    virtual void System013();
    virtual void System014();
    virtual void System015();
    virtual void System016();
    virtual void System017();
    virtual void System018();
    virtual void System019();
    virtual void System020();
    virtual void System021();
    virtual void System022();
    virtual cITSNeighborhoodRecord* GetCurrent();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSGlobalsState : public cIGZUnknown {  // guess
public:
    virtual void State003();
    virtual void State004();
    virtual void State005();
    virtual void State006();
    virtual void State007();
    virtual void State008();
    virtual void State009();
    virtual void State010();
    virtual void State011();
    virtual void State012();
    virtual void State013();
    virtual void State014();
    virtual void State015();
    virtual void State016();
    virtual void State017();
    virtual int GetMode();  // guess
};

class cITSGlobals : public cIGZUnknown {  // guess
public:
    virtual void Global003();
    virtual void Global004();
    virtual void Global005();
    virtual cITSGlobalsState* GetState();  // guess
};

cITSGlobals* GetTSGlobals();

extern const uint32 kPersonEventType;          // guess
extern const uint32 kPersonFallbackEventType;  // guess

class cTSPersonList : public cIGZUnknown {  // guess
public:
    virtual void List003();
    virtual void List004();
    virtual void List005();
    virtual void List006();
    virtual void List007();
    virtual void List008();
    virtual void List009();
    virtual void List010();
    virtual void List011();
    virtual void List012();
    virtual void List013();
    virtual void List014();
    virtual void List015();
    virtual void List016();
    virtual void List017();
    virtual void List018();
    virtual void List019();
    virtual void List020();
    virtual void List021();
    virtual void List022();
    virtual void List023();
    virtual void List024();
    virtual void List025();
    virtual void List026();
    virtual void List027();
    virtual void List028();
    virtual void List029();
    virtual void List030();
    virtual void List031();
    virtual void List032();
    virtual void List033();
    virtual void List034();
    virtual void List035();
    virtual void List036();
    virtual void List037();
    virtual void List038();
    virtual void List039();
    virtual void List040();
    virtual void List041();
    virtual void List042();
    virtual void List043();
    virtual void List044();
    virtual const std::vector<cITSPerson*>& GetPeople();  // guess
    virtual void List046();
    virtual void List047();
    virtual void List048();
    virtual void List049();
    virtual void List050();
    virtual void List051();
    virtual void List052();
    virtual cTSRoomFinder* GetRoomFinder();  // guess
};

// Interface of cTSPerson at offset 752.
class cITSPerson : public cIGZSerializable {
public:
    virtual void Person006();
    virtual cTSHeadingSource* Slot007();  // guess
    virtual cITSObject* GetITSObject();  // guess
    virtual void Person009();
    virtual short GetPersonData(int index, bool flag);  // guess
    virtual void SetPersonData(int index, short value, bool flag);
    virtual void Person012();
    virtual void Person013();
    virtual void Person014();
    virtual float& GetMotiveRef(int motive);  // guess
    virtual float& GetOldMotiveRef(int motive);  // guess
    virtual void Person017();
    virtual void Person018();
    virtual int Method19();  // guess
    virtual void Person020();
    virtual void Person021();
    virtual void Person022();
    virtual void Person023();
    virtual void Person024();
    virtual bool GetNextClosePerson(short* id, float* distance, float* angle);  // guess
    virtual void Person026();
    virtual void Person027();
    virtual void Person028();
    virtual void Person029();
    virtual void Person030();
    virtual void Person031();
    virtual void Person032();
    virtual void Person033();
    virtual void Person034();
    virtual void Person035();
    virtual void Person036();
    virtual bool IsMale();  // guess
    virtual bool IsHuman();  // guess
    virtual void Person039();
    virtual void Person040();
    virtual void Person041();
    virtual void Person042();
    virtual void Person043();
    virtual void Person044();
    virtual void Person045();
    virtual void Person046();
    virtual void Person047();
    virtual void Person048();
    virtual void Person049();
    virtual short Method50();  // guess
    virtual void Person051();
    virtual void Person052();
    virtual void Person053();
    virtual void Person054();
    virtual bool Method55();  // guess
    virtual bool Method56();  // guess
    virtual short GetNeighborID();  // guess
    virtual void Person058();
    virtual void Person059();
    virtual void Person060();
    virtual void Person061();
    virtual short GetJobConstant(uint32 id);  // guess
    virtual short Method63();  // guess
    virtual short Method64();  // guess
    virtual void Person065();
    virtual void Person066();
    virtual short Method67();  // guess
    virtual cTSPersonObject* Method68();  // guess
    virtual const char* Method69();  // guess
    virtual const char* Method70();  // guess
    virtual void Person071();
    virtual void Person072();
    virtual void Person073();
    virtual void Person074();
    virtual void Person075();
    virtual void Person076();
    virtual void Person077();
    virtual void Person078();
    virtual void Person079();
    virtual void Person080();
    virtual const char* Method81();  // guess
    virtual void Person082();
    virtual void Person083();
    virtual short Method84();  // guess
    virtual short Method85();  // guess
    virtual cTSPersonObject* Method86();  // guess
    virtual bool Method87(cIGZString& out);  // guess
    virtual bool Method88(cIGZString& out);  // guess
    virtual bool Method89(cIGZString& out);  // guess
    virtual bool Method90(cIGZString& out);  // guess
    virtual bool Method91(cIGZString& out);  // guess
    virtual short Method92();  // guess
    virtual short Method93();  // guess
    virtual short GetCollegeYear();  // guess
    virtual short GetCollegeSemester();  // guess
    virtual void Person096();
    virtual bool Method97(cIGZString& out);  // guess
    virtual cTSPersonObject* Method98();  // guess
    virtual bool GetCollegeGPA(float low, float high, float middle, short* out);  // guess
    virtual short Method100();  // guess
    virtual short Method101();  // guess
    virtual short Method102();  // guess
    virtual short Method103();  // guess
    virtual short Method104();  // guess
    virtual short Method105(short id);  // guess
    virtual short GetCollegeFlags();  // guess
    virtual short Method107();  // guess
    virtual short Method108();  // guess
    virtual short Method109();  // guess
    virtual short GetCollegeHonorsLevel();  // guess
    virtual short Method111();  // guess
    virtual short Method112();  // guess
    virtual short Method113();  // guess
    virtual int Method114();  // guess
    virtual int Method115();  // guess
    virtual short GetOtherObjectID();  // guess
    virtual short Method117();  // guess
    virtual short Method118();  // guess
    virtual void SetOtherObjectID(short id);  // guess
    virtual void Method120(short id);  // guess
    virtual void Method121(short id);  // guess
    virtual void Person122();
    virtual bool Method123(int index);  // guess
    virtual bool Method124(int index);  // guess
    virtual bool CanCancelAction(int index);  // guess
    virtual short CountActions();  // guess
    virtual short CountSubActions();  // guess
    virtual bool Method128(int priority);  // guess
    virtual cTSInteraction* GetIndAction(int index);  // guess
    virtual cTSInteraction* GetIndSubAction(int index);  // guess
    virtual cTSInteraction* Method131();  // guess
    virtual cTSInteraction* Method132();  // guess
    virtual cTSInteraction* Method133();  // guess
    virtual int CountObjectReferences();  // guess
    virtual int GetObjectReference(int index);  // guess
    virtual short GetObjectReferenceFrame(int index);  // guess
    virtual bool HasObjectReference(short id);  // guess
    virtual bool ShouldInterrupt();  // guess
    virtual bool GetInterruptBlockingPrimitive();  // guess
    virtual void SetInterruptBlockingPrimitive(bool blocking);  // guess
    virtual void InterruptDecision(bool flag);  // guess
    virtual cITSObject* GetControllingObject();  // guess
    virtual void GetMemoryInfo(tMemoryInfos& out);  // guess
    virtual void Person144();  // guess
    virtual cTSInventory* MyInventory();  // guess
    virtual void Person146();  // guess
    virtual void GetLastFBAIconData(long* a, long* b, long* c);  // guess
    virtual short* GetLastFBAStackVars();  // guess
    virtual void Method149(uint32 value);  // guess
    virtual bool GetAccessibleRooms(tRoomSet& rooms, uint32 mask);  // guess
    virtual void SetReachObjectID(short id);  // guess
    virtual void SetReachSurfaceObjectID(short id);  // guess
    virtual void Method153(uint32 id);  // guess
    virtual int Method154(uint32 id);  // guess
    virtual int CreateObjectFromPersonalInventoryItem(long id);  // guess
    virtual int CreateObjectFromShoppingCartItem(long id);  // guess
    virtual bool Method157(uint32 id, uint32 arg);  // guess
    virtual bool Method158(uint32 id);  // guess
    virtual void PersonalTimeMinutePassed();  // guess
    virtual void PersonalTimeHourPassed();  // guess
    virtual bool Method161(int a);  // guess
    virtual void Method162(int a, int b, int c);  // guess
    virtual bool Method163(int a);  // guess
    virtual bool Method164();  // guess
    virtual void Method165();  // guess
    virtual void ApplyAgeGrowth();  // guess
    virtual void UnlockVacationCollectible(uint32 index);           // guess
    virtual bool IsVacationCollectibleUnlocked(uint32 index);       // guess
    virtual void ClearVacationCollectibleUnlock(uint32 index);      // guess
    virtual void Method170();  // guess
    virtual void SetVacationUnlocks(int type, uint32 mask);         // guess
};

struct cTSObjectReference {  // guess
    cTSObjectReference() : mObject(0), mFrame(0), mbUnknown0a(false) {}
    virtual void Write(cIGZOStream& stream);
    virtual void Read(cIGZIStream& stream);

    cITSObject* mObject;
    short mFrame;
    bool mbUnknown0a;
};

struct cTSPersonRecord {  // guess
    cTSPersonRecord() {
        for (int i = 0; i < 3; i++) mUnknown04[i] = 0;
    }
    virtual void Write(cIGZOStream& stream);
    virtual void Read(cIGZIStream& stream);

    int mUnknown04[3];
};

inline cITSObject* cTSObjectModule::GetObject(int id) {
    if (id > 0 && id <= mObjects.size()) {
        cTSObject* object = mObjects[id - 1];
        if (object) return object->GetInterface();
    }
    return 0;
}

class cTSMultiTileObject : public cIGZUnknown {  // guess
public:
    virtual void Tile003();
    virtual void Tile004();
    virtual void Tile005();
    virtual void Tile006();
    virtual void Tile007();
    virtual void Tile008();
    virtual void Tile009();
    virtual void Tile010();
    virtual cITSObject* GetMainObject();  // guess
};

class cIGZCatalogItem : public cIGZUnknown {
public:
    virtual void Item03();
    virtual void Item04();
    virtual void Item05();
    virtual cTSMultiTileObject* GetResource();  // guess
};

class cTSPersonSkill : public cIGZUnknown {  // guess
public:
    virtual void Skill003();
    virtual void Skill004();
    virtual void Skill005();
    virtual void Skill006();
    virtual void Skill007();
    virtual void Skill008();
    virtual void Skill009();
    virtual void Skill010();
    virtual void Skill011();
    virtual void Skill012();
    virtual void SetInteractionObject(short id);  // guess
};

// Interaction to continue after the lot is loaded.
struct cTSInteractionData {  // guess
    short mObjectID;
    short mAction;
    float mTime;
    int mUnknown08;
    int mUnknown0c;
    short mUnknown10;
    short mUnknown12;
    short mParams[8];
    char mUnknown24[0xc];
    cRZString mName;
};

struct cTSInteractionRecord {  // guess
    short mObjectID;
    short mAction;
    long mTime;
    cRZString mName;
};

typedef std::set<short, std::less<short>, cRZAllocator<short> > tPeopleSet;
typedef std::deque<cAutoRef<cTSInteraction> > tInteractionQueue;

class cTSPerson : public cTSObject, public cITSPerson {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual bool GetNextClosePerson(short* id, float* distance, float* angle);
    virtual short Method64();
    virtual const char* Method69();
    virtual const char* Method70();
    virtual const char* Method81();
    virtual short Method84();
    virtual short Method85();
    virtual cTSPersonObject* Method86();
    virtual bool Method87(cIGZString& out);
    virtual bool Method88(cIGZString& out);
    virtual bool Method89(cIGZString& out);
    virtual bool Method90(cIGZString& out);
    virtual bool Method91(cIGZString& out);
    virtual short Method92();
    virtual short Method93();
    virtual short GetCollegeYear();
    virtual short GetCollegeSemester();
    virtual bool Method97(cIGZString& out);
    virtual cTSPersonObject* Method98();
    virtual short Method100();
    virtual short Method101();
    virtual short Method102();
    virtual short Method103();
    virtual short Method104();
    virtual short Method105(short id);
    virtual short GetCollegeFlags();
    virtual short Method107();
    virtual short Method108();
    virtual short Method109();
    virtual short GetCollegeHonorsLevel();
    virtual short Method111();
    virtual short Method112();
    virtual short Method113();
    virtual int Method114();
    virtual int Method115();
    virtual short GetOtherObjectID();
    virtual short Method117();
    virtual short Method118();
    virtual void SetOtherObjectID(short id);
    virtual void Method120(short id);
    virtual void Method121(short id);
    virtual bool Method124(int index);
    virtual short CountActions();
    virtual short CountSubActions();
    virtual bool Method128(int priority);
    virtual cTSInteraction* GetIndAction(int index);
    virtual cTSInteraction* GetIndSubAction(int index);
    virtual cTSInteraction* Method131();
    virtual cTSInteraction* Method132();
    virtual cTSInteraction* Method133();
    virtual int CountObjectReferences();
    virtual int GetObjectReference(int index);
    virtual short GetObjectReferenceFrame(int index);
    virtual int Method19();
    virtual short GetJobConstant(uint32 id);
    virtual bool HasObjectReference(short id);
    virtual bool ShouldInterrupt();
    virtual bool GetInterruptBlockingPrimitive();
    virtual void SetInterruptBlockingPrimitive(bool blocking);
    virtual void InterruptDecision(bool flag);
    virtual cITSObject* GetControllingObject();
    virtual void GetMemoryInfo(tMemoryInfos& out);
    virtual cTSInventory* MyInventory();
    virtual void GetLastFBAIconData(long* a, long* b, long* c);
    virtual short* GetLastFBAStackVars();
    virtual void Method149(uint32 value);
    virtual bool GetAccessibleRooms(tRoomSet& rooms, uint32 mask);
    virtual void SetReachObjectID(short id);
    virtual void SetReachSurfaceObjectID(short id);
    virtual void Method153(uint32 id);
    virtual int Method154(uint32 id);
    virtual int CreateObjectFromPersonalInventoryItem(long id);
    virtual int CreateObjectFromShoppingCartItem(long id);
    virtual bool Method157(uint32 id, uint32 arg);
    virtual bool Method158(uint32 id);
    virtual void PersonalTimeMinutePassed();
    virtual void PersonalTimeHourPassed();
    virtual bool Method161(int a);
    virtual void Method162(int a, int b, int c);
    virtual bool Method163(int a);
    virtual bool Method164();
    virtual void ApplyAgeGrowth();
    virtual void UnlockVacationCollectible(uint32 index);
    virtual bool IsVacationCollectibleUnlocked(uint32 index);
    virtual void ClearVacationCollectibleUnlock(uint32 index);
    virtual void SetVacationUnlocks(int type, uint32 mask);
    virtual bool CanCancelAction(int index);

    void UpdateMemories(bool a, bool b);  // guess
    void ApplyGrowth(float amount);  // guess
    virtual void OnClosePeopleListChanged(short id, bool added, bool changedRoom);
    virtual void OnVisiblePeopleListChanged(short id, bool added, bool changedRoom);  // guess

    void ReadSkills(cIGZIStream& stream);  // guess
    void UpdateClosePeopleList();
    void UpdateVisiblePeopleList();
    int SetInteractionData();
    short Method101a(int id);                         // guess
    short GetCollegeConstant(uint32 id, long index);      // guess

    char mUnknown2f4[0x10];
    long mTime;                  // 304, guess
    int mUnknown308;
    bool mbUnknown30c;
    char mUnknown30d[0x273];
    std::vector<cTSInteractionRecord> mHistory;  // 580, guess
    char mUnknown58c[8];
    tInteractionQueue mActions;          // 594, guess
    tInteractionQueue mSubActions;       // 5a8, guess
    cAutoRef<cTSInteraction> mUnknown5bc;
    cAutoRef<cTSInteraction> mUnknown5c0;
    cAutoRef<cTSInteraction> mUnknown5c4;
    tInteractionQueue mUnknown5c8;
    bool mbInterruptBlocking;  // 5dc, guess
    std::vector<cTSObjectReference> mReferences;  // 5e0, guess
    std::vector<cTSPersonRecord> mRecords;        // 5ec, guess
    char mUnknown5f8[0x20];
    short mUnknown618;
    short mUnknown61a;
    tPeopleSet mClosePeople;  // 61c, guess
    tPeopleSet mVisiblePeople;  // 624, guess
    bool mbNotifyClosePeople;      // 62c, guess
    bool mbNotifyVisiblePeople;    // 62d, guess
    char mUnknown62e[0x18];
    short mPersonData[0xe7];  // 646, guess
    char mUnknown814[4];
    cTSPersonSkill* mUnknown818;
    char mUnknown81c[0x4c];
    cTSInteractionData* mInteractionData;  // 868, guess
    char mUnknown86c[0x36];
    short mOtherObjectID;     // 8a2, guess
    short mUnknown8a4;
    short mUnknown8a6;
    char mUnknown8a8[4];
    tMemoryInfos mMemories;  // 8ac, guess
    cRZString mUnknown8b8;
    int mUnknown8d8;
    int mUnknown8dc;
    int mUnknown8e0;
    short mUnknown8e4[8];
    short mUnknown8f4;
    short mUnknown8f6;
    short mUnknown8f8;
    short mUnknown8fa;
    int mUnknown8fc;
    cTSAttributeWriter* mAttributeWriter;  // 900, guess
    uint32 mVacationUnlocks;   // guess
    uint32 mVacationUnlocks2;  // guess
};

// Not matching yet
int cTSPerson::Method19() {
    short age = mPersonData[58];
    switch (mPersonData[186]) {
    case 0:
        if (age > 0x32) return 4;
        if (age > 0x12) return mPersonData[175] != 0 ? 0xe : 0;
        if (age > 0xf) return 3;
        if (age > 2) return 1;
        return age > 1 ? 2 : 0xd;
    case 1:
        if (age > 0x32) return 6;
        if (age > 0x12) return 5;
        return 0xb;
    case 2:
        if (age > 0x32) return 8;
        return age <= 0x12 ? 0xb : 7;
    case 3:
        if (age > 0x32) return 0xa;
        return age > 0x12 ? 9 : 0xc;
    }
    return 0;
}

short cTSPerson::GetJobConstant(uint32 id) {
    int guid = (GetPersonData(0x5a, true) << 16) | (uint16)GetPersonData(0x59, true);
    if (guid) {
        cTSPersonObject* object = mContext->GetCatalog()->Find(guid);
        if (object) {
            cTSOutRef<cTSJobData> data;
            cTSJobProvider* provider = object->GetProvider();
            provider->Find(id, 0x5b267c89, data.AsOut());
            if (data) return data->GetValue(GetPersonData(0x39, true) + 1);
        }
    }
    return 0;
}

bool cTSPerson::HasObjectReference(short id) {
    std::vector<cTSObjectReference>::iterator it = mReferences.begin(), end = mReferences.end();
    for (; it != end; ++it) {
        if (it->mObject->GetID() == id) return true;
    }
    return false;
}

// Not matching yet
bool cTSPerson::ShouldInterrupt() {
    if (GetPersonData(0x47, true)) return false;
    bool interrupt = false;
    if (mUnknown5c4 && mUnknown5c4->IsUrgent()) return true;
    if (!mActions.empty()) interrupt = mActions.front()->GetPriority() > GetPersonData(0x21, true);
    if (mUnknown5bc && mUnknown5bc->IsUrgent()) interrupt = true;
    return interrupt;
}

bool cTSPerson::GetInterruptBlockingPrimitive() { return mbInterruptBlocking; }

void cTSPerson::SetInterruptBlockingPrimitive(bool blocking) { mbInterruptBlocking = blocking; }

void cTSPerson::InterruptDecision(bool flag) {
    SetInterruptBlockingPrimitive(false);
    cTSInteraction* interaction = Method132();
    if (!interaction) return;
    cITSObject* target = interaction->GetTarget();
    if (target && flag && target != this) {
        cTSOutRef<cITSPerson> person;
        target->QueryInterface(0x5a69d3d5, (void**)person.AsOut());
        if (person) {
            person->InterruptDecision(false);
            if (person->GetInterruptBlockingPrimitive()) {
                SetInterruptBlockingPrimitive(true);
                return;
            }
        }
    }
    cTSInteraction* action = GetIndAction(0);
    if (!action) {
        if (interaction->IsUrgent()) SetInterruptBlockingPrimitive(true);
    } else {
        if (action->GetPriority() > 0x32 && interaction->GetPriority() <= 0x32) SetInterruptBlockingPrimitive(true);
    }
}

cITSObject* cTSPerson::GetControllingObject() {
    int count = mReferences.size();
    if (count > 0) return mReferences[count - 1].mObject;
    return this;
}

// Not matching yet
void cTSPerson::GetMemoryInfo(tMemoryInfos& out) {
    UpdateMemories(false, false);
    out.resize(mMemories.size());
    std::copy(mMemories.begin(), mMemories.end(), out.begin());
}

void cTSPerson::GetLastFBAIconData(long* a, long* b, long* c) {
    *a = mUnknown8d8;
    *b = mUnknown8dc;
    *c = mUnknown8e0;
}

short* cTSPerson::GetLastFBAStackVars() { return mUnknown8e4; }

void cTSPerson::Method149(uint32 value) {
    cTSOutRef<cTSVirtualBaseObject> object;
    if (QueryObject(0xbc66baec, 0x3c66baf1, (void**)&object.mPtr)) object->Method23(value);
}

// Not matching yet
bool cTSPerson::GetAccessibleRooms(tRoomSet& rooms, uint32 mask) {
    rooms.clear();
    if (GetPersonList()) {
        cTSRoomFinder* finder = GetPersonList()->GetRoomFinder();
        if (finder) finder->FindRooms(this, mask, rooms);
    }
    return true;
}

void cTSPerson::SetReachObjectID(short id) {
    mUnknown8f8 = id;
    mPersonData[178] = id;
}

void cTSPerson::SetReachSurfaceObjectID(short id) {
    mUnknown8f6 = id;
    mPersonData[176] = id;
}

// Not matching yet
void cTSPerson::Method153(uint32 id) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    uint32 type = kPersonEventType;
    short params[8] = {GetNeighborID()};
    if (!catalog->Method86(id, type, params, false)) return;
    uint32 fallbackType = kPersonFallbackEventType;
    short fallback[8] = {GetNeighborID()};
    catalog->Method86(id, fallbackType, fallback, false);
}

int cTSPerson::Method154(uint32 id) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    uint32 guid = GetObject()->GetSelector()->GetGUID();
    return catalog->Method87(id, guid, 0, 0);
}

int cTSPerson::CreateObjectFromPersonalInventoryItem(long id) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    uint32 guid = GetObject()->GetSelector()->GetGUID();
    uint16 index = 0;
    cTSInventory* inventory = MyInventory();
    if (inventory) {
        tInventoryItems::iterator it = inventory->Begin();
        tInventoryItems::iterator end = inventory->End();
        for (uint16 i = 1; it != end; ++it, ++i) {
            cAutoRef<cTSInventoryItem> item = *it;
            if (item && item->GetID() == id) {
                index = i;
                break;
            }
        }
    }
    short params[4] = {1, 3, GetNeighborID(), (short)index};
    return catalog->Method88(id, guid, 0, params);
}

// Not matching yet
int cTSPerson::CreateObjectFromShoppingCartItem(long id) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system && system->GetCurrent() && system->GetManager()) {
        int lot = system->GetCurrent()->GetLot()->GetValue();
        cTSInventory* cart = system->GetManager()->GetCart(lot);
        if (cart) {
            uint32 guid = cart->GetGUID();
            uint16 index = 0;
            tInventoryItems::iterator it = cart->Begin();
            tInventoryItems::iterator end = cart->End();
            for (uint16 i = 1; it != end; ++it, ++i) {
                cAutoRef<cTSInventoryItem> item = *it;
                if (item && item->GetID() == id) {
                    index = i;
                    break;
                }
            }
            short params[4] = {1, 1, (short)lot, (short)index};
            return catalog->Method88(id, guid, 0, params);
        }
    }
    return 0;
}

bool cTSPerson::Method157(uint32 id, uint32 arg) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    uint32 guid = GetObject()->GetSelector()->GetGUID();
    return catalog->Method89(id, arg, guid, 0);
}

bool cTSPerson::Method158(uint32 id) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    uint32 guid = GetObject()->GetSelector()->GetGUID();
    return catalog->Method90(id, guid, 0);
}

void cTSPerson::PersonalTimeMinutePassed() {
    short value = GetPersonData(0xbd, true);
    if (value > 0) SetPersonData(0xbd, value - 1, true);
}

void cTSPerson::PersonalTimeHourPassed() {
    if (GetTSGlobals()->GetState()->GetMode() == 2) {
        short value = GetPersonData(0xac, true);
        if (value > -10) SetPersonData(0xac, value - 1, true);
    }
}

bool cTSPerson::Method161(int a) { return mAttributeWriter->Method161(a); }

void cTSPerson::Method162(int a, int b, int c) { mAttributeWriter->Run(a, b, c); }

bool cTSPerson::Method163(int a) { return mAttributeWriter->Method163(a); }

bool cTSPerson::Method164() { return mAttributeWriter->Method164(); }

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

class cRZAllocString : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZAllocString(const char* text);
};

// Service that reports whether a named game feature is allowed.
class cITSFeatureService : public cIGZUnknown {  // guess
public:
    virtual void Feature03();
    virtual void Feature04();
    virtual void Feature05();
    virtual void Feature06();
    virtual void Feature07();
    virtual void Feature08();
    virtual void QueryFeature(const cRZAllocString& name, cITSProperty& value);  // guess
};

struct cFeatureServiceRef : public cServiceRef {  // guess
    cFeatureServiceRef() {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xac1887e, 0x4bb0d269, &mPtr);
    }
    ~cFeatureServiceRef() { Release(); }
};

// Not matching yet
bool cTSPerson::CanCancelAction(int index) {
    if (IsHuman() && !Method55() && !Method56()) return true;
    bool result = false;
    cFeatureServiceRef service;
    if (service.mPtr) {
        cVariantBool value;
        cRZAllocString name("petActionCancel");
        static_cast<cITSFeatureService*>((cIGZUnknown*)service.mPtr)->QueryFeature(name, value);
        result = value.mValue;
    }
    return result;
}

void cTSPerson::ApplyAgeGrowth() {
    short growth = GetPersonData(0xba, true);
    if (growth) {
        short age = GetPersonData(0x3a, true);
        if (age <= 1) {
            switch (growth) {
            case 1:
            case 2:
            case 3:
                ApplyGrowth(0.07089f);
                break;
            }
        } else if (age <= 0x33) {
            switch (growth) {
            case 1:
                ApplyGrowth(0.38f);
                break;
            case 2:
            case 3:
                ApplyGrowth(0.184f);
                break;
            }
        }
    }
}

void cTSPerson::UnlockVacationCollectible(uint32 index) {
    if (index < 32)
        mVacationUnlocks |= 1 << index;
    else
        mVacationUnlocks2 |= 1 << (index - 32);
}

bool cTSPerson::IsVacationCollectibleUnlocked(uint32 index) {
    if (index < 32) return (mVacationUnlocks & (1 << index)) != 0;
    return (mVacationUnlocks2 & (1 << (index - 32))) != 0;
}

void cTSPerson::ClearVacationCollectibleUnlock(uint32 index) {
    mVacationUnlocks = 0;
    mVacationUnlocks2 = 0;
}

void cTSPerson::SetVacationUnlocks(int type, uint32 mask) {
    if (type == 1)
        mVacationUnlocks = mask;
    else if (type == 2)
        mVacationUnlocks2 = mask;
}
