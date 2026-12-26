// Cheats for the build mode tools.
#include <math.h>
#include <string.h>
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the cheat strings.

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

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

class cTSSimulatorMode {  // guess
public:
    virtual void TSSimulatorModeUnknown00();
    virtual void TSSimulatorModeUnknown01();
    virtual void TSSimulatorModeUnknown02();
    virtual void TSSimulatorModeUnknown03();
    virtual void TSSimulatorModeUnknown04();
    virtual void TSSimulatorModeUnknown05();
    virtual void TSSimulatorModeUnknown06();
    virtual void TSSimulatorModeUnknown07();
    virtual void TSSimulatorModeUnknown08();
    virtual void TSSimulatorModeUnknown09();
    virtual void TSSimulatorModeUnknown10();
    virtual void TSSimulatorModeUnknown11();
    virtual void TSSimulatorModeUnknown12();
    virtual void TSSimulatorModeUnknown13();
    virtual void TSSimulatorModeUnknown14();
    virtual void TSSimulatorModeUnknown15();
    virtual void TSSimulatorModeUnknown16();
    virtual void TSSimulatorModeUnknown17();
    virtual void TSSimulatorModeUnknown18();
    virtual void TSSimulatorModeUnknown19();
    virtual void TSSimulatorModeUnknown20();
    virtual void TSSimulatorModeUnknown21();
    virtual void TSSimulatorModeUnknown22();
    virtual int GetMode();  // guess
    virtual void TSSimulatorModeUnknown24();
    virtual void TSSimulatorModeUnknown25();
    virtual void TSSimulatorModeUnknown26();
    virtual void TSSimulatorModeUnknown27();
    virtual void TSSimulatorModeUnknown28();
    virtual void TSSimulatorModeUnknown29();
    virtual void TSSimulatorModeUnknown30();
    virtual void TSSimulatorModeUnknown31();
    virtual void TSSimulatorModeUnknown32();
    virtual void TSSimulatorModeUnknown33();
    virtual void TSSimulatorModeUnknown34();
    virtual void TSSimulatorModeUnknown35();
    virtual void TSSimulatorModeUnknown36();
    virtual void TSSimulatorModeUnknown37();
    virtual void TSSimulatorModeUnknown38();
    virtual void TSSimulatorModeUnknown39();
    virtual void TSSimulatorModeUnknown40();
    virtual void TSSimulatorModeUnknown41();
    virtual void TSSimulatorModeUnknown42();
    virtual void TSSimulatorModeUnknown43();
    virtual void TSSimulatorModeUnknown44();
    virtual void TSSimulatorModeUnknown45();
    virtual void TSSimulatorModeUnknown46();
    virtual void TSSimulatorModeUnknown47();
    virtual void TSSimulatorModeUnknown48();
    virtual void TSSimulatorModeUnknown49();
    virtual void TSSimulatorModeUnknown50();
    virtual void SetBuildFlag(bool value);  // guess
    virtual void TSSimulatorModeUnknown52();
    virtual void TSSimulatorModeUnknown53();
    virtual void TSSimulatorModeUnknown54();
    virtual void TSSimulatorModeUnknown55();
    virtual void TSSimulatorModeUnknown56();
    virtual void TSSimulatorModeUnknown57();
    virtual void TSSimulatorModeUnknown58();
    virtual void SetRoofSlope(float slope);  // guess
};

class cITSGlobals {  // guess
public:
    virtual void ITSGlobalsUnknown00();
    virtual void ITSGlobalsUnknown01();
    virtual void ITSGlobalsUnknown02();
    virtual void ITSGlobalsUnknown03();
    virtual void ITSGlobalsUnknown04();
    virtual uint32 GetModeID();  // guess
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
    virtual void SetMoveObjects(bool value);  // guess
};

cTSSimulatorMode* GetSimulatorMode();
cITSGlobals* GetTSGlobals();
cTSPersonGlobals* GetPersonGlobals();

