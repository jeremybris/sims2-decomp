// Cheats that act on the running simulation.
#include <vector>
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the cheat strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();        // guess
    virtual int GetSwitchCount();  // guess
    virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);  // guess
    virtual void Arguments12(); virtual void Arguments13(); virtual void Arguments14();
    virtual void Trim();  // guess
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
    virtual float ParseFloat(const char* text);  // guess
    virtual long ParseInt(const char* text);  // guess
    virtual long ParseLong(const char* text);  // guess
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

class cTSPersonGlobals {  // guess
public:
    virtual void TSPersonGlobalsUnknown00();
    virtual void TSPersonGlobalsUnknown01();
    virtual void TSPersonGlobalsUnknown02();
    virtual void TSPersonGlobalsUnknown03();
    virtual void TSPersonGlobalsUnknown04();
    virtual void TSPersonGlobalsUnknown05();
    virtual void TSPersonGlobalsUnknown06();
    virtual void TSPersonGlobalsUnknown07();
    virtual void TSPersonGlobalsUnknown08();
    virtual void TSPersonGlobalsUnknown09();
    virtual void TSPersonGlobalsUnknown10();
    virtual void TSPersonGlobalsUnknown11();
    virtual void TSPersonGlobalsUnknown12();
    virtual void TSPersonGlobalsUnknown13();
    virtual void TSPersonGlobalsUnknown14();
    virtual void TSPersonGlobalsUnknown15();
    virtual void TSPersonGlobalsUnknown16();
    virtual void TSPersonGlobalsUnknown17();
    virtual void TSPersonGlobalsUnknown18();
    virtual void TSPersonGlobalsUnknown19();
    virtual void TSPersonGlobalsUnknown20();
    virtual void TSPersonGlobalsUnknown21();
    virtual void TSPersonGlobalsUnknown22();
    virtual void TSPersonGlobalsUnknown23();
    virtual void TSPersonGlobalsUnknown24();
    virtual void TSPersonGlobalsUnknown25();
    virtual void TSPersonGlobalsUnknown26();
    virtual void TSPersonGlobalsUnknown27();
    virtual void TSPersonGlobalsUnknown28();
    virtual void TSPersonGlobalsUnknown29();
    virtual void TSPersonGlobalsUnknown30();
    virtual void TSPersonGlobalsUnknown31();
    virtual void TSPersonGlobalsUnknown32();
    virtual void TSPersonGlobalsUnknown33();
    virtual void TSPersonGlobalsUnknown34();
    virtual void TSPersonGlobalsUnknown35();
    virtual void TSPersonGlobalsUnknown36();
    virtual void TSPersonGlobalsUnknown37();
    virtual void TSPersonGlobalsUnknown38();
    virtual void TSPersonGlobalsUnknown39();
    virtual void TSPersonGlobalsUnknown40();
    virtual void TSPersonGlobalsUnknown41();
    virtual void TSPersonGlobalsUnknown42();
    virtual void TSPersonGlobalsUnknown43();
    virtual void TSPersonGlobalsUnknown44();
    virtual void TSPersonGlobalsUnknown45();
    virtual void TSPersonGlobalsUnknown46();
    virtual void TSPersonGlobalsUnknown47();
    virtual void TSPersonGlobalsUnknown48();
    virtual void TSPersonGlobalsUnknown49();
    virtual void TSPersonGlobalsUnknown50();
    virtual void TSPersonGlobalsUnknown51();
    virtual void TSPersonGlobalsUnknown52();
    virtual void TSPersonGlobalsUnknown53();
    virtual void SetAllMenus(long value);  // guess
};

