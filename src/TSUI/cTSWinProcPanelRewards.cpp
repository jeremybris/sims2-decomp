// cTSWinProcPanelRewards: the rewards sub-panel of the control panel.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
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
    virtual void Win11();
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
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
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
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onBtnClickedID(cIGZWin* window, cGZMessage& message);  // guess
    uint32 mRefCount;
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
    virtual bool IsShown();  // guess
    virtual void OnVisibilityChanged(bool visible);  // guess
    virtual void SetExpanded(bool expanded);  // guess
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();  // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);
    uint32 mUnknown0c[2];  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZUnknown* message);
};

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];
};

class cITSRewardSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Child03();
    virtual void SetExpanded(bool expanded);  // guess
    virtual void Child05();
    virtual void Child06();
    virtual bool IsChecked();  // guess
    virtual bool IsActive();  // guess
};

class cITSRewardsCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03();
    virtual void Catalog04();
    virtual void Catalog05();
    virtual void Catalog06();
    virtual void Catalog07();
    virtual void Catalog08();
    virtual void Catalog09();
    virtual void Catalog10();
    virtual void Catalog11();
    virtual void Catalog12();
    virtual void Catalog13();
    virtual void Catalog14();
    virtual void Catalog15();
    virtual void Catalog16();
    virtual void Catalog17();
    virtual void Catalog18();
    virtual void Catalog19();
    virtual void Catalog20();
    virtual void Catalog21();
    virtual void Catalog22();
    virtual void Catalog23();
    virtual void Catalog24();
    virtual void Catalog25();
    virtual void Catalog26();
    virtual void Catalog27();
    virtual void Catalog28();
    virtual void Catalog29();
    virtual void Catalog30();
    virtual void Catalog31();
    virtual void Catalog32();
    virtual void Catalog33();
    virtual void Catalog34();
    virtual void Catalog35();
    virtual void Catalog36();
    virtual void Catalog37();
    virtual void Catalog38();
    virtual void Catalog39();
    virtual void Catalog40();
    virtual void Catalog41();
    virtual void Catalog42();
    virtual void Catalog43();
    virtual void Catalog44();
    virtual void Catalog45();
    virtual void Catalog46();
    virtual void SetReady(bool ready);  // guess
    virtual void Catalog48();
    virtual void Catalog49();
    virtual void Catalog50();
    virtual void Catalog51();
    virtual void Catalog52();
    virtual void Catalog53();
    virtual void Catalog54();
    virtual void Catalog55();
    virtual void Catalog56();
    virtual void Catalog57();
    virtual void SetOwnerID(bool visible, uint16 id);  // guess
    void SetCurrentOwner(bool visible, uint16 id);  // guess
    void SelectReward(long id);  // guess
};

class cTSSimulatorListener {  // guess
public:
    virtual void Listener00();
    virtual void Listener01();
    virtual void Listener02();
    virtual void Listener03();
    virtual void SaveValue(uint32 id, long value);  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual cTSSimulatorListener* GetListeners();  // guess
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual void Sim23();
    virtual void Sim24();
    virtual void Sim25();
    virtual void Sim26();
    virtual void Sim27();
    virtual void Sim28();
    virtual void Sim29();
    virtual void Sim30();
    virtual void Sim31();
    virtual void Sim32();
    virtual void Sim33();
    virtual void Sim34();
    virtual void Sim35();
    virtual void Sim36();
    virtual void Sim37();
    virtual void Sim38();
    virtual void Sim39();
    virtual void Sim40();
    virtual void Sim41();
    virtual void Sim42();
    virtual void Sim43();
    virtual void Sim44();
    virtual void Sim45();
    virtual void Sim46();
    virtual void Sim47();
    virtual void SetRewardsEnabled(bool enabled);  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);                                     // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
bool CheckWindowChild(cIGZWin* window, uint32 id);                                // guess

class cITSWinProcPanelRewards : public cIGZUnknown {  // guess
public:
    virtual void Rewards03();
    virtual void SetEnabled(bool enabled);  // guess
    virtual void UpdateButtons(bool expanded, bool force);  // guess
    virtual void RefreshButtons();  // guess
};

