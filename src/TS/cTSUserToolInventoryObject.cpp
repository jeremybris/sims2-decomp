// cTSUserToolInventoryObject: places an object taken from the inventory.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZVariant;
class cITSObject;

struct cVector3 {  // guess
    cVector3() {}
    cVector3(const cVector3& o) : x(o.x), y(o.y), z(o.z) {}
    float x, y, z;
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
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

    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual bool Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

struct cMessageRef {  // guess
    cMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMessageRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* mPtr;
};

class cITSObject {  // guess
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
    virtual void Object061();
    virtual void Object062();
    virtual void Object063();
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
    virtual void Object120();
    virtual void Object121();
    virtual void Object122();
    virtual void Object123();
    virtual void Object124();
    virtual void Object125();
    virtual void Object126();
    virtual void Object127();
    virtual void Object128();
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
    virtual void Object188();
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
    virtual void Object280();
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
    virtual bool IsGridSnapped();  // guess
};

class cTSUserToolUndoableObject {  // guess
public:
    virtual void Undoable00();
    virtual void Undoable01();
    virtual void Undoable02();
    virtual void Undoable03();
    virtual void Undoable04();
    virtual void Undoable05();
    virtual void Undoable06();
    virtual void Undoable07();
    virtual void Undoable08();
    virtual void Undoable09();
    virtual void Undoable10();
    virtual void Undoable11();
    virtual void Undoable12();
    virtual void Undoable13();
    virtual void Undoable14();
    virtual void Undoable15();
    virtual void SetFromInventory(bool value);  // guess
    virtual void SetObjectID(int id);           // guess

    cITSObject* GetObject();
};

bool IsElevatorObject(cITSObject* object);
class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual void Mode47();
    virtual void Mode48();
    virtual void Mode49();
    virtual void Mode50();
    virtual void Mode51();
    virtual void Mode52();
    virtual void Mode53();
    virtual void Mode54();
    virtual void Mode55();
    virtual bool IsBuyMode();  // guess
    virtual void Mode57();
    virtual bool IsSnapping();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

cVector3 SnapToGrid(const cVector3& position);  // guess
cVector3 SnapToTile(const cVector3& position);  // guess

class cTSEffect {  // guess
public:
    virtual void Effect00();
    virtual void Effect01();
    virtual void Effect02();
    virtual void Effect03();
    virtual void Effect04();
    virtual void Effect05();
    virtual void Effect06();
    virtual void Effect07();
    virtual void Update();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSUserToolObject : public cIGZMessageTarget2 {
public:
    cTSUserToolObject();
    virtual void Tool04();
    virtual void Tool05();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void Tool11();
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();
    virtual ~cTSUserToolObject();
    virtual void Tool17();
    virtual void Tool18();
    virtual void Tool19();
    virtual void Tool20();
    virtual void Tool21();
    virtual void Tool22();
    virtual void Tool23();
    virtual void Tool24();
    virtual void Tool25();
    virtual void Tool26();
    virtual void Tool27();
    virtual void Tool28();
    virtual void Tool29();
    virtual void Tool30();
    virtual void Tool31();
    virtual void Tool32();
    virtual void Tool33();
    virtual void Tool34();
    virtual void Tool35();
    virtual void Tool36();
    virtual void Tool37();
    virtual void Tool38();
    virtual void Tool39();
    virtual void Tool40();
    virtual void Tool41();
    virtual void Tool42();
    virtual void Tool43();
    virtual void Tool44();
    virtual void Tool45();
    virtual void Tool46();
    virtual void Tool47();
    virtual void Tool48();
    virtual void Activate();
    virtual void Tool50();
    virtual void Tool51();
    virtual void Tool52();
    virtual bool DeleteObject(cITSObject* object);
    virtual void Tool54();
    virtual void Tool55();
    virtual void Tool56();
    virtual void Tool57();
    virtual void Tool58();
    virtual void Tool59();
    virtual void Tool60();
    virtual void Tool61();
    virtual void Tool62();
    virtual void Tool63();
    virtual void Tool64();
    virtual void Tool65();
    virtual void Tool66();
    virtual void Tool67();
    virtual void Tool68();
    virtual void Tool69();
    virtual void Tool70();
    virtual void Tool71();
    virtual void Tool72();
    virtual void Tool73();
    virtual void Tool74();
    virtual void Tool75();
    virtual void Tool76();
    virtual void Tool77();
    virtual void Tool78();
    virtual void Tool79();
    virtual void Tool80();
    virtual void Tool81();
    virtual void Tool82();
    virtual void Tool83();
    virtual void Tool84();
    virtual void Tool85();
    virtual void Tool86();
    virtual void Tool87();
    virtual void Tool88();
    virtual void Tool89();
    virtual void SetupUndoableMessageData(cTSUserToolUndoableObject* undoable) = 0;
    virtual cVector3 SnapPosition(const cVector3& position);  // guess
    virtual bool Tool92(cITSObject* object);                  // guess
    virtual void SendObjectMessage(cITSObject* object);       // guess
    virtual void UpdateEffect();                              // guess
    virtual bool RemoveObject(cITSObject* object);            // guess

    cITSObject* GetObject();

    uint32 mUnknown04[61];  // guess
    cTSEffect* mEffect4;    // f8, guess
    uint32 mUnknownfc[18];  // guess
};

class cTSUserToolInventoryObject : public cTSUserToolObject {
public:
    cTSUserToolInventoryObject();
    virtual ~cTSUserToolInventoryObject() {}
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual uint32 GetID();
    virtual void SetupUndoableMessageData(cTSUserToolUndoableObject* undoable);
};

cTSUserToolInventoryObject::cTSUserToolInventoryObject() {  // guess
}

bool cTSUserToolInventoryObject::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (!message) return false;
    if (message->GetType() == 0x918c559d && GetObject()) {
        cMessageRef want(new cTSWantMessage);
        if (want.mPtr) {
            want.mPtr->SetType(0xb18c57ae);
            want.mPtr->SetSource(GetObject()->GetID());
            GetMessageServer()->Post(want.mPtr, 0);
        }
    }
    return cTSUserToolObject::KeyCommand(message, false);
}

uint32 cTSUserToolInventoryObject::GetID() {
    return 0x4f5e3d96;
}

void cTSUserToolInventoryObject::SetupUndoableMessageData(cTSUserToolUndoableObject* undoable) {
    if (undoable && undoable->GetObject()) {
        undoable->SetFromInventory(true);
        undoable->SetObjectID(undoable->GetObject()->GetID());
    }
}

cVector3 cTSUserToolObject::SnapPosition(const cVector3& position) {
    if (GetSimulatorMode()->IsBuyMode()) {
        cITSObject* object = GetObject();
        if (object && GetSimulatorMode()->IsSnapping() && object->IsGridSnapped()) return SnapToGrid(position);
        return SnapToTile(position);
    }
    return position;
}

void cTSUserToolObject::SendObjectMessage(cITSObject* object) {
    Activate();
    cMessageRef want(new cTSWantMessage);
    if (want.mPtr) {
        want.mPtr->SetType(0xac4dffc4);
        want.mPtr->SetSource(IsElevatorObject(object) ? 0xf02c1336 : 0x2b607fe7);
        want.mPtr->SetData(0);
        GetMessageServer()->Post(want.mPtr, 0);
    }
}

void cTSUserToolObject::UpdateEffect() {
    if (mEffect4) mEffect4->Update();
}

bool cTSUserToolObject::RemoveObject(cITSObject* object) {
    return DeleteObject(object);
}
