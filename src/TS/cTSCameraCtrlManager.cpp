// cTSCameraControllerManager: owns the camera controllers and switches between them.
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

class cITSCameraControllerManager : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual void Manager05();  // guess
    virtual void Manager06();  // guess
    virtual void Manager07();  // guess
    virtual void Manager08();  // guess
    virtual void Manager09();  // guess
    virtual void Manager10();  // guess
    virtual void Manager11();  // guess
    virtual void Manager12();  // guess
    virtual void Manager13();  // guess
    virtual void Manager14();  // guess
    virtual void Manager15();  // guess
    virtual void Manager16();  // guess
    virtual void Manager17();  // guess
    virtual void Manager18();  // guess
    virtual void Manager19();  // guess
    virtual void Manager20();  // guess
    virtual void Manager21();  // guess
    virtual void Manager22();  // guess
    virtual void Manager23();  // guess
    virtual void Manager24();  // guess
    virtual void Manager25();  // guess
    virtual void Manager26();  // guess
    virtual void Manager27();  // guess
    virtual void Manager28();  // guess
    virtual void Manager29();  // guess
    virtual void Manager30();  // guess
    virtual void Manager31();  // guess
    virtual void Manager32();  // guess
    virtual void Manager33();  // guess
    virtual void Manager34();  // guess
    virtual void Manager35();  // guess
    virtual void Manager36();  // guess
    virtual void Manager37();  // guess
    virtual void Manager38();  // guess
    virtual void Manager39();  // guess
    virtual void Manager40();  // guess
};

class cTSCameraControllerManager
    : public nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded> {
public:
    cTSCameraControllerManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSCameraControllerManager();
};

// guess
cTSCameraControllerManager::cTSCameraControllerManager() {}

bool cTSCameraControllerManager::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8afa11d4)
        return cAbstractBehaviorTypeT::QueryInterface(id, out);
    *out = static_cast<cITSCameraControllerManager*>(this);
    AddRef();
    return true;
}

uint32 cTSCameraControllerManager::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}
