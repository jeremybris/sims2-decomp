#include "IGZUnknown.h"

// Cheats that act on the selected sim.
// guess: class, member and method names here are inferred from behaviour and from the cheat strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual void Arguments01();
    virtual void Arguments02();
    virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05();
    virtual void Arguments06();
    virtual int GetCount();  // guess
    virtual void Arguments08();
    virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);  // guess
    virtual void Arguments12();
    virtual void Arguments13();
    virtual void Arguments14();
    virtual void Arguments15();
    virtual void Arguments16();
};

class cICheatParser {  // guess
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
    virtual bool ParseBool(const char* text);  // guess
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);          // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};

class cCheatCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Cheat06(); virtual void Cheat07(); virtual void Cheat08(); virtual void Cheat09(); virtual void Cheat10();
    virtual cICheatParser* GetParser();  // guess

    cICheatParser* mParser;  // guess
};

class cTSPerson {  // guess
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
    virtual void Person10();
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual void Person16();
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
    virtual short GetNeighborID(const char* name, int a, int b, int c, int d);  // guess
    virtual void Person48();
    virtual void Person49();
    virtual void Person50();
    virtual void Person51();
    virtual void Person52();
    virtual void Person53();
    virtual void Person54();
    virtual void Person55();
    virtual void Person56();
    virtual void Person57();
    virtual void Person58();
    virtual void Person59();
    virtual void Person60();
    virtual void Person61();
    virtual void Person62();
    virtual void Person63();
    virtual void Person64();
    virtual void Person65();
    virtual void Person66();
    virtual void Person67();
    virtual void Person68();
    virtual void Person69();
    virtual void Person70();
    virtual void Person71();
    virtual void Person72();
    virtual void Person73();
    virtual void Person74();
    virtual void Person75();
    virtual void Person76();
    virtual void Person77();
    virtual void Person78();
    virtual void Person79();
    virtual void Person80();
    virtual void Person81();
    virtual void Person82();
    virtual void Person83();
    virtual void Person84();
    virtual void Person85();
    virtual void Person86();
    virtual void Person87();
    virtual void Person88();
    virtual long GetPersonData(uint16 index);  // guess
    virtual void Person90();
    virtual void Person91();
    virtual void Person92();
    virtual void Person93();
    virtual void Person94();
    virtual void Person95();
    virtual void Person96();
    virtual void Person97();
    virtual void Person98();
    virtual void Person99();
    virtual void Person100();
    virtual void Person101();
    virtual void Person102();
    virtual void Person103();
    virtual void Person104();
    virtual void Person105();
    virtual void Person106();
    virtual void Person107();
    virtual void Person108();
    virtual void Person109();
    virtual void Person110();
    virtual void Person111();
    virtual void Person112();
    virtual void Person113();
    virtual void Person114();
    virtual void Person115();
    virtual void Person116();
    virtual void Person117();
    virtual void Person118();
    virtual void Person119();
    virtual void Person120();
    virtual void Person121();
    virtual void Person122();
    virtual void Person123();
    virtual void Person124();
    virtual void Person125();
    virtual void Person126();
    virtual void Person127();
    virtual void Person128();
    virtual void Person129();
    virtual void Person130();
    virtual void Person131();
    virtual void Person132();
    virtual void Person133();
    virtual void Person134();
    virtual void Person135();
    virtual void Person136();
    virtual void Person137();
    virtual void Person138();
    virtual void Person139();
    virtual void Person140();
    virtual void Person141();
    virtual void Person142();
    virtual void Person143();
    virtual void Person144();
    virtual void Person145();
    virtual void Person146();
    virtual void Person147();
    virtual void Person148();
    virtual void Person149();
    virtual void Person150();
    virtual void Person151();
    virtual void Person152();
    virtual void Person153();
    virtual void Person154();
    virtual void Person155();
    virtual void Person156();
    virtual void Person157();
    virtual void Person158();
    virtual void Person159();
    virtual void Person160();
    virtual void Person161();
    virtual void Person162();
    virtual void Person163();
    virtual void Person164();
    virtual void Person165();
    virtual void Person166();
    virtual void Person167();
    virtual void Person168();
    virtual void Person169();
    virtual void Person170();
    virtual void Person171();
    virtual void Person172();
    virtual void Person173();
    virtual void Person174();
    virtual void Person175();
    virtual void Person176();
    virtual void Person177();
    virtual void Person178();
    virtual void Person179();
    virtual void Person180();
    virtual void Person181();
    virtual void Person182();
    virtual void Person183();
    virtual void Person184();
    virtual void Person185();
    virtual void Person186();
    virtual void Person187();
    virtual void Person188();
    virtual void Person189();
    virtual void Person190();
    virtual void Person191();
    virtual void Person192();
    virtual void Person193();
    virtual void Person194();
    virtual void Person195();
    virtual void Person196();
    virtual void Person197();
    virtual void Person198();
    virtual void Person199();
    virtual void Person200();
    virtual void Person201();
    virtual void Person202();
    virtual void Person203();
    virtual void Person204();
    virtual void Person205();
    virtual void Person206();
    virtual void Person207();
    virtual void Person208();
    virtual void Person209();
    virtual void Person210();
    virtual void Person211();
    virtual void Person212();
    virtual void Person213();
    virtual void Person214();
    virtual void Person215();
    virtual void Person216();
    virtual void Person217();
    virtual void Person218();
    virtual void Person219();
    virtual void Person220();
    virtual void Person221();
    virtual void Person222();
    virtual void Person223();
    virtual void Person224();
    virtual void Person225();
    virtual void Person226();
    virtual void Person227();
    virtual void Person228();
    virtual void Person229();
    virtual void Person230();
    virtual void Person231();
    virtual void Person232();
    virtual void Person233();
    virtual void Person234();
    virtual void Person235();
    virtual void Person236();
    virtual void Person237();
    virtual void Person238();
    virtual void StartCheat(const char* name, int unknown);  // guess
    virtual void Person240();
    virtual void Cheat241(long value);  // guess
};

