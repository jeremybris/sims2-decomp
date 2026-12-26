// Cheats that create and configure log reporters.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06(); virtual void Arguments07();
    virtual void Arguments08(); virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);  // guess
};

class cIGZLogSystem {  // guess
public:
    virtual void Log00(); virtual void Log01(); virtual void Log02(); virtual void Log03(); virtual void Log04();
    virtual void Log05(); virtual void Log06(); virtual void Log07(); virtual void Log08(); virtual void Log09();
    virtual void Log10();
    virtual void AddReporter(const char* name, cIGZUnknown* reporter);  // guess
    virtual bool GetReporter(const char* name, cIGZUnknown** reporter);  // guess
    virtual void RemoveReporter(const char* name);                       // guess
};

class cIGZLogReporterFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateReporter(const char* name, cIGZUnknown** reporter);  // guess
};

struct cGZLogParserState {
    uint32 mUnknown00;                // guess
    cIGZLogSystem* mSystem;           // guess
    cIGZLogReporterFactory* mFactory;  // guess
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


class cLogWindowCheat : public cCommandT<cGZLogParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

const char* cLogWindowCheat::GetName() {
    return "logWindow";
}

const char* cLogWindowCheat::GetDescription(uint32 detail) {
    return "*reporterName - Create new log reporter window";
}

class cLogSettingsCheat : public cCommandT<cGZLogParserState> {
public:
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

const char* cLogSettingsCheat::GetName() {
    return "logSettings";
}

const char* cLogSettingsCheat::GetDescription(uint32 detail) {
    return "*filename - dump a list of the log configuration to the file.";
}

class cLogReporterPropCheat : public cCommandT<cGZLogParserState> {
public:
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

const char* cLogReporterPropCheat::GetName() {
    return "logReporterProp";
}

const char* cLogReporterPropCheat::GetDescription(uint32 detail) {
    return "*reporterName [-enabled bool] [-filter name] [-formatter name] [-flush interval] [-synch bool]- set reporter props";
}

class cLogFileCheat : public cCommandT<cGZLogParserState> {
public:
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

const char* cLogFileCheat::GetName() {
    return "logFile";
}

const char* cLogFileCheat::GetDescription(uint32 detail) {
    return "*reporterName filename [-timestampFilename bool] [-append bool] [-openOnFirstEntry bool] - Creates a log file";
}
