// cTSWinSceneGraphPIP: a picture-in-picture window onto a scene graph.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage;
class cISceneNode;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    long mUnknown04[61];  // guess
};

class cITSWinSceneGraphPIP : public cIGZUnknown {
public:
    virtual void PIP03();
    virtual void PIP04();
    virtual void PIP05();
    virtual void PIP06();
    virtual void PIP07();
    virtual void SetScene(cISceneNode* scene);  // guess
};

class cTSWinSceneGraphPIP : public cGZWin, public cITSWinSceneGraphPIP {
public:
    cTSWinSceneGraphPIP();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetScene(cISceneNode* scene);

    cIGZUnknown* mViewer;  // guess
    cISceneNode* mScene;   // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinSceneGraphPIP::cTSWinSceneGraphPIP() {}

bool cTSWinSceneGraphPIP::QueryInterface(uint32 id, void** out) {
    if (id == 0x8980d835) {
        *out = static_cast<cITSWinSceneGraphPIP*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cTSWinSceneGraphPIP::Init() {
    if (!IsVisible()) return cGZWin::Init();
    return true;
}

bool cTSWinSceneGraphPIP::Shutdown() {
    if (mScene && mViewer) SetScene(0);
    return cGZWin::Shutdown();
}
