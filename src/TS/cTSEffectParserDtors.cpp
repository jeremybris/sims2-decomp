// Deleting destructors of the effect script parsers.
#include "IGZUnknown.h"

// guess: member names and sizes here are inferred from behaviour.

namespace nGZCommandParser {
class cState {
public:
    virtual void State00();
};
class cParserIsState : public cState {};
class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual void Parser00();
};
class cBaseParser : public cParserIsState, public virtual cIBaseParser {
public:
    cBaseParser();
    virtual ~cBaseParser();
};
}  // namespace nGZCommandParser

class cITSEffectsParser : public virtual cIGZUnknown {  // guess
public:
    virtual void EffectsParser00();
};

class cTSEffectsParser : public virtual cITSEffectsParser, public nGZCommandParser::cBaseParser {
public:
    cTSEffectsParser();
    virtual ~cTSEffectsParser();

    uint32 mData[169];  // guess
};

class cTSLightingParserState : public nGZCommandParser::cBaseParser {
public:
    cTSLightingParserState();
    virtual ~cTSLightingParserState();

    uint32 mData[257];  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSEffectsParser::cTSEffectsParser() {}
cTSLightingParserState::cTSLightingParserState() {}
