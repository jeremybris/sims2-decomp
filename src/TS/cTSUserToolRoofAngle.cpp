// cTSUserToolRoofAngle: the build tool that changes the slope of a roof.
#include <math.h>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;
struct cVector3 { float x, y, z; };  // guess
struct cRZPoint { int x, y; };
struct cTSLocation {  // guess
    long mX, mY, mLevel;
};

class cTSUserToolHost;  // guess
class cIGZMessage2;
class cIClassFactory;

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual void Variant03();
    virtual void Variant04();
    virtual void Variant05();
    virtual void Variant06();
    virtual void Variant07();
    virtual void Variant08();
    virtual void Variant09();
    virtual void Variant10();
    virtual void Variant11();
    virtual void Variant12();
    virtual void Variant13();
    virtual void Variant14();
    virtual void Variant15();
    virtual void Variant16();
    virtual void Variant17();
    virtual void Variant18();
    virtual void Variant19();
    virtual void Variant20();
    virtual void Variant21();
    virtual void Variant22();
    virtual void Variant23();
    virtual void Variant24();
    virtual void Variant25();
    virtual void Variant26();
    virtual void Variant27();
    virtual void Variant28();
    virtual void Variant29();
    virtual void Variant30();
    virtual void Variant31();
    virtual void Variant32();
    virtual void Variant33();
    virtual void Variant34();
    virtual void Variant35();
    virtual void Variant36();
    virtual void Variant37();
    virtual void Variant38();
    virtual void Variant39();
    virtual void Variant40();
    virtual void Variant41();
    virtual void Variant42();
    virtual void Variant43();
    virtual void Variant44();
    virtual void Variant45();
    virtual void Variant46();
    virtual void Variant47();
    virtual void Variant48();
    virtual void Variant49();
    virtual void Variant50();
    virtual void Variant51();
    virtual void Variant52();
    virtual void Variant53();
    virtual void Variant54();
    virtual void Variant55();
    virtual void Variant56();
    virtual void Variant57();
    virtual void Variant58();
    virtual void Variant59();
    virtual void Variant60();
    virtual void Variant61();
    virtual void Variant62();
    virtual void Variant63();
    virtual void Variant64();
    virtual void Variant65();
    virtual void Variant66();
    virtual void Variant67();
    virtual void Variant68();
    virtual void Variant69();
    virtual void Variant70();
    virtual void Variant71();
    virtual void Variant72();
    virtual void Variant73();
    virtual void Variant74();
    virtual void Variant75();
    virtual void Variant76();
    virtual void Variant77();
    virtual void Variant78();
    virtual void Variant79();
    virtual void Variant80();
    virtual void Variant81();
    virtual void Variant82();
    virtual void Variant83();
    virtual void Variant84();
    virtual void Variant85();
    virtual float* GetRefFloat32();  // guess
};

class cTSRoof {  // guess
public:
    int mUnknown00[8];
    long mType;  // guess
};
class cTSRoofSystem {  // guess
public:
    virtual void Roofs00();
    virtual void Roofs01();
    virtual void Roofs02();
    virtual void Roofs03();
    virtual void Roofs04();
    virtual void Roofs05();
    virtual void Roofs06();
    virtual void Roofs07();
    virtual void Roofs08();
    virtual void Roofs09();
    virtual void Roofs10();
    virtual void Roofs11();
    virtual void Roofs12();
    virtual void Roofs13();
    virtual void Roofs14();
    virtual void Roofs15();
    virtual void Roofs16();
    virtual void Roofs17();
    virtual void Roofs18();
    virtual void Roofs19();
    virtual void Roofs20();
    virtual void Roofs21();
    virtual void Roofs22();
    virtual void Roofs23();
    virtual void Roofs24();
    virtual cTSRoof* GetRoof(long id);  // guess
};
class cIGZWin {  // guess
public:
    virtual void Win00();
    virtual void Win01();
    virtual void Win02();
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
    virtual cTSRoofSystem* GetRoofSystem();  // guess
};
cIGZWin* GetTSSubsystem();

class cITSStateRenderer : public cIGZUnknown {  // guess
public:
    virtual void Renderer03();
    virtual void Shutdown();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();
    virtual void Base17(); virtual void Base18(); virtual void Base19();
    virtual void ShowToolTip(const cIGZString* text, uint32 color);  // guess
    virtual void Base21();
    virtual void CallHost37();  // guess
    virtual void SetToolHelp(uint32 id);  // guess
    virtual void PlayToolEffect(const char* name, const cVector3& position);  // guess
    virtual void Base25(); virtual void Base26(); virtual void Base27(); virtual void Base28();
    virtual void Base29(); virtual void Base30(); virtual void Base31(); virtual void Base32();
    virtual void Base33(); virtual void Base34(); virtual void Base35(); virtual void Base36();
    virtual void Base37();

