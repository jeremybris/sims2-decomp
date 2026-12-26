// More of the game's global service accessors, from a file built for speed. See TSServices.cpp.
#include "IGZUnknown.h"

class cITSCollectionManager;
class cTSCursorManager;
class cITSSegmentManager;
class cITSGameTipService;
class cITSMaterialCatalog;
class cITSStateRegistry;
class cITSTradeableRewardsService;
class cITSResourceUser;
class cIGZEffectsSystem;

class cITSStateRegistryOwner {  // guess
public:
    static cITSStateRegistry* GetRegistry();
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
    cServiceRef(uint32 serviceID, uint32 interfaceID) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(serviceID, interfaceID, &mPtr);
    }
    ~cServiceRef() { Release(); }
    void Release();
    void* mPtr;
};

// The same holder. The game has its destructor a second time, built for speed.
class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr(uint32 serviceID, uint32 interfaceID) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(serviceID, interfaceID, &mPtr);
    }
    ~cResourceManagerPtr();
    void* mPtr;
};

extern cIGZEffectsSystem* gEffectsSystem;  // guess
extern cITSResourceUser* gResourceUser;  // guess
extern cITSStateRegistryOwner* gStateRegistryOwner;  // guess
extern cTSCursorManager* gCursorManager;  // guess
extern cITSStateRegistry* gStateRegistry;  // guess
extern cITSCollectionManager* gCollectionManager;  // guess
extern cITSMaterialCatalog* gMaterialCatalog;  // guess
extern cITSSegmentManager* gSegmentManager;  // guess
extern cITSGameTipService* gGameTipService;  // guess
extern cITSTradeableRewardsService* gTradeableRewardsService;  // guess

cITSCollectionManager* GetCollectionManager() {
    if (!gCollectionManager)
        gCollectionManager = static_cast<cITSCollectionManager*>(cResourceManagerPtr(0xc4f252f, 0x2c4f2954).mPtr);
    return gCollectionManager;
}

cTSCursorManager* GetCursorManager() {
    if (!gCursorManager)
        gCursorManager = static_cast<cTSCursorManager*>(cResourceManagerPtr(0xeb7d6513, 0xcb7d64f8).mPtr);
    return gCursorManager;
}

cITSResourceUser* GetResourceUser() {  // guess
    if (!gResourceUser) gResourceUser = static_cast<cITSResourceUser*>(cServiceRef(0x2a4915ea, 0x4a490e00).mPtr);
    return gResourceUser;
}

cIGZEffectsSystem* EffectsSystem() {
    if (!gEffectsSystem) gEffectsSystem = static_cast<cIGZEffectsSystem*>(cServiceRef(0x8af76dc8, 0x4af76d8c).mPtr);
    return gEffectsSystem;
}

cITSSegmentManager* GetSegmentManager() {
    if (!gSegmentManager)
        gSegmentManager = static_cast<cITSSegmentManager*>(cResourceManagerPtr(0xdc7057a, 0xcdb467ae).mPtr);
    return gSegmentManager;
}

cITSGameTipService* GetGameTipService() {  // guess
    if (!gGameTipService)
        gGameTipService = static_cast<cITSGameTipService*>(cResourceManagerPtr(0x5181421b, 0x5181420f).mPtr);
    return gGameTipService;
}

cITSMaterialCatalog* GetMaterialCatalog() {  // guess
    if (!gMaterialCatalog)
        gMaterialCatalog = static_cast<cITSMaterialCatalog*>(cResourceManagerPtr(0xac6965bc, 0x6c69658c).mPtr);
    return gMaterialCatalog;
}

cITSStateRegistryOwner* GetStateRegistry() {
    if (!gStateRegistryOwner)
        gStateRegistryOwner = static_cast<cITSStateRegistryOwner*>(cResourceManagerPtr(0x56b906e, 0x9af5e924).mPtr);
    return gStateRegistryOwner;
}

cITSStateRegistry* cITSStateRegistryOwner::GetRegistry() {
    if (!gStateRegistry)
        gStateRegistry = static_cast<cITSStateRegistry*>(cResourceManagerPtr(0x4bcf1bb0, 0xbcf1b58).mPtr);
    return gStateRegistry;
}

cITSTradeableRewardsService* GetTradeableRewardsService() {  // guess
    if (!gTradeableRewardsService)
        gTradeableRewardsService =
            static_cast<cITSTradeableRewardsService*>(cResourceManagerPtr(0x51817c0d, 0x5181c4cc).mPtr);
    return gTradeableRewardsService;
}
