#include "IGZUnknown.h"

// guess: the member layout is inferred from behaviour.

class cITSUIModeObject {
public:
    cITSUIModeObject();
    virtual ~cITSUIModeObject() {}
};

// guess: stands in for the constructor, so the vtable is emitted here
cITSUIModeObject::cITSUIModeObject() {}