class cTSInstanceList;

class cTSInstanceList {  // guess
public:
    virtual void List00();
    virtual void List01();
    virtual void List02();
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual cTSPerson* GetFirst();  // guess
};

class cTSInstances {  // guess
public:
    virtual void Instances00();
    virtual void Instances01();
    virtual void Instances02();
    virtual void Instances03();
    virtual void Instances04();
    virtual void Instances05();
    virtual void Instances06();
    virtual void Instances07();
    virtual cTSPerson* GetActivePerson();  // guess
    virtual void Instances09();
    virtual void Instances10();
    virtual void Instances11();
    virtual void Instances12();
    virtual void Instances13();
    virtual void Instances14();
    virtual void Instances15();
    virtual void Instances16();
    virtual void Instances17();
    virtual void Instances18();
    virtual void Instances19();
    virtual void Instances20();
    virtual void Instances21();
    virtual void Instances22();
    virtual void Instances23();
    virtual void Instances24();
    virtual void Instances25();
    virtual void Instances26();
    virtual void Instances27();
    virtual void Instances28();
    virtual void Instances29();
    virtual void Instances30();
    virtual void Instances31();
    virtual void Instances32();
    virtual void Instances33();
    virtual void Instances34();
    virtual void Instances35();
    virtual void Instances36();
    virtual void Instances37();
    virtual void Instances38();
    virtual cTSInstanceList* GetSelection();  // guess
    virtual void Instances40();
    virtual void Instances41();
    virtual cTSPerson* FindPerson(uint32 id);  // guess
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
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cTSInstances* GetInstances();  // guess
};

class cTSPersonGlobals;
cTSPersonGlobals* GetPersonGlobals();
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cForceTwins : public cCheatCommand {
public:
    cForceTwins();
    virtual const char* GetName();
};

class cPlumbBobToggle : public cCheatCommand {
public:
    cPlumbBobToggle();
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();
};

class cAddNeighborToFamily : public cCheatCommand {
public:
    cAddNeighborToFamily();
    virtual const char* GetName();
};

class cDumpWants : public cCheatCommand {
public:
    cDumpWants();
    virtual const char* GetName();
};

// guess: each stands in for the constructor, so the vtable is emitted here
cForceTwins::cForceTwins() {}
cPlumbBobToggle::cPlumbBobToggle() {}
cAddNeighborToFamily::cAddNeighborToFamily() {}
cDumpWants::cDumpWants() {}

void cPlumbBobToggle::Execute(cICommandArguments* arguments) {
    if (GetPersonGlobals()) {
        cTSPerson* person = GetNeighborhoodSystem()->GetInstances()->FindPerson(0xf37e5ae0);
        if (person)
            person->StartCheat("PlumbBobToggle - Cheat", 0);
    }
}

const char* cPlumbBobToggle::GetName() {
    return "PlumbBobToggle";
}
const char* cForceTwins::GetName() {
    return "forcetwins";
}

const char* cAddNeighborToFamily::GetName() {
    return "addNeighborToFamilyCheat";
}

const char* cDumpWants::GetName() {
    return "dumpWants";
}