class cTSWinProcPanelRewards : public cTSWinProcUCPSubPanel,
                               public cITSWinProcPanelRewards,
                               public cIGZMessageTarget2 {
public:
    cTSWinProcPanelRewards();
    virtual ~cTSWinProcPanelRewards();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);
    virtual void OnVisibilityChanged(bool visible);
    virtual void SetExpanded(bool expanded);
    virtual void SetEnabled(bool enabled);
    virtual void UpdateButtons(bool expanded, bool force);
    virtual void RefreshButtons();

    cITSWinProcPanelRewards& Rewards() { return *this; }  // guess
    bool IsReady();                              // guess
    void SelectTab(long id, bool selected);      // guess
    void ShowRewards(long mode, bool force);     // guess
    void RefreshUndoRedoStatus();                // guess
    void ShowAddToInventory(int a, int b);       // guess

    bool mExpanded;  // guess
    bool mEnabled;   // guess
    long mMode;      // guess
    cUIDragHelper mDragHelper;  // guess
    uint16 mOwnerID;  // guess
    cTerrainMessageRegistration mRegistration;  // guess
    cRZAutoRefCount<cITSRewardSubPanel> mObjectPanel;  // guess
    cRZAutoRefCount<cITSRewardSubPanel> mCareerPanel;  // guess
    cRZAutoRefCount<cITSRewardSubPanel> mRewardsPanel;  // guess
    cRZAutoRefCount<cITSRewardSubPanel> mInventoryPanel;  // guess
    cRZAutoRefCount<cIGZUnknown> mButtonPanel;  // guess
};

cTSWinProcPanelRewards::cTSWinProcPanelRewards() {}  // guess

bool cTSWinProcPanelRewards::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd98cf28) return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPanelRewards*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcPanelRewards::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window) && IsReady()) {
        switch (message.m0) {
        case 0xcdb87338:
            if (mObjectPanel) {
                bool checked = mObjectPanel->IsChecked();
                UpdateThumbnailButton(GetWin(), 0xa0000000, checked, 0);
                UpdateThumbnailButton(GetWin(), 0xb0000000, !checked, 0);
                SelectTab(0, true);
                return true;
            }
            break;
        case 0x8dac8cfc:
            if (mCareerPanel) {
                bool checked = mCareerPanel->IsChecked();
                UpdateThumbnailButton(GetWin(), 0xc0000000, checked, 0);
                UpdateThumbnailButton(GetWin(), 0xd0000000, !checked, 0);
                SelectTab(0, true);
                return true;
            }
            break;
        }
    }
    return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
}

bool cTSWinProcPanelRewards::Shutdown(cIGZWin* window, cGZMessage& message) {
    cTSSimulatorListener* listeners = GetSimulatorMode()->GetListeners();
    if (listeners) listeners->SaveValue(0x8db06363, mMode);
    mDragHelper.Detach(0, window);
    mRegistration.RemoveAll(this, 0);
    mObjectPanel = 0;
    mCareerPanel = 0;
    mRewardsPanel = 0;
    mButtonPanel = 0;
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelRewards::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0xef792723:
        if (mMode == 3) ShowAddToInventory(0, 0);
        break;
    case 0x8dacdcaf:
        SelectTab(message.data2 ? message.data : 0, message.data2 != 0);
        break;
    case 0x708d9e24:
        if (mMode == 4) RefreshUndoRedoStatus();
        break;
    case 0x2f726bad:
        if (mMode == 3 && CheckWindowChild(GetWin(), 0x16000000)) {
            cRZAutoRefCount<cITSRewardsCatalog> catalog;
            if (mRewardsPanel && mRewardsPanel->QueryInterface(0xd25193b6, (void**)catalog.AsPPObj()))
                catalog->SelectReward(message.data);
            ShowRewards(mMode, false);
        }
        break;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    default:
        return cRZWinProc4::onCommand(window, message);
    }
    return true;
}

// Not matching yet
void cTSWinProcPanelRewards::SetVisible(bool visible) {
    bool shown = IsShown();
    cTSWinProcUCPSubPanel::SetVisible(visible);
    if (shown != visible) {
        if (mMode == 3) {
            if (!visible) {
                cRZAutoRefCount<cITSRewardsCatalog> catalog;
                if (mRewardsPanel && mRewardsPanel->QueryInterface(0xd25193b6, (void**)catalog.AsPPObj())) {
                    catalog->SetReady(IsReady());
                    catalog->SetCurrentOwner(false, mOwnerID);
                }
            }
        } else if (mMode == 4) {
            if (!visible) {
                cRZAutoRefCount<cITSRewardsCatalog> catalog;
                if (mInventoryPanel && mInventoryPanel->QueryInterface(0x4f5ea653, (void**)catalog.AsPPObj())) {
                    catalog->SetReady(IsReady());
                    catalog->SetOwnerID(false, mOwnerID);
                }
            }
        }
    }
}

