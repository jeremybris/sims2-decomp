// cTSCameraParserState: console commands that build camera controllers.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

namespace nGZCommandParser {
class cState {
public:
    virtual void State00();  // guess
};
}

class cITSCameraParserState : public cIGZUnknown {};

class cITSResourceFactory {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void CreateInstance(uint32 type, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cTSCameraParserState : public cRZUnknown,
                             public nGZCommandParser::cState,
                             public virtual cITSCameraParserState {
public:
    cTSCameraParserState();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void CreateNewSmoothSims1Controller(void** out);

    uint32 mData[6];  // guess
};

// guess
cTSCameraParserState::cTSCameraParserState() {}

bool cTSCameraParserState::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8b131547)
        return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSCameraParserState*>(this);
    static_cast<cITSCameraParserState&>(*this).AddRef();
    return true;
}

void cTSCameraParserState::CreateNewSmoothSims1Controller(void** out) {
    GetResourceFactory()->CreateInstance(0x0af75334, 0xeaf75329, out);
}
