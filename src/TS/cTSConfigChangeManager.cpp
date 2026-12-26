// cTSConfigurationChangeManager: applies changed settings to the running game.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

namespace nGZEvent {
class cIAbstractBehaviorType : public cIGZUnknown {};
class cRefSingleThreaded {};

template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04;  // guess
    uint32 mRefCount;   // guess
};
}

class cITSConfigurationChangeManager : public nGZEvent::cIAbstractBehaviorType {};

class cTSConfigurationChangeManager
    : public nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded> {
public:
    cTSConfigurationChangeManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

// guess
cTSConfigurationChangeManager::cTSConfigurationChangeManager() {}

bool cTSConfigurationChangeManager::QueryInterface(uint32 id, void** out) {
    if (id != 0xed1a2513)
        return cAbstractBehaviorTypeT::QueryInterface(id, out);
    *out = static_cast<cITSConfigurationChangeManager*>(this);
    AddRef();
    return true;
}
