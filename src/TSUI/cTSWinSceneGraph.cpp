// cTSWinSceneGraph: the window that shows the 3D scene.
#include "IGZUnknown.h"

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0xf4];  // guess
};

namespace nGZEvent {
class cRefSingleThreaded {};  // guess

class cAbstractBehaviorTypeBase : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

template <class T, class R>
class cAbstractBehaviorTypeT : public cAbstractBehaviorTypeBase {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04;  // guess
};
}  // namespace nGZEvent

class cITSWinSceneGraph : public cIGZUnknown {};  // guess

class cTSWinSceneGraph : public cGZWin,
                         public nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSWinSceneGraph::QueryInterface(uint32 id, void** out) {
    if (id != 0x854450ee) {
        if (!nGZEvent::cAbstractBehaviorTypeBase::QueryInterface(id, out)) return cGZWin::QueryInterface(id, out);
    } else {
        *out = static_cast<nGZEvent::cAbstractBehaviorTypeBase*>(this);
        AddRef();
    }
    return true;
}

uint32 cTSWinSceneGraph::AddRef() {
    return nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::AddRef();
}

uint32 cTSWinSceneGraph::Release() {
    return nGZEvent::cAbstractBehaviorTypeT<cITSWinSceneGraph, nGZEvent::cRefSingleThreaded>::Release();
}
