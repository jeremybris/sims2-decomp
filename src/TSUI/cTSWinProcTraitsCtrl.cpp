// cTSWinProcTraitsCtrl: the personality trait control.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cTSWinProcTraitsCtrl : public cRZWinProc4 {
public:
    cTSWinProcTraitsCtrl();
    virtual ~cTSWinProcTraitsCtrl();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, cGZMessage& message);

    void OnTraitChange();  // guess

    cRZAutoRefCount<cIGZWin> mTraits[5];  // guess
    cRZAutoRefCount<cIGZWin> mWindow;     // guess
};

cTSWinProcTraitsCtrl::cTSWinProcTraitsCtrl() {}  // guess

cTSWinProcTraitsCtrl::~cTSWinProcTraitsCtrl() {}  // guess

bool cTSWinProcTraitsCtrl::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x319fa578:
        OnTraitChange();
        return true;
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    }
}

bool cTSWinProcTraitsCtrl::onAttach(cIGZWin* window, cGZMessage& message) {
    if (!window) return false;
    mWindow = window;
    return true;
}

bool cTSWinProcTraitsCtrl::onDetach(cIGZWin* window, cGZMessage& message) {
    for (int i = 0; i < 5; i++) mTraits[i] = 0;
    mWindow = 0;
    return true;
}
