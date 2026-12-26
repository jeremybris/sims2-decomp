// cTSNHoodUserToolBase: the base class of the neighborhood tools.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cRZPoint {
    int x, y;
};

class cIGZMessage2;
class cIGZVariant;

struct cTSToolCamera {  // guess
    uint32 mData[8];
};

class cITSNeighborhoodTerrainSystem : public cIGZUnknown {  // guess
public:
    virtual void Terrain03();  // guess
    virtual void Terrain04();  // guess
    virtual void Terrain05();  // guess
    virtual void Terrain06();  // guess
    virtual void Terrain07();  // guess
    virtual void Terrain08();  // guess
    virtual void Terrain09();  // guess
    virtual void Terrain10();  // guess
    virtual void Terrain11();  // guess
    virtual void Terrain12();  // guess
    virtual void Terrain13();  // guess
    virtual void Terrain14();  // guess
    virtual void Terrain15();  // guess
    virtual void Terrain16();  // guess
    virtual void Terrain17();  // guess
    virtual void Terrain18();  // guess
    virtual void Terrain19();  // guess
    virtual void Terrain20();  // guess
    virtual void Terrain21();  // guess
    virtual void Terrain22();  // guess
    virtual void Terrain23();  // guess
    virtual void Terrain24();  // guess
    virtual void Terrain25();  // guess
    virtual void Terrain26();  // guess
    virtual void Terrain27();  // guess
    virtual void Terrain28();  // guess
    virtual void Terrain29();  // guess
    virtual void Terrain30();  // guess
    virtual void Terrain31();  // guess
    virtual void Terrain32();  // guess
    virtual void Terrain33();  // guess
    virtual void Terrain34();  // guess
    virtual void Terrain35();  // guess
    virtual void Terrain36();  // guess
    virtual void Terrain37();  // guess
    virtual void Terrain38();  // guess
    virtual void Terrain39();  // guess
    virtual void Terrain40();  // guess
    virtual void Terrain41();  // guess
    virtual void Terrain42();  // guess
    virtual void Terrain43();  // guess
    virtual void Terrain44();  // guess
    virtual void Terrain45();  // guess
    virtual void Terrain46();  // guess
    virtual void Terrain47();  // guess
    virtual void Terrain48();  // guess
    virtual void Terrain49();  // guess
    virtual float GetCellSize();  // guess
    virtual void Terrain51();     // guess
    virtual int GetSizeX();       // guess
    virtual int GetSizeY();       // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();  // guess
    virtual void System01();  // guess
    virtual void System02();  // guess
    virtual void System03();  // guess
    virtual void System04();  // guess
    virtual void System05();  // guess
    virtual cITSNeighborhoodTerrainSystem* GetTerrain();  // guess
    virtual void System07();  // guess
    virtual void System08();  // guess
    virtual void System09();  // guess
    virtual void System10();  // guess
    virtual cIGZUnknown* GetOccupantManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSApplication {  // guess
public:
    virtual void App00();  // guess
    virtual void App01();  // guess
    virtual void App02();  // guess
    virtual void App03();  // guess
    virtual void App04();  // guess
    virtual void App05();  // guess
    virtual void App06();  // guess
    virtual void App07();  // guess
    virtual void App08();  // guess
    virtual void App09();  // guess
    virtual void App10();  // guess
    virtual void App11();  // guess
    virtual void App12();  // guess
    virtual void App13();  // guess
    virtual void App14();  // guess
    virtual void App15();  // guess
    virtual void App16();  // guess
    virtual void App17();  // guess
    virtual void App18();  // guess
    virtual void App19();  // guess
    virtual void App20();  // guess
    virtual void App21();  // guess
    virtual void App22();  // guess
    virtual void App23();  // guess
    virtual void App24();  // guess
    virtual void App25();  // guess
    virtual void App26();  // guess
    virtual void App27();  // guess
    virtual void App28();  // guess
    virtual void App29();  // guess
    virtual void App30();  // guess
    virtual void App31();  // guess
    virtual void App32();  // guess
    virtual void App33();  // guess
    virtual void App34();  // guess
    virtual void App35();  // guess
    virtual void App36();  // guess
    virtual void App37();  // guess
    virtual void App38();  // guess
    virtual void App39();  // guess
    virtual cIGZUnknown* GetNeighborhood();  // guess
};
cITSApplication* GetApplication();

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();  // guess
    virtual void Mode01();  // guess
    virtual void Mode02();  // guess
    virtual void Mode03();  // guess
    virtual void Mode04();  // guess
    virtual void Mode05();  // guess
    virtual void Mode06();  // guess
    virtual void Mode07();  // guess
    virtual void Mode08();  // guess
    virtual void Mode09();  // guess
    virtual void Mode10();  // guess
    virtual void Mode11();  // guess
    virtual void Mode12();  // guess
    virtual void Mode13();  // guess
    virtual void Mode14();  // guess
    virtual void Mode15();  // guess
    virtual void Mode16();  // guess
    virtual void Mode17();  // guess
    virtual void Mode18();  // guess
    virtual void Mode19();  // guess
    virtual void Mode20();  // guess
    virtual void Mode21();  // guess
    virtual void Mode22();  // guess
    virtual void Mode23();  // guess
    virtual void Mode24();  // guess
    virtual void Mode25();  // guess
    virtual void Mode26();  // guess
    virtual void Mode27();  // guess
    virtual void Mode28();  // guess
    virtual void Mode29();  // guess
    virtual void Mode30();  // guess
    virtual void Mode31();  // guess
    virtual void Mode32();  // guess
    virtual void Mode33();  // guess
    virtual void Mode34();  // guess
    virtual void Mode35();  // guess
    virtual void Mode36();  // guess
    virtual void Mode37();  // guess
    virtual void Mode38();  // guess
    virtual void Mode39();  // guess
    virtual void Mode40();  // guess
    virtual void Mode41();  // guess
    virtual void Mode42();  // guess
    virtual void Mode43();  // guess
    virtual void Mode44();  // guess
    virtual void Mode45();  // guess
    virtual void Mode46();  // guess
    virtual void Mode47();  // guess
    virtual void Mode48();  // guess
    virtual void Mode49();  // guess
    virtual void Mode50();  // guess
    virtual void Mode51();  // guess
    virtual void Mode52();  // guess
    virtual void Mode53();  // guess
    virtual void Mode54();  // guess
    virtual void Mode55();  // guess
    virtual void Mode56();  // guess
    virtual void Mode57();  // guess
    virtual void Mode58();  // guess
    virtual void Mode59();  // guess
    virtual void Mode60();  // guess
    virtual void Mode61();  // guess
    virtual void Mode62();  // guess
    virtual void Mode63();  // guess
    virtual void Mode64();  // guess
    virtual void Mode65();  // guess
    virtual void Mode66();  // guess
    virtual void Mode67();  // guess
    virtual void Mode68();  // guess
    virtual void Mode69();  // guess
    virtual void Mode70();  // guess
    virtual void Mode71();  // guess
    virtual void Mode72();  // guess
    virtual void Mode73();  // guess
    virtual void Mode74();  // guess
    virtual void Mode75();  // guess
    virtual void Mode76();  // guess
    virtual void Mode77();  // guess
    virtual void Mode78();  // guess
    virtual void Mode79();  // guess
    virtual void Mode80();  // guess
    virtual void Mode81();  // guess
    virtual void Mode82();  // guess
    virtual void Mode83();  // guess
    virtual void Mode84();  // guess
    virtual void Mode85();  // guess
    virtual void Mode86();  // guess
    virtual void Mode87();  // guess
    virtual void Mode88();  // guess
    virtual void Mode89();  // guess
    virtual void Mode90();  // guess
    virtual void Mode91();  // guess
    virtual bool IsNeighborhoodMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSInputState {  // guess
public:
    virtual void Input00();  // guess
    virtual void Input01();  // guess
    virtual void Input02();  // guess
    virtual void Input03();  // guess
    virtual void Input04();  // guess
    virtual void Input05();  // guess
    virtual void Input06();  // guess
    virtual void Input07();  // guess
    virtual void Input08();  // guess
    virtual void Input09();  // guess
    virtual void Input10();  // guess
    virtual void Input11();  // guess
    virtual void Input12();  // guess
    virtual void Input13();  // guess
    virtual void Input14();  // guess
    virtual void Input15();  // guess
    virtual bool IsEnabled();  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();  // guess
    virtual void Sink01();  // guess
    virtual void Sink02();  // guess
    virtual void Sink03();  // guess
    virtual void Sink04();  // guess
    virtual void Sink05();  // guess
    virtual void Sink06();  // guess
    virtual void Sink07();  // guess
    virtual void Sink08();  // guess
    virtual void Sink09();  // guess
    virtual void Sink10();  // guess
    virtual void Sink11();  // guess
    virtual void Sink12();  // guess
    virtual void Sink13();  // guess
    virtual void Sink14();  // guess
    virtual void Sink15();  // guess
    virtual void Sink16();  // guess
    virtual void Sink17();  // guess
    virtual void Sink18();  // guess
    virtual void Sink19();  // guess
    virtual void Sink20();  // guess
    virtual void Sink21();  // guess
    virtual void Sink22();  // guess
    virtual void Sink23();  // guess
    virtual void Sink24();  // guess
    virtual void Sink25();  // guess
    virtual void Sink26();  // guess
    virtual void Sink27();  // guess
    virtual void Sink28();  // guess
    virtual void Sink29();  // guess
    virtual void Sink30();  // guess
    virtual void Sink31();  // guess
    virtual void Sink32();  // guess
    virtual cTSInputState* GetInputState();  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cTSToolKeyboard;

class cTSToolKeyMap {  // guess
public:
    virtual void KeyMap00();  // guess
    virtual void KeyMap01();  // guess
    virtual void KeyMap02();  // guess
    virtual void KeyMap03();  // guess
    virtual void KeyMap04();  // guess
    virtual void KeyMap05();  // guess
    virtual void KeyMap06();  // guess
    virtual void KeyMap07();  // guess
    virtual void KeyMap08();  // guess
    virtual void KeyMap09();  // guess
    virtual void KeyMap10();  // guess
    virtual void KeyMap11();  // guess
    virtual void KeyMap12();  // guess
    virtual void KeyMap13();  // guess
    virtual void KeyMap14();  // guess
    virtual void KeyMap15();  // guess
    virtual void KeyMap16();  // guess
    virtual void KeyMap17();  // guess
    virtual void KeyMap18();  // guess
    virtual void KeyMap19();  // guess
    virtual void KeyMap20();  // guess
    virtual void KeyMap21();  // guess
    virtual void KeyMap22();  // guess
    virtual void KeyMap23();  // guess
    virtual void KeyMap24();  // guess
    virtual void KeyMap25();  // guess
    virtual void KeyMap26();  // guess
    virtual void KeyMap27();  // guess
    virtual void KeyMap28();  // guess
    virtual void KeyMap29();  // guess
    virtual void KeyMap30();  // guess
    virtual void Restore(cTSToolKeyboard* keyboard);  // guess
};

class cTSToolKeyboard {  // guess
public:
    virtual void Keyboard00();  // guess
    virtual void Keyboard01();  // guess
    virtual void Keyboard02();  // guess
    virtual void Keyboard03();  // guess
    virtual void Keyboard04();  // guess
    virtual void Keyboard05();  // guess
    virtual cTSToolKeyMap* GetKeyMap();  // guess
};

class cTSToolOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();  // guess
    virtual void Owner04();  // guess
    virtual void Owner05();  // guess
    virtual void Owner06();  // guess
    virtual void Owner07();  // guess
    virtual void Owner08();  // guess
    virtual void Owner09();  // guess
    virtual void Owner10();  // guess
    virtual void Owner11();  // guess
    virtual void Owner12();  // guess
    virtual void Owner13();  // guess
    virtual void Owner14();  // guess
    virtual cTSToolKeyboard* GetKeyboard();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args) = 0;
    virtual bool Shutdown() = 0;
    virtual void Tool06() = 0;
    virtual bool Activate(bool active) = 0;
    virtual bool MouseEvent(uint32 flags, uint32 type, const cRZPoint& point, bool handled) = 0;
    virtual bool KeyEvent(uint32 type, uint32 flags, uint32 key, bool handled) = 0;
    virtual bool KeyCommand(cIGZMessage2* message, bool handled) = 0;
    virtual void StateChange(uint32 state) = 0;
    virtual void Tool12() = 0;
    virtual void Tool13() = 0;
    virtual void Tool14() = 0;
    virtual uint32 GetID() = 0;
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool Activate(bool active);
    virtual bool MouseEvent(uint32 flags, uint32 type, const cRZPoint& point, bool handled);
    virtual bool KeyEvent(uint32 type, uint32 flags, uint32 key, bool handled);
    virtual ~cTSNHoodUserToolBase();
    virtual bool HandleMouse(uint32 flags, uint32 type, const cRZPoint& point);  // guess
    virtual bool HandleKey(uint32 type, uint32 flags, uint32 key);  // guess
    virtual void Base19();  // guess
    virtual void Base20();  // guess
    virtual void Base21();  // guess
    virtual void Base22();  // guess
    virtual void Base23();  // guess
    virtual void Base24();  // guess
    virtual void Base25();  // guess
    virtual void Base26();  // guess
    virtual void Base27();  // guess
    virtual void Base28();  // guess
    virtual void Base29();  // guess
    virtual void Base30();  // guess
    virtual void Base31();  // guess
    virtual void Base32();  // guess
    virtual void Base33();  // guess
    virtual void HideAllFeedback();  // guess
    virtual void Base35();           // guess
    virtual void Base36();           // guess
    virtual void KillTooltip();      // guess

