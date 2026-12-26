// cTSUICommandTarget: an object that UI commands can be registered with and run on.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

class cITSUICommand : public cIGZUnknown {  // guess
public:
    virtual void Command03();
    virtual void Command04();
    virtual void Command05();
    virtual void Command06();
    virtual void Command07();
    virtual void Command08();
    virtual void Command09();
    virtual void Command10();
    virtual void Command11();
    virtual void Command12();
    virtual void Command13();
    virtual void Command14();
    virtual void Command15();
    virtual void Command16();
    virtual void Command17();
    virtual void Command18();
    virtual void Command19();
    virtual void Command20();
    virtual void Command21();
    virtual void Command22();
    virtual void Command23();
    virtual void Command24();
    virtual void Command25();
    virtual void Command26();
    virtual void Command27();
    virtual void Command28();
    virtual void Command29();
    virtual void Command30();
    virtual void Command31();
    virtual void Command32();
    virtual bool CanExecute();  // guess
    virtual void PreExecute();  // guess
    virtual void PostExecute();  // guess
};

class cITSUICommandTarget : public cIGZUnknown {};  // guess

class cTSUICommandTarget : public cRZUnknown, public cITSUICommandTarget {
public:
    cTSUICommandTarget();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUICommandTarget();
    virtual bool AttemptExecuteCommand(cITSUICommand* command);
    virtual void ExecuteCommand(cITSUICommand* command);

    char mUnknown0C[0x5c];  // guess
};

cTSUICommandTarget::cTSUICommandTarget() {}  // guess

bool cTSUICommandTarget::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4c3388eb) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUICommandTarget*>(this);
    AddRef();
    return true;
}

bool cTSUICommandTarget::AttemptExecuteCommand(cITSUICommand* command) {
    if (command && command->CanExecute()) {
        command->PreExecute();
        ExecuteCommand(command);
        command->PostExecute();
        return true;
    }
    return false;
}
