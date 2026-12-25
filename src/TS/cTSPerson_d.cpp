#include <cmath>
#include <cstring>
#include <deque>
#include <set>
#include <vector>

#include "cRZString.h"

class cTSPersonObject;
class cTSObj067;
class cITSPerson;
class cTSInteraction;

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

class cTSObj067 {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual int V11();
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
    virtual cTSObj067* Object067();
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
    virtual void Interaction053();
    virtual void Interaction054();
    virtual void Interaction055();
    virtual void Interaction056();
    virtual void Interaction057();
    virtual void Interaction058();
    virtual void Interaction059();
    virtual void Interaction060();
    virtual void Interaction061();
    virtual void Interaction062();
    virtual void Interaction063();
    virtual void Interaction064();
    virtual void Interaction065();
    virtual void Interaction066();
    virtual void Interaction067(cITSPerson* person);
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

class cTSRefIface;

class cITSObject : public cIGZSerializable {
public:
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual void Object009();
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
    virtual void Object062(cTSRefIface* iface, int value);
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
    virtual short Object131();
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
    virtual unsigned short Object165();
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
    virtual bool Catalog086(int a, int b, void* data, int d);
    virtual void Catalog087();
    virtual void Catalog088(int id, int value, int zero, void* data);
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
    virtual void List028(cITSPerson*** out);
    virtual void List029(cITSPerson*** out);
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
    virtual void Person019();
    virtual void Person020();
    virtual void Person021();
    virtual void Person022();
    virtual void Person023();
    virtual void Person024();
    virtual bool GetNextClosePerson(short* id, float* distance, float* angle);  // guess
    virtual void Person026();
    virtual int Person027();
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
    virtual void Person062();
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
    virtual void Person137();
    virtual void Person138();
    virtual void Person139();
    virtual void Person140();
    virtual void Person141();
    virtual void Person142();
    virtual void Person143();
    virtual void Person144();
    virtual cTSPersonList* Person145();
    virtual void Person146(int id);
    virtual bool Person147(int arg);
};

struct cTSObjectReference {  // guess
    cTSObjectReference() : mObject(0), mFrame(0), mbUnknown0a(false) {}
    virtual void Write(cIGZOStream& stream);
    virtual void Read(cIGZIStream& stream);

    int mObject;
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
    cTSPerson();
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
    virtual void Person146(int id);
    virtual bool Person147(int arg);

    virtual void OnClosePeopleListChanged(short id, bool added, bool changedRoom);
    virtual void OnVisiblePeopleListChanged(short id, bool added, bool changedRoom);  // guess

