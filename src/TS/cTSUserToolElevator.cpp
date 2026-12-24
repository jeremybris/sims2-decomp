#include "cRZAutoRefCount.h"

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* p);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

struct cVector3 { float x, y, z; };  // guess
struct cPosition { float x, y, z; };  // guess
class cIGZEffect;  // guess
class cITSObject;  // guess
class cTSUserToolHost;  // guess
struct cQuaternion;  // guess
class cIGZVariant;
class cIClassFactory;  // guess

class cMarkerNode : public cIGZUnknown {  // guess
public:
    virtual void Tool03();
    virtual void Shutdown();  // guess
    virtual void Tool05();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Marker09(); virtual void Marker10(); virtual void Marker11(); virtual void Marker12();
    virtual void Marker13(); virtual void Marker14(); virtual void Marker15(); virtual void Marker16();
    virtual void Marker17(); virtual void Marker18(); virtual void Marker19(); virtual void Marker20();
    virtual void Marker21(); virtual void Marker22(); virtual void Marker23(); virtual void Marker24();
    virtual void Marker25(); virtual void Marker26(); virtual void Marker27(); virtual void Marker28();
    virtual void Marker29(); virtual void Marker30(); virtual void Marker31(); virtual void Marker32();
    virtual void Marker33(); virtual void Marker34(); virtual void Marker35(); virtual void Marker36();
    virtual void Marker37(); virtual void Marker38(); virtual void Marker39(); virtual void Marker40();
    virtual void Marker41();
    virtual void** MarkerA8(cVector3* pos);  // guess
    virtual void Marker43(); virtual void Marker44(); virtual void Marker45();
    virtual void MarkerB8(void* value);       // guess
    virtual void Marker47(); virtual void Marker48(); virtual void Marker49();
    virtual void Marker50(); virtual void Marker51();
    virtual bool MarkerD0();                  // guess
    void Update();  // guess
};

struct cKeySet {  // guess
    struct Result { void* mWhere; int mInserted; };
    Result insert(const uint32& key);
    int mData[2];
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void ToolUnknown06();
    virtual void ToolUnknown07();
    virtual void ToolUnknown08();
    virtual void ToolUnknown09();
    virtual void ToolUnknown10();
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void ToolUnknown13();
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

class cTSUserToolHost {  // guess
public:
    virtual void Host00(); virtual void Host01(); virtual void Host02(); virtual void Host03();
    virtual void Host04(); virtual void Host05(); virtual void Host06(); virtual void Host07();
    virtual void Host08(); virtual void Host09(); virtual void Host10(); virtual void Host11();
    virtual void Host12(); virtual void Host13(); virtual void Host14(); virtual void Host15();
    virtual void Host16(); virtual void Host17(); virtual void Host18(); virtual void Host19();
    virtual void Host20(); virtual void Host21(); virtual void Host22(); virtual void Host23();
    virtual void Host24(); virtual void Host25(); virtual void Host26(); virtual void Host27();
    virtual void Host28(); virtual void Host29(); virtual void Host30(); virtual void Host31();
    virtual void Host32(); virtual void Host33();
    virtual int PickCost(int a, int b, cVector3* pos, int* extra);  // guess
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual void BaseUnknown17();
    virtual void BaseUnknown18();
    virtual void StartEffect(cIGZEffect* effect, const cVector3& pos, int time, int d, int e, int f);  // guess
    virtual void StartEffectAtCursor(cIGZEffect* effect, int time);  // guess
    virtual void StartEffectAtCenter(cIGZEffect* effect, int time);  // guess
    virtual void CallHost37();  // guess
    virtual void CallHost17(int a);  // guess
    virtual void PlayEffect(const char* name, const cPosition* pos);  // guess
    virtual void CreateEffect(const char* name, cIGZEffect** out);  // guess
    virtual void SetEffectPosition(const cPosition* pos, cIGZEffect* effect);  // guess
    virtual void SetEffectRotation(const cQuaternion& q, cIGZEffect* effect);  // guess
    virtual void RestartEffect(const char* name, cIGZEffect** effect);  // guess
    virtual int Pick23(int a, int b, int c, int d, int e);  // guess
    virtual int PickPosition(int x, int y, cVector3* out);  // guess
    virtual bool Pick25(int a, int b, int c, int d);  // guess
    virtual bool Pick26(int a, int b, int c, int d);  // guess
    virtual bool Pick27(int a, int b, int c);  // guess
    virtual bool PickWall(int x, int y, void* out, int* type);  // guess
    virtual bool Pick32(int a, int b, int c);  // guess
    virtual int Pick31(int a, int b, int c);  // guess
    virtual int Pick33(int a, int b, int c, int d, int e, int f, int g, int h);  // guess

    bool IsPaused();  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    cIClassFactory* GetService();  // guess

