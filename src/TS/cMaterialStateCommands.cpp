// Material script commands that set one fixed function or sampler state.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual bool HasFlag(const char* name);  // guess
    virtual void Arguments02();
    virtual char** GetSwitchValues(const char* name, int count);  // guess
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();                // guess
    virtual int GetSwitchCount();          // guess
    virtual int GetSwitchArgumentCount();  // guess
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);                                     // guess
    virtual void Arguments12(); virtual void Arguments13(); virtual void Arguments14();
    virtual void Trim();  // guess
};

class cICommandParser {  // guess
public:
    virtual void Parser00();
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();
};

class cCommand : public cICommand {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);

    uint32 mData[2];  // guess
};

template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};

template <class T>
class cMetaCommandT : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
    T* mParser;        // guess
};

class cScopeBase {  // guess
public:
    virtual void Scope00();
};

struct cFogColor {  // guess
    float mRed;    // guess
    float mGreen;  // guess
    float mBlue;   // guess
};

struct cRange {  // guess
    float mMinimum;  // guess
    float mMaximum;  // guess
};

class cParserLog {  // guess
public:
    virtual void Log00();
    virtual void Log01();
    virtual void Log02();
    virtual void Log03();
    virtual void Log04();
    virtual void Log05();
    virtual void Log06();
    virtual void Log07();
    virtual void Log08();
    virtual void Log09();
    virtual void Log10();
    virtual void Log11();
    virtual void Log12();
    virtual void Log13();
    virtual void Log14();
    virtual void Log15();
    virtual void Log16();
    virtual void Log17();
    virtual void Log18();
    virtual void Log19();
    virtual void Log20();
    virtual void Log21();
    virtual void Log22();
    virtual void Log23();
    virtual void Log24();
    virtual void Log25();
    virtual void Log26();
    virtual void Log27();
    virtual void Log28();
    virtual void Log29();
    virtual bool ParseBool(const char* text);                  // guess
    virtual float ParseFloat(const char* text);                // guess
    virtual long ParseInt(const char* text);                   // guess
    virtual long ParseLong(const char* text);                  // guess
    virtual cRange ParseRange(const char* text, long flags);   // guess
    virtual cFogColor ParseColor(const char* text, long flags);  // guess
};

class cParserCore : public virtual cScopeBase, public virtual cParserLog {};  // guess

class cParserPrimary {  // guess
public:
    virtual void Primary00();
};

// Table that turns a script keyword into its value.
class cKeywordTable {  // guess
public:
    int Find(const char* keyword);  // guess
};

// One fixed function render state.
class cIRenderState {  // guess
public:
    cIRenderState(unsigned char id, uint16 size) : mID(id), mSize(size) {}
    virtual ~cIRenderState() {}

    unsigned char mID;  // guess
    uint16 mSize;       // guess
};

class cAlphaTestReferenceState : public cIRenderState {  // guess
public:
    cAlphaTestReferenceState() : cIRenderState(0x12, 0xc), mEnable(0), mReference(0) {}
    unsigned char mEnable;     // guess
    unsigned char mReference;  // guess
};

class cSpecularState : public cIRenderState {  // guess
public:
    cSpecularState(unsigned char enable) : cIRenderState(0x1b, 0xc) { mEnable = enable; }
    unsigned char mEnable;  // guess
};

class cDepthState : public cIRenderState {  // guess
public:
    cDepthState() : cIRenderState(0x14, 0xc), mTest(1), mWrite(1) {}
    unsigned char mTest;   // guess
    unsigned char mWrite;  // guess
};

class cStencilState : public cIRenderState {  // guess
public:
    cStencilState() : cIRenderState(0x16, 0x10), mEnable(0), mWriteMask(-1) {}
    unsigned char mEnable;  // guess
    long mWriteMask;        // guess
};

class cStencilFunctionState : public cIRenderState {  // guess
public:
    cStencilFunctionState() : cIRenderState(0x17, 0x14), mFunction(7), mReference(0), mMask(-1) {}
    unsigned char mFunction;  // guess
    long mReference;          // guess
    long mMask;               // guess
};

class cStencilOperationState : public cIRenderState {  // guess
public:
    cStencilOperationState() : cIRenderState(0x18, 0xc), mFail(0), mDepthFail(0), mPass(0) {}
    unsigned char mFail;       // guess
    unsigned char mDepthFail;  // guess
    unsigned char mPass;       // guess
};

