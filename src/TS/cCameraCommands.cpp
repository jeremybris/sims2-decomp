// Camera script commands.
#include <string>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

struct cCameraType {  // guess
    uint32 mUnknown00;  // guess
    std::string mName;  // guess
    long mType;         // guess
    uint32 mUnknown20;  // guess
};

struct cCamera {  // guess
    long mType;              // guess
    char mData04[0x5c];      // guess
    long mSmoothingIn;       // guess
    long mSmoothingOut;      // guess
    float mSlope;            // guess
    float mWheel;            // guess
    char mData70[0x14];      // guess
};

class cICommandParser {  // guess
public:
    virtual void Parser00();
};

class cCameraStateBase0 {  // guess
public:
    virtual void State00();
};
class cCameraStateBase1 {  // guess
public:
    virtual void State01();
};

class cTSCameraParserState : public cCameraStateBase0, public cCameraStateBase1, public cICommandParser {
public:
    uint32 mUnknown0c;                     // guess
    std::vector<cCamera> mCameras;         // 0x10  guess
    std::vector<cCameraType> mTypes;       // 0x1c  guess
};

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();  // guess
    virtual void Arguments08(); virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);  // guess
};

class cICheatParser {  // guess
public:
    virtual void Parser00();
    virtual void Parser01();
    virtual void Parser02();
    virtual void Parser03();
    virtual void Parser04();
    virtual void Parser05();
    virtual void Parser06();
    virtual void Parser07();
    virtual void Parser08();
    virtual void Parser09();
    virtual void Parser10();
    virtual void Parser11();
    virtual void Parser12();
    virtual void Parser13();
    virtual void Parser14();
    virtual void Parser15();
    virtual void Parser16();
    virtual void Parser17();
    virtual void Parser18();
    virtual void Parser19();
    virtual void Parser20();
    virtual void Parser21();
    virtual void Parser22();
    virtual void Parser23();
    virtual void Parser24();
    virtual void Parser25();
    virtual void Parser26();
    virtual void Parser27();
    virtual void Parser28();
    virtual void Parser29();
    virtual bool ParseBool(const char* text);  // guess
    virtual float ParseFloat(const char* text);  // guess
    virtual long ParseInt(const char* text);  // guess
    virtual long ParseLong(const char* text);  // guess
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};

class cCommand : public cICommand {
public:
    cCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);

    cICheatParser* mOwner;  // guess
    uint32 mUnknown08;      // guess
};

template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};

class cBlockCommand : public cICommand {
public:
    cBlockCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Command06(); virtual void Command07(); virtual void Command08(); virtual void Command09();
    virtual void AddCommand(cICommand* command);  // guess

    char mData[0x3c];  // guess
};

template <class T>
class cBlockCommandT : public cBlockCommand {
public:
    T* mParser;  // guess
};

class cSlopeCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSlopeCommand::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() == 2) {
        mParser->mCameras.back().mSlope = mOwner->ParseFloat(arguments->GetValue(1));
    } else {
        throw MakeParseError("Wrong number of arguments");
    }
}

const char* cSlopeCommand::GetName() {
    return "slope";
}

class cWheelCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWheelCommand::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() == 2) {
        mParser->mCameras.back().mWheel = mOwner->ParseFloat(arguments->GetValue(1));
    } else {
        throw MakeParseError("Wrong number of arguments");
    }
}

const char* cWheelCommand::GetName() {
    return "wheel";
}

class cSmoothingCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSmoothingCommand::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() == 3) {
        cCamera& camera = mParser->mCameras.back();
        camera.mSmoothingIn = mOwner->ParseLong(arguments->GetValue(1));
        camera.mSmoothingOut = mOwner->ParseLong(arguments->GetValue(2));
    } else {
        throw MakeParseError("Wrong number of arguments");
    }
}

const char* cSmoothingCommand::GetName() {
    return "smoothing";
}

class cTypeCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cTypeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cTSCameraParserState* state = mParser;
    for (std::vector<cCameraType>::iterator it = state->mTypes.begin(), end = state->mTypes.end(); it != end; ++it) {
        if (it->mName == values[0]) {
            state->mCameras.back().mType = it->mType;
            return;
        }
    }
    state->mCameras.back().mType = 0;
}

const char* cTypeCommand::GetName() {
    return "type";
}

class cCameraCommand : public cCommandT<cTSCameraParserState> {  // guess
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cDefCameraCommand : public cBlockCommandT<cTSCameraParserState> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual const char* GetName();
};

void cDefCameraCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSCameraParserState*>(parser);
    AddCommand(new cCameraCommand);
}

const char* cDefCameraCommand::GetName() {
    return "camera";
}

class cClipCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual const char* GetName();
};

void cClipCommand::Init(void* name, cICommandParser* parser) {
    cCommand::Init(name, parser);
    mParser = static_cast<cTSCameraParserState*>(parser);
}

const char* cClipCommand::GetName() {
    return "clip";
}
