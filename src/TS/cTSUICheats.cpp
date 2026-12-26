// Interface cheats.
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

class cTSResourceString : public cRZString {
public:
    cTSResourceString(uint32 table, uint32 index, uint32 group, uint32 type);

    uint32 mKey[5];  // guess
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream01();
    virtual void Write(const char* category, int severity, const char* format, ...);  // guess

    uint32 mData[3];  // guess
};

class cTSCameraEffects {  // guess
public:
    virtual void TSCameraEffectsUnknown00();
    virtual void TSCameraEffectsUnknown01();
    virtual void TSCameraEffectsUnknown02();
    virtual void TSCameraEffectsUnknown03();
    virtual void TSCameraEffectsUnknown04();
    virtual void TSCameraEffectsUnknown05();
    virtual void TSCameraEffectsUnknown06();
    virtual void TSCameraEffectsUnknown07();
    virtual void TSCameraEffectsUnknown08();
    virtual void TSCameraEffectsUnknown09();
    virtual void TSCameraEffectsUnknown10();
    virtual void TSCameraEffectsUnknown11();
    virtual void TSCameraEffectsUnknown12();
    virtual void TSCameraEffectsUnknown13();
    virtual void TSCameraEffectsUnknown14();
    virtual void TSCameraEffectsUnknown15();
    virtual void TSCameraEffectsUnknown16();
    virtual void TSCameraEffectsUnknown17();
    virtual void TSCameraEffectsUnknown18();
    virtual void TSCameraEffectsUnknown19();
    virtual void TSCameraEffectsUnknown20();
    virtual void TSCameraEffectsUnknown21();
    virtual void TSCameraEffectsUnknown22();
    virtual void SetFilmGrain(float amount);  // guess
    virtual void SetLetterbox(float amount);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void ITSNeighborhoodSystemUnknown00();
    virtual void ITSNeighborhoodSystemUnknown01();
    virtual void ITSNeighborhoodSystemUnknown02();
    virtual void ITSNeighborhoodSystemUnknown03();
    virtual void ITSNeighborhoodSystemUnknown04();
    virtual void ITSNeighborhoodSystemUnknown05();
    virtual void ITSNeighborhoodSystemUnknown06();
    virtual void ITSNeighborhoodSystemUnknown07();
    virtual void ITSNeighborhoodSystemUnknown08();
    virtual void ITSNeighborhoodSystemUnknown09();
    virtual void ITSNeighborhoodSystemUnknown10();
    virtual void ITSNeighborhoodSystemUnknown11();
    virtual void ITSNeighborhoodSystemUnknown12();
    virtual void ITSNeighborhoodSystemUnknown13();
    virtual void ITSNeighborhoodSystemUnknown14();
    virtual void ITSNeighborhoodSystemUnknown15();
    virtual class cITSFamilyManager* GetFamilyManager();  // guess
    virtual void ITSNeighborhoodSystemUnknown17();
    virtual void ITSNeighborhoodSystemUnknown18();
    virtual void ITSNeighborhoodSystemUnknown19();
    virtual void ITSNeighborhoodSystemUnknown20();
    virtual void ITSNeighborhoodSystemUnknown21();
    virtual cTSCameraEffects* GetCameraEffects();  // guess
};

class cITSPersonData : public virtual cIGZUnknown {  // guess
public:
    virtual void Data00();
};
class cITSPersonBase : public virtual cIGZUnknown {  // guess
public:
    virtual void Person00();
};
class cITSPersonInfo : public virtual cITSPersonBase, public virtual cITSPersonData {  // guess
public:
    virtual void Info00();
};

class cITSFamilyManager {  // guess
public:
    virtual void Manager00(); virtual void Manager01(); virtual void Manager02(); virtual void Manager03();
    virtual void Manager04(); virtual void Manager05(); virtual void Manager06(); virtual void Manager07();
    virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual int GetCount();  // guess
    virtual void Manager12();
    virtual cITSPersonInfo* GetPerson(int index);  // guess
};

bool IsNpcPerson(cITSPersonBase* person);                    // guess
bool IsPetPerson(cITSPersonBase* person);                    // guess
void UnlockAllCareerRewards(cITSPersonBase* person, bool unlock);  // guess

void Clamp(float& value, float low, float high);  // guess
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cServiceRef {
public:
    void Release();

    cITSNeighborhoodSystem* mPtr;
};
class cNeighborhoodSystemRef : public cServiceRef {
public:
    cNeighborhoodSystemRef();
    ~cNeighborhoodSystemRef();
};

class cFilmGrainCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFilmGrainCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetSwitchCount() == 1) {
        char** values = arguments->GetValues(1);
        float amount = mParser->ParseFloat(values[0]);
        Clamp(amount, 0.0f, 1.0f);
        cNeighborhoodSystemRef system;
        if (system.mPtr) {
            cTSCameraEffects* effects = system.mPtr->GetCameraEffects();
            if (effects) effects->SetFilmGrain(amount);
        }
    }
}

const char* cFilmGrainCheat::GetName() {
    return "filmGrain";
}

class cLetterboxCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cLetterboxCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetSwitchCount() == 1) {
        char** values = arguments->GetValues(1);
        float amount = mParser->ParseFloat(values[0]);
        Clamp(amount, 0.0f, 0.4f);
        cNeighborhoodSystemRef system;
        if (system.mPtr) {
            cTSCameraEffects* effects = system.mPtr->GetCameraEffects();
            if (effects) effects->SetLetterbox(amount);
        }
    }
}

const char* cLetterboxCheat::GetName() {
    return "letterBox";
}

class cIntegrationVersionCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cIntegrationVersionCheat::Execute(cICommandArguments* arguments) {
    cTSResourceString version(0x9a, 0x14, 0x7fa7dc7c, 0x2026960b);
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSUID\\source\\TSUICheats.cpp", 0x17ed)
        .Write("IntegrationVersion", 4, "%s\n", version.ToChar());
}

const char* cIntegrationVersionCheat::GetName() {
    return "integrationVersion";
}

class cUnlockCareerRewardsCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cUnlockCareerRewardsCheat::Execute(cICommandArguments* arguments) {
    if (GetNeighborhoodSystem()) {
        cITSFamilyManager* manager = GetNeighborhoodSystem()->GetFamilyManager();
        if (manager) {
            int count = manager->GetCount();
            for (int i = 0; i < count; i++) {
                cITSPersonInfo* person = manager->GetPerson(i);
                if (!person || IsNpcPerson(person)) {
                    if (!IsPetPerson(person))
                        UnlockAllCareerRewards(person, true);
                }
            }
        }
    }
}

const char* cUnlockCareerRewardsCheat::GetName() {
    return "unlockCareerRewards";
}

const char* cIntegrationVersionCheat::GetDescription(uint32 detail) {
    return "*Outputs the language integration marker for this build (UIText,154,20).";
}
