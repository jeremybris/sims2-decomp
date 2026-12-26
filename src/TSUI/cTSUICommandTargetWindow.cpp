// cTSUICommandTargetWindow: a command target that is driven by the mouse events of a window.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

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

class cIGZWin;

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
    virtual void AddTrigger(uint32 message, long data, void* context, int flags,
                            const cIGZString& name, const cIGZString& description);  // guess
};

class cITSUICommandTarget : public cIGZUnknown {  // guess
public:
    virtual cITSUICommand* RegisterCommand(uint32 id, long data, void* context, const cIGZString& name,
                                           const cIGZString& description) = 0;  // guess
};

class cTSUICommandTarget : public cRZUnknown, public cITSUICommandTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUICommandTarget();
    virtual bool AttemptExecuteCommand(cITSUICommand* command);
    virtual void ExecuteCommand(cITSUICommand* command);
    virtual cITSUICommand* RegisterCommand(uint32 id, long data, void* context, const cIGZString& name,
                                           const cIGZString& description);

    char mUnknown0C[0x5c];  // guess
};

class cITSUICommandTargetWindow : public cIGZUnknown {  // guess
public:
    virtual cITSUICommandTarget* AsITSUICommandTarget() = 0;
    virtual bool AttachWindow(cIGZWin* window, bool flag) = 0;
};

class cTSUICommandTargetWindow : public cTSUICommandTarget, public cITSUICommandTargetWindow {
public:
    cTSUICommandTargetWindow();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUICommandTargetWindow() throw();
    virtual cITSUICommand* CreateLeftBtnClickCommand(uint32 id, long data, void* context, const cIGZString& name,
                                                     const cIGZString& description);
    virtual cITSUICommandTarget* AsITSUICommandTarget();
    virtual bool AttachWindow(cIGZWin* window, bool flag);

    cRZAutoRefCount<cIGZUnknown> mWindow;  // guess
    bool mFlag;                            // guess
};

cTSUICommandTargetWindow::cTSUICommandTargetWindow() {}  // guess

bool cTSUICommandTargetWindow::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2c3388b7) return cTSUICommandTarget::QueryInterface(id, out);
    *out = static_cast<cITSUICommandTargetWindow*>(this);
    AddRef();
    return true;
}

cITSUICommand* cTSUICommandTargetWindow::CreateLeftBtnClickCommand(uint32 id, long data, void* context,
                                                                   const cIGZString& name,
                                                                   const cIGZString& description) {
    cITSUICommand* command = cTSUICommandTarget::RegisterCommand(id, data, context, name, description);
    if (command) {
        command->AddTrigger(0x4c34bdb7, data, context, 5, cRZString("Mouse Enter"), cRZString("Mouse Enter"));
        command->AddTrigger(0x2c33dc6b, data, context, 5, cRZString("Mouse Down Left"), cRZString("Mouse Down Left"));
        command->AddTrigger(0x2c33dc76, data, context, 5, cRZString("Mouse Up Left"), cRZString("Mouse Up Left"));
        command->AddTrigger(0x4c34bdbc, data, context, 5, cRZString("Mouse Exit"), cRZString("Mouse Exit"));
    }
    return command;
}

cITSUICommandTarget* cTSUICommandTargetWindow::AsITSUICommandTarget() {
    return static_cast<cTSUICommandTarget*>(this);
}

bool cTSUICommandTargetWindow::AttachWindow(cIGZWin* window, bool flag) {
    mWindow = reinterpret_cast<cIGZUnknown*>(window);
    mFlag = flag;
    return true;
}

cTSUICommandTargetWindow::~cTSUICommandTargetWindow() throw() {}  // guess