    cTSUserToolHost* mHost;
    int mUnknown08[3];
    int mMouseX;
    int mMouseY;
    int mUnknown1c[2];
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual ~cTSUserToolOneButton();
    virtual void CallHost19();  // guess
    virtual void ButtonUnknown39();
    virtual void AddKey(uint32 key);  // guess
    virtual void SetFlag(bool value);  // guess
    virtual void ButtonUnknown42();
    virtual void ButtonUnknown43();
    virtual void ButtonUnknown44();
    virtual void ButtonUnknown45();
    virtual void ButtonUnknown46();
    virtual void ButtonUnknown47();
    virtual void ButtonUnknown48();
    virtual void Cancel();  // guess

    cKeySet mKeys;
    bool mFlag2c;
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolBuyBuild();
    virtual void Restart();  // guess
    virtual void BuildUnknown51();
    virtual void BuildUnknown52();
    virtual void BuildUnknown53(cITSObject* object);  // guess
    virtual void BuildUnknown54();

    int mRooms[3];
    bool mLimitRooms;
    int mUnknown40[4];
};

class cITSObject;  // guess
class cIObject {  // guess
public:
    virtual void Object00();
    virtual void Object01();
    virtual void Object02();
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual void Object61();
    virtual void Object62();
    virtual void Object63();
    virtual void Object64();
    virtual void Object65();
    virtual void Object66();
    virtual void Object67();
    virtual void Object68();
    virtual void Object69();
    virtual void Object70();
    virtual void Object71();
    virtual void Object72();
    virtual void Object73();
    virtual void Object74();
    virtual void Object75();
    virtual void Object76();
    virtual void Object77();
    virtual void Object78();
    virtual void Object79();
    virtual void Object80();
    virtual void Object81();
    virtual void Object82();
    virtual void Object83();
    virtual void Object84();
    virtual void Object85();
    virtual void Object86();
    virtual void Object87();
    virtual void Object88();
    virtual void Object89();
    virtual void Object90();
    virtual void Object91();
    virtual void Object92();
    virtual void Object93();
    virtual void Object94();
    virtual void Object95();
    virtual void Object96();
    virtual void Object97();
    virtual void Object98();
    virtual void Object99();
    virtual void Object100();
    virtual void Object101();
    virtual void Object102();
    virtual void Object103();
    virtual void Object104();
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
    virtual cITSObject* GetObjectInterface();  // guess
};
class cIGZAttribute {  // guess
public:
    virtual void Attr00();
    virtual void Attr01();
    virtual void Attr02();
    virtual int Find(int id);  // guess
};
class cIGZDefinition {  // guess
public:
    virtual void Def00();
    virtual void Def01();
    virtual void Def02();
    virtual void Def03();
    virtual void Def04();
    virtual void Def05();
    virtual void Def06();
    virtual void Def07();
    virtual void Def08();
    virtual void Def09();
    virtual void Def10();
    virtual void Def11();
    virtual void Def12();
    virtual void Def13();
    virtual void Def14();
    virtual void Def15();
    virtual void Def16();
    virtual void Def17();
    virtual void Def18();
    virtual void Def19();
    virtual void Def20();
    virtual void Def21();
    virtual void Def22();
    virtual void Def23();
    virtual void Def24();
    virtual void Def25();
    virtual void Def26();
    virtual void Def27();
    virtual void Def28();
    virtual void Def29();
    virtual void Def30();
    virtual void Def31();
    virtual void Def32();
    virtual void Def33();
    virtual void Def34();
    virtual void Def35();
    virtual void Def36();
    virtual void Def37();
    virtual void Def38();
    virtual void Def39();
    virtual void Def40();
    virtual void Def41();
    virtual void Def42();
    virtual void Def43();
    virtual void Def44();
    virtual void Def45();
    virtual void Def46();
    virtual void Def47();
    virtual void Def48();
    virtual void Def49();
    virtual void Def50();
    virtual void Def51();
    virtual void Def52();
    virtual void Def53();
    virtual void Def54();
    virtual void Def55();
    virtual void Def56();
    virtual void Def57();
    virtual void Def58();
    virtual void Def59();
    virtual void Def60();
    virtual void Def61();
    virtual void Def62();
    virtual void Def63();
    virtual cIGZAttribute* GetAttributes();  // guess
    virtual void Def65(); virtual void Def66(); virtual void Def67(); virtual void Def68();
    virtual void Def69(); virtual void Def70(); virtual void Def71(); virtual void Def72();
    virtual void Def73(); virtual void Def74(); virtual void Def75(); virtual void Def76();
    virtual void Def77(); virtual void Def78(); virtual void Def79(); virtual void Def80();
    virtual void Def81(); virtual void Def82(); virtual void Def83(); virtual void Def84();
    virtual void Def85(); virtual void Def86(); virtual void Def87(); virtual void Def88();
    virtual void Def89(); virtual void Def90(); virtual void Def91(); virtual void Def92();
    virtual void Def93(); virtual void Def94(); virtual void Def95(); virtual void Def96();
    virtual void Def97(); virtual void Def98(); virtual void Def99(); virtual void Def100();
    virtual void Def101(); virtual void Def102(); virtual void Def103(); virtual void Def104();
    virtual void Def105(); virtual void Def106(); virtual void Def107(); virtual void Def108();
    virtual void Def109(); virtual void Def110(); virtual void Def111(); virtual void Def112();
    virtual void Def113(); virtual void Def114(); virtual void Def115(); virtual void Def116();
    virtual void Def117(); virtual void Def118(); virtual void Def119(); virtual void Def120();
    virtual void Def121(); virtual void Def122(); virtual void Def123(); virtual void Def124();
    virtual void Def125(); virtual void Def126(); virtual void Def127(); virtual void Def128();
    virtual void Def129(); virtual void Def130(); virtual void Def131(); virtual void Def132();
    virtual void Def133(); virtual void Def134(); virtual void Def135(); virtual void Def136();
    virtual void Def137(); virtual void Def138(); virtual void Def139(); virtual void Def140();
    virtual void Def141(); virtual void Def142(); virtual void Def143(); virtual void Def144();
    virtual void Def145(); virtual void Def146(); virtual void Def147();
    virtual bool Def148();  // guess
};
class cIGZCatalogResource : public cIGZUnknown {  // guess
public:
    virtual void Res03();
    virtual void Res04();
    virtual void Res05();
    virtual cIGZCatalogResource* Res06();  // guess
    virtual cIGZCatalogResource* Res07();  // guess
    virtual void Res08();
    virtual void Res09();
    virtual void Res10();
    virtual cIGZDefinition* GetDefinition();  // guess
};
class cIGZCatalogItem {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Item03();
    virtual void Item04();
    virtual void Item05();
    virtual cIGZCatalogResource* GetResource();  // guess
};
class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cDoorObject : public cIGZUnknown {  // guess
public:
    virtual int HasAttribute(int id);  // guess
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Obj06();
    virtual void Obj07();
    virtual void Obj08();
    virtual void Obj09();
    virtual void Obj10();
    virtual void Obj11();
    virtual void Obj12();
    virtual short GetData(int index);  // guess
    virtual void SetData(int index, uint16 value);  // guess
    virtual void Obj15();
    virtual void Obj16();
    virtual void Obj17();
    virtual void Obj18();
    virtual void Obj19();
    virtual void Obj20();
    virtual void Obj21();
    virtual void Obj22();
    virtual void Obj23();
    virtual void Obj24();
    virtual void Obj25();
    virtual void Obj26();
    virtual void Obj27();
    virtual void Obj28();
    virtual void Obj29();
    virtual void Obj30();
    virtual void Obj31();
    virtual void Obj32();
    virtual void Obj33();
    virtual void Obj34();
    virtual void Obj35();
    virtual void Obj36();
    virtual void Obj37();
    virtual void Obj38();
    virtual void Obj39();
    virtual void Obj40();
    virtual void Obj41();
    virtual void Obj42();
    virtual int GetRotation();  // guess
    virtual void Obj44();
    virtual void Obj45();
    virtual void Obj46();
    virtual void Obj47();
    virtual void Obj48();
    virtual void Obj49();
    virtual void Obj50();
    virtual void Obj51();
    virtual void Obj52();
    virtual void Obj53();
    virtual void Obj54();
    virtual void Obj55();
    virtual void Obj56();
    virtual void Obj57();
    virtual void Obj58();
    virtual void Obj59();
    virtual void Obj60();
    virtual void Obj61();
    virtual void Obj62();
    virtual void Obj63();
    virtual cIGZAttribute* GetAttributeList();  // guess
    virtual void Obj65();
    virtual int GetPartCount();  // guess
    virtual void Obj67();
    virtual void Obj68();
    virtual cITSObject* GetPart(int index);  // guess
    virtual void Obj70();
    virtual int IsHandled();  // guess
    virtual void Obj72();
    virtual void Obj73();
    virtual void Obj74();
    virtual void Obj75();
    virtual void Obj76();
    virtual void Obj77();
    virtual int* Obj78();  // guess
    virtual void Obj79();
    virtual void Obj80();
    virtual void Obj81();
    virtual void Obj82();
    virtual void Obj83();
    virtual void Obj84();
    virtual void Obj85();
    virtual void Obj86();
    virtual void Obj87();
    virtual void Obj88();
    virtual void Obj89();
    virtual void Obj90();
    virtual void Obj91();
    virtual void Obj92();
    virtual void Obj93();
    virtual void Obj94(int value);
    virtual void Obj95();
    virtual void Obj96();
    virtual int GetDirection();  // guess
    virtual void Obj98();
    virtual void Obj99();
    virtual void Obj100();
    virtual void Obj101();
    virtual void Obj102();
    virtual void Obj103();
    virtual bool IsMultiTile();  // guess
    virtual void Obj105(); virtual void Obj106(); virtual void Obj107(); virtual void Obj108();
    virtual void Obj109(); virtual void Obj110(); virtual void Obj111(); virtual void Obj112();
    virtual uint16 Obj113();
    virtual void Obj114(); virtual void Obj115(); virtual void Obj116();
    virtual void Obj117(); virtual void Obj118(); virtual void Obj119();
    virtual cITSObject* Obj120();  // guess
    virtual void Obj121(); virtual void Obj122(); virtual void Obj123(); virtual void Obj124();
    virtual void Obj125(); virtual void Obj126(); virtual void Obj127(); virtual void Obj128();
    virtual void Obj129(); virtual void Obj130(); virtual void Obj131(); virtual void Obj132();
    virtual void Obj133(); virtual void Obj134(); virtual void Obj135(); virtual void Obj136();
    virtual void Obj137(); virtual void Obj138(); virtual void Obj139(); virtual void Obj140();
    virtual void Obj141(); virtual void Obj142(); virtual void Obj143(); virtual void Obj144();
    virtual void Obj145(); virtual void Obj146(); virtual void Obj147(); virtual void Obj148();
    virtual void Obj149(); virtual void Obj150(); virtual void Obj151(); virtual void Obj152();
    virtual void Obj153(); virtual void Obj154(); virtual void Obj155(); virtual void Obj156();
    virtual void Obj157(); virtual void Obj158(); virtual void Obj159(); virtual void Obj160();
    virtual void Obj161(); virtual void Obj162(); virtual void Obj163(); virtual void Obj164();
    virtual void Obj165(); virtual void Obj166(); virtual void Obj167(); virtual void Obj168();
    virtual void Obj169(); virtual void Obj170(); virtual void Obj171(); virtual void Obj172();
    virtual void Obj173(); virtual void Obj174(); virtual void Obj175(); virtual void Obj176();
    virtual void Obj177(); virtual void Obj178(); virtual void Obj179(); virtual void Obj180();
    virtual void Obj181(); virtual void Obj182(); virtual void Obj183(); virtual void Obj184();
    virtual void Obj185(); virtual void Obj186(); virtual void Obj187();
    virtual bool Obj188();  // guess
    virtual void Obj189(); virtual void Obj190();
    void AddSomething(cITSObject* object);  // guess
};class cVariantArgs {  // guess
public:
    virtual void Arg00();
    virtual void Arg01();
    virtual void Arg02();
    virtual void Arg03();
    virtual void Arg04();
    virtual void Arg05();
    virtual void Arg06();
    virtual void Arg07();
    virtual void Arg08();
    virtual void Arg09();
    virtual void Arg10();
    virtual void Arg11();
    virtual void Arg12();
    virtual void Arg13();
    virtual void Arg14();
    virtual void Arg15();
    virtual void Arg16();
    virtual void Arg17();
    virtual void Arg18();
    virtual void Arg19();
    virtual void Arg20();
    virtual void Arg21();
    virtual void Arg22();
    virtual void Arg23();
    virtual void Arg24();
    virtual void Arg25();
    virtual void Arg26();
    virtual void Arg27();
    virtual void Arg28();
    virtual void Arg29();
    virtual void Arg30();
    virtual void Arg31();
    virtual void Arg32();
    virtual void Arg33();
    virtual void Arg34();
    virtual void Arg35();
    virtual void Arg36();
    virtual void Arg37();
    virtual void Arg38();
    virtual void Arg39();
    virtual void Arg40();
    virtual void Arg41();
    virtual void Arg42();
    virtual void Arg43();
    virtual void Arg44();
    virtual void Arg45();
    virtual void Arg46();
    virtual void Arg47();
    virtual void Arg48();
    virtual void Arg49();
    virtual void Arg50();
    virtual void Arg51();
    virtual void Arg52();
    virtual void Arg53();
    virtual void Arg54();
    virtual void Arg55();
    virtual void Arg56();
    virtual void Arg57();
    virtual void Arg58();
    virtual void Arg59();
    virtual void Arg60();
    virtual void Arg61();
    virtual void Arg62();
    virtual void Arg63();
    virtual void Arg64();
    virtual void Arg65();
    virtual void Arg66();
    virtual void Arg67();
    virtual void Arg68();
    virtual void Arg69();
    virtual void Arg70();
    virtual void Arg71();
    virtual void Arg72();
    virtual void Arg73();
    virtual void Arg74();
    virtual void Arg75();
    virtual void Arg76();
    virtual void Arg77();
    virtual cITSObject** GetObjectValue();  // guess
};
class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};
class cIClassFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 id, void** out);  // guess
};
class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 id, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();
class cTSScene {  // guess
public:
    virtual void Scene00();
    virtual void Scene01();
    virtual void Scene02();
    virtual void Scene03();
    virtual void Scene04();
    virtual void Scene05();
    virtual void Scene06();
    virtual void AddNode(cMarkerNode* node);  // guess
    virtual void Scene08();
    virtual void RemoveNode(cMarkerNode* node);  // guess
};
cTSScene* GetScene();  // guess
void SetNodeName(cMarkerNode* node, const char* name);  // guess
class cTSWantMessage {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetSource(uint32 id);  // guess
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void SetData(int data);  // guess
    int mData[10];
};
class cTSMessageServer {
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual bool Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();
class cTSSound {  // guess
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();  // guess
extern const uint32 kRotateSound;  // guess
class cTSSimulator;
class cTerrainMessageRegistration {
public:
    void Attach(cTSSimulator* sim, int flags);
    int mData[1];
};
class cTSSimulatorMode {  // guess
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual int GetMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();  // guess
class cITSBuildingType {  // guess
public:
    virtual void Type00();
    virtual void Type01();
    virtual void Type02();
    virtual void Type03();
    virtual void Type04();
    virtual void Type05();
    virtual void Type06();
    virtual void Type07();
    virtual void Type08();
    virtual void Type09();
    virtual void Type10();
    virtual void Type11();
    virtual void Type12();
    virtual bool IsSet13();  // guess
};
struct cTileRef { cTileRef() {} int mData[4]; };  // guess
struct cTSLocation { int mData[3]; cTSLocation() {} };  // guess
void GetLocationTile(cTileRef* out, const cTSLocation& location);  // guess
bool IsTileValid(const cTileRef& tile);  // guess
cTSLocation PositionToLocation(const cVector3& pos);  // guess
struct cPlacementTile {  // guess
    void Reset();  // guess
    int mData[1];
};
bool IsElevator(cITSObject* object);  // guess
bool IsStairs(cITSObject* object);  // guess
bool IsElevatorObject(cITSObject* object);  // guess
cITSObject* FindObject(int id);  // guess
bool GetObjectInfo(cITSObject* object, int* first, int* second, int* type);  // guess
bool HasCatalogResource(cITSObject* object);  // guess
bool IsNotElevatorObject(cITSObject* object);  // guess
int CheckDoorAttribute(cITSObject* object);  // guess
bool GetPlacementTile(cITSObject* object, cPlacementTile* tile);  // guess
cDoorObject* AsDoorObject(cITSObject* object);  // guess
class cTSDirectionPicker {  // guess
public:
    bool SetDirection(const int& direction);  // guess
    void SetObject(cITSObject* object);  // guess
};
class cTSPlacementView {  // guess
public:
    virtual void View00();
    virtual void View01();
    virtual void View02();
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void View12();
    virtual void View13();
    virtual void View14();
    virtual void View15();
    virtual void View16();
    virtual void View17();
    virtual void View18();
    virtual void View19();
    virtual void View20();
    virtual void View21();
    virtual void View22();
    virtual void View23();
    virtual void View24();
    virtual void View25();
    virtual void View26();
    virtual void View27();
    virtual void View28();
    virtual void View29();
    virtual void View30();
    virtual void View31();
    virtual void View32();
    virtual void View33();
    virtual void View34();
    virtual void View35();
    virtual void View36();
    virtual void View37();
    virtual void View38();
    virtual void View39();
    virtual void View40();
    virtual void View41();
    virtual void View42();
    virtual void View43();
    virtual void View44();
    virtual void View45();
    virtual void View46();
    virtual void View47();
    virtual void View48();
    virtual void View49();
    virtual void View50();
    virtual void View51();
    virtual void View52();
    virtual void View53();
    virtual void View54();
    virtual void View55();
    virtual void View56();
    virtual void View57();
    virtual void View58();
    virtual void View59();
    virtual void View60();
    virtual void View61();
    virtual void View62();
    virtual void View63();
    virtual void View64();
    virtual void View65();
    virtual void View66();
    virtual void View67();
    virtual void View68();
    virtual bool IsVisible(const cPosition& pos);  // guess
};

static __forceinline bool IsTileAt(const cTSLocation& location) {
    cTileRef tile;
    GetLocationTile(&tile, location);
    return IsTileValid(tile);
}

static __forceinline int WrapDirection(int x) {
    if (x < 0) x += (uint32)(-1 - x) / 8 * 8 + 8;
    if (x >= 8) x -= (uint32)x / 8 * 8;
    return x;
}

struct cMessageRef {  // guess
    cMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMessageRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* mPtr;
};

struct cStatusEntry { int mData[2]; };  // guess
struct cStatusVector {  // guess
    char* mBegin;
    char* mEnd;
    char* mCap;
    int Size() { return (int)(mEnd - mBegin) >> 3; }
    void Clear();  // guess
};

struct cToolStatus {  // guess
    void Refresh();  // guess
    int mUnknown0[3];
    cStatusVector mVector;
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
public:
    virtual ~cTSUserToolGroundBased();
    virtual void Select(int object);  // guess
    virtual void Deselect(int object);  // guess
    virtual void GroundUnknown57();
    virtual void MoveTo(const cTSLocation& location);  // guess
    virtual void GroundUnknown59();
    virtual void GroundUnknown60();
    virtual void GroundUnknown61();
    virtual void GroundUnknown62();
};

class cTSUserToolObject : public cTSUserToolGroundBased {  // guess
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Pick25(int a, int b, int c, int d);
    virtual bool Pick26(int a, int b, int c, int d);
    virtual void CallHost19();
    virtual void Cancel();  // guess
    virtual void Restart();  // guess
    virtual void Select(int object);  // guess
    virtual void Deselect(int object);  // guess
    virtual void MoveTo(const cTSLocation& location);  // guess
    virtual void Tool63();
    virtual void Tool64();
    virtual bool Activate();  // guess
    virtual void CreateCursor();  // guess
    virtual void RefreshCursor();  // guess
    virtual void Tool68();
    virtual void Tool69();
    virtual void Tool70();
    virtual void ShowAt(const cPosition& pos);  // guess
    virtual void Tool72();
    virtual void Tool73();
    virtual bool TryDirection(const int& direction);  // guess
    virtual bool Rotate(int delta);  // guess
    virtual void Tool76();
    virtual void Tool77();
    virtual void Tool78();
    virtual void SetHighlight(cITSObject* object, bool on);  // guess
    virtual bool Grabbable(cIObject* object);  // guess
    virtual bool NeedsOtherTool();  // guess
    virtual void Tool82();
    virtual bool IsSpecial(cITSObject* object);  // guess
    virtual void Tool84();
    virtual bool IsBuildMode();  // guess
    virtual void SetVisibleState(bool value);  // guess
    virtual void Tool87();
    virtual void Tool88();
    virtual bool IsValidType();  // guess
    virtual void Tool90(cTSDirectionPicker* picker);  // guess
    virtual void Tool91();
    virtual bool Tool92(cITSObject* object);  // guess
    virtual void Tool93();
    virtual void Tool94();
    virtual void Tool95(cITSObject* object);  // guess
    virtual void Tool96();
    virtual void Tool97();
    virtual void Tool98();
    virtual void Tool99();
    virtual void Tool100();
    virtual bool Tool101(cITSObject* object);  // guess

