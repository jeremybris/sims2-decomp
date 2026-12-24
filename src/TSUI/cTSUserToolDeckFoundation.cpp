#include "cRZAutoRefCount.h"

class ITSUserTool : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Shutdown();  // guess
};

class cTSUserToolBase {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool Shutdown();  // guess

    int mUnknown04[25];
};

class cTSUserToolDeckFoundation : public cTSUserToolBase {
public:
    virtual bool Shutdown();

    cRZAutoRefCount<ITSUserTool> mDeckTool;
    cRZAutoRefCount<ITSUserTool> mFoundationTool;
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
    return cTSUserToolBase::Shutdown();
}