class cIStageState : public cIRenderState {  // guess
public:
    cIStageState(unsigned char id, long stage) : cIRenderState(id, 0x10), mStage(stage) {}
    long mStage;  // guess
};

class cTextureTransformState : public cIStageState {  // guess
public:
    cTextureTransformState(long stage) : cIStageState(0x10, stage), mType(0), mProjected(0) {}
    unsigned char mType;       // guess
    unsigned char mProjected;  // guess
};

class cTextureCoordsSourceState : public cIStageState {  // guess
public:
    cTextureCoordsSourceState(long stage, long source) : cIStageState(0xe, stage), mSource(source) {}
    long mSource;  // guess
};

class cTextureAddressingState : public cIStageState {  // guess
public:
    cTextureAddressingState() : cIStageState(0x1c, 0), mU(0), mV(0), mW(0) {}
    unsigned char mU;  // guess
    unsigned char mV;  // guess
    unsigned char mW;  // guess
};

class cTexCoordInterpolationState : public cIRenderState {  // guess
public:
    cTexCoordInterpolationState() : cIRenderState(0x1d, 0xc), mSet(0), mFlags(0) {}
    unsigned char mSet;    // guess
    unsigned char mFlags;  // guess
};

class cAlphaBlendState : public cIRenderState {  // guess
public:
    cAlphaBlendState() : cIRenderState(0x11, 0xc), mSource(1), mDestination(0), mOperation(0) {}
    unsigned char mEnable;       // guess
    unsigned char mSource;       // guess
    unsigned char mDestination;  // guess
    unsigned char mOperation;    // guess
};

class cPerVertexColorState : public cIRenderState {  // guess
public:
    cPerVertexColorState()
        : cIRenderState(0xd, 0x10), mEnable(1), mAmbient(0), mDiffuse(1), mSpecular(2), mEmissive(0) {}
    unsigned char mEnable;    // guess
    unsigned char mAmbient;   // guess
    unsigned char mDiffuse;   // guess
    unsigned char mSpecular;  // guess
    unsigned char mEmissive;  // guess
};

extern cFogColor kDefaultFogColor;  // guess

class cFogState : public cIRenderState {  // guess
public:
    cFogState()
        : cIRenderState(8, 0x24), mEnable(0), mRange(1), mPerPixel(0), mMode(0), mColor(kDefaultFogColor),
          mStart(0.0f), mEnd(1.0f), mDensity(2.0f) {}
    unsigned char mEnable;    // guess
    unsigned char mRange;     // guess
    unsigned char mPerPixel;  // guess
    unsigned char mMode;      // guess
    cFogColor mColor;         // guess
    float mStart;             // guess
    float mEnd;               // guess
    float mDensity;           // guess
};

class cIMaterialPass : public cIGZUnknown {  // guess
public:
    virtual void Pass03(); virtual void Pass04(); virtual void Pass05(); virtual void Pass06(); virtual void Pass07();
    virtual void Pass08(); virtual void AddPassObject(uint32 pass, cIGZUnknown* object);  // guess
    virtual void Pass10();
    virtual void SetState(uint32 pass, const cIRenderState& state);  // guess
    virtual void SetStageState(const cIRenderState& state);          // guess
};

extern cKeywordTable kStencilFunctions;          // guess
extern cKeywordTable kStencilOperations;         // guess
extern cKeywordTable kTextureTransformTypes;     // guess
extern cKeywordTable kTextureProjections;        // guess
extern cKeywordTable kTextureCoordsSources;      // guess
extern cKeywordTable kTextureAddressModes;       // guess
extern cKeywordTable kInterpolationModifiers;    // guess
extern cKeywordTable kBlendSourceFactors;        // guess
extern cKeywordTable kBlendDestinationFactors;   // guess
extern cKeywordTable kBlendOperations;           // guess
extern cKeywordTable kMaterialColorSources;      // guess
extern cKeywordTable kFogModes;                  // guess
extern cKeywordTable kDepthTestFunctions;        // guess

void CheckCommand(bool condition, const char* message);  // guess