void DeleteAllAwnings();                 // guess
void DeleteAllFences();                  // guess
void DeleteAllHalfwalls();               // guess
void DeleteAllWalls();                   // guess
void DeleteAllObjectsOfType(int type);   // guess

extern const float kScoreDivisor;  // guess: the upper limit of the roof slope angle

class cDeleteAllAwningsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeleteAllAwningsCheat::Execute(cICommandArguments* arguments) {
    if (GetSimulatorMode()->GetMode() == 4) {
        DeleteAllAwnings();
    } else {
        throw MakeParseError("Must be in Build Mode to use a Build Mode Tool cheat.");
    }
}

const char* cDeleteAllAwningsCheat::GetName() {
    return "deleteAllAwnings";
}

class cDeleteAllFencesCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeleteAllFencesCheat::Execute(cICommandArguments* arguments) {
    if (GetSimulatorMode()->GetMode() == 4) {
        DeleteAllFences();
    } else {
        throw MakeParseError("Must be in Build Mode to use a Build Mode Tool cheat.");
    }
}

const char* cDeleteAllFencesCheat::GetName() {
    return "deleteAllFences";
}

class cDeleteAllHalfwallsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeleteAllHalfwallsCheat::Execute(cICommandArguments* arguments) {
    if (GetSimulatorMode()->GetMode() == 4) {
        DeleteAllHalfwalls();
    } else {
        throw MakeParseError("Must be in Build Mode to use a Build Mode Tool cheat.");
    }
}

const char* cDeleteAllHalfwallsCheat::GetName() {
    return "deleteAllHalfwalls";
}

class cDeleteAllWallsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeleteAllWallsCheat::Execute(cICommandArguments* arguments) {
    if (GetSimulatorMode()->GetMode() == 4) {
        DeleteAllWalls();
    } else {
        throw MakeParseError("Must be in Build Mode to use a Build Mode Tool cheat.");
    }
}

const char* cDeleteAllWallsCheat::GetName() {
    return "deleteAllWalls";
}

class cDeleteAllObjectsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeleteAllObjectsCheat::Execute(cICommandArguments* arguments) {
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode->GetMode() == 4 || mode->GetMode() == 3) {
        char** values = arguments->GetValues(1);
        GetParser();
        if (!_stricmp("doors", values[0]))
            DeleteAllObjectsOfType(8);
        else if (!_stricmp("windows", values[0]))
            DeleteAllObjectsOfType(9);
        else if (!_stricmp("stairs", values[0]))
            DeleteAllObjectsOfType(10);
    } else {
        throw MakeParseError("Must be in Build Mode to use a Build Mode Tool cheat.");
    }
}

const char* cDeleteAllObjectsCheat::GetName() {
    return "deleteAllObjects";
}

class cIndividualRoofSlopeFactorCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cIndividualRoofSlopeFactorCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    float angle = GetParser()->ParseFloat(values[0]);
    angle = 15.0f > angle ? 15.0f : angle;
    angle = kScoreDivisor < angle ? kScoreDivisor : angle;
    GetSimulatorMode()->SetRoofSlope(tanf(angle * 0.017453292f) * 0.5f);
}

const char* cIndividualRoofSlopeFactorCheat::GetName() {
    return "individualRoofSlopeAngle";
}

class cMoveObjectsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMoveObjectsCheat::Execute(cICommandArguments* arguments) {
    cITSGlobals* globals = GetTSGlobals();
    if (globals && globals->GetModeID() == 0xbea28c2) {
        char** values = arguments->GetValues(1);
        bool value = GetParser()->ParseBool(values[0]);
        cTSPersonGlobals* people = GetPersonGlobals();
        if (people) people->SetMoveObjects(value);
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode) mode->SetBuildFlag(value);
    }
}

const char* cMoveObjectsCheat::GetName() {
    return "moveObjects";
}