class cTSPerson {  // guess
public:
    virtual void TSPersonUnknown00();
    virtual void TSPersonUnknown01();
    virtual void TSPersonUnknown02();
    virtual void TSPersonUnknown03();
    virtual void TSPersonUnknown04();
    virtual void TSPersonUnknown05();
    virtual void TSPersonUnknown06();
    virtual void TSPersonUnknown07();
    virtual void TSPersonUnknown08();
    virtual void TSPersonUnknown09();
    virtual void TSPersonUnknown10();
    virtual void TSPersonUnknown11();
    virtual void TSPersonUnknown12();
    virtual void TSPersonUnknown13();
    virtual void SetMotive(int motive, float value);  // guess
};

class cTSSimulator {  // guess
public:
    virtual void TSSimulatorUnknown00();
    virtual void TSSimulatorUnknown01();
    virtual void TSSimulatorUnknown02();
    virtual void TSSimulatorUnknown03();
    virtual void TSSimulatorUnknown04();
    virtual void TSSimulatorUnknown05();
    virtual void TSSimulatorUnknown06();
    virtual void TSSimulatorUnknown07();
    virtual void TSSimulatorUnknown08();
    virtual void TSSimulatorUnknown09();
    virtual void TSSimulatorUnknown10();
    virtual void TSSimulatorUnknown11();
    virtual void TSSimulatorUnknown12();
    virtual void TSSimulatorUnknown13();
    virtual void TSSimulatorUnknown14();
    virtual uint16 GetValue(int index);  // guess
    virtual void SetValue(int index, uint16 value);  // guess
    virtual void TSSimulatorUnknown17();
    virtual void TSSimulatorUnknown18();
    virtual void TSSimulatorUnknown19();
    virtual void TSSimulatorUnknown20();
    virtual void TSSimulatorUnknown21();
    virtual void TSSimulatorUnknown22();
    virtual void TSSimulatorUnknown23();
    virtual void TSSimulatorUnknown24();
    virtual void TSSimulatorUnknown25();
    virtual void TSSimulatorUnknown26();
    virtual void TSSimulatorUnknown27();
    virtual void TSSimulatorUnknown28();
    virtual void TSSimulatorUnknown29();
    virtual void TSSimulatorUnknown30();
    virtual void TSSimulatorUnknown31();
    virtual void TSSimulatorUnknown32();
    virtual void TSSimulatorUnknown33();
    virtual void TSSimulatorUnknown34();
    virtual void TSSimulatorUnknown35();
    virtual void TSSimulatorUnknown36();
    virtual void TSSimulatorUnknown37();
    virtual void TSSimulatorUnknown38();
    virtual void TSSimulatorUnknown39();
    virtual void TSSimulatorUnknown40();
    virtual void SetTime(long hour, long minute, long second, long day, long month, long year);  // guess
};

class cTSInstanceList {  // guess
public:
    virtual void TSInstanceListUnknown00();
    virtual void TSInstanceListUnknown01();
    virtual void TSInstanceListUnknown02();
    virtual void TSInstanceListUnknown03();
    virtual void TSInstanceListUnknown04();
    virtual void TSInstanceListUnknown05();
    virtual void TSInstanceListUnknown06();
    virtual void TSInstanceListUnknown07();
    virtual void TSInstanceListUnknown08();
    virtual void TSInstanceListUnknown09();
    virtual void TSInstanceListUnknown10();
    virtual void TSInstanceListUnknown11();
    virtual void TSInstanceListUnknown12();
    virtual void TSInstanceListUnknown13();
    virtual void TSInstanceListUnknown14();
    virtual void TSInstanceListUnknown15();
    virtual void TSInstanceListUnknown16();
    virtual void TSInstanceListUnknown17();
    virtual void TSInstanceListUnknown18();
    virtual void TSInstanceListUnknown19();
    virtual void TSInstanceListUnknown20();
    virtual void TSInstanceListUnknown21();
    virtual void TSInstanceListUnknown22();
    virtual void TSInstanceListUnknown23();
    virtual void TSInstanceListUnknown24();
    virtual void TSInstanceListUnknown25();
    virtual void TSInstanceListUnknown26();
    virtual void TSInstanceListUnknown27();
    virtual void TSInstanceListUnknown28();
    virtual void TSInstanceListUnknown29();
    virtual void TSInstanceListUnknown30();
    virtual void DumpInstances();  // guess
    virtual void TSInstanceListUnknown32();
    virtual void TSInstanceListUnknown33();
    virtual void TSInstanceListUnknown34();
    virtual void TSInstanceListUnknown35();
    virtual void TSInstanceListUnknown36();
    virtual void TSInstanceListUnknown37();
    virtual void TSInstanceListUnknown38();
    virtual void TSInstanceListUnknown39();
    virtual void TSInstanceListUnknown40();
    virtual void TSInstanceListUnknown41();
    virtual void TSInstanceListUnknown42();
    virtual void TSInstanceListUnknown43();
    virtual void TSInstanceListUnknown44();
    virtual std::vector<cTSPerson*>& GetPeople();  // guess
};

