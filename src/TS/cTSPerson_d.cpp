#include <cmath>
#include <deque>
#include <set>
#include <string>
#include <vector>

#include "IGZUnknown.h"

class cTSPersonObject;
class cTSInteraction;

class cRZString;

class cIGZString : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Assign(const cRZString& other);  // guess
};

class cRZString : public std::string, public cIGZString {
public:
    cRZString() : mUnknown1C(0) {}
    virtual ~cRZString() {}
    __forceinline cRZString& operator=(const cRZString& other) {
        const std::string& text = other;
        if (static_cast<std::string*>(this) != &text) assign(text.c_str(), text.size());
        return *this;
    }
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    const char* ToChar() const;  // guess

    int mUnknown1C;
};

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
    cAutoRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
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
    virtual cTSJobProvider* GetProvider();  // guess
};

class cIGZIStream;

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

// Primary base of cTSPerson.
class cITSObject : public cIGZSerializable {
public:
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

class cTSObject : public cITSObject, public cEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);

    char mUnknown078[0x278];
};

// Interface of cTSPerson at offset 752.
class cITSPerson : public cIGZSerializable {
public:
    virtual void Person006();
    virtual cTSHeadingSource* Slot007();  // guess
    virtual void Person008();
    virtual void Person009();
    virtual short GetPersonData(int index, bool flag);  // guess
    virtual void Person011();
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
    virtual void Person050();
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
};

struct cTSObjectReference {  // guess
    virtual void Write(cIGZOStream& stream);

    int mObject;
    short mFrame;
};

struct cTSPersonRecord {  // guess
    virtual void Write(cIGZOStream& stream);

    int mUnknown04[3];
};

typedef std::deque<cTSInteraction*> tInteractionQueue;

class cTSPerson : public cTSObject, public cITSPerson {
public:
    virtual bool Write(cIGZOStream& stream);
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

    short Method101a(int id);                         // guess
    short GetCollegeConstant(uint32 id, long index);      // guess

    char mUnknown2f4[0x2a0];
    tInteractionQueue mActions;          // 594, guess
    tInteractionQueue mSubActions;       // 5a8, guess
    cTSInteraction* mUnknown5bc;
    cTSInteraction* mUnknown5c0;
    cTSInteraction* mUnknown5c4;
    tInteractionQueue mUnknown5c8;
    int mUnknown5dc;
    std::vector<cTSObjectReference> mReferences;  // 5e0, guess
    std::vector<cTSPersonRecord> mRecords;        // 5ec, guess
    char mUnknown5f8[0x20];
    short mUnknown618;
    short mUnknown61a;
    std::set<short> mClosePeople;  // 61c, guess
    char mUnknown624[0x22];
    short mPersonData[0xe7];  // 646, guess
    char mUnknown814[0x8e];
    short mOtherObjectID;     // 8a2, guess
    short mUnknown8a4;
    short mUnknown8a6;
    char mUnknown8a8[0x10];
    cRZString mUnknown8b8;
    int mUnknown8d8;
    int mUnknown8dc;
    int mUnknown8e0;
    short mUnknown8e4[8];
    char mUnknown8f4[8];
    int mUnknown8fc;
    int mUnknown900;
    int mUnknown904;
    int mUnknown908;
};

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

bool cTSPerson::GetNextClosePerson(short* id, float* distance, float* angle) {
    if (!id) return false;
    short current = *id;
    cTSObjectCatalog* catalog = mContext->GetCatalog();
    std::set<short>::iterator it = mClosePeople.begin();
    std::set<short>::iterator end = mClosePeople.end();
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
        out.Assign(cTSResourceString(0x93, 1, object->GetStringGroup(0x2026960b)));
        return true;
    }
    return false;
}

bool cTSPerson::Method88(cIGZString& out) {
    cTSPersonObject* object = Method86();
    if (object) {
        out.Assign(cTSResourceString(0x93, 2, object->GetStringGroup(0x2026960b)));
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
        out.Assign(cTSResourceString(0x93, (uint16)(GetCollegeSemester() * 2 + 1), object->GetStringGroup(0x2026960b)));
        return true;
    }
    return false;
}

bool cTSPerson::Method91(cIGZString& out) {
    cTSPersonObject* object = Method98();
    if (object) {
        out.Assign(cTSResourceString(0x93, (uint16)((GetCollegeSemester() + 1) * 2), object->GetStringGroup(0x2026960b)));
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

// guess: stands in for a function not yet written
void ReplaceClosePerson(std::set<short>& people, short oldID, short newID) {
    people.erase(oldID);
    people.insert(newID);
}
