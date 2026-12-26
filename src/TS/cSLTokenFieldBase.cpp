#include "IGZUnknown.h"
#include "cRZString.h"

// guess: member names here are inferred from behaviour.

struct cGZPersistTokenDef {
    uint32 mID;     // guess
    uint16 mType;   // guess
    uint16 mCount;  // guess
};

class cSLTokenFieldBase : public cGZPersistTokenDef {
public:
    cSLTokenFieldBase();
    virtual ~cSLTokenFieldBase();

    cRZString mName;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cSLTokenFieldBase::cSLTokenFieldBase() {}
