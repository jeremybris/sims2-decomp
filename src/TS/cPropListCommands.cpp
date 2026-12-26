// Commands that list and set named string properties.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03(); virtual void Arguments04(); virtual void Arguments05();
    virtual void Arguments06(); virtual void Arguments07(); virtual void Arguments08(); virtual void Arguments09();
    virtual void Arguments10();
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

    uint32 mData[3];          // guess
    void* mStore;  // 0x10  guess
};

class cListPropsCommand : public cCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

const char* cListPropsCommand::GetName() {
    return "listProps";
}

const char* cListPropsCommand::GetDescription(uint32 detail) {
    return "*[<wildcard pattern:string>] [-ints][-floats][-bools][-strings] List all or some subset of properties.";
}

class cStringPropCommand : public cCommand {
public:
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

const char* cStringPropCommand::GetName() {
    return "stringProp";
}

const char* cStringPropCommand::GetDescription(uint32 detail) {
    return "*<name:string> <value:string>";
}