    void SetCursorImage(uint32 image);
    void MoveCursor(const cVector3& position);
    bool IsPaused();  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    cIClassFactory* GetService();  // guess
    void SetCursor(bool value);  // guess
    bool CheckToolState(int value);  // guess

    cTSUserToolHost* mHost;  // guess
    uint32 mUnknown08[5];
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual void CallHost19();  // guess
    virtual void Button39();
    virtual void Button40();
    virtual void Button41();
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);    // guess
    virtual void OnButtonMove(const cRZPoint& point);  // guess
    virtual void Button46(); virtual void Button47(); virtual void Button48();
    virtual void Activate();  // guess

    uint32 mUnknown1C[5];
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);    // guess
    virtual void Deactivate();  // guess
    virtual bool IsDragLocked();  // guess
    virtual void Build52();
    virtual void RemoveUndoItem(cIGZUnknown* item);  // guess
    virtual void SetCursorState(int value);  // guess

    uint32 mUnknown30[8];
};


class cTSUserToolEyedropper : public cTSUserToolBuyBuild {
public:
    virtual void CallHost19();
    virtual void OnButtonDown(const cRZPoint& point);
    virtual void OnButtonUp(const cRZPoint& point);
    virtual void OnButtonMove(const cRZPoint& point);
    virtual void Activate();
    virtual void Deactivate();
    virtual void UpdateEll(long x, long y);  // guess
    virtual void DisplayInfo();              // guess
    virtual void Eyedropper57();
    virtual bool Pick(const cRZPoint& point, float maxDistance, int* pickedType);  // guess
    virtual uint32 GetToolCursor();  // guess

    void ClearHighlight();       // guess
    void PickAt(long x, long y); // guess

    int mMode;           // guess
    bool mbDragging;     // guess
    bool mbShowInfo;     // guess
    int mPickedType;     // guess
    uint32 mUnknown5C[19];
};

class cTSUserToolRoofAngle : public cTSUserToolEyedropper {
public:
    cTSUserToolRoofAngle();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual uint32 GetID();
    virtual ~cTSUserToolRoofAngle();
    virtual void CallHost19();
    virtual void OnButtonUp(const cRZPoint& point);
    virtual void Activate();
    virtual void UpdateEll(long x, long y);

    void SetRoofAngle(float angle);                // guess
    void SetRoofType(int type, int sound);         // guess
    void RejectRoof();                             // guess

    float mAngle;                                  // guess
    long mRoofID;                                  // guess
    cRZAutoRefCount<cITSStateRenderer> mRenderer;  // guess
    cTSLocation mLocation;                         // guess
    int mUnknownC0;                                // guess
};

cTSUserToolRoofAngle::cTSUserToolRoofAngle() {  // guess
}

bool cTSUserToolRoofAngle::Init(cIGZVariant* args) {
    cTSUserToolBuyBuild::Init(args);
    if (args) {
        SetRoofAngle(*args->GetRefFloat32());
        return true;
    }
    return false;
}

bool cTSUserToolRoofAngle::Shutdown() {
    if (mRenderer) mRenderer->Shutdown();
    mRenderer = 0;
    return true;
}

uint32 cTSUserToolRoofAngle::GetID() {
    return 0x95bfcd91;
}

void cTSUserToolRoofAngle::CallHost19() {
    SetToolHelp(0x3d);
}

void cTSUserToolRoofAngle::OnButtonUp(const cRZPoint& point) {
    cTSUserToolBuyBuild::OnButtonUp(point);
    UpdateEll(point.x, point.y);
    if (mbDragging) {
        ClearHighlight();
        if (mPickedType == 7 && mRoofID > 0) {
            switch (GetTSSubsystem()->GetRoofSystem()->GetRoof(mRoofID)->mType) {
            default:
                RejectRoof();
                break;
            case 3:
            case 4:
                if (mAngle > tanf(0.92502451f))
                    SetRoofType(5, 0x34);
                else
                    RejectRoof();
                break;
            case 20:
            case 21:
                if (tanf(0.45378561f) > mAngle)
                    SetRoofType(4, 0x1b);
                else
                    RejectRoof();
                break;
            case 6:
            case 8:
            case 15:
                SetRoofType(3, 0);
                break;
            case 1:
            case 10:
            case 13:
            case 19:
                if (mAngle > tanf(1.04719758f))
                    SetRoofType(5, 0x3b);
                else
                    RejectRoof();
                break;
            }
            mbDragging = false;
            if (mRenderer) mRenderer->Shutdown();
        }
    }
}

void cTSUserToolRoofAngle::Activate() {
    SetToolHelp(1);
}

void cTSUserToolRoofAngle::UpdateEll(long x, long y) {
    PickAt(x, y);
    DisplayInfo();
}
