// Cheats for the world.
#include "IGZUnknown.h"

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

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 iid, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

class cServiceRef {
public:
    void Release();

    void* mPtr;
};

class cITSWorldSystem {  // guess
public:
    virtual void ITSWorldSystemUnknown00();
    virtual void ITSWorldSystemUnknown01();
    virtual void ITSWorldSystemUnknown02();
    virtual void ITSWorldSystemUnknown03();
    virtual void ITSWorldSystemUnknown04();
    virtual void ITSWorldSystemUnknown05();
    virtual void ITSWorldSystemUnknown06();
    virtual void ITSWorldSystemUnknown07();
    virtual void ITSWorldSystemUnknown08();
    virtual void ITSWorldSystemUnknown09();
    virtual void ITSWorldSystemUnknown10();
    virtual void ITSWorldSystemUnknown11();
    virtual void ITSWorldSystemUnknown12();
    virtual void ITSWorldSystemUnknown13();
    virtual void ITSWorldSystemUnknown14();
    virtual void ITSWorldSystemUnknown15();
    virtual void ITSWorldSystemUnknown16();
    virtual void ITSWorldSystemUnknown17();
    virtual void ITSWorldSystemUnknown18();
    virtual void ITSWorldSystemUnknown19();
    virtual void ITSWorldSystemUnknown20();
    virtual void ITSWorldSystemUnknown21();
    virtual void ITSWorldSystemUnknown22();
    virtual void ITSWorldSystemUnknown23();
    virtual void ITSWorldSystemUnknown24();
    virtual void ITSWorldSystemUnknown25();
    virtual void ITSWorldSystemUnknown26();
    virtual void ITSWorldSystemUnknown27();
    virtual void ITSWorldSystemUnknown28();
    virtual void ITSWorldSystemUnknown29();
    virtual void ITSWorldSystemUnknown30();
    virtual void ITSWorldSystemUnknown31();
    virtual void SetHighestAllowedLevel(long level);  // guess
};

// The pointer to a service, looked up on first use.
template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cHighestAllowedLevelCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHighestAllowedLevelCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long level = GetParser()->ParseInt(values[0]);
    tWorldSystemPtr::Get()->SetHighestAllowedLevel(level);
}

const char* cHighestAllowedLevelCheat::GetName() {
    return "setHighestAllowedLevel";
}