    bool DoBaseMessage(cIGZMessage2* message);  // guess
    bool HasObject();  // guess
    cITSObject* GetObject();  // guess
    bool ShutdownObject();  // guess
    void SetCurrentObject(cITSObject* object);  // guess
    void SetSelected(int object, bool value);  // guess
    void DeselectAll(bool value);  // guess
    void FinishRefresh();  // guess
    cTSDirectionPicker* GetPicker();  // guess
    cTSPlacementView* GetView();  // guess
    void ClearState();  // guess
    void RebuildState();  // guess
    void UpdateObject(const cTSLocation& location, int b, int c);  // guess
    int GetCost(int a, int b, int c);  // guess
    void SetHolder(int object, bool value);  // guess
    void SetObjectValue(int value);  // guess
    void ClearFlag50();  // guess
    bool FlagB2();       // guess
    void ClearStatusVector();  // guess

    bool mbFlag50;  // guess
    char mUnknown51[3];
    int mUnknown54[4];
    cITSBuildingType* mTypeA;  // guess
    cITSBuildingType* mTypeB;  // guess
    cTerrainMessageRegistration mRegistration;
    int mUnknown70;
    cPosition mCursor;
    int mUnknown80[8];
    int mDirection;
    int mUnknowna4[3];
    char mUnknownB0;   // guess
    char mUnknownB1;   // guess
    bool mbFlagB2;     // guess
    char mUnknownB3;   // guess
    int mCost;
    int mUnknownb8[6];
    int mValue;
    int mUnknownd4[9];
    cRefHolder<cITSObject> mFieldF8;  // guess
    bool mUseSecondType;
    cToolStatus mStatus;
    cPlacementTile mTile;
    int mUnknown11c[7];
    char mUnknown138[3];
    bool mbFlag13b;  // guess
    char mUnknown13c[8];
};

class cTSUserToolElevator : public cTSUserToolObject {
public:
    cTSUserToolElevator();
    virtual bool DoMessage(cIGZMessage2* message);  // guess
    virtual bool Shutdown();
    virtual uint32 GetID();
    virtual ~cTSUserToolElevator();
    virtual void CallHost19();
    virtual void Cancel();
    virtual bool Grabbable(cIObject* object);  // guess
    virtual bool Tool92(cITSObject* object);  // guess
    virtual void Tool95(cITSObject* object);  // guess

