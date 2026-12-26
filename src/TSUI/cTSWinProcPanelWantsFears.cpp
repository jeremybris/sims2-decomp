// cTSWinProcPanelWantsAndFears: the wants and fears sub-panel of the control panel.
#include <vector>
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
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void UpdateLayout();  // guess
    virtual void Panel06();
    virtual void Panel07();
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void SetSubPanel(long panel);  // guess
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();             // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];                                  // guess
};

class cITSPanelPopupWindow {  // guess
public:
    virtual void Popup00();
    virtual void Popup01();
    virtual void Popup02();
    virtual void Popup03();
    virtual void Close();  // guess
};

class cITSPanelPopup : public cIGZUnknown {  // guess
public:
    virtual cITSPanelPopupWindow* GetWindow();  // guess
    virtual void Popup04();
    virtual void Popup05();
    virtual void SetUseRedBg(bool value);  // guess
};

class cITSWinProcPanelWantsAndFears : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcUCPSubPanel* AsUCPSubPanel();     // guess
    virtual void SetNeighborID(short id);                // guess
    virtual void SetUseWideInfoPoup(bool value);         // guess
    virtual void SetUseRedBgForPopup(bool value);        // guess
    virtual void SetShowInfoPopupUpwards(bool value);    // guess
};

class cTSWinProcPanelWantsAndFears : public cTSWinProcUCPSubPanel, public cITSWinProcPanelWantsAndFears {
public:
    cTSWinProcPanelWantsAndFears();
    virtual ~cTSWinProcPanelWantsAndFears();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual cITSWinProcUCPSubPanel* AsUCPSubPanel();
    virtual void SetNeighborID(short id);
    virtual void SetUseWideInfoPoup(bool value);
    virtual void SetUseRedBgForPopup(bool value);
    virtual void SetShowInfoPopupUpwards(bool value);

    cUIDragHelper mDragHelper;                             // guess
    cRZAutoRefCount<cITSPanelPopup> mPopup;                // guess
    std::vector<cRZAutoRefCount<cIGZWin> > mWants[7];      // guess
    std::vector<cRZAutoRefCount<cIGZWin> > mFears[7];      // guess
    cRZAutoRefCount<cIGZWin> mWindows[5];                  // guess
    uint32 mUnknowne4[5];                                  // guess
    short mNeighborID;                                     // guess
    bool mbWideInfoPopup;                                  // guess
    bool mbRedBgForPopup;                                  // guess
    bool mbPopupUpwards;                                   // guess
    uint32 mUnknown100[6];                                 // guess
};

cTSWinProcPanelWantsAndFears::cTSWinProcPanelWantsAndFears() {}  // guess

cTSWinProcPanelWantsAndFears::~cTSWinProcPanelWantsAndFears() {}  // guess

bool cTSWinProcPanelWantsAndFears::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x4d8fb504:
        *out = static_cast<cITSWinProcPanelWantsAndFears*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcPanelWantsAndFears::Shutdown(cIGZWin* window, cGZMessage& message) {
    mDragHelper.Detach(0, window);
    for (int i = 0; i < 7; i++) {
        mWants[i].clear();
        mFears[i].clear();
    }
    if (mPopup) {
        mPopup->GetWindow()->Close();
        mPopup = 0;
    }
    mWindows[0] = 0;
    mWindows[1] = 0;
    mWindows[2] = 0;
    mWindows[3] = 0;
    mWindows[4] = 0;
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

cITSWinProcUCPSubPanel* cTSWinProcPanelWantsAndFears::AsUCPSubPanel() {
    return this;
}

void cTSWinProcPanelWantsAndFears::SetNeighborID(short id) {
    mNeighborID = id;
}

void cTSWinProcPanelWantsAndFears::SetUseWideInfoPoup(bool value) {
    mbWideInfoPopup = value;
}

void cTSWinProcPanelWantsAndFears::SetUseRedBgForPopup(bool value) {
    mbRedBgForPopup = value;
    if (mPopup) mPopup->SetUseRedBg(value);
}

void cTSWinProcPanelWantsAndFears::SetShowInfoPopupUpwards(bool value) {
    mbPopupUpwards = value;
}
