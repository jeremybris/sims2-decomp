// The game's global service accessors: each one looks its service up once and keeps the pointer.
#include "IGZUnknown.h"

class cITSLanguageSystem;
class cITSUIRoot;
class cITSDialogSource;
class cITSLot;
class cTSSimulatorMode;
class cTSPersonGlobals;
class cIGZPersistResourceManager;
class cITSTuning;
class cITSGlobals;
class cITSPathManager;
class cTSScene;
class cTSGameMode;

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00(); virtual void System01(); virtual void System02();
    virtual cTSGameMode* GetGameMode();  // guess
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14(); virtual void System15();
    virtual cITSTuning* GetTuning();  // guess
    virtual void System17();
    virtual cITSPathManager* GetPathManager();  // guess
    virtual void System19(); virtual void System20(); virtual void System21(); virtual void System22();
    virtual cITSGlobals* GetGlobals();  // guess
};

class cITSGraphics {  // guess
public:
    virtual void Graphics00(); virtual void Graphics01(); virtual void Graphics02(); virtual void Graphics03();
    virtual void Graphics04(); virtual void Graphics05(); virtual void Graphics06(); virtual void Graphics07();
    virtual void Graphics08(); virtual void Graphics09(); virtual void Graphics10(); virtual void Graphics11();
    virtual void Graphics12(); virtual void Graphics13(); virtual void Graphics14(); virtual void Graphics15();
    virtual void Graphics16(); virtual void Graphics17(); virtual void Graphics18(); virtual void Graphics19();
    virtual void Graphics20(); virtual void Graphics21(); virtual void Graphics22(); virtual void Graphics23();
    virtual void Graphics24(); virtual void Graphics25(); virtual void Graphics26(); virtual void Graphics27();
    virtual void Graphics28(); virtual void Graphics29(); virtual void Graphics30(); virtual void Graphics31();
    virtual void Graphics32();
    virtual cTSScene* GetScene();  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

class cNeighborhoodSystemRef : public cServiceRef {  // guess
public:
    cNeighborhoodSystemRef();
    ~cNeighborhoodSystemRef() { Release(); }
};

class cSimulatorModeRef : public cServiceRef {  // guess
public:
    cSimulatorModeRef();
    ~cSimulatorModeRef() { Release(); }
};

class cGraphicsRef : public cServiceRef {  // guess
public:
    cGraphicsRef();
    ~cGraphicsRef() { Release(); }
};

class cPersonGlobalsRef : public cServiceRef {  // guess
public:
    cPersonGlobalsRef();
    ~cPersonGlobalsRef() { Release(); }
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef() { Release(); }
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef() { Release(); }
};

class cCurrentLotRef : public cServiceRef {  // guess
public:
    cCurrentLotRef();
    ~cCurrentLotRef() { Release(); }
};

class cLanguageSystemPtr {  // guess
public:
    cLanguageSystemPtr();
    ~cLanguageSystemPtr();
    cITSLanguageSystem* mPtr;
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* mPtr;
};

extern cITSNeighborhoodSystem* gNeighborhoodSystem;  // guess
extern cTSSimulatorMode* gSimulatorMode;  // guess
extern cITSGraphics* gGraphics;  // guess
extern cTSPersonGlobals* gPersonGlobals;  // guess
extern cITSDialogSource* gDialogSource;  // guess
extern cITSUIRoot* gUIRoot;  // guess
extern cITSLot* gCurrentLot;  // guess
extern cITSLanguageSystem* gLanguageSystem;  // guess
extern cIGZPersistResourceManager* gResourceManager;  // guess
extern cITSTuning* gTuning;  // guess
extern cITSGlobals* gTSGlobals;  // guess
extern cITSPathManager* gPathManager;  // guess
extern cTSScene* gScene;  // guess
extern cTSGameMode* gGameMode;  // guess

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cITSGraphics* GetGraphics();

cLanguageSystemPtr::cLanguageSystemPtr() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x441e5070, 0x54b7d5, reinterpret_cast<void**>(&mPtr));
}

cResourceManagerPtr::cResourceManagerPtr() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x56b906e, 0x656b8efc, reinterpret_cast<void**>(&mPtr));
}

cWinMgrRef::cWinMgrRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xa417445e, 0x5a4, &mPtr);
}

cNeighborhoodSystemRef::cNeighborhoodSystemRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x7a3e667d, 0x7a3e566d, &mPtr);
}

cSimulatorModeRef::cSimulatorModeRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xe92db716, 0x292db38c, &mPtr);
}

cGraphicsRef::cGraphicsRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x9a353ce8, 0xfa353cdb, &mPtr);
}

cPersonGlobalsRef::cPersonGlobalsRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xdae3783f, 0xdae3783e, &mPtr);
}

cModeSourceRef::cModeSourceRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xbd09b0b, 0xebd09b07, &mPtr);
}

cCurrentLotRef::cCurrentLotRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x4a037ee3, 0x49ff7d6f, &mPtr);
}

cITSTuning* GetTuning() {
    if (!gTuning) gTuning = GetNeighborhoodSystem()->GetTuning();
    return gTuning;
}

cITSGlobals* GetTSGlobals() {
    if (!gTSGlobals) gTSGlobals = GetNeighborhoodSystem()->GetGlobals();
    return gTSGlobals;
}

cITSNeighborhoodSystem* GetNeighborhoodSystem() {
    if (!gNeighborhoodSystem) gNeighborhoodSystem = static_cast<cITSNeighborhoodSystem*>(cNeighborhoodSystemRef().mPtr);
    return gNeighborhoodSystem;
}

cITSLanguageSystem* GetLanguageSystem() {
    if (!gLanguageSystem) gLanguageSystem = cLanguageSystemPtr().mPtr;
    return gLanguageSystem;
}

cTSSimulatorMode* GetSimulatorMode() {
    if (!gSimulatorMode) gSimulatorMode = static_cast<cTSSimulatorMode*>(cSimulatorModeRef().mPtr);
    return gSimulatorMode;
}

cIGZPersistResourceManager* GetResourceManager() {
    if (!gResourceManager) gResourceManager = cResourceManagerPtr().mPtr;
    return gResourceManager;
}

cITSPathManager* GetPathManager() {
    if (!gPathManager) gPathManager = GetNeighborhoodSystem()->GetPathManager();
    return gPathManager;
}

cITSGraphics* GetGraphics() {
    if (!gGraphics) gGraphics = static_cast<cITSGraphics*>(cGraphicsRef().mPtr);
    return gGraphics;
}

cTSScene* GetScene() {
    if (!gScene) gScene = GetGraphics()->GetScene();
    return gScene;
}

cTSPersonGlobals* GetPersonGlobals() {
    if (!gPersonGlobals) gPersonGlobals = static_cast<cTSPersonGlobals*>(cPersonGlobalsRef().mPtr);
    return gPersonGlobals;
}

cTSGameMode* GetGameMode() {
    if (!gGameMode) gGameMode = GetNeighborhoodSystem()->GetGameMode();
    return gGameMode;
}

cITSDialogSource* GetDialogSource() {
    if (!gDialogSource) gDialogSource = static_cast<cITSDialogSource*>(cModeSourceRef().mPtr);
    return gDialogSource;
}

cITSUIRoot* GetUIRoot() {
    if (!gUIRoot) gUIRoot = static_cast<cITSUIRoot*>(cWinMgrRef().mPtr);
    return gUIRoot;
}

cITSLot* GetCurrentLot() {
    if (!gCurrentLot) gCurrentLot = static_cast<cITSLot*>(cCurrentLotRef().mPtr);
    return gCurrentLot;
}
