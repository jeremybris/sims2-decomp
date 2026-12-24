class cTSWinProcPanelBase {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void ShowPage(int page, bool show);  // guess
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Reset();  // guess

    int mUnknown04;
};

class ITSPanelListener {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Refresh();  // guess
};

class cTSWinProcLivePetPanel : public cTSWinProcPanelBase, public ITSPanelListener {
public:
    virtual void Refresh();

    int mUnknown0c[12];
    int mPage;
};

void cTSWinProcLivePetPanel::Refresh() {
    Reset();
    ShowPage(mPage, true);
}
