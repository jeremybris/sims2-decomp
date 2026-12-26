// Cheats that change a game setting or screen effect.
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

class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual void Globals08();
    virtual void Globals09();
    virtual void Globals10();
    virtual void SetAging(bool value);  // guess
    virtual void Globals12();
    virtual void SetPuppyKittenAgingDisabled(bool value);  // guess
    virtual void Globals14();
    virtual void Globals15();
    virtual void Globals16();
    virtual void Globals17();
    virtual void Globals18();
    virtual void Globals19();
    virtual void Globals20();
    virtual void Globals21();
    virtual void Globals22();
    virtual void Globals23();
    virtual void Globals24();
    virtual void Globals25();
    virtual void Globals26();
    virtual void Globals27();
    virtual void Globals28();
    virtual void Globals29();
    virtual void Globals30();
    virtual void Globals31();
    virtual void Globals32();
    virtual void Globals33();
    virtual void Globals34();
    virtual void Globals35();
    virtual void Globals36();
    virtual void Globals37();
    virtual void Globals38();
    virtual void Globals39();
    virtual void Globals40();
    virtual void Globals41();
    virtual void Globals42();
    virtual void Globals43();
    virtual void Globals44();
    virtual void Globals45();
    virtual void Globals46();
    virtual void Globals47();
    virtual void Globals48();
    virtual void Globals49();
    virtual void Globals50();
    virtual void Globals51();
    virtual void Globals52();
    virtual void Globals53();
    virtual void Globals54();
    virtual void Globals55();
    virtual void Globals56();
    virtual void Globals57();
    virtual void Globals58();
    virtual void Globals59();
    virtual void Globals60();
    virtual void Globals61();
    virtual void Globals62();
    virtual void Globals63();
    virtual void Globals64();
    virtual void Globals65();
    virtual void Globals66();
    virtual void Globals67();
    virtual void Globals68();
    virtual void Globals69();
    virtual void Globals70();
    virtual void Globals71();
    virtual void Globals72();
    virtual void Globals73();
    virtual void Globals74();
    virtual void Globals75();
    virtual void Globals76();
    virtual void SetBugJarTimeDecay(bool value);  // guess
};
cTSPersonGlobals* GetPersonGlobals();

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
    virtual void Want11(); virtual void Want12(); virtual void Want13(); virtual void Want14(); virtual void Want15();
    virtual void Want16(); virtual void Want17(); virtual void Want18(); virtual void Want19(); virtual void Want20();
    virtual void Want21(); virtual void Want22(); virtual void Want23(); virtual void Want24(); virtual void Want25();
    virtual void Want26(); virtual void Want27(); virtual void Want28(); virtual void Want29();
    virtual void SetString(cRZString* text);  // guess

    char mData[0x28];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02(); virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

class cITSNeighborhoodEffects {  // guess
public:
    virtual void Effects00();
    virtual void Effects01();
    virtual void Effects02();
    virtual void Effects03();
    virtual void Effects04();
    virtual void Effects05();
    virtual void Effects06();
    virtual void Effects07();
    virtual void Effects08();
    virtual void Effects09();
    virtual void Effects10();
    virtual void Effects11();
    virtual void Effects12();
    virtual void Effects13();
    virtual void Effects14();
    virtual void Effects15();
    virtual void Effects16();
    virtual void Effects17();
    virtual void Effects18();
    virtual void Effects19();
    virtual void Effects20();
    virtual void SetBloom(float red, float green, float blue, float amount);  // guess
    virtual void SetVignette(float red, float green, float amount);           // guess
};

class cITSNeighborhoodView {  // guess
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
    virtual cITSNeighborhoodEffects* GetEffects();  // guess
};

class cNeighborhoodSystemRef : public cServiceRef {  // guess
public:
    cNeighborhoodSystemRef();
    ~cNeighborhoodSystemRef();
    cITSNeighborhoodView* operator->() const { return static_cast<cITSNeighborhoodView*>(mPtr); }
};

class cITSDialog {  // guess
public:
    virtual void Dialog00();
    virtual void Dialog01();
    virtual void Dialog02();
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void SetShowHeadlines(bool value);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Source00(); virtual void Source01(); virtual void Source02();
    virtual cITSDialog* GetDialog();  // guess
};
cITSDialogSource* GetDialogSource();