    __forceinline void RestoreKeys() {  // guess
        if (mbOwnsKeys && mbKeysEnabled) {
            if (mOwner) {
                mOwner->GetKeyboard()->GetKeyMap()->Restore(mOwner->GetKeyboard());
                mbKeysEnabled = false;
            }
        }
    }

    void OnCameraMouseDown(const cRZPoint& point);  // guess
    void OnCameraMouseUp(const cRZPoint& point);    // guess
    void OnCameraMouseMove(const cRZPoint& point);  // guess
    void ZoomCamera(cTSToolCamera& camera, float direction);  // guess
    void RotateCamera(cTSToolCamera& camera, float amount);   // guess
    void ResetCamera(cTSToolCamera& camera);                  // guess

    cRZAutoRefCount<cTSToolOwner> mOwner;  // guess
    uint32 mRefCount;                      // guess
    bool mbOwnsKeys;                       // guess
    int mMaxCellX;                      // guess
    int mMaxCellY;                      // guess
    int mMaxVertexX;                    // guess
    int mMaxVertexY;                    // guess
    float mCellSize;                       // guess
    bool mbInitialized;                    // guess
    uint32 mUnknown28;                     // guess
    bool mbKeysEnabled;                    // guess
    uint32 mUnknown30[3];                  // guess
    cRZAutoRefCount<cITSNeighborhoodTerrainSystem> mTerrain;  // guess
    cRZAutoRefCount<cIGZUnknown> mNeighborhood;               // guess
    cRZAutoRefCount<cIGZUnknown> mOccupantManager;            // guess
    uint32 mUnknown48[3];                                     // guess
    cTSToolCamera mCamera;                                    // guess
    float mRotationStep;                                      // guess
};

