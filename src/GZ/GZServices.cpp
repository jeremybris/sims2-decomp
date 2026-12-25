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
