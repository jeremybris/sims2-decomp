class cIGZFramework;
class cIGZServiceManager;

cIGZServiceManager* GetServiceManager();
extern cIGZServiceManager* gCachedServiceManager;  // guess

cIGZFramework* RZGetFramework() {
    if (!gCachedServiceManager)
        gCachedServiceManager = GetServiceManager();
    return reinterpret_cast<cIGZFramework*>(gCachedServiceManager);
}
