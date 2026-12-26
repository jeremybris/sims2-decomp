// cTSUserToolStandardAction: the default live mode tool.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cRZPoint {  // guess
    int x, y;
};

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual void Standard09();
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual int GetData2();  // guess
};

class cIGZVariant;

class cITSNeighbor : public cIGZUnknown {  // guess
public:
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual void Neighbor08();
    virtual void Neighbor09();
    virtual void Neighbor10();
    virtual void Neighbor11();
    virtual void Neighbor12();
    virtual void Neighbor13();
    virtual void Neighbor14();
    virtual void Neighbor15();
    virtual void Neighbor16();
    virtual void Neighbor17();
    virtual void Neighbor18();
    virtual void Neighbor19();
    virtual void Neighbor20();
    virtual void Neighbor21();
    virtual void Neighbor22();
    virtual void Neighbor23();
    virtual void Neighbor24();
    virtual void Neighbor25();
    virtual void Neighbor26();
    virtual void Neighbor27();
    virtual void Neighbor28();
    virtual void Neighbor29();
    virtual void Neighbor30();
    virtual void Neighbor31();
    virtual void Neighbor32();
    virtual void Neighbor33();
    virtual void Neighbor34();
    virtual void Neighbor35();
    virtual void Neighbor36();
    virtual void Neighbor37();
    virtual void Neighbor38();
    virtual void Neighbor39();
    virtual void Neighbor40();
    virtual void Neighbor41();
    virtual void Neighbor42();
    virtual void Neighbor43();
    virtual void Neighbor44();
    virtual void Neighbor45();
    virtual void Neighbor46();
    virtual short GetNeighborID();  // guess
};

class cITSNeighborManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void ReleaseNeighbor(short id);  // guess
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual cITSNeighbor* GetNeighbor(long id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual bool Activate(bool active);                // guess
    virtual void ToolUnknown08();
    virtual void ToolUnknown09();
    virtual void ToolUnknown10();
    virtual void ToolUnknown11();
    virtual void ToolUnknown12();
    virtual void ToolUnknown13();
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();
    virtual void BaseUnknown17();
    virtual void BaseUnknown18();
    virtual void BaseUnknown19();
    virtual void BaseUnknown20();
    virtual void BaseUnknown21();
    virtual void CallHost37();  // guess

    uint32 mUnknown04[6];  // guess
};

bool IsXRayCursorNeeded();       // guess
int GetFloorVisibilityLevel();   // guess
short GetSelectedNeighborID(int which);  // guess

class cTSUserToolStandardAction : public cTSUserToolBase {
public:
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool Activate(bool active);

    void HideHoverTips();                                  // guess
    void UpdateModifierKeys();                             // guess
    void UpdateHover(const cRZPoint& point, bool force);   // guess
    void CheckForAction(int a, int b);                     // guess

    cRZAutoRefCount<cITSNeighbor> mNeighbor;  // 1c, guess
    cTSMessageRegistration mRegistration;     // 20, guess
    cRZPoint mMousePoint;                     // 28, guess
    uint32 mUnknown30;                        // guess
    int mLevel;                               // 34, guess
    bool mUnknown38;                          // guess
    bool mUnknown39;                          // guess
    bool mbModifier;                          // 3a, guess
};

bool cTSUserToolStandardAction::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
        switch (standard->GetType()) {
        case 0x122ced69:
        case 0x522ced95:
            mbModifier = IsXRayCursorNeeded();
            return true;
        case 0x93:
            if (standard->GetData2()) {
                mLevel = GetFloorVisibilityLevel();
                UpdateHover(mMousePoint, false);
                return true;
            }
        default:
            return cTSUserToolBase::DoMessage(message);
        }
    }
    return false;
}

bool cTSUserToolStandardAction::Init(cIGZVariant* args) {
    cTSUserToolBase::Init(args);
    short id = GetSelectedNeighborID(0);
    mNeighbor = GetNeighborhoodSystem()->GetNeighborManager()->GetNeighbor(id);
    mRegistration.Register(this, 0);
    return true;
}

bool cTSUserToolStandardAction::Shutdown() {
    if (mNeighbor) {
        short id = mNeighbor->GetNeighborID();
        mNeighbor = 0;
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSNeighborManager* manager = system->GetNeighborManager();
            if (manager) manager->ReleaseNeighbor(id);
        }
    }
    mRegistration.Unregister(this, 0);
    CheckForAction(0, 0);
    return true;
}

// Not matching yet
bool cTSUserToolStandardAction::Activate(bool active) {
    if (!active) {
        CallHost37();
        HideHoverTips();
        return false;
    }
    UpdateModifierKeys();
    mbModifier = IsXRayCursorNeeded();
    return true;
}
