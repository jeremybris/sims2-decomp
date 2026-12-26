// The engine's global service accessors: each one looks its service up once and keeps the pointer.
#include "IGZUnknown.h"

class cIGZGraphicSystem;
class cIHitMan;
class cIGZLanguageManager;
class cIGZMessageServer;
class cIGZMessageTarget;
class cTSSound;
class cIGZFontSys;
class cIGZMessageSink;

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

class cGraphicSystemRef : public cServiceRef {  // guess
public:
    cGraphicSystemRef();
    ~cGraphicSystemRef() { Release(); }
};

class cHitManRef : public cServiceRef {  // guess
public:
    cHitManRef();
    ~cHitManRef() { Release(); }
};

class cLanguageSystemPtr {  // guess
public:
    cLanguageSystemPtr();
    ~cLanguageSystemPtr();
    cIGZLanguageManager* mPtr;
};

class cMessageServerPtr {  // guess
public:
    cMessageServerPtr();
    ~cMessageServerPtr();
    cIGZMessageServer* mPtr;
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
};

class cSndViewManagerRef : public cServiceRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef() { Release(); }
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef() { Release(); }
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef() { Release(); }
};

extern cIGZGraphicSystem* gGZGraphicSystem;  // guess
extern cIHitMan* gGZHitMan;  // guess
extern cIGZLanguageManager* gGZLanguageManager;  // guess
extern cIGZMessageServer* gGZMessageServer;  // guess
extern cIGZMessageTarget* gGZMessageTarget;  // guess
extern cTSSound* gGZSound;  // guess
extern cIGZFontSys* gGZFontSys;  // guess
extern cIGZMessageSink* gGZMessageSink;  // guess

cMessageServerPtr::cMessageServerPtr() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x4fa845b, 0x652294c7, reinterpret_cast<void**>(&mPtr));
}

cSndViewManagerRef::cSndViewManagerRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x23cecba0, 0x106077d2, &mPtr);
}

cWinFactoryRef::cWinFactoryRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xc2c2eb0f, 0x22c2eb1f, &mPtr);
}

cHitManRef::cHitManRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x1b2ce671, 0xbb1bd9a8, &mPtr);
}

cMessageServerRef::cMessageServerRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x64063387, 0xc1085722, &mPtr);
}

cGraphicSystemRef::cGraphicSystemRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0xc416025c, 0x73283c, &mPtr);
}

cIGZGraphicSystem* GetGraphicSystem() {
    if (!gGZGraphicSystem) {
        cGraphicSystemRef ref;
        gGZGraphicSystem = static_cast<cIGZGraphicSystem*>(ref.mPtr);
    }
    return gGZGraphicSystem;
}

cIHitMan* GetHitMan() {
    if (!gGZHitMan) {
        cHitManRef ref;
        gGZHitMan = static_cast<cIHitMan*>(ref.mPtr);
    }
    return gGZHitMan;
}

cIGZLanguageManager* GZLanguageManager() {
    if (!gGZLanguageManager) {
        cLanguageSystemPtr ref;
        gGZLanguageManager = ref.mPtr;
    }
    return gGZLanguageManager;
}

cIGZMessageServer* GetMessageServer() {
    if (!gGZMessageServer) gGZMessageServer = cMessageServerPtr().mPtr;
    return gGZMessageServer;
}

cIGZMessageTarget* GetMessageTarget() {
    if (!gGZMessageTarget) {
        cMessageServerRef ref;
        gGZMessageTarget = static_cast<cIGZMessageTarget*>(ref.mPtr);
    }
    return gGZMessageTarget;
}

cTSSound* GetSound() {
    if (!gGZSound) {
        cSndViewManagerRef ref;
        gGZSound = static_cast<cTSSound*>(ref.mPtr);
    }
    return gGZSound;
}

cIGZFontSys* GZFontSys() {
    if (!gGZFontSys) {
        cWinFactoryRef ref;
        gGZFontSys = static_cast<cIGZFontSys*>(ref.mPtr);
    }
    return gGZFontSys;
}

cIGZMessageSink* GetGZMessageSink() {
    if (!gGZMessageSink) {
        cWinMgrRef ref;
        gGZMessageSink = static_cast<cIGZMessageSink*>(ref.mPtr);
    }
    return gGZMessageSink;
}