class cMaterialParser : public cParserPrimary, public cICommandParser, public cParserCore {
public:
    char mData0c[0x1a0];      // guess
    char mData1ac[0x10];       // guess
    char mName[0x14];         // 0x1bc  guess
    uint32 mSection;          // 0x1d0  guess
    uint32 mUnknown1d4;       // guess
    cIGZUnknown* mDefinition;  // 0x1d8  guess
    void* mConstants;          // 0x1dc  guess
    char mData1e0[0x1c];       // guess
    cIMaterialPass* mPass;     // 0x1fc  guess
    char mData200[0x6d];       // guess
    bool mFixedFunction;       // 0x26d  guess
    char mData26e[0xa];        // guess
    uint32 mLinkSection;       // 0x278  guess
    uint32 mPassIndex;         // 0x27c  guess
    int mStageCount;           // 0x280  guess
    uint32 mSamplerCount;      // 0x284  guess
    uint32 mSamplers[4];       // 0x288  guess
};

class cAlphaTestCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAlphaTestCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(2);
        cAlphaTestReferenceState state;
        state.mEnable = mParser->ParseBool(values[0]);
        state.mReference = mParser->ParseInt(values[1]);
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cAlphaTestCommand::GetName() {
    return "alphaTest";
}

class cAddSpecularCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cAddSpecularCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        bool enable = mParser->ParseBool(arguments->GetValues(1)[0]);
        cSpecularState state(enable);
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cAddSpecularCommand::GetName() {
    return "addSpecular";
}

class cDepthTestCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDepthTestCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        cDepthState state;
        state.mTest = mParser->ParseBool(arguments->GetValues(1)[0]);
        if (char** values = arguments->GetSwitchValues("enableDepthWrite", 1)) state.mWrite = mParser->ParseBool(values[0]);
        arguments->Trim();
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cDepthTestCommand::GetName() {
    return "depthTest";
}

class cStencilCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cStencilCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        cStencilState state;
        state.mEnable = mParser->ParseBool(arguments->GetValues(1)[0]);
        if (char** values = arguments->GetSwitchValues("writeMask", 1)) state.mWriteMask = mParser->ParseLong(values[0]);
        arguments->Trim();
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cStencilCommand::GetName() {
    return "stencil";
}

class cStencilFunctionCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cStencilFunctionCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        cStencilFunctionState state;
        state.mFunction = kStencilFunctions.Find(arguments->GetValues(1)[0]);
        if (char** values = arguments->GetSwitchValues("refValue", 1)) state.mReference = mParser->ParseLong(values[0]);
        if (char** values = arguments->GetSwitchValues("mask", 1)) state.mMask = mParser->ParseLong(values[0]);
        arguments->Trim();
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cStencilFunctionCommand::GetName() {
    return "stencilFunction";
}

class cStencilOperationCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cStencilOperationCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        CheckCommand(arguments->GetSwitchCount() == 0, "Wrong number of arguments");
        cStencilOperationState state;
        if (char** values = arguments->GetSwitchValues("onFail", 1)) state.mFail = kStencilOperations.Find(values[0]);
        if (char** values = arguments->GetSwitchValues("onDepthTestFail", 1)) state.mDepthFail = kStencilOperations.Find(values[0]);
        if (char** values = arguments->GetSwitchValues("onPass", 1)) state.mPass = kStencilOperations.Find(values[0]);
        arguments->Trim();
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cStencilOperationCommand::GetName() {
    return "stencilOperation";
}

class cTextureTransformTypeCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTextureTransformTypeCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        arguments->Trim();
        CheckCommand(mParser->mStageCount != -1, "Bad texture stage #");
        int count;
        char** values = arguments->GetOptionalValues(count, 1, 2);
        cTextureTransformState state(mParser->mStageCount);
        if (mParser->mFixedFunction)
            state.mType = kTextureTransformTypes.Find(values[0]);
        else
            state.mType = 0;
        if (count > 1) state.mProjected = kTextureProjections.Find(values[1]);
        mParser->mPass->SetState(mParser->mPassIndex, state);
    }
}

const char* cTextureTransformTypeCommand::GetName() {
    return "textureTransformType";
}

class cFFTextureCoordsSourceCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFFTextureCoordsSourceCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        arguments->Trim();
        CheckCommand(mParser->mFixedFunction, "Not in a fixed function pass section");
        CheckCommand(mParser->mStageCount != -1, "Bad texture stage #");
        long source = kTextureCoordsSources.Find(arguments->GetValues(1)[0]);
        cTextureCoordsSourceState state(mParser->mStageCount, source);
        mParser->mPass->SetState(mParser->mPassIndex, state);
    }
}

