// Cheats that change the sims, the family or the terrain.
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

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
    virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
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

class cTSSimPerson {  // guess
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
    virtual void SetPersonData(short index, short value, int notify);  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Neighborhood00();
    virtual void Neighborhood01();
    virtual void Neighborhood02();
    virtual class cITSFamily* GetFamily();  // guess
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual void Neighborhood15();
    virtual void Neighborhood16();
    virtual void Neighborhood17();
    virtual void Neighborhood18();
    virtual void Neighborhood19();
    virtual void Neighborhood20();
    virtual void Neighborhood21();
    virtual void Neighborhood22();
    virtual void Neighborhood23();
    virtual void Neighborhood24();
    virtual void Neighborhood25();
    virtual void Neighborhood26();
    virtual void Neighborhood27();
    virtual void Neighborhood28();
    virtual void Neighborhood29();
    virtual void Neighborhood30();
    virtual void Neighborhood31();
    virtual void Neighborhood32();
    virtual void Neighborhood33();
    virtual void Neighborhood34();
    virtual void Neighborhood35();
    virtual void Neighborhood36();
    virtual void Neighborhood37();
    virtual void Neighborhood38();
    virtual void Neighborhood39();
    virtual void Neighborhood40();
    virtual void Neighborhood41();
    virtual void Neighborhood42();
    virtual void Neighborhood43();
    virtual void Neighborhood44();
    virtual std::vector<cTSSimPerson*>& GetSims();  // guess
};

class cITSFamily {  // guess
public:
    virtual void Family00();
    virtual void Family01();
    virtual void Family02();
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual void Family12();
    virtual void Family13();
    virtual void Family14();
    virtual void Family15();
    virtual void Family16();
    virtual void Family17();
    virtual void Family18();
    virtual void Family19();
    virtual void Family20();
    virtual void Family21();
    virtual void Family22();
    virtual void Family23();
    virtual void Family24();
    virtual void Family25();
    virtual void Family26();
    virtual void Family27();
    virtual void Family28();
    virtual int GetFunds();             // guess
    virtual void SetFunds(int funds);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual cITSFamily* GetActiveFamily();  // guess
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
    virtual cITSNeighborhood* GetCurrentNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00(); virtual void Mode01(); virtual void Mode02(); virtual void Mode03();
    virtual void Refresh();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03(); virtual void Want04();
    virtual void SetType(uint32 type);  // guess
    virtual void Want06(); virtual void Want07(); virtual void Want08(); virtual void Want09(); virtual void Want10();
    virtual void SetFlags(long flags);  // guess
    virtual void Want12(); virtual void Want13(); virtual void Want14(); virtual void Want15();
    virtual void Want16(); virtual void Want17(); virtual void Want18(); virtual void Want19(); virtual void Want20();
    virtual void Want21(); virtual void Want22(); virtual void Want23(); virtual void Want24(); virtual void Want25();
    virtual void Want26(); virtual void Want27(); virtual void Want28(); virtual void Want29();
    virtual void SetString(cRZString* text);  // guess

    char mData[0x28];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02();
    virtual void Send(cTSWantMessage* message);  // guess
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

// Owning pointer to a message.
class cWantMessageRef {  // guess
public:
    cWantMessageRef(cTSWantMessage* message) : mPtr(message) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWantMessageRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    operator cTSWantMessage*() const { return mPtr; }

    cTSWantMessage* mPtr;
};

class cMotiveDecayCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMotiveDecayCheat::Execute(cICommandArguments* arguments) {
    cRZString name;
    if (GetNeighborhoodSystem()->GetCurrentNeighborhood() && arguments && arguments->GetCount() >= 2) {
        bool enable = GetParser()->ParseBool(arguments->GetValue(1));
        std::vector<cTSSimPerson*>& sims = GetNeighborhoodSystem()->GetCurrentNeighborhood()->GetSims();
        for (std::vector<cTSSimPerson*>::iterator it = sims.begin(), end = sims.end(); it != end; ++it) {
            if (*it) (*it)->SetPersonData(0x1d, enable ? 0 : 2, 1);
        }
    }
}

const char* cMotiveDecayCheat::GetName() {
    return "motiveDecay";
}

class cLockAspirationCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cLockAspirationCheat::Execute(cICommandArguments* arguments) {
    cRZString name;
    if (GetNeighborhoodSystem()->GetCurrentNeighborhood() && arguments && arguments->GetCount() >= 2) {
        bool enable = GetParser()->ParseBool(arguments->GetValue(1));
        std::vector<cTSSimPerson*>& sims = GetNeighborhoodSystem()->GetCurrentNeighborhood()->GetSims();
        for (std::vector<cTSSimPerson*>::iterator it = sims.begin(), end = sims.end(); it != end; ++it) {
            if (*it) (*it)->SetPersonData(0xc1, enable ? 1 : 0, 1);
        }
    }
}

const char* cLockAspirationCheat::GetName() {
    return "lockAspiration";
}

class cModifyNeighborhoodTerrainCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cModifyNeighborhoodTerrainCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() >= 2) {
        cTSMessageServer* server = GetMessageServer();
        cWantMessageRef message(new cTSWantMessage);
        message->SetType(0xdf);
        message->SetFlags(GetParser()->ParseBool(arguments->GetValue(1)) != 0);
        server->Send(message);
    }
}

const char* cModifyNeighborhoodTerrainCheat::GetName() {
    return "modifyNeighborhoodTerrain";
}

class cMoneyCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cMoneyCheat::GetName() {
    return "money";
}

class cFamilyFundsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cFamilyFundsCheat::GetName() {
    return "familyFunds";
}

class cAspirationCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cAspirationCheat::GetName() {
    return "aspiration";
}

class cDumpHappyCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDumpHappyCheat::GetName() {
    return "dumpHappy";
}

class cDumpLotStateCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDumpLotStateCheat::GetName() {
    return "DumpLotState";
}

class cDisplayAnimListCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDisplayAnimListCheat::GetName() {
    return "displayAnimList";
}

class cDisplayAnimBillboardCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDisplayAnimBillboardCheat::GetName() {
    return "displayAnimBillboard";
}

class cSetSimOverrideCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cSetSimOverrideCheat::GetName() {
    return "setSimOutfitOverride";
}

class cAgeSimsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cAgeSimsCheat::GetName() {
    return "AgeSimsCheat";
}

class cRoofSlopeFactorCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cRoofSlopeFactorCheat::GetName() {
    return "roofSlopeAngle";
}

class cStretchSkeletonCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cStretchSkeletonCheat::GetName() {
    return "stretchSkeleton";
}

class cAspirationPointsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cAspirationPointsCheat::GetName() {
    return "aspirationPoints";
}

class cSlowMotionCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cSlowMotionCheat::GetName() {
    return "slowMotion";
}

class cAspirationLevelCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cAspirationLevelCheat::GetName() {
    return "aspirationLevel";
}
