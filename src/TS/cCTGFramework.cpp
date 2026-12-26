#include <windows.h>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZMessage2;

class cIGZFrameWork : public cIGZUnknown {
public:
    virtual void Unknown03();  // guess
    virtual void Unknown04();  // guess
    virtual void Unknown05();  // guess
    virtual void Unknown06();  // guess
    virtual void Unknown07();  // guess
    virtual void Unknown08();  // guess
    virtual void Unknown09();  // guess
    virtual void Unknown10();  // guess
    virtual void Unknown11();  // guess
    virtual void Unknown12();  // guess
    virtual void Unknown13();  // guess
    virtual void Unknown14();  // guess
    virtual void Unknown15();  // guess
    virtual void OnIdle();    // guess
    virtual bool IsActive();  // guess
    virtual void Unknown18();  // guess
    virtual void Unknown19();  // guess
    virtual void Unknown20();  // guess
    virtual void Unknown21();  // guess
    virtual void Unknown22();  // guess
    virtual void Unknown23();  // guess
    virtual void Unknown24();  // guess
    virtual void Unknown25();  // guess
    virtual void Unknown26();  // guess
    virtual void Unknown27();  // guess
    virtual void Unknown28();  // guess
    virtual void Unknown29();  // guess
    virtual void Unknown30();  // guess
    virtual void Unknown31();  // guess
    virtual void Unknown32();  // guess
    virtual void Unknown33();  // guess
    virtual void Unknown34();  // guess
    virtual void Unknown35();  // guess
    virtual void Unknown36();  // guess
    virtual void Unknown37();  // guess
    virtual void Unknown38();  // guess
    virtual void Unknown39();  // guess
};

class cIGZFrameWorkW32 : public cIGZUnknown {};

class cGZFramework : public cIGZFrameWork, public cIGZFrameWorkW32 {
public:
    char mUnknown08[0x178];  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIGZMessageFilter {  // guess
public:
    virtual void Filter00(); virtual void Filter01(); virtual void Filter02();
    virtual bool FilterMessage(MSG* message);  // guess
};

class cTSAppBase {  // guess
public:
    virtual void AppBase00();  // guess
    char mUnknown04[0x3c];  // guess
};

class cTSApp : public cTSAppBase, public cIGZMessageFilter {};  // guess

class cCTGFramework : public cGZFramework, public cIGZMessageTarget2 {
public:
    cCTGFramework();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cCTGFramework();
    virtual void Unknown41();  // guess
    virtual void Unknown42();  // guess
    virtual void Unknown43();  // guess
    virtual void Unknown44();  // guess
    virtual void Unknown45();  // guess
    virtual void Unknown46();  // guess
    virtual void Unknown47();  // guess
    virtual void Run();

    static cTSApp* mpApp;

    char mUnknown184[0x14];  // guess
};

extern long sReturnCode;

// guess: stands in for the constructor, so the vtables are emitted here
cCTGFramework::cCTGFramework() {}

void cCTGFramework::Run() {
    MSG message;
    for (;;) {
        if (!IsActive())
            WaitMessage();
        while (PeekMessageA(&message, 0, 0, 0, PM_REMOVE)) {
            if (message.message == WM_QUIT) {
                sReturnCode = message.wParam;
                return;
            }
            if (mpApp && mpApp->FilterMessage(&message))
                continue;
            TranslateMessage(&message);
            DispatchMessageA(&message);
        }
        mpApp->FilterMessage(0);
        if (IsActive())
            OnIdle();
    }
}
