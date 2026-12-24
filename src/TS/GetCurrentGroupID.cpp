#include "IGZUnknown.h"

class cITSGlobals : public cIGZUnknown {
public:
    virtual void GlobalsUnknown03();
    virtual void GlobalsUnknown04();
    virtual void GlobalsUnknown05();
    virtual void GlobalsUnknown06();
    virtual void GlobalsUnknown07();
    virtual void GlobalsUnknown08();
    virtual void GlobalsUnknown09();
    virtual void GlobalsUnknown10();
    virtual void GlobalsUnknown11();
    virtual uint32 GetCurrentGroupID();  // guess
};

cITSGlobals* GetTSGlobals();

uint32 GetCurrentGroupID()
{
    cITSGlobals* globals = GetTSGlobals();
    if (!globals)
        return 0;
    return globals->GetCurrentGroupID();
}