const char* cFFTextureCoordsSourceCommand::GetName() {
    return "ffTextureCoordsSource";
}

class cTextureAddressingCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTextureAddressingCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        CheckCommand(mParser->mSamplerCount != 0, "Bad sampler reg");
        int count;
        char** values = arguments->GetOptionalValues(count, 1, 3);
        cTextureAddressingState state;
        state.mU = kTextureAddressModes.Find(values[0]);
        if (count > 1) state.mV = kTextureAddressModes.Find(values[1]);
        if (count > 2) state.mW = kTextureAddressModes.Find(values[2]);
        for (uint32 i = 0; i < mParser->mSamplerCount; i++) {
            state.mStage = mParser->mSamplers[i];
            if (mParser->mSection == 3)
                mParser->mPass->SetStageState(state);
            else
                mParser->mPass->SetState(mParser->mPassIndex, state);
        }
        break;
    }
    }
}

const char* cTextureAddressingCommand::GetName() {
    return "textureAddressing";
}

class cTexCoordInterpolationCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTexCoordInterpolationCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        int count;
        char** values = arguments->GetOptionalValues(count, 1, 5);
        cTexCoordInterpolationState state;
        state.mSet = mParser->ParseLong(values[0]);
        if (count > 1) state.mFlags = kInterpolationModifiers.Find(values[1]);
        if (count > 2) state.mFlags |= kInterpolationModifiers.Find(values[2]);
        if (count > 3) state.mFlags |= kInterpolationModifiers.Find(values[3]);
        if (count > 4) state.mFlags |= kInterpolationModifiers.Find(values[4]);
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cTexCoordInterpolationCommand::GetName() {
    return "texCoordInterpolation";
}

class cAlphaBlendCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAlphaBlendCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(5);
        cAlphaBlendState state;
        state.mEnable = 1;
        int source = kBlendSourceFactors.Find(values[0]);
        int destination = kBlendDestinationFactors.Find(values[1]);
        int operation = kBlendOperations.Find(values[2]);
        int alphaSource = kBlendSourceFactors.Find(values[3]);
        int alphaDestination = kBlendDestinationFactors.Find(values[4]);
        CheckCommand(source != alphaSource, "Syntax error");
        state.mSource = source == 0 ? destination : alphaDestination;
        state.mDestination = alphaSource == 1 ? alphaDestination : destination;
        state.mOperation = operation;
        if (state.mOperation == 1) state.mOperation = source == 1 ? 2 : state.mOperation;
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cAlphaBlendCommand::GetName() {
    return "alphaBlend";
}

class cFFPerVertexColorCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFFPerVertexColorCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        CheckCommand(arguments->GetSwitchCount() == 0, "Wrong number of arguments");
        CheckCommand(mParser->mSection == 3 || mParser->mFixedFunction, "Not in a fixed function pass section");
        cPerVertexColorState state;
        if (char** values = arguments->GetSwitchValues("enable", 1)) state.mEnable = mParser->ParseBool(values[0]);
        if (char** values = arguments->GetSwitchValues("amb", 1)) state.mAmbient = kMaterialColorSources.Find(values[0]);
        if (char** values = arguments->GetSwitchValues("diff", 1)) state.mDiffuse = kMaterialColorSources.Find(values[0]);
        if (char** values = arguments->GetSwitchValues("spec", 1)) state.mSpecular = kMaterialColorSources.Find(values[0]);
        if (char** values = arguments->GetSwitchValues("emit", 1)) state.mEmissive = kMaterialColorSources.Find(values[0]);
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        arguments->Trim();
        break;
    }
    }
}

const char* cFFPerVertexColorCommand::GetName() {
    return "ffPerVertexColor";
}

class cFogCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFogCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(8);
        cFogState state;
        state.mEnable = mParser->ParseBool(values[0]);
        state.mRange = mParser->ParseBool(values[1]);
        state.mPerPixel = mParser->ParseBool(values[2]);
        state.mMode = kFogModes.Find(values[3]);
        state.mColor = mParser->ParseColor(values[4], 1);
        state.mStart = mParser->ParseFloat(values[5]);
        state.mEnd = mParser->ParseFloat(values[6]);
        state.mDensity = mParser->ParseFloat(values[7]);
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cFogCommand::GetName() {
    return "fog";
}