class cTSTerrainType {  // guess
public:
    virtual void TSTerrainTypeUnknown00();
    virtual void TSTerrainTypeUnknown01();
    virtual void TSTerrainTypeUnknown02();
    virtual void TSTerrainTypeUnknown03();
    virtual void TSTerrainTypeUnknown04();
    virtual void TSTerrainTypeUnknown05();
    virtual void TSTerrainTypeUnknown06();
    virtual void TSTerrainTypeUnknown07();
    virtual void TSTerrainTypeUnknown08();
    virtual void TSTerrainTypeUnknown09();
    virtual void TSTerrainTypeUnknown10();
    virtual void TSTerrainTypeUnknown11();
    virtual void TSTerrainTypeUnknown12();
    virtual void TSTerrainTypeUnknown13();
    virtual void TSTerrainTypeUnknown14();
    virtual void TSTerrainTypeUnknown15();
    virtual void TSTerrainTypeUnknown16();
    virtual void TSTerrainTypeUnknown17();
    virtual void TSTerrainTypeUnknown18();
    virtual void TSTerrainTypeUnknown19();
    virtual void TSTerrainTypeUnknown20();
    virtual void SetType(const cIGZString& name);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void ITSNeighborhoodSystemUnknown00();
    virtual void ITSNeighborhoodSystemUnknown01();
    virtual void ITSNeighborhoodSystemUnknown02();
    virtual cTSSimulator* GetSimulator();  // guess
    virtual void ITSNeighborhoodSystemUnknown04();
    virtual void ITSNeighborhoodSystemUnknown05();
    virtual void ITSNeighborhoodSystemUnknown06();
    virtual void ITSNeighborhoodSystemUnknown07();
    virtual void ITSNeighborhoodSystemUnknown08();
    virtual void ITSNeighborhoodSystemUnknown09();
    virtual void ITSNeighborhoodSystemUnknown10();
    virtual cTSTerrainType* GetTerrain();  // guess
    virtual void ITSNeighborhoodSystemUnknown12();
    virtual void ITSNeighborhoodSystemUnknown13();
    virtual void ITSNeighborhoodSystemUnknown14();
    virtual void ITSNeighborhoodSystemUnknown15();
    virtual void ITSNeighborhoodSystemUnknown16();
    virtual void ITSNeighborhoodSystemUnknown17();
    virtual void ITSNeighborhoodSystemUnknown18();
    virtual void ITSNeighborhoodSystemUnknown19();
    virtual void ITSNeighborhoodSystemUnknown20();
    virtual void ITSNeighborhoodSystemUnknown21();
    virtual void ITSNeighborhoodSystemUnknown22();
    virtual void ITSNeighborhoodSystemUnknown23();
    virtual void ITSNeighborhoodSystemUnknown24();
    virtual void ITSNeighborhoodSystemUnknown25();
    virtual cTSInstanceList* GetInstances();  // guess
    virtual void ITSNeighborhoodSystemUnknown27();
    virtual void ITSNeighborhoodSystemUnknown28();
    virtual void ITSNeighborhoodSystemUnknown29();
    virtual void ITSNeighborhoodSystemUnknown30();
    virtual bool IsLotLoaded();  // guess
};

