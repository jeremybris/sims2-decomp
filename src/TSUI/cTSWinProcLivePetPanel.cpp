#include "IGZUnknown.h"

class cIGZWinProc : public cIGZUnknown {
public:
    virtual void ProcUnknown03();
    virtual void ProcUnknown04();
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual ~cRZWinProc4();
    virtual void ProcUnknown06();
    virtual bool Shutdown(int a, int b);  // guess
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual void ProcUnknown13();
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {
public:
    virtual void SubUnknown03();
    virtual void Refresh();  // guess
    virtual void SubUnknown05();
    virtual void SubUnknown06();
    virtual void SubUnknown07();
    virtual void SubUnknown08();
    virtual void SubUnknown09();
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {
public:
    virtual void ShowPage(int page, bool show);  // guess
    virtual void PanelUnknown26();
    virtual void PanelUnknown27();
    virtual void Reset();  // guess

    int mUnknown0c[2];
};

class cITSWinProcLivePanelBase : public cIGZUnknown {
public:
    virtual void LiveUnknown03();
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSWinProcLivePanelBase : public cTSWinProcUCPSubPanel,
                                public cITSWinProcLivePanelBase,
                                public cIGZMessageTarget2 {
public:
    int mUnknown1c[8];
    int mPage;
    int mUnknown40[30];
};

class cITSWinProcLivePetPanel : public cIGZUnknown {};

class cTSWinProcLivePetPanel : public cTSWinProcLivePanelBase, public cITSWinProcLivePetPanel {
public:
    virtual void Refresh();
};

void cTSWinProcLivePetPanel::Refresh() {
    Reset();
    ShowPage(mPage, true);
}
