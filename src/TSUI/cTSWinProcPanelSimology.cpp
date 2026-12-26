// cTSWinProcPanelSimology: the simology sub-panel of the control panel.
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

class cITSCollectionList;
void AttachCollectionList(cIGZWin* window, uint32 id, cITSWinProcUCPSubPanel* panel);  // guess

class cITSUserSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void Settings03();
    virtual void SetInt(uint32 id, long value);  // guess
    virtual void Settings05();
    virtual void Settings06();
    virtual void GetInt(uint32 id, long* value);  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual cITSUserSettings* GetSettings();  // guess
};
cTSSimulatorMode* GetSimulatorMode();  // guess

class cTSWinProcGridPanel : public cRZWinProc4 {  // guess
public:
    char mGrid[0x158];  // guess
};

class cTSWinProcPanelPersonality : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelPersonality();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x230];  // guess
};

class cTSWinProcPanelInterests : public cTSWinProcGridPanel, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelInterests(bool people);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x24];  // guess
};

class cTSWinProcPanelMemories : public cTSWinProcGridPanel, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelMemories();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x28];  // guess
};

class cTSWinProcPanelChemistry : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelChemistry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x2c];  // guess
};

class cTSWinProcPanelHobbyEnthusiasm : public cTSWinProcGridPanel, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelHobbyEnthusiasm(bool people);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x28];  // guess
};

class cITSWinProcPanelSimology : public cIGZUnknown {};

class cTSWinProcPanelSimology : public cTSWinProcUCPSubPanel, public cITSWinProcPanelSimology {
public:
    cTSWinProcPanelSimology();
    virtual ~cTSWinProcPanelSimology();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();

    long GetSubPanelButtonID(long index);  // guess
    long GetSubPanelIndex(long index);     // guess

    cRZAutoRefCount<cITSWinProcUCPSubPanel> mPanels[5];  // guess
    long mUnknown2c[2];  // guess
    long mCurrentPanel;  // guess
};

cTSWinProcPanelSimology::cTSWinProcPanelSimology() {}  // guess

cTSWinProcPanelSimology::~cTSWinProcPanelSimology() {}  // guess

bool cTSWinProcPanelSimology::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x0da73b7f:
        *out = static_cast<cITSWinProcPanelSimology*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcPanelSimology::Init(cIGZWin* window, cGZMessage& message) {
    if (cTSWinProcUCPSubPanel::Init(window, message) && GetWin()) {
        mPanels[0] = new cTSWinProcPanelPersonality;
        AttachCollectionList(GetWin(), 0x10000000, mPanels[0]);
        mPanels[1] = new cTSWinProcPanelInterests(true);
        AttachCollectionList(GetWin(), 0x20000000, mPanels[1]);
        mPanels[2] = new cTSWinProcPanelMemories;
        AttachCollectionList(GetWin(), 0x30000000, mPanels[2]);
        mPanels[3] = new cTSWinProcPanelChemistry;
        AttachCollectionList(GetWin(), 0xa0000000, mPanels[3]);
        mPanels[4] = new cTSWinProcPanelHobbyEnthusiasm(true);
        AttachCollectionList(GetWin(), 0xb0000000, mPanels[4]);
        cITSUserSettings* settings = GetSimulatorMode()->GetSettings();
        if (settings) settings->GetInt(0x8db06169, &mCurrentPanel);
        return true;
    }
    return false;
}

bool cTSWinProcPanelSimology::Shutdown(cIGZWin* window, cGZMessage& message) {
    cITSUserSettings* settings = GetSimulatorMode()->GetSettings();
    if (settings) settings->SetInt(0x8db06169, mCurrentPanel);
    for (int i = 0; i < 5; i++) mPanels[i] = 0;
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelSimology::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6) {
        long id = message.mData2;
        for (uint32 i = 0; i < 5; i++) {
            if (id == GetSubPanelButtonID(i)) {
                SetSubPanel(GetSubPanelIndex(i));
                return true;
            }
        }
    }
    return false;
}

void cTSWinProcPanelSimology::RefreshPanel() {
    SetSubPanel(mCurrentPanel);
}
