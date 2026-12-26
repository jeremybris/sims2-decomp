// cTSCheatSystem: the parser behind the cheat console, run as a system service.
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSCommandInfo {  // guess
public:
    virtual void Command00();
    virtual void Command01();
    virtual void Command02();
    virtual void Command03();
    virtual void Command04();
    virtual const char* GetName();                 // guess
    virtual const char* GetDescription(long type);  // guess
};

namespace nGZCommandParser {
class cState {
public:
    uint32 mState;  // guess
};

class cParserIsState : public cState {};

class cIBaseParser : public virtual cIGZUnknown {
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
    virtual void RunCommand(const char* command);  // guess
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
    virtual void Parser30();
    virtual void Parser31();
    virtual void Parser32();
    virtual void Parser33();
    virtual void Parser34();
    virtual void Parser35();
    virtual void Parser36();
    virtual void Parser37();
    virtual void Parser38();
    virtual void Parser39();
    virtual long GetCommandCount();                   // guess
    virtual cITSCommandInfo* GetCommand(long index);  // guess
};

class cBaseParser : public cParserIsState, public virtual cIBaseParser {
public:
    virtual ~cBaseParser();

    uint32 mData[104];  // guess
};
}  // namespace nGZCommandParser

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();
    virtual void ServiceUnknown04();
    virtual void ServiceUnknown05();
    virtual void ServiceUnknown06();
    virtual void ServiceUnknown07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void ServiceUnknown10();
    virtual void ServiceUnknown11();
    virtual void ServiceUnknown12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();

    uint32 mRefCount;  // guess
};

struct cRZServiceData {  // guess
    bool Init(long value);  // guess
    bool Shutdown();        // guess

    uint32 mData[4];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    cRZServiceData mServiceData;  // guess
};

class cITSCheatSystem : public cIGZUnknown {  // guess
public:
    virtual nGZCommandParser::cIBaseParser* AsParser() = 0;
    virtual void Cheat04() = 0;
    virtual void Cheat05() = 0;
    virtual void Cheat06() = 0;
    virtual bool ParseCommand(const char* command) = 0;
    virtual bool MatchingCheats(const char* prefix, std::vector<const char*>* matches) = 0;
};

class cTSCheatSystem : public nGZCommandParser::cBaseParser, public cRZSystemService, public cITSCheatSystem {  // guess
public:
    cTSCheatSystem();
    virtual ~cTSCheatSystem();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual nGZCommandParser::cIBaseParser* AsParser();
    virtual void Cheat04();
    virtual void Cheat05();
    virtual void Cheat06();
    virtual bool ParseCommand(const char* command);
    virtual bool MatchingCheats(const char* prefix, std::vector<const char*>* matches);

    uint32 mUnknown1cc;  // guess
};

// Only here so that the compiler emits the class's tables.
cTSCheatSystem::cTSCheatSystem() {}

bool cTSCheatSystem::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x4a490e00:
        *out = static_cast<cITSCheatSystem*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSCheatSystem::Init() {
    return mServiceData.Init(0);
}

bool cTSCheatSystem::Shutdown() {
    return mServiceData.Shutdown();
}

nGZCommandParser::cIBaseParser* cTSCheatSystem::AsParser() {
    return this;
}

void cTSCheatSystem::Cheat04() {
    Parser04();
}

void cTSCheatSystem::Cheat05() {
    Parser05();
}

void cTSCheatSystem::Cheat06() {
    Parser06();
}

// Not matching yet
bool cTSCheatSystem::ParseCommand(const char* command) {
    bool result = false;
    try {
        RunCommand(command);
        result = true;
    } catch (...) {
    }
    return result;
}

// Not matching yet
bool cTSCheatSystem::MatchingCheats(const char* prefix, std::vector<const char*>* matches) {
    if (matches) {
        cRZString wanted(prefix);
        cRZString name;
        wanted.MakeLower();
        long count = GetCommandCount();
        for (long i = 0; i < count; i++) {
            cITSCommandInfo* command = GetCommand(i);
            static_cast<std::string&>(name) = command->GetName();
            const char* description = command->GetDescription(0);
            if (!description || *description != '*') {
                name.MakeLower();
                if (name.BeginsWith(wanted.ToChar(), wanted.Strlen(), true)) matches->push_back(command->GetName());
            }
        }
        return true;
    }
    return false;
}