void Clamp(float& value, float minimum, float maximum);  // guess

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

    cTSWantMessage* mPtr;
};

class cAgingCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAgingCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() > 1) {
        cSettingsRef settings;
        if (settings.mPtr) {
            bool value = GetParser()->ParseBool(arguments->GetValue(1));
            cVariantBool variant(value);
            cTSPersonGlobals* globals = GetPersonGlobals();
            if (globals) {
                globals->SetAging(value);
                cWantMessageRef message(new cTSWantMessage);
                message->SetType(0xcded7b51);
                message->SetString(new cRZString(GetName()));
                GetMessageServer()->Post(message.mPtr, 0);
            }
        }
    }
}

const char* cAgingCheat::GetName() {
    return "aging";
}

class cDisablePuppyKittenAgingCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDisablePuppyKittenAgingCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() > 1) {
        cSettingsRef settings;
        if (settings.mPtr) {
            bool value = GetParser()->ParseBool(arguments->GetValue(1));
            cVariantBool variant(value);
            cTSPersonGlobals* globals = GetPersonGlobals();
            if (globals) {
                globals->SetPuppyKittenAgingDisabled(value);
                cWantMessageRef message(new cTSWantMessage);
                message->SetType(0xcded7b51);
                message->SetString(new cRZString(GetName()));
                GetMessageServer()->Post(message.mPtr, 0);
            }
        }
    }
}

const char* cDisablePuppyKittenAgingCheat::GetName() {
    return "disablePuppyKittenAging";
}

class cBugJarTimeDecayCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBugJarTimeDecayCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() > 1) {
        cSettingsRef settings;
        if (settings.mPtr) {
            bool value = GetParser()->ParseBool(arguments->GetValue(1));
            cVariantBool variant(value);
            cTSPersonGlobals* globals = GetPersonGlobals();
            if (globals) {
                globals->SetBugJarTimeDecay(value);
                cWantMessageRef message(new cTSWantMessage);
                message->SetType(0xcded7b51);
                message->SetString(new cRZString(GetName()));
                GetMessageServer()->Post(message.mPtr, 0);
            }
        }
    }
}

const char* cBugJarTimeDecayCheat::GetName() {
    return "bugJarTimeDecay";
}

class cBloomCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cBloomCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetSwitchCount() == 4) {
        char** values = arguments->GetValues(4);
        float red = mParser->ParseFloat(values[0]);
        float green = mParser->ParseFloat(values[1]);
        float blue = mParser->ParseFloat(values[2]);
        float amount = mParser->ParseFloat(values[3]);
        Clamp(red, 0.0f, 1.0f);
        Clamp(green, 0.0f, 1.0f);
        Clamp(blue, 0.0f, 1.0f);
        Clamp(amount, 0.0f, 1.0f);
        cNeighborhoodSystemRef system;
        if (system.mPtr) {
            cITSNeighborhoodEffects* effects = system->GetEffects();
            if (effects) effects->SetBloom(red, green, blue, amount);
        }
    }
}

const char* cBloomCheat::GetName() {
    return "bloom";
}

class cVignetteCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cVignetteCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetSwitchCount() == 3) {
        char** values = arguments->GetValues(3);
        float red = mParser->ParseFloat(values[0]);
        float green = mParser->ParseFloat(values[1]);
        float amount = mParser->ParseFloat(values[2]);
        Clamp(red, 0.0f, 1.0f);
        Clamp(green, 0.0f, 1.0f);
        Clamp(amount, 0.0f, 1.0f);
        cNeighborhoodSystemRef system;
        if (system.mPtr) {
            cITSNeighborhoodEffects* effects = system->GetEffects();
            if (effects) effects->SetVignette(red, green, amount);
        }
    }
}

const char* cVignetteCheat::GetName() {
    return "vignette";
}

class cShowHeadlinesCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cShowHeadlinesCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() > 1) {
        bool value = GetParser()->ParseBool(arguments->GetValue(1));
        cSettingsRef settings;
        if (settings.mPtr) {
            cRZSettingKey key("ShowHeadlines");
            cVariantBool variant(value);
            settings->SetSetting(key, variant);
        }
        if (GetDialogSource() && GetDialogSource()->GetDialog())
            GetDialogSource()->GetDialog()->SetShowHeadlines(value);
    }
}

const char* cShowHeadlinesCheat::GetName() {
    return "showHeadlines";
}