// The check tree log of the whole simulation.
class cSimCheckTreeLog {  // guess
public:
    void Start();  // guess
    void Stop();   // guess

    bool mbActive;  // guess
};
extern cSimCheckTreeLog gSimCheckTreeLog;  // guess
extern bool gFBAEnabled;                   // guess

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cTSPersonGlobals* GetPersonGlobals();

class cAllMenusCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAllMenusCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() >= 2 && GetPersonGlobals()) {
        cICheatParser* parser = GetParser();
        GetPersonGlobals()->SetAllMenus(parser->ParseBool(arguments->GetValue(1)));
    }
}

const char* cAllMenusCheat::GetName() {
    return "allMenus";
}

class cDebugSocialCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cDebugSocialCheat::Execute(cICommandArguments* arguments) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cTSSimulator* simulator = system->GetSimulator();
        if (simulator && arguments->GetCount() >= 2) {
            cICheatParser* parser = GetParser();
            bool on = parser->ParseBool(arguments->GetValue(1));
            uint16 value = simulator->GetValue(0x19);
            if (on)
                value |= 2;
            else
                value &= ~2;
            simulator->SetValue(0x19, value);
        }
    }
}

const char* cDebugSocialCheat::GetName() {
    return "debugSocial";
}

class cDumpObjectInstancesCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cDumpObjectInstancesCheat::Execute(cICommandArguments* arguments) {
    GetNeighborhoodSystem()->GetInstances()->DumpInstances();
}

const char* cDumpObjectInstancesCheat::GetName() {
    return "dumpObjectInstances";
}

class cMaxMotivesCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMaxMotivesCheat::Execute(cICommandArguments* arguments) {
    std::vector<cTSPerson*>& people = GetNeighborhoodSystem()->GetInstances()->GetPeople();
    for (std::vector<cTSPerson*>::iterator it = people.begin(), end = people.end(); it != end; ++it) {
        cTSPerson* person = *it;
        if (person) {
            for (int motive = 0; motive < 16; motive++) {
                if (motive != 13 && motive != 2 && motive != 10 && motive != 12 && motive != 11 && static_cast<uint32>(motive) <= 15)
                    person->SetMotive(motive, 100.0f);
            }
        }
    }
}

const char* cMaxMotivesCheat::GetName() {
    return "maxMotives";
}

class cSetHourCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSetHourCheat::Execute(cICommandArguments* arguments) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cTSSimulator* simulator = system->GetSimulator();
        if (simulator && arguments->GetCount() >= 2) {
            cICheatParser* parser = GetParser();
            long hour = parser->ParseLong(arguments->GetValue(1));
            if (static_cast<uint32>(hour) <= 23) simulator->SetTime(hour, 0, -1, -1, -1, -1);
        }
    }
}

const char* cSetHourCheat::GetName() {
    return "setHour";
}

class cSimCheckTreeLoggingFullCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSimCheckTreeLoggingFullCheat::Execute(cICommandArguments* arguments) {
    if (GetNeighborhoodSystem()->IsLotLoaded() && arguments->GetCount() >= 2) {
        cICheatParser* parser = GetParser();
        if (!parser->ParseBool(arguments->GetValue(1))) {
            if (gSimCheckTreeLog.mbActive) gSimCheckTreeLog.Stop();
        } else {
            if (!gSimCheckTreeLog.mbActive) gSimCheckTreeLog.Start();
        }
    }
}

class cFBACheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFBACheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    gFBAEnabled = GetParser()->ParseInt(values[0]) == 2;
}

const char* cFBACheat::GetName() {
    return "FBA";
}

class cTerrainTypeChangeCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTerrainTypeChangeCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() >= 2) {
        cRZString name(arguments->GetValues(1)[0]);
        cTSTerrainType* terrain = GetNeighborhoodSystem()->GetTerrain();
        if (terrain) terrain->SetType(name);
    }
}
