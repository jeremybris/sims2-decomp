#include "cRZAutoRefCount.h"

class cIBuildTool : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Shutdown();  // guess
};

class cIGZMessage2;
class cIGZVariant;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void ToolUnknown06();
    virtual void ToolUnknown07();
    virtual void ToolUnknown08();
    virtual void ToolUnknown09();
    virtual void ToolUnknown10();
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void ToolUnknown13();
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();

    int mUnknown04[25];
};

class cTSUserToolOneButton : public cTSUserToolBase {};
class cTSUserToolBuyBuild : public cTSUserToolOneButton {};
class cTSUserToolGroundBased : public cTSUserToolBuyBuild {};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    virtual bool Shutdown();
};

class cTSUserToolDeckFoundation : public cTSUserToolGroundCursor {
public:
    virtual bool Shutdown();

    cRZAutoRefCount<cIBuildTool> mDeckTool;
    cRZAutoRefCount<cIBuildTool> mFoundationTool;
};

bool cTSUserToolDeckFoundation::Shutdown() {
    if (mDeckTool) {
        mDeckTool->Shutdown();
        mDeckTool = 0;
    }
    if (mFoundationTool) {
        mFoundationTool->Shutdown();
        mFoundationTool = 0;
    }
    return cTSUserToolGroundCursor::Shutdown();
}
