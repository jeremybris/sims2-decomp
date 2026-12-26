// cTSWinProcEmployeePanel: the panel that shows a business owner's employees.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cTSWinProcEmployeePanel : public cRZWinProc4 {
public:
    cTSWinProcEmployeePanel();  // guess
    virtual uint32 AddRef();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);

    bool OnButtonClick(uint32 id);  // guess
    void UpdateUI();                // guess

    uint32 mUnknown08;                  // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    char mUnknown10[0xc4 - 0x10];      // guess
    uint32 mSelection;                 // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcEmployeePanel::cTSWinProcEmployeePanel() {}

bool cTSWinProcEmployeePanel::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cRZWinProc4::onAttach(window, message)) return false;
    mWindow = window;
    return true;
}

bool cTSWinProcEmployeePanel::onDetach(cIGZWin* window, const cGZMessage& message) {
    mSelection = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcEmployeePanel::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        if (OnButtonClick(message.mData2)) return true;
        break;
    case 0x508eb165:
        UpdateUI();
        return true;
    }
    return cRZWinProc4::onCommand(window, message);
}
