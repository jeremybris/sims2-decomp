// Cheats that configure the engine's logging system.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

class cIGZLogSystem {  // guess
public:
    virtual void Log00();
    virtual void Log01();
    virtual void Log02();
    virtual void Log03();
    virtual int ParseLevel(const char* level);  // guess
    virtual void SetPreset(const char* preset, const char* tokens);  // guess
    virtual void CreateFormatter(const char* formatter);  // guess
    virtual void SetFormatterPreset(const char* formatter, int level, const char* preset);  // guess
    virtual void SetServiceLevel(int level);  // guess
    virtual void AddFilterLevel(const char* filter, const char* group, int level);  // guess
    virtual void CreateFilter(const char* filter);  // guess
    virtual void Log11();
    virtual void Log12();
    virtual void Log13();
    virtual void Log14();
    virtual void Log15();
    virtual void Log16();
    virtual void Log17();
    virtual void Log18();
    virtual void Log19();
    virtual void AddReporterLevel(const char* reporter, const char* group, int level);  // guess
};

struct cGZLogParserState {
    uint32 mUnknown00;       // guess
    cIGZLogSystem* mSystem;  // guess
};

namespace nGZCommandParser {
class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06(); virtual void Arguments07();
    virtual void Arguments08(); virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);  // guess
};
class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);          // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
    virtual const char* GetDescription(uint32 detail);    // guess
};
class cCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[2];  // guess
};
template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};
}  // namespace nGZCommandParser

using nGZCommandParser::cCommandT;
using nGZCommandParser::cICommandArguments;

class cLogFilterCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cLogFilterCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mSystem->CreateFilter(values[0]);
}

const char* cLogFilterCheat::GetName() {
    return "logFilter";
}

const char* cLogFilterCheat::GetDescription(uint32 detail) {
    return "*filterName - Create New Log filter";
}

class cLogFilterLevelCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cLogFilterLevelCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(3);
    const char* name = values[0];
    const char* group = values[1];
    const char* levelName = values[2];
    int level = mParser->mSystem->ParseLevel(levelName);
    if (level == -1) throw MakeParseError("unknown log level %s", levelName);
    mParser->mSystem->AddFilterLevel(name, group, level);
}

const char* cLogFilterLevelCheat::GetName() {
    return "logFilterLevel";
}

const char* cLogFilterLevelCheat::GetDescription(uint32 detail) {
    return "*filterName groupString level - add a group string to the filter";
}

class cLogFormatterCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cLogFormatterCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mSystem->CreateFormatter(values[0]);
}

const char* cLogFormatterCheat::GetName() {
    return "logFormatter";
}

const char* cLogFormatterCheat::GetDescription(uint32 detail) {
    return "*formatterName - create a log formatter";
}

class cLogFormatterPresetCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cLogFormatterPresetCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(3);
    const char* name = values[0];
    const char* preset = values[1];
    const char* levelName = values[2];
    int level = mParser->mSystem->ParseLevel(levelName);
    if (level == -1) throw MakeParseError("unknown log level %s", levelName);
    mParser->mSystem->SetFormatterPreset(name, level, preset);
}

const char* cLogFormatterPresetCheat::GetName() {
    return "logFormatterPreset";
}

const char* cLogFormatterPresetCheat::GetDescription(uint32 detail) {
    return "*formatterName presetName level - set the preset for a formatter level";
}

class cLogPresetCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cLogPresetCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    mParser->mSystem->SetPreset(values[0], values[1]);
}

const char* cLogPresetCheat::GetName() {
    return "logPreset";
}

const char* cLogPresetCheat::GetDescription(uint32 detail) {
    return "*presetName presetTokens - set the preset for a formatter level";
}

class cLogReporterLevelCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cLogReporterLevelCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(3);
    const char* name = values[0];
    const char* group = values[1];
    const char* levelName = values[2];
    int level = mParser->mSystem->ParseLevel(levelName);
    if (level == -1) throw MakeParseError("unknown log level %s", levelName);
    mParser->mSystem->AddReporterLevel(name, group, level);
}

const char* cLogReporterLevelCheat::GetName() {
    return "logReporterLevel";
}

const char* cLogReporterLevelCheat::GetDescription(uint32 detail) {
    return "*reporterName groupString level - add a group string to filter of a reporter";
}

class cLogServiceLevelCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

void cLogServiceLevelCheat::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    const char* levelName = values[0];
    int level = mParser->mSystem->ParseLevel(levelName);
    if (level == -1) throw MakeParseError("unknown log level %s", levelName);
    mParser->mSystem->SetServiceLevel(level);
}

const char* cLogServiceLevelCheat::GetName() {
    return "logServiceLevel";
}

const char* cLogServiceLevelCheat::GetDescription(uint32 detail) {
    return "*level - global logging level, defaults to all, affects all reporters";
}