bool cTSNHoodUserToolBase::QueryInterface(uint32 id, void** out) {
    if (id != 0x6ae4e83 && id != 0x452294aa) return false;
    *out = this;
    AddRef();
    return true;
}

uint32 cTSNHoodUserToolBase::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet
bool cTSNHoodUserToolBase::Init(cIGZVariant* args) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) mTerrain = system->GetTerrain();
    if (mTerrain) {
        mCellSize = mTerrain->GetCellSize();
        mMaxCellX = mTerrain->GetSizeX() - 1;
        mMaxVertexY = mTerrain->GetSizeY();
        mMaxCellY = mMaxVertexY - 1;
        mMaxVertexX = mMaxCellX + 1;
        mOccupantManager = system->GetOccupantManager();
    }
    cITSApplication* application = GetApplication();
    if (application) mNeighborhood = application->GetNeighborhood();
    mbInitialized = true;
    return true;
}

bool cTSNHoodUserToolBase::Activate(bool active) {
    if (!active) RestoreKeys();
    return true;
}

bool cTSNHoodUserToolBase::Shutdown() {
    if (mbInitialized) {
        RestoreKeys();
        HideAllFeedback();
        KillTooltip();
        mOwner = 0;
        mOccupantManager = 0;
        mNeighborhood = 0;
        mTerrain = 0;
        mbInitialized = false;
    }
    return true;
}

bool cTSNHoodUserToolBase::MouseEvent(uint32 flags, uint32 type, const cRZPoint& point, bool handled) {
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode && mode->IsNeighborhoodMode() && GetGZMessageSink()->GetInputState()->IsEnabled()) {
        switch (type) {
            case 5:
                OnCameraMouseUp(point);
                break;
            case 4:
                OnCameraMouseDown(point);
                break;
            case 3:
                OnCameraMouseMove(point);
                break;
        }
    }
    return HandleMouse(flags, type, point);
}

// Not matching yet
bool cTSNHoodUserToolBase::KeyEvent(uint32 type, uint32 flags, uint32 key, bool handled) {
    bool result = HandleKey(type, flags, key);
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode && mode->IsNeighborhoodMode()) {
        if (!result) {
            switch (key) {
                case 0xdd:
                    ZoomCamera(mCamera, -1.0f);
                    return true;
                case 0xdc:
                    RotateCamera(mCamera, mRotationStep);
                    return true;
                case 0xdb:
                    ZoomCamera(mCamera, 1.0f);
                    return true;
                case 0x50:
                    ResetCamera(mCamera);
                    return true;
                default:
                    return false;
            }
        }
        return true;
    }
    return result;
}
