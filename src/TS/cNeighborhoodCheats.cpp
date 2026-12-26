// Cheats for the neighborhood, lots and the game session.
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
    virtual void Arguments00();
    virtual bool HasSwitch(const char* name);  // guess
    virtual void Arguments02(); virtual void Arguments03();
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

class cServiceRef {
public:
    void Release();

    void* mPtr;
};

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);

    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;  // guess
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}

    bool mValue;  // guess
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return static_cast<cITSSettings*>(mPtr); }
};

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

    char mData[0x28];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02(); virtual void Server03();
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

class cITSTransitions {  // guess
public:
    virtual void Transitions00();
    virtual void Transitions01();
    virtual void Transitions02();
    virtual void Transitions03();
    virtual void Transitions04();
    virtual void Transitions05();
    virtual void Transitions06();
    virtual void Transitions07();
    virtual void Transitions08();
    virtual void Transitions09();
    virtual void Transitions10();
    virtual void Transitions11();
    virtual void Transitions12();
    virtual void Transitions13();
    virtual void Transitions14();
    virtual void Transitions15();
    virtual void Transitions16();
    virtual void Transitions17();
    virtual void Transitions18();
    virtual void Transitions19();
    virtual void Transitions20();
    virtual void Transitions21();
    virtual void Transitions22();
    virtual void Transitions23();
    virtual bool IsEnabled();  // guess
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
    virtual cITSTransitions* GetTransitions();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cQuitCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cQuitCheat::Execute(cICommandArguments* arguments) {
    if (!GetNeighborhoodSystem()->GetTransitions()->IsEnabled())
        throw MakeParseError("Can't use 'quit' cheat when transitions are disabled!");
    long flags = 0;
    if (arguments->GetCount() >= 2 && GetParser()->ParseBool(arguments->GetValue(1))) flags = 0x3800;
    if (arguments->GetCount() >= 3 && GetParser()->ParseBool(arguments->GetValue(2))) flags |= 1;
    cWantMessageRef message(new cTSWantMessage);
    message->SetType(0x4beb45bb);
    message->SetFlags(flags);
    GetMessageServer()->Post(message, 0);
}

const char* cQuitCheat::GetName() {
    return "quit";
}

class cCheckForPatchCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCheckForPatchCheat::Execute(cICommandArguments* arguments) {
    cSettingsRef settings;
    if (arguments->HasSwitch("on")) {
        cRZSettingKey key("checkForPatch");
        cVariantBool variant(true);
        settings->SetSetting(key, variant);
    } else if (arguments->HasSwitch("off")) {
        cRZSettingKey key("checkForPatch");
        cVariantBool variant(false);
        settings->SetSetting(key, variant);
    } else
        throw MakeParseError("options: -on|-off\n");
}

const char* cCheckForPatchCheat::GetName() {
    return "autoPatch";
}

class cLoadLotCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cLoadLotCheat::GetName() {
    return "loadLot";
}

class cInstallNeighborhoodCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cInstallNeighborhoodCheat::GetName() {
    return "installNeighborhood";
}

class cInstallAllVacationNeighborhoodCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cInstallAllVacationNeighborhoodCheat::GetName() {
    return "installAllVacationNeighborhoods";
}

class cCreateNeighborhoodCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cCreateNeighborhoodCheat::GetName() {
    return "createNeighborhood";
}

class cChangeNeighborhoodTypeCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cChangeNeighborhoodTypeCheat::GetName() {
    return "changeNeighborhoodType";
}

class cChangeLotZoningCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cChangeLotZoningCheat::GetName() {
    return "changeLotZoning";
}

class cChangeLotClassificationCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cChangeLotClassificationCheat::GetName() {
    return "changeLotClassification";
}

class cClearLotClassValueCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cClearLotClassValueCheat::GetName() {
    return "clearLotClassValue";
}

class cDeleteAllCharactersCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDeleteAllCharactersCheat::GetName() {
    return "deleteAllCharacters";
}

class cSimDNACheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cSimDNACheat::GetName() {
    return "simDNA";
}

class cTSAudioEventCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTSAudioEventCheat::GetName() {
    return "aev";
}

class cTextDebuggingCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);  // guess
};

const char* cTextDebuggingCheat::GetName() {
    return "textDebugging";
}

const char* cTextDebuggingCheat::GetDescription(uint32 detail) {
    return "[true/false] turns text debugging on/off.";
}

class cDeleteNeighborhoodCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDeleteNeighborhoodCheat::GetName() {
    return "deleteNeighborhood";
}

class cPrintLotClassCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cPrintLotClassCheat::GetName() {
    return "printLotClass";
}

class cDumpNPCCountCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDumpNPCCountCheat::GetName() {
    return "dumpNPCCount";
}

class cSimOutfitCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cSimOutfitCheat::GetName() {
    return "simOutfit";
}