    void CreatePlacementMarkers();  // guess
    void RemovePlacementMarkers();  // guess

    cRZAutoRefCount<cMarkerNode> mMarkerRoot;
};

static inline void** ReleaseAndGet(cRZAutoRefCount<cMarkerNode>& p) {
    if (p.mPtr) {
        cMarkerNode* old = p.mPtr;
        p.mPtr = 0;
        old->Release();
    }
    return (void**)&p.mPtr;
}

bool cTSUserToolElevator::DoMessage(cIGZMessage2* message) {
    if (DoBaseMessage(message)) return true;
    if (message) {
        cRZAutoRefCount<cIGZMessage2> query;
        if (!message->QueryInterface(0x65297976, (void**)&query.mPtr)) return false;
        if (query->GetType() == 0x90abebd5 && mMarkerRoot) {
            RemovePlacementMarkers();
            CreatePlacementMarkers();
        }
        return false;
    }
    return false;
}

bool cTSUserToolObject::Init(cIGZVariant* args) {
    Activate();
    if (args) SetCurrentObject(*((cVariantArgs*)args)->GetObjectValue());
    CreateCursor();
    return true;
}

bool cTSUserToolElevator::Shutdown() {
    mMarkerRoot = 0;
    return ShutdownObject();
}

uint32 cTSUserToolElevator::GetID() {
    return 0xf02c1336;
}

cTSUserToolElevator::~cTSUserToolElevator() {}

bool cTSUserToolObject::Pick25(int a, int b, int c, int d) {
    bool result = cTSUserToolBase::Pick25(a, b, c, d);
    cITSObject* object = GetObject();
    if (object) {
        if ((object->GetData(0x2a) & 0x800) && IsTileAt(*(const cTSLocation*)c))
            UpdateObject(*(const cTSLocation*)a, b, c);
        mCost = GetCost(a, b, c);
    }
    return result;
}

bool cTSUserToolObject::Pick26(int a, int b, int c, int d) {
    bool result = cTSUserToolBase::Pick26(a, b, c, d);
    cITSObject* object = GetObject();
    if (object && (object->GetData(0x2a) & 0x800) && IsTileAt(*(const cTSLocation*)d)) {
        UpdateObject(*(const cTSLocation*)a, b, d);
    }
    return result;
}

void cTSUserToolElevator::CallHost19() {
    cTSUserToolObject::CallHost19();
    GetResourceFactory()->CreateInstance(0x65245517, 0xa516cd10, ReleaseAndGet(mMarkerRoot));
    SetNodeName(mMarkerRoot, "placementMarkerRoot");
    GetScene()->AddNode(mMarkerRoot);
    CreatePlacementMarkers();
}

void cTSUserToolElevator::Cancel() {
    cTSUserToolObject::Cancel();
    RemovePlacementMarkers();
    if (mMarkerRoot) {
        GetScene()->RemoveNode(mMarkerRoot);
        mMarkerRoot = 0;
    }
}

void cTSUserToolObject::Restart() {
    ClearState();
    RefreshCursor();
    cMessageRef message(new cTSWantMessage);
    if (message.mPtr) {
        message.mPtr->SetType(0xac4dffc4);
        message.mPtr->SetSource(0x492def1c);
        message.mPtr->SetData(0);
        GetMessageServer()->Post(message.mPtr, 0);
    }
}

void cTSUserToolObject::Select(int object) {
    SetSelected(object, true);
}

void cTSUserToolObject::Deselect(int object) {
    SetFlag(false);
}

bool cTSUserToolObject::Activate() {
    cTSUserToolBuyBuild::Init(0);
    mRegistration.Attach((cTSSimulator*)this, 0);
    mStatus.Refresh();
    return true;
}

void cTSUserToolObject::RefreshCursor() {
    if (HasObject()) {
        DeselectAll(true);
        RebuildState();
    }
}

bool cTSUserToolObject::TryDirection(const int& direction) {
    cITSObject* object = GetObject();
    if (object) {
    int wanted = WrapDirection((object->GetDirection() + direction) % 8);
    bool result = GetPicker()->SetDirection(wanted);
    if (GetView()->IsVisible(mCursor)) {
        uint16 bits = object->GetData(0x2a);
        if (!object->IsHandled() || (bits & 8)) ShowAt(mCursor);
    }
    return result;
    }
    return false;
}

bool cTSUserToolObject::Rotate(int delta) {
    if (HasObject()) {
        delta += GetObject()->GetRotation();
        int direction = WrapDirection(delta);
        if (TryDirection(direction)) {
            if (GetSound()) GetSound()->Play(1, kRotateSound, 0, 0, 0);
            return true;
        }
    }
    return false;
}

bool cTSUserToolElevator::Grabbable(cIObject* object) {
    cITSObject* found = object->GetObjectInterface();
    if (found && IsElevatorObject(found)) {
        mTile.Reset();
        if (GetPlacementTile(found, &mTile)) return !*((bool*)this + 0x3e);
    }
    return false;
}

bool cTSUserToolObject::NeedsOtherTool() {
    cITSObject* object = GetObject();
    if (object) {
        if (IsElevator(object) || IsStairs(object)) return false;
        if (object->IsMultiTile()) {
            cRZAutoRefCount<cIGZCatalogItem> item;
            if (object->QueryInterface(0x5a6216f6, (void**)&item.mPtr))
                return !item->GetResource()->GetDefinition()->GetAttributes()->Find(0x2e);
        }
    }
    return !GetObject()->GetAttributeList()->Find(0x2e);
}

bool cTSUserToolObject::IsSpecial(cITSObject* object) {
    cDoorObject* found = AsDoorObject(object);
    if (found) return found->HasAttribute(0x60) != 0;
    return false;
}

bool cTSUserToolObject::IsBuildMode() {
    return GetSimulatorMode() && GetSimulatorMode()->GetMode() == 0xb;
}

void cTSUserToolObject::SetVisibleState(bool value) {
    SetHolder(mValue, value);
    SetObjectValue(value ^ true);
}

bool cTSUserToolObject::IsValidType() {
    return mUseSecondType ? mTypeB->IsSet13() : mTypeA->IsSet13();
}

bool IsElevatorObject(cITSObject* object) {
    if (object)
        return object->GetData(0x3b) == 0x76;
    return false;
}

int CheckDoorAttribute(cITSObject* object) {  // guess
    cDoorObject* found = AsDoorObject(object);
    if (found)
        return found->HasAttribute(0xcf);
    return 0;
}

bool IsType2(cITSObject* object) {  // guess
    return object->Obj113() == 2;
}

cTSUserToolElevator* CreateElevatorTool() {  // guess
    return new cTSUserToolElevator;
}

void cTSUserToolElevator::RemovePlacementMarkers() {
    if (!mMarkerRoot) return;
    if (!mMarkerRoot->MarkerD0()) return;
    do {
        cMarkerNode* marker = mMarkerRoot;
        cVector3 pos;
        void** result = marker->MarkerA8(&pos);
        marker->MarkerB8(*result);
    } while (mMarkerRoot->MarkerD0());
}

void cTSUserToolObject::ClearFlag50() {
    mbFlag50 = false;
}

bool cTSUserToolObject::FlagB2() {
    return mbFlagB2;
}

void cTSUserToolObject::RebuildState() {
    cMessageRef message(new cTSWantMessage);
    if (message.mPtr) {
        message.mPtr->SetType(0xac76f625);
        GetMessageServer()->Post(message.mPtr, 0);
    }
}

void cTSUserToolObject::SetHolder(int object, bool value) {
    cITSObject* obj = (cITSObject*)object;
    if (obj) {
        if (value) {
            obj->Obj95();
            obj->Obj94(obj->Obj120()->GetData(0x47));
        } else {
            obj->Obj94(7);
        }
    }
}

int cTSUserToolObject::GetCost(int a, int b, int c) {
    int cost = -1;
    if (mHost) {
        cVector3 pos;
        int extra;
        cost = mHost->PickCost(a, b, &pos, &extra);
        if (cost != -1) {
            *(cTSLocation*)c = PositionToLocation(pos);
        }
    }
    return cost;
}

bool cTSUserToolElevator::Tool92(cITSObject* object) {
    if (IsElevatorObject(object))
        return false;
    return true;
}

bool cTSUserToolObject::Tool101(cITSObject* object) {
    bool result = cTSUserToolObject::Init(0);
    if (result && object) {
        cITSObject* found = FindObject(*object->Obj78());
        if (found) {
            if (found->Obj188())
                mbFlag13b = true;
            GetPicker()->SetObject(found);
            Tool90(GetPicker());
        }
    }
    return result;
}

bool cTSUserToolObject::Tool92(cITSObject* object) {
    if (IsElevatorObject(object))
        return true;
    int second;
    int first;
    int type;
    if (!GetObjectInfo(object, &first, &second, &type))
        return false;
    if (type == 2) {
        cITSObject* other = FindObject(first);
        if (!other)
            return false;
        if (!GetObjectInfo(other, &first, &second, &type))
            return false;
    }
    if (type == 1)
        return true;
    return type == 4;
}

bool HasCatalogResource(cITSObject* object) {
    if (object->IsMultiTile()) {
        cRZAutoRefCount<cIGZCatalogResource> resource;
        object->QueryInterface(0x5a6216f6, (void**)&resource.mPtr);
        resource = resource->Res06();
        while (resource) {
            if (resource->GetDefinition()->Def148())
                return true;
            resource = resource->Res07();
        }
    }
    return false;
}

void cTSUserToolObject::ClearStatusVector() {  // Not matching yet
    if (mStatus.mVector.Size() != 0)
        mStatus.mVector.Clear();
}

void cTSUserToolElevator::Tool95(cITSObject* object) {
    cRefHolder<cITSObject> ref(object);
    object->AddSomething(mFieldF8);
    BuildUnknown53(object);
    mFieldF8 = 0;
    cIClassFactory* factory = GetService();
    factory->CreateInstance(0xec167825, (void**)mFieldF8.AsPPObj());
}