    void ReadSkills(cIGZIStream& stream);  // guess
    void UpdateClosePeopleList();
    void UpdateVisiblePeopleList();
    int SetInteractionData();
    short Method101a(int id);                         // guess
    short GetCollegeConstant(uint32 id, long index);      // guess
    short GetVariant(int id);  // guess
    void Person148();  // guess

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
    int mUnknown5dc;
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
    char mUnknown8a8[0x10];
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
    int mUnknown900;
    int mUnknown904;
    int mUnknown908;
};

// guess: stands in for the constructor, so the vtable is emitted here
// Not matching yet
cTSPerson::cTSPerson() {}

bool cTSPerson::Write(cIGZOStream& stream) {
    cTSObject::Write(stream);
    stream.WriteInt(0xdeadbeef);
    stream.WriteInt(2);
    for (int i = 0; i < 16; i++) {
        float motive = GetMotiveRef(i);
        stream.WriteFloat(motive);
    }
    for (int i = 0; i < 16; i++) {
        float motive = GetOldMotiveRef(i);
        stream.WriteFloat(motive);
    }
    for (int i = 0; i < 0xe7; i++) {
        short data = GetPersonData(i, true);
        stream.WriteShort(data);
    }
    stream.WriteInt(0);
    mUnknown5bc->Write(stream);
    mUnknown5c0->Write(stream);
    int count = mActions.size();
    stream.WriteInt(count);
    for (int i = 0; i < count; i++) mActions[i]->Write(stream);
    count = mReferences.size();
    stream.WriteInt(count);
    for (int i = 0; i < count; i++) mReferences[i].Write(stream);
    count = mRecords.size();
    stream.WriteInt(count);
    for (int i = 0; i < count; i++) mRecords[i].Write(stream);
    stream.WriteWord(mUnknown618);
    stream.WriteWord(mUnknown61a);
    if (mUnknown5c4) {
        stream.WriteInt(1);
        mUnknown5c4->Write(stream);
    } else {
        stream.WriteInt(0);
    }
    count = mSubActions.size();
    stream.WriteInt(count);
    for (int i = 0; i < count; i++) mSubActions[i]->Write(stream);
    stream.WriteString(mUnknown8b8);
    stream.WriteInt(mUnknown8d8);
    stream.WriteInt(mUnknown8dc);
    stream.WriteInt(mUnknown8e0);
    for (int i = 0; i < 8; i++) stream.WriteShort(mUnknown8e4[i]);
    stream.WriteInt(mUnknown8fc);
    count = mUnknown5c8.size();
    stream.WriteInt(count);
    for (int i = 0; i < count; i++) mUnknown5c8[i]->Write(stream);
    stream.WriteLong(mUnknown904);
    stream.WriteLong(mUnknown908);
    return !stream.HasError();
}

// Not matching yet
bool cTSPerson::Read(cIGZIStream& stream) {
    cTSObject::Read(stream);
    uint32 version = stream.GetVersionInfo()->GetVersion();
    if (version <= 10) {
        float unused;
        for (int i = 0; i < 28; i++) stream.ReadFloat(unused);
    }
    if (version >= 3) ReadSkills(stream);
    if (version >= 4) {
        for (int i = 0; i < 16; i++) stream.ReadFloat(GetMotiveRef(i));
    }
    if (version >= 8) {
        for (int i = 0; i < 16; i++) stream.ReadFloat(GetOldMotiveRef(i));
    } else {
        for (int i = 0; i < 16; i++) GetOldMotiveRef(i) = 0.0f;
    }
    if (version > 10) {
        uint32 count;
        if (version >= 0xd8) count = 0xe7;
        else if (version >= 0xd5) count = 0xe6;
        else if (version >= 0xd3) count = 0xe5;
        else if (version >= 0xd2) count = 0xe4;
        else if (version >= 0xd1) count = 0xe2;
        else if (version >= 0xd0) count = 0xdb;
        else if (version >= 0xcf) count = 0xd8;
        else if (version >= 0xce) count = 0xcc;
        else if (version >= 0xcc) count = 0xc9;
        else if (version >= 0xc7) count = 0xc8;
        else if (version >= 0xc3) count = 0xc7;
        else if (version >= 0xbd) count = 0xc3;
        else if (version >= 0xbc) count = 0xc2;
        else if (version >= 0xba) count = 0xc1;
        else if (version >= 0xb9) count = 0xc0;
        else if (version >= 0xb8) count = 0xbd;
        else if (version >= 0xb7) count = 0xba;
        else if (version >= 0xb3) count = 0xb4;
        else if (version >= 0xb0) count = 0xb3;
        else if (version >= 0xae) count = 0xb2;
        else if (version >= 0xa8) count = 0xaa;
        else if (version >= 0xa2) count = 0xa7;
        else if (version >= 0xa0) count = 0xa6;
        else if (version >= 0x9f) count = 0xa5;
        else if (version >= 0x9c) count = 0xa3;
        else if (version >= 0x9a) count = 0xa2;
        else if (version >= 0x99) count = 0xa1;
        else if (version >= 0x97) count = 0x9e;
        else if (version >= 0x8b) count = 0x9d;
        else if (version >= 0x8a) count = 0x90;
        else if (version >= 0x88) count = 0x7c;
        else if (version >= 0x85) count = 0x7b;
        else if (version >= 0x83) count = 0x7a;
        else if (version >= 0x82) count = 0x79;
        else if (version >= 0x80) count = 0x77;
        else if (version >= 0x7f) count = 0x76;
        else if (version >= 0x7d) count = 0x70;
        else if (version >= 0x7c) count = 0x6f;
        else if (version >= 0x7b) count = 0x6b;
        else if (version >= 0x78) count = 0x68;
        else if (version >= 0x77) count = 0x66;
        else if (version >= 0x75) count = 0x5c;
        else if (version >= 0x73) count = 0x5b;
        else if (version >= 0x6e) count = 0x59;
        else if (version >= 0x6d) count = 0x58;
        else if (version >= 0x6c) count = 0x53;
        else if (version >= 0x6a) count = 0x51;
        else if (version >= 0x29) count = 0x50;
        else count = 0x40;
        uint32 i;
        for (i = 0; i < count; i++) {
            short data;
            stream.ReadShort(data);
            SetPersonData(i, data, true);
        }
        for (; i < 0xe7; i++) SetPersonData(i, 0, true);
        mUnknown8f6 = mPersonData[0xb0];
        mUnknown8f8 = mPersonData[0xb2];
        if (!GetPersonData(0x5d, true) &&
            !GetPersonData(0x65, true) &&
            !GetPersonData(0x5e, true) &&
            !GetPersonData(0x5f, true) &&
            !GetPersonData(0x62, true) &&
            !GetPersonData(0x63, true) &&
            !GetPersonData(0x61, true) &&
            !GetPersonData(0x60, true) &&
            !GetPersonData(0x64, true) &&
            !GetPersonData(0x6a, true)) {
            SetPersonData(0x5d, -400, true);
            SetPersonData(0x5f, -200, true);
            SetPersonData(0x60, -200, true);
            SetPersonData(0x61, -100, true);
            SetPersonData(0x65, -100, true);
            SetPersonData(0x62, -50, true);
            SetPersonData(0x63, -100, true);
            SetPersonData(0x5e, -30, true);
            SetPersonData(0x64, -30, true);
            SetPersonData(0x6a, -30, true);
        }
    }
    if (version >= 13) {
        int unused;
        stream.ReadInt(unused);
    }
    if (version >= 0x2b) {
        if (!mUnknown5bc) GetCOM()->GetClassObject(0xfc5ecc3d, 0x5aca6692, (void**)mUnknown5bc.AsOut());
        mUnknown5bc->Read(stream);
        if (!mUnknown5c0) GetCOM()->GetClassObject(0xfc5ecc3d, 0x5aca6692, (void**)mUnknown5c0.AsOut());
        mUnknown5c0->Read(stream);
        int count = 0;
        stream.ReadInt(count);
        for (int i = 0; i < count; i++) {
            cAutoRef<cTSInteraction> interaction;
            GetCOM()->GetClassObject(0xfc5ecc3d, 0x5aca6692, (void**)interaction.AsOut());
            mActions.push_back(interaction);
            mActions.back()->Read(stream);
        }
        mReferences.clear();
        if (stream.ReadInt(count)) {
            mReferences.insert(mReferences.begin(), count, cTSObjectReference());
            for (int i = 0; i < count; i++) mReferences[i].Read(stream);
        }
    }
    if (version >= 0x2c) {
        mRecords.clear();
        int count;
        if (stream.ReadInt(count)) {
            mRecords.insert(mRecords.begin(), count, cTSPersonRecord());
            for (int i = 0; i < count; i++) mRecords[i].Read(stream);
        }
    }
    if (version < 0x2d) {
        SetPersonData(0x1, 0, true);
        SetPersonData(0x8, 0, true);
        SetPersonData(0x15, 0, true);
        SetPersonData(0x16, 0, true);
        SetPersonData(0x17, 0, true);
        SetPersonData(0x18, 0, true);
        SetPersonData(0x19, 0, true);
        SetPersonData(0x1a, 0, true);
    }
    if (version >= 0x9b) stream.ReadWord(mUnknown618);
    if (version >= 0x9e) stream.ReadWord(mUnknown61a);
    if (version >= 0x72) {
        int hasInteraction;
        if (stream.ReadInt(hasInteraction)) {
            if (hasInteraction) {
                if (!mUnknown5c4) GetCOM()->GetClassObject(0xfc5ecc3d, 0x5aca6692, (void**)mUnknown5c4.AsOut());
                mUnknown5c4->Read(stream);
            }
            int count = 0;
            stream.ReadInt(count);
            for (int i = 0; i < count; i++) {
                cAutoRef<cTSInteraction> interaction;
                GetCOM()->GetClassObject(0xfc5ecc3d, 0x5aca6692, (void**)interaction.AsOut());
                mSubActions.push_back(interaction);
                mSubActions.back()->Read(stream);
            }
        }
    }
    if (version >= 0x9d) stream.ReadString(mUnknown8b8);
    else mUnknown8b8.assign("");
    if (version >= 0xa9) {
        stream.ReadInt(mUnknown8d8);
        stream.ReadInt(mUnknown8dc);
        stream.ReadInt(mUnknown8e0);
        for (int i = 0; i < 8; i++) stream.ReadShort(mUnknown8e4[i]);
    } else {
        mUnknown8d8 = mUnknown8dc = mUnknown8e0 = 0;
    }
    if (version >= 0xb4) stream.ReadInt(mUnknown8fc);
    if (version >= 0xb5) {
        mUnknown5c8.clear();
        int count = 0;
        stream.ReadInt(count);
        for (int i = 0; i < count; i++) {
            cAutoRef<cTSInteraction> interaction;
            GetCOM()->GetClassObject(0xfc5ecc3d, 0x5aca6692, (void**)interaction.AsOut());
            mUnknown5c8.push_back(interaction);
            mUnknown5c8.back()->Read(stream);
        }
    }
    if (version >= 0xcd) {
        stream.ReadLong(mUnknown904);
        stream.ReadLong(mUnknown908);
    }
    return !stream.HasError();
}

bool cTSPerson::GetNextClosePerson(short* id, float* distance, float* angle) {
    if (!id) return false;
    short current = *id;
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    tPeopleSet::iterator it = mClosePeople.begin();
    tPeopleSet::iterator end = mClosePeople.end();
    while (it != end) {
        if (*it == current) {
            ++it;
            if (it == end) return false;
            do {
                *id = *it;
                cITSObject* other = catalog->GetInstance(*id);
                if (!other) return false;
                if (!other->HasFlag(0x10000)) {
            if (distance) {
                cTSFixedPosition mine = GetFixedPosition();
                const cTSFixedPosition& theirs = other->GetFixedPosition();
                float dy = FixedToFloat(theirs.y) - FixedToFloat(mine.y);
                float dx = FixedToFloat(theirs.x) - FixedToFloat(mine.x);
                *distance = (float)sqrt((double)(dx * dx + dy * dy));
            }
            if (angle) {
                cTSFixedPosition mine = GetFixedPosition();
                cTSFixedPosition theirs = other->GetFixedPosition();
                cTSHeadingSource* heading = Slot007();
                float dx = FixedToFloat(theirs.x) - FixedToFloat(mine.x);
                float dy = FixedToFloat(theirs.y) - FixedToFloat(mine.y);
                float direction = (float)atan2((double)-dx, (double)dy);
                direction = direction - DirectionToRadians(heading->GetDirection(1)) + 3.14159265f;
                *angle = (float)fmod((double)direction, 6.283185307179586) - 3.14159265f;
            }
            return true;
                }
                ++it;
            } while (it != mClosePeople.end());
            return false;
        }
        ++it;
    }
    return false;
}

short cTSPerson::Method64() {
    short level = GetPersonData(0xb0, true);
    if (level >= 4) return 0;
    short result = level;
    if (result < 0) result = 0;
    cTSOutRef<cTSJobData> data;
    if (!GetObject()) return 0;
    cAutoRef<cTSJobProvider> provider(GetObject()->GetLocalProvider());
    if (!provider) return 0;
    provider->Find(0x143, 0x5b267c89, data.AsOut());
    if (!data || data->GetCount() <= result + 1) return 0;
    short needed = data->GetValue(result + 1);
    cTSInfluenceTable* table = mContext->GetInfluence();
    cTSInfluencer* person = table->Find(GetPersonData(0x1f, true), true);
    short total = 0;
    if (person) {
        table->Refresh(person);
        total = person->GetCount();
        cTSScriptTable* script = person->GetScript(1);
        if (script->HasKey(1, "Simply Influential") && script->GetFlag(1, "Simply Influential")) {
            provider->Find(0x156, 0x5b267c89, data.AsOut());
            if (!data) return 0;
            total += data->GetValue(0);
        }
    }
    short left = needed - total;
    result = left >= 0 ? left : 0;
    return result;
}

const char* cTSPerson::Method69() {
    static cRZString sTitle;
    cTSPersonObject* object = Method68();
    if (object && GetPersonData(0x39, true)) {
        int index = GetPersonData(0x39, true) * 2;
        if (IsMale()) index += Method67() * 2;
        sTitle = cTSResourceString(0x93, index, object->GetStringGroup(0x2026960b));
        return sTitle.ToChar();
    }
    return 0;
}

const char* cTSPerson::Method70() {
    static cRZString sDescription;
    cTSPersonObject* object = Method68();
    if (object && GetPersonData(0x39, true)) {
        int index = GetPersonData(0x39, true) * 2;
        if (IsMale()) index += Method67() * 2;
        sDescription = cTSResourceString(0x93, index + 1, object->GetStringGroup(0x2026960b));
        return sDescription.ToChar();
    }
    return 0;
}

const char* cTSPerson::Method81() {
    static cRZString sRetiredTitle;
    int guid = (GetPersonData(0xa8, true) << 16) | (uint16)GetPersonData(0xa7, true);
    if (guid) {
        cTSObjectCatalog* catalog = mContext->GetCatalog();
        if (catalog) {
            cTSPersonObject* object = catalog->Find(guid);
            if (object) {
                int index = GetPersonData(0xa9, true) * 2;
                if (IsMale()) {
                    cTSOutRef<cTSJobData> data;
                    if (object->GetProvider()->Find(0x1019, 0x5b267c89, data.AsOut())) index += data->GetValue(0) * 2;
                }
                sRetiredTitle = cTSResourceString(0x93, index, object->Method61()->GetStringGroup(0x2026960b));
                return sRetiredTitle.ToChar();
            }
        }
    }
    return 0;
}

short cTSPerson::Method84() { return Method101a(0x1002); }

short cTSPerson::Method85() { return Method101a(0x1001); }

cTSPersonObject* cTSPerson::Method86() {
    int guid = (GetPersonData(0x6c, true) << 16) | (uint16)GetPersonData(0x6b, true);
    if (guid) {
        cTSObjectCatalog* catalog = mContext->GetCatalog();
        if (catalog) {
            cTSPersonObject* object = catalog->Find(guid);
            if (object) return object->Method61();
        }
    }
    return 0;
}

bool cTSPerson::Method87(cIGZString& out) {
    cTSPersonObject* object = Method86();
    if (object) {
        out = cTSResourceString(0x93, 1, object->GetStringGroup(0x2026960b));
        return true;
    }
    return false;
}

bool cTSPerson::Method88(cIGZString& out) {
    cTSPersonObject* object = Method86();
    if (object) {
        out = cTSResourceString(0x93, 2, object->GetStringGroup(0x2026960b));
        return true;
    }
    return false;
}

bool cTSPerson::Method89(cIGZString& out) {
    cTSPersonObject* object = Method86();
    return object ? object->GetDescription(out) : false;
}

bool cTSPerson::Method90(cIGZString& out) {
    cTSPersonObject* object = Method98();
    if (object) {
        out = cTSResourceString(0x93, (uint16)(GetCollegeSemester() * 2 + 1), object->GetStringGroup(0x2026960b));
        return true;
    }
    return false;
}

bool cTSPerson::Method91(cIGZString& out) {
    cTSPersonObject* object = Method98();
    if (object) {
        out = cTSResourceString(0x93, (uint16)((GetCollegeSemester() + 1) * 2), object->GetStringGroup(0x2026960b));
        return true;
    }
    return false;
}

short cTSPerson::Method92() { return GetCollegeConstant(0x1002, -1); }

short cTSPerson::Method93() {
    return GetCollegeConstant(0x1003, -1) + Method92();
}

short cTSPerson::GetCollegeYear() { return (GetCollegeSemester() + 1) / 2; }

short cTSPerson::GetCollegeSemester() {
    short semester = GetPersonData(0xae, true);
    if (semester < 1) return 1;
    if (semester > 8) semester = 8;
    return semester;
}

bool cTSPerson::Method97(cIGZString& out) {
    cTSPersonObject* object = Method98();
    return object ? object->GetTitle(out) : false;
}

cTSPersonObject* cTSPerson::Method98() {
    int guid = (GetPersonData(0xab, true) << 16) | (uint16)GetPersonData(0xaa, true);
    if (guid) {
        cTSObjectCatalog* catalog = mContext->GetCatalog();
        if (catalog) {
            cTSPersonObject* object = catalog->Find(guid);
            if (object) return object->Method61();
        }
    }
    return 0;
}

short cTSPerson::GetCollegeConstant(uint32 id, long index) {
    cTSPersonObject* object = Method98();
    if (object) {
        cTSOutRef<cTSJobData> data;
        if (object->GetLocalProvider()->Find(id, 0x5b267c89, data.AsOut())) {
            return data->GetValue(index != -1 ? index : GetCollegeSemester());
        }
    }
    return 0;
}

short cTSPerson::Method100() {
    short score = Method101();
    if (score >= GetCollegeConstant(0x2008, 0)) return 13;
    if (score >= GetCollegeConstant(0x2008, 1)) return 12;
    if (score >= GetCollegeConstant(0x2008, 2)) return 11;
    if (score >= GetCollegeConstant(0x2008, 3)) return 10;
    if (score >= GetCollegeConstant(0x2008, 4)) return 9;
    if (score >= GetCollegeConstant(0x2008, 5)) return 8;
    if (score >= GetCollegeConstant(0x2008, 6)) return 7;
    if (score >= GetCollegeConstant(0x2008, 7)) return 6;
    if (score >= GetCollegeConstant(0x2008, 8)) return 5;
    if (score >= GetCollegeConstant(0x2008, 9)) return 4;
    if (score >= GetCollegeConstant(0x2008, 10)) return 3;
    if (score >= GetCollegeConstant(0x2008, 11)) return 2;
    return 0;
}

short cTSPerson::Method101() { return GetPersonData(4, true); }

short cTSPerson::Method102() {
    for (short i = 0; i < 9; i++) {
        if (GetCollegeConstant(0x1021 + i, -1) >= 1000) return i + 1;
    }
    return 0;
}

short cTSPerson::Method103() {
    char bits = GetPersonData(0xad, true) >> 8;
    unsigned char order = ((((bits & 1) << 2) | (bits & 2)) << 1) | ((unsigned char)(((bits >> 2) & 2) | (bits & 4)) >> 1);
    return (unsigned char)(order + 1);
}

short cTSPerson::Method104() { return GetCollegeConstant(0x1020 + Method103(), -1); }

short cTSPerson::Method105(short id) {
    switch (id) {
    case 0x1004: return GetCollegeConstant(0x1005, -1);
    case 0x1005: return GetCollegeConstant(0x1007, -1);
    case 0x1007: return GetCollegeConstant(0x1009, -1);
    case 0x1006: return GetCollegeConstant(0x100b, -1);
    case 0x1009: return GetCollegeConstant(0x100d, -1);
    case 0x1008: return GetCollegeConstant(0x100f, -1);
    case 0x100b: return GetCollegeConstant(0x1011, -1);
    }
    return 0;
}

short cTSPerson::GetCollegeFlags() { return GetPersonData(0xad, true); }

short cTSPerson::Method107() { return GetPersonData(0xac, true); }

short cTSPerson::Method108() { return GetCollegeConstant(0x2002, 0); }

short cTSPerson::Method109() { return GetCollegeConstant(0x2002, 4); }

short cTSPerson::GetCollegeHonorsLevel() {
    short score = GetPersonData(0x53, true);
    if (score >= GetCollegeConstant(0x2004, 2)) return 3;
    if (score >= GetCollegeConstant(0x2004, 1)) return 2;
    if (score >= GetCollegeConstant(0x2004, 0)) return 1;
    return 0;
}

short cTSPerson::Method111() {
    short score = GetCollegeConstant(0x2002, 1);
    if (score >= GetCollegeConstant(0x2008, 0)) return 13;
    if (score >= GetCollegeConstant(0x2008, 1)) return 12;
    if (score >= GetCollegeConstant(0x2008, 2)) return 11;
    if (score >= GetCollegeConstant(0x2008, 3)) return 10;
    if (score >= GetCollegeConstant(0x2008, 4)) return 9;
    if (score >= GetCollegeConstant(0x2008, 5)) return 8;
    if (score >= GetCollegeConstant(0x2008, 6)) return 7;
    if (score >= GetCollegeConstant(0x2008, 7)) return 6;
    if (score >= GetCollegeConstant(0x2008, 8)) return 5;
    if (score >= GetCollegeConstant(0x2008, 9)) return 4;
    if (score >= GetCollegeConstant(0x2008, 10)) return 3;
    if (score >= GetCollegeConstant(0x2008, 11)) return 2;
    return 0;
}

short cTSPerson::Method112() { return GetCollegeConstant(0x2002, 1); }

short cTSPerson::Method113() { return GetPersonData(0xc8, true); }

int cTSPerson::Method114() {
    cTSStackElem* elem = GetStack()->GetElem(GetStack()->GetCount() - 1);
    int result = 0;
    if (elem) {
        cAutoRef<cTSTreeOwner> owner(elem->GetOwner());
        if (owner) {
            cAutoRef<cTSTree> tree(owner->GetTree(elem->GetTreeID()));
            if (tree) {
                cAutoRef<cTSTreeEntry> entry(tree->GetEntry(elem->GetNodeIndex()));
                if (entry) {
                    if (entry->GetOpcode() == 0x74) {
                        if (mOtherObjectID <= 0) return mOtherObjectID;
                        result = mContext->GetCatalog()->GetInstance(mOtherObjectID)->GetObject()->Method28();
                    } else {
                        result = elem->GetOwner()->GetObjectID();
                    }
                }
            }
        }
    }
    return result;
}

int cTSPerson::Method115() {
    cTSStackElem* elem = GetStack()->GetElem(GetStack()->GetCount() - 1);
    int result = 0;
    if (elem) {
        cAutoRef<cTSTreeOwner> owner(elem->GetOwner());
        if (owner) {
            cAutoRef<cTSTree> tree(owner->GetTree(elem->GetTreeID()));
            if (tree) {
                cAutoRef<cTSTreeEntry> entry(tree->GetEntry(elem->GetNodeIndex()));
                if (entry) {
                    if (entry->GetOpcode() == 0x74) {
                        if (mUnknown8a4 <= 0) return mUnknown8a4;
                        result = mContext->GetCatalog()->GetInstance(mUnknown8a4)->GetObject()->Method28();
                    } else {
                        result = elem->GetOwner()->GetObjectID();
                    }
                }
            }
        }
    }
    return result;
}

short cTSPerson::GetOtherObjectID() { return mOtherObjectID; }

short cTSPerson::Method117() { return mUnknown8a4; }

short cTSPerson::Method118() { return mUnknown8a6; }

void cTSPerson::SetOtherObjectID(short id) { mOtherObjectID = id; }

void cTSPerson::Method120(short id) { mUnknown8a4 = id; }

void cTSPerson::Method121(short id) { mUnknown8a6 = id; }

bool cTSPerson::Method124(int index) {
    if (CanCancelAction(index)) return Method123(index);
    return false;
}

short cTSPerson::CountActions() { return mActions.size(); }

short cTSPerson::CountSubActions() { return mSubActions.size(); }

bool cTSPerson::Method128(int priority) {
    int count = mActions.size();
    for (int i = 0; i < count; i++) {
        if (mActions[i]->GetPriority() < priority) return true;
    }
    return false;
}

cTSInteraction* cTSPerson::GetIndAction(int index) {
    if (index >= 0 && index < mActions.size()) return mActions[index];
    return 0;
}

cTSInteraction* cTSPerson::GetIndSubAction(int index) {
    if (index >= 0 && index < mSubActions.size()) return mSubActions[index];
    return 0;
}

cTSInteraction* cTSPerson::Method131() { return mUnknown5c0; }

cTSInteraction* cTSPerson::Method132() { return mUnknown5bc; }

cTSInteraction* cTSPerson::Method133() { return mUnknown5c4; }

int cTSPerson::CountObjectReferences() { return mReferences.size(); }

int cTSPerson::GetObjectReference(int index) {
    if (index >= 0 && index < mReferences.size()) return mReferences[index].mObject;
    return 0;
}

short cTSPerson::GetObjectReferenceFrame(int index) {
    if (index >= 0 && index < mReferences.size()) return mReferences[index].mFrame;
    return -1;
}

int cTSPerson::SetInteractionData() {
    cTSInteractionData* data = mInteractionData;
    if (data && (!Method50() || data->mTime >= kMinInteractionTime)) {
        SetObjectData(0x14, data->mAction);
        mUnknown818->SetInteractionObject(data->mObjectID);
        SetPersonData(0x35, data->mObjectID, true);
        if (data->mParams[3] != -1) {
            for (int i = 0; i < 8; i++) mUnknown8e4[i] = data->mParams[i];
        } else {
            for (int i = 0; i < 8; i++) mUnknown8e4[i] = 0;
        }
        mbUnknown30c = true;
        cTSInteractionRecord record;
        record.mTime = mTime + kInteractionTimeout;
        short id = data->mObjectID;
        cITSObject* object = mObjectModule->GetObject(id);
        if (object->IsMultiTile()) {
            cTSOutRef<cIGZCatalogItem> item;
            object->QueryInterface(0x5a6216f6, (void**)&item.mPtr);
            record.mObjectID = item->GetResource()->GetMainObject()->GetID();
        } else {
            record.mObjectID = data->mObjectID;
        }
        record.mAction = data->mAction;
        record.mName = data->mName;
        mUnknown8b8 = data->mName;
        mUnknown8d8 = data->mUnknown08;
        mUnknown8dc = data->mUnknown0c;
        mUnknown8e0 = data->mUnknown10;
        mHistory.push_back(record);
        return 1;
    }
    return 0;
}

// Not matching yet
void cTSPerson::UpdateClosePeopleList() {
    if (!CanInteract()) return;
    std::vector<cAutoRef<cITSPerson>, cRZAllocator<cAutoRef<cITSPerson> > > unused;
    const std::vector<cITSPerson*>& people = GetPersonList()->GetPeople();
    short room = GetRoom();
    float scale = tWorldSystemPtr::Get()->GetDistanceScale();
    for (std::vector<cITSPerson*>::const_iterator it = people.begin(); it != people.end(); ++it) {
        if ((*it)->GetITSObject() == GetITSObject()) continue;
        short id = (*it)->GetITSObject()->GetID();
        tPeopleSet::iterator found = mClosePeople.find(id);
        if (!(*it)->GetITSObject()->CanInteract()) {
            if (found != mClosePeople.end()) {
                mClosePeople.erase(found);
                if (mbNotifyClosePeople) OnClosePeopleListChanged(id, false, true);
            }
            continue;
        }
        float distance = GetDistance((*it)->GetITSObject(), scale);
        short otherRoom = (*it)->GetITSObject()->GetRoom();
        if (found != mClosePeople.end()) {
            bool changedRoom = otherRoom != room;
            if (distance > kClosePersonLeaveDistance || otherRoom != room) {
                mClosePeople.erase(found);
                if (mbNotifyClosePeople) OnClosePeopleListChanged(id, false, changedRoom);
            }
        } else if (distance < kClosePersonEnterDistance && otherRoom == room) {
            mClosePeople.insert(id);
            if (mbNotifyClosePeople) OnClosePeopleListChanged(id, true, false);
        }
    }
}

// Not matching yet
void cTSPerson::UpdateVisiblePeopleList() {
    if (!CanInteract()) return;
    const std::vector<cITSPerson*>& people = GetPersonList()->GetPeople();
    for (std::vector<cITSPerson*>::const_iterator it = people.begin(); it != people.end(); ++it) {
        cITSObject* other = (*it)->GetITSObject();
        if (other == GetITSObject()) continue;
        short id = other->GetID();
        tPeopleSet::iterator found = mVisiblePeople.find(id);
        if (!other->CanInteract()) {
            if (found != mVisiblePeople.end()) {
                mVisiblePeople.erase(found);
                if (mbNotifyVisiblePeople) OnVisiblePeopleListChanged(id, false, true);
            }
            continue;
        }
        short room = GetRoom();
        short otherRoom = other->GetRoom();
        cTSFixedPosition mine = GetFixedPosition();
        const cTSFixedPosition& theirs = other->GetFixedPosition();
        float dy = FixedToFloat(theirs.y) - FixedToFloat(mine.y);
        float dx = FixedToFloat(theirs.x) - FixedToFloat(mine.x);
        float facing = DirectionToRadians(GetITSObject()->GetDirection(1));
        float angle = (float)atan2((double)-dx, (double)dy) - facing + 3.14159265f;
        angle = (float)fmod((double)angle, 6.283185307179586) - 3.14159265f;
        float distance = (float)sqrt((double)(dy * dy + dx * dx));
        if (found != mVisiblePeople.end()) {
            bool changedRoom = otherRoom != room;
            if (distance > kClosePersonLeaveDistance || otherRoom != room || fabsf(angle) >= kVisiblePersonAngle) {
                mVisiblePeople.erase(found);
                if (mbNotifyVisiblePeople) OnVisiblePeopleListChanged(id, false, changedRoom);
            }
        } else if (distance < kClosePersonEnterDistance && otherRoom == room && fabsf(angle) < kVisiblePersonAngle) {
            mVisiblePeople.insert(id);
            if (mbNotifyVisiblePeople) OnVisiblePeopleListChanged(id, true, false);
        }
    }
}

class cTSPersonBaseView {  // guess
public:
    cTSPerson* GetPersonBase();
};

cTSPerson* cTSPersonBaseView::GetPersonBase() {
    return reinterpret_cast<cTSPerson*>(reinterpret_cast<char*>(this) - 0x2f0);
}

class cTSPersonFieldView {  // guess
public:
    int GetField(int index);
    char pad0[0x614];
    int m614;
    int m618;
};

int cTSPersonFieldView::GetField(int index) {
    if (index == 1) return m614;
    if (index == 2) return m618;
    return 0;
}

class cTSRefIface {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05(int value);
    virtual void V06();
    virtual void V07();
    virtual void V08(int value);
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual bool V18();
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void N03();
    virtual void N04();
    virtual void N05();
    virtual void N06();
    virtual void N07();
    virtual void N08();
    virtual void N09();
    virtual void N10();
    virtual void N11();
    virtual void N12();
    virtual void N13();
    virtual void N14();
    virtual void N15();
    virtual void N16();
    virtual void N17();
    virtual void N18();
    virtual void N19();
    virtual void N20();
    virtual void N21();
    virtual void N22();
    virtual void N23();
    virtual void N24();
    virtual void N25();
    virtual cITSObject* GetAt68();
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSRefView {  // guess
public:
    bool Apply(cTSRefIface* target);
    char pad0[4];
    int m4;
    short m8;
    unsigned char ma;
};

bool cTSRefView::Apply(cTSRefIface* target) {
    cITSObject* object = GetNeighborhoodSystem()->GetAt68();
    object->Object062(target, m4);
    target->V08(m8);
    target->V05(ma);
    return !target->V18();
}

bool IsExpansionInstalled(uint32 id);
extern const short gTSDirectionTable[];
extern const float kTSDirectionScale;

class cTSAgeView {  // guess
public:
    short GetValue();
    char pad0[0x3ca];
    unsigned short m3ca;
    char pad3cc[0xe8];
    short m4b4;
    char pad4b6[0x14];
    short m4ca;
};

// Not matching yet
short cTSAgeView::GetValue() {
    short age = m3ca;
    switch (m4ca) {
    case 0:
        if (age > 50) return 4;
        if (age > 18) return m4b4 != 0 ? 14 : 0;
        if (age > 15) return 3;
        if (age > 2) return 1;
        return age > 1 ? 2 : 13;
    case 1:
        if (age > 50) return 6;
        if (age > 18) return 5;
        return 11;
    case 2:
        if (age > 50) return 8;
        return age <= 18 ? 11 : 7;
    case 3:
        if (age > 50) return 10;
        return age > 18 ? 9 : 12;
    }
    return 0;
}

class cTS8060Table;  // guess
class cTS8060Post;  // guess

class cTS8060Context {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual cTS8060Table* V10();
};

class cTS8060Table {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual cTS8060Post* V16(int value);
};

class cTS8060Post {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40(cIGZString& out);
};

class cTS8060Inner {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual int V10(int a, int b, int c);
};

class cTS8060View : public cITSObject {  // guess
public:
    void Run(cIGZString& out, bool flag);
    char pad4[0x3c];
    cTS8060Context* m40;
    char pad44[0x2ac];
    cTS8060Inner m2f0;
};

void cTS8060View::Run(cIGZString& out, bool flag) {
    if (flag) {
        GetObject()->GetDescription(out);
        return;
    }
    cTS8060Table* table = m40->V10();
    if (table) {
        cTS8060Post* post = table->V16((short)m2f0.V10(0x1f, 1, 1));
        if (post) {
            post->V40(out);
            return;
        }
    }
    GetObject()->GetDescription(out);
}

extern const char* gTS20Text;

class cTS20View {  // guess
public:
    bool SetText(const char* text);
    bool SetNumber(short id);
    bool HelperText(const char* text);
    bool HelperNum(short id);
    char pad0[0x18];
    cRZString mName;
};

bool cTS20View::SetText(const char* text) {
    cRZString local;
    local.FromChar(text);
    if (static_cast<cIGZString&>(local).IsEqual(gTS20Text, (uint32)-1, true)) {
        mName.clear();
    } else {
        mName.Append(local);
    }
    return HelperText(text);
}

bool cTS20View::SetNumber(short id) {
    cRZString local;
    local.Sprintf("%d", id);
    mName.Append(local);
    return HelperNum(id);
}

short cTSPerson::GetVariant(int id) {
    int guid = (GetPersonData(0x5a, true) << 16) | (uint16)GetPersonData(0x59, true);
    if (guid) {
        cTSPersonObject* object = mContext->GetCatalog()->Find(guid);
        if (object) {
            cTSOutRef<cTSJobData> data;
            cTSJobProvider* provider = object->GetProvider();
            provider->Find(id, 0x5b267c89, data.AsOut());
            if (data) return data->GetValue(GetPersonData(0x39, true));
        }
    }
    return 0;
}

struct cTS807Data {  // guess
    int header;
    short neighbor;
    short found;
};

void cTSPerson::Person146(int id) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    int value = GetObject()->Object067()->V11();
    int found;
    int* pf = &found;
    memset(pf, 0, sizeof(found));
    cTSPersonList* list = Person145();
    if (list) {
        cITSPerson** begin;
        cITSPerson** end;
        list->List028(&begin);
        list->List029(&end);
        unsigned short index = 1;
        for (; begin != end; ++begin, ++index) {
            cAutoRef<cITSPerson> person(*begin);
            if (person && person->Person027() == id) {
                found = index;
                break;
            }
        }
    }
    cTS807Data data;
    data.header = 0x30001;
    data.neighbor = GetNeighborID();
    data.found = (short)found;
    catalog->Catalog088(id, value, 0, &data);
}

extern int gTS251IdA;  // guess
extern int gTS251IdB;  // guess

struct cTS251Msg {  // guess
    short id;
    char bytes[12];
    short tail;
};

bool cTSPerson::Person147(int arg) {
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    int idA = gTS251IdA;
    cTS251Msg msg;
    msg.id = GetNeighborID();
    short* p = reinterpret_cast<short*>(msg.bytes);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    msg.tail = 0;
    if (!catalog->Catalog086(arg, idA, &msg, 0)) return false;
    int idB = gTS251IdB;
    cTS251Msg msg2;
    msg2.id = GetNeighborID();
    short* p2 = reinterpret_cast<short*>(msg2.bytes);
    p2[0] = 0;
    p2[1] = 0;
    p2[2] = 0;
    p2[3] = 0;
    p2[4] = 0;
    p2[5] = 0;
    msg2.tail = 0;
    return catalog->Catalog086(arg, idB, &msg2, 0);
}

void cTSPerson::Person148() {
    for (unsigned i = 0; i < mSubActions.size(); ) {
        unsigned oldSize = mSubActions.size();
        unsigned oldI = i;
        mSubActions.at(i)->Interaction067(this);
        if (oldSize == mSubActions.size()) i = oldI;
        else i = oldI - 1;
        ++i;
    }
    mSubActions.clear();
    SetPersonData(0x1a, mSubActions.size(), true);
    mUnknown5c4.AsOut();
    mUnknown618 = 0;
    SetPersonData(0x4d, 0, true);
    SetPersonData(0x4e, 0, true);
    SetPersonData(0x4c, 0, true);
    SetPersonData(0x4b, 0, true);
    SetPersonData(0x9d, 0, true);
}

class cTSFloatInner : public cITSObject {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cTSFloatView {  // guess
public:
    float Get(cITSObject* other);
    char pad0[0x2f0];
    cTSFloatInner mInner;
};

float cTSFloatView::Get(cITSObject* other) {
    if (!IsExpansionInstalled(0x80)) return 1.0f;
    if (!other) return 1.0f;
    if (other->Object131() != 0) return 1.0f;
    short index = (short)mInner.Object165();
    return (float)gTSDirectionTable[index] * kTSDirectionScale;
}