// Not matching yet
void cTSWinProcPanelRewards::OnVisibilityChanged(bool visible) {
    if (mMode == 3) {
        if (!visible) {
            cRZAutoRefCount<cITSRewardsCatalog> catalog;
            if (mRewardsPanel && mRewardsPanel->QueryInterface(0xd25193b6, (void**)catalog.AsPPObj())) {
                catalog->SetReady(IsReady());
                catalog->SetCurrentOwner(false, mOwnerID);
            }
        }
    } else if (mMode == 4) {
        if (!visible) {
            cRZAutoRefCount<cITSRewardsCatalog> catalog;
            if (mInventoryPanel && mInventoryPanel->QueryInterface(0x4f5ea653, (void**)catalog.AsPPObj())) {
                catalog->SetReady(IsReady());
                catalog->SetOwnerID(false, mOwnerID);
            }
        }
    }
}

void cTSWinProcPanelRewards::SetExpanded(bool expanded) {
    mExpanded = expanded;
    if (GetWin()) {
        Rewards().UpdateButtons(mExpanded, true);
        if (mObjectPanel) mObjectPanel->SetExpanded(expanded);
        if (mCareerPanel) mCareerPanel->SetExpanded(expanded);
        if (mRewardsPanel) {
            mRewardsPanel->SetExpanded(expanded);
            if (mMode == 3) {
                cRZAutoRefCount<cITSRewardsCatalog> catalog;
                if (mRewardsPanel && mRewardsPanel->QueryInterface(0xd25193b6, (void**)catalog.AsPPObj())) {
                    catalog->SetReady(IsReady());
                    catalog->SetCurrentOwner(GetWin()->IsVisible(), mOwnerID);
                }
            }
        }
        if (mInventoryPanel) {
            mInventoryPanel->SetExpanded(expanded);
            if (mMode == 4) {
                cRZAutoRefCount<cITSRewardsCatalog> catalog;
                if (mInventoryPanel && mInventoryPanel->QueryInterface(0x4f5ea653, (void**)catalog.AsPPObj())) {
                    catalog->SetReady(IsReady());
                    catalog->SetOwnerID(GetWin()->IsVisible(), mOwnerID);
                }
            }
        }
    }
}

void cTSWinProcPanelRewards::SetEnabled(bool enabled) {
    if (enabled != mEnabled) {
        mEnabled = enabled;
        if (GetSimulatorMode()) GetSimulatorMode()->SetRewardsEnabled(mEnabled && mMode != 4);
        if (GetWin() && GetWin()->IsVisible()) RefreshPanel();
    }
}

void cTSWinProcPanelRewards::UpdateButtons(bool expanded, bool force) {
    if (GetWin()) {
        UpdateThumbnailButton(GetWin(), 0x10000000, expanded && mMode == 1, 0);
        UpdateThumbnailButton(GetWin(), 0x20000000, !expanded && mMode == 1, 0);
        UpdateThumbnailButton(GetWin(), 0x30000000, expanded && mMode == 2, 0);
        UpdateThumbnailButton(GetWin(), 0x40000000, !expanded && mMode == 2, 0);
        bool active = mRewardsPanel && force ? mRewardsPanel->IsActive() : false;
        UpdateThumbnailButton(GetWin(), 0x11000000, expanded && mMode == 3 && !active, 0);
        UpdateThumbnailButton(GetWin(), 0x12000000, !expanded && mMode == 3 && !active, 0);
        UpdateThumbnailButton(GetWin(), 0x17000000, expanded && mMode == 3 && active, 0);
        UpdateThumbnailButton(GetWin(), 0x18000000, !expanded && mMode == 3 && active, 0);
        active = mInventoryPanel && force ? mInventoryPanel->IsActive() : false;
        UpdateThumbnailButton(GetWin(), 0x1b000000, expanded && mMode == 4 && !active, 0);
        UpdateThumbnailButton(GetWin(), 0x1c000000, !expanded && mMode == 4 && !active, 0);
        UpdateThumbnailButton(GetWin(), 0x1d000000, expanded && mMode == 4 && active, 0);
        UpdateThumbnailButton(GetWin(), 0x1e000000, !expanded && mMode == 4 && active, 0);
    }
}

void cTSWinProcPanelRewards::RefreshButtons() {
    if (GetWin()) Rewards().UpdateButtons(mExpanded, true);
}
