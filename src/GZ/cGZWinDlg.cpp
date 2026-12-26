// cGZWinDlg: dialog window.
#include "IGZUnknown.h"

class cIGZWin;

class cIGZWinManagerHook {  // guess
public:
    virtual void Hook0();  // guess
    virtual void Hook1();  // guess
    virtual void Hook2();  // guess
    virtual void Hook3();  // guess
    virtual void Hook4();  // guess
    virtual void Hook5();  // guess
    virtual void Hook6();  // guess
    virtual void Notify(uint32 id, cIGZWin* window, uint32 value);  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message);  // guess
};

class cIGZWin : public cIGZMessageTarget {
public:
    virtual void Win04();  // guess
    virtual void Win05();  // guess
    virtual cIGZWinManagerHook* GetHook();  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mWinData[0xf4];  // guess
};

class cIGZWinDlg : public cIGZUnknown {
public:
    virtual void GZEndDialog(uint32 result);
};

class cGZWinDlg : public cGZWin, public cIGZWinDlg {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void GZEndDialog(uint32 result);
};

bool cGZWinDlg::QueryInterface(uint32 id, void** out) {
    if (id != 0xc12e57e2)  // guess: cIGZWinDlg
        return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZWinDlg*>(this);
    AddRef();
    return true;
}

void cGZWinDlg::GZEndDialog(uint32 result) {
    GetHook()->Notify(0xf, this, result);
}
