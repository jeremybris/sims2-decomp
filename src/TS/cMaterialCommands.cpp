// Material script commands: definitions, shaders, fixed function state and switches.
#include <string.h>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual bool HasSwitch(const char* name);  // guess
    virtual void Arguments02(); virtual void Arguments03(); virtual void Arguments04(); virtual void Arguments05();
    virtual void Arguments06();
    virtual int GetCount();        // guess
    virtual int GetSwitchCount();  // guess
    virtual void Arguments09();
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

class cBlockCommand : public cICommand {
public:
    cBlockCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();
    virtual void Command06(); virtual void Command07(); virtual void Command08(); virtual void Command09();
    virtual void AddCommand(cICommand* command);  // guess

    char mData[0x3c];  // guess
};

template <class T>
class cBlockCommandT : public cBlockCommand {
public:
    T* mParser;  // guess
};

class cScopeBase {  // guess
public:
    virtual void Scope00();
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
    virtual void SetCommand(cICommand* command);  // guess
    virtual void SetMetaCommand(cICommand* command);  // guess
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
    virtual void Log30();
    virtual void Log31();
    virtual bool ParseBool(const char* text);  // guess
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

extern cKeywordTable kAlphaTestFunctions;  // guess
extern cKeywordTable kCullModes;           // guess
extern cKeywordTable kDepthTestFunctions;  // guess
extern cKeywordTable kFillModes;           // guess
extern cKeywordTable kShadingModes;        // guess
extern cKeywordTable kVertexUsages;        // guess
extern cKeywordTable kVertexFormats;       // guess

// One fixed function render state.
class cIRenderState {  // guess
public:
    cIRenderState(unsigned char id) : mID(id), mSize(0xc) {}
    virtual ~cIRenderState() {}

    unsigned char mID;     // guess
    uint16 mSize;          // guess
    unsigned char mValue;  // guess
};

class cAlphaTestState : public cIRenderState {  // guess
public:
    cAlphaTestState(unsigned char value) : cIRenderState(0x13) { mValue = value; }
};

class cCullModeState : public cIRenderState {  // guess
public:
    cCullModeState(unsigned char value) : cIRenderState(4) { mValue = value; }
};

class cDepthTestState : public cIRenderState {  // guess
public:
    cDepthTestState(unsigned char value) : cIRenderState(0x15) { mValue = value; }
};

class cFillModeState : public cIRenderState {  // guess
public:
    cFillModeState(unsigned char value) : cIRenderState(5) { mValue = value; }
};

class cShadingState : public cIRenderState {  // guess
public:
    cShadingState(unsigned char value) : cIRenderState(6) { mValue = value; }
};

class cIMaterialPass : public cIGZUnknown {  // guess
public:
    virtual void Pass03(); virtual void Pass04();
    virtual void SetClipSpaceRect(uint32 pass, cIGZUnknown* rect);  // guess
    virtual void Pass06(); virtual void Pass07(); virtual void Pass08(); virtual void Pass09(); virtual void Pass10();
    virtual void SetState(uint32 pass, const cIRenderState& state);       // guess
    virtual void SetStageState(const cIRenderState& state);               // guess
    virtual void Pass13(); virtual void Pass14(); virtual void Pass15(); virtual void Pass16(); virtual void Pass17();
    virtual void Pass18(); virtual void Pass19(); virtual void Pass20(); virtual void Pass21(); virtual void Pass22();
    virtual void CreateTransform(uint32 pass, uint32 classID, void** out);  // guess
};

class cIMaterialObject : public cIGZUnknown {  // guess
public:
    virtual void Object03(); virtual void Object04(); virtual void Object05(); virtual void Object06();
    virtual void Object07(); virtual void Object08(); virtual void Object09(); virtual void Object10();
    virtual void Object11();
    virtual void SetDefinition(const char* name);                  // guess
    virtual void AddParam(const char* name, const char* value);    // guess
    virtual void Object14(); virtual void Object15(); virtual void Object16(); virtual void Object17();
    virtual void Object18(); virtual void Object19();
    virtual int GetShaderCount();  // guess
};

class cIModelTransform : public cIGZUnknown {  // guess
public:
    virtual void Transform03(); virtual void Transform04(); virtual void Transform05(); virtual void Transform06();
    virtual void Transform07(); virtual void Transform08(); virtual void Transform09(); virtual void Transform10();
    virtual void Transform11(); virtual void Transform12(); virtual void Transform13();
    virtual void SetIdentity(uint32 index);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 id, void** out);  // guess
};

class cITSMaterialSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05(); virtual void System06();
    virtual void System07(); virtual void System08(); virtual void System09(); virtual void System10();
    virtual void System11(); virtual void System12(); virtual void System13(); virtual void System14();
    virtual void System15(); virtual void System16(); virtual void System17(); virtual void System18();
    virtual void System19(); virtual void System20(); virtual void System21(); virtual void System22();
    virtual void System23(); virtual void System24(); virtual void System25(); virtual void System26();
    virtual void System27(); virtual void System28();
    virtual void BindMaterials();  // guess
};

class cIShaderFragments : public cIGZUnknown {  // guess
public:
    virtual void Fragments03(); virtual void Fragments04(); virtual void Fragments05(); virtual void Fragments06();
    virtual void Fragments07();
    virtual void AddFragment(const char* name);  // guess
};

cITSResourceFactory* GetResourceFactory();
cITSMaterialSystem* GetMaterialSystem();
cIShaderFragments* GetShaderFragments();             // guess
void SetGraphicsOption(uint32 flags, bool value);  // guess
void CheckCommand(bool condition, const char* message);  // guess

// Name of a material, held by reference.
class cMaterialName {  // guess
public:
    cMaterialName(const char* name, bool create);      // guess
    cMaterialName& operator=(const cMaterialName& other);
    ~cMaterialName();

    void* mPtr;  // guess
};

template <class K>
class cHitRef {  // guess
public:
    cHitRef() : mPtr(0) {}
    ~cHitRef() {
        if (mPtr) mPtr->Release();
    }
    K** AsPPObj() {
        if (mPtr) {
            K* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    K* operator->() const { return mPtr; }

    K* mPtr;
};

struct cVertexElement {  // guess
    int mUsage;       // guess
    int mFormat;      // guess
    bool mOptional;   // guess
};

class cMaterialParser : public cParserPrimary, public cICommandParser, public cParserCore {
public:
    char mData0c[0x1ac];                       // guess
    cMaterialName mDefaultMaterial;            // 0x1b8  guess
    char mName[0x14];                          // 0x1bc  guess
    uint32 mSection;                           // 0x1d0  guess
    uint32 mUnknown1d4;                        // guess
    cHitRef<cIMaterialObject> mDefinition;     // 0x1d8  guess
    char mData1dc[0x20];                       // guess
    cIMaterialPass* mPass;                     // 0x1fc  guess
    char mData200[0x20];                       // guess
    std::vector<unsigned char> mShaderSource;  // 0x220  guess
    char mData22c[0x30];                       // guess
    std::vector<cVertexElement> mVertexFormat;  // 0x25c  guess
    char mData268[3];                          // guess
    bool mInStage;                             // 0x26b  guess
    bool mUnknown26c;                          // guess
    bool mFixedFunction;                       // 0x26d  guess
    char mData26e[2];                          // guess
    bool mPixelProgram;                        // 0x270  guess
    bool mUnknown271;                          // guess
    bool mDebugShaders;                        // 0x272  guess
    char mData273[5];                          // guess
    uint32 mLinkSection;                       // 0x278  guess
    uint32 mPassIndex;                         // 0x27c  guess
    uint32 mStageCount;                        // 0x280  guess
    uint32 mHasStage;                          // 0x284  guess
    uint32 mStage;                             // 0x288  guess
};

class cAlphaTestFunctionCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAlphaTestFunctionCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(1);
        cAlphaTestState state(kAlphaTestFunctions.Find(values[0]));
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cAlphaTestFunctionCommand::GetName() {
    return "alphaTestFunction";
}

class cCullModeCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCullModeCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(1);
        cCullModeState state(kCullModes.Find(values[0]));
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cCullModeCommand::GetName() {
    return "cullmode";
}

class cDepthTestFunctionCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDepthTestFunctionCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(1);
        cDepthTestState state(kDepthTestFunctions.Find(values[0]));
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cDepthTestFunctionCommand::GetName() {
    return "depthTestFunction";
}

class cFillModeCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFillModeCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(1);
        cFillModeState state(kFillModes.Find(values[0]));
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cFillModeCommand::GetName() {
    return "fillmode";
}

class cShadingCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cShadingCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(1);
        cShadingState state(kShadingModes.Find(values[0]));
        if (mParser->mSection == 3)
            mParser->mPass->SetStageState(state);
        else
            mParser->mPass->SetState(mParser->mPassIndex, state);
        break;
    }
    }
}

const char* cShadingCommand::GetName() {
    return "shading";
}

class cOutputVertexFormatCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cOutputVertexFormatCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        arguments->Trim();
        int count;
        char** values = arguments->GetOptionalValues(count, 2, 3);
        cVertexElement element;
        element.mUsage = kVertexUsages.Find(values[0]);
        element.mFormat = kVertexFormats.Find(values[1]);
        if (count == 3)
            element.mOptional = mParser->ParseBool(values[2]);
        else
            element.mOptional = false;
        mParser->mVertexFormat.push_back(element);
    }
}

const char* cOutputVertexFormatCommand::GetName() {
    return "outVertexFormat";
}

class cBindMaterialsCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBindMaterialsCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(mParser->mSection == 0, "Must appear as a top level command");
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
    GetMaterialSystem()->BindMaterials();
}

const char* cBindMaterialsCommand::GetName() {
    return "bindMaterials";
}

class cEnableSoftwareVertexProgramsCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cEnableSoftwareVertexProgramsCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(mParser->mSection == 0, "Must appear as a top level command");
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
    SetGraphicsOption(4, true);
}

const char* cEnableSoftwareVertexProgramsCommand::GetName() {
    return "enableSoftwareVertexPrograms";
}

class cEnableShaderProgramDebuggingCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cEnableShaderProgramDebuggingCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(mParser->mSection == 0, "Must appear as a top level command");
    CheckCommand(arguments->GetSwitchCount() == 0, "Wrong number of arguments");
    bool vertex = arguments->HasSwitch("vertex");
    bool pixel = arguments->HasSwitch("pixel");
    arguments->Trim();
    CheckCommand(vertex || pixel, "Must specify one or more switches");
    mParser->mDebugShaders = true;
    SetGraphicsOption(!pixel ? 2 : 8, true);
}

const char* cEnableShaderProgramDebuggingCommand::GetName() {
    return "enableShaderProgramDebugging";
}

class cSetDefinitionCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSetDefinitionCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(!mParser->mDefinition->GetShaderCount(), "Multiple setShaders encountered");
    arguments->Trim();
    mParser->mDefinition->SetDefinition(arguments->GetValues(1)[0]);
}

const char* cSetDefinitionCommand::GetName() {
    return "setDefinition";
}

class cAddParamCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAddParamCommand::Execute(cICommandArguments* arguments) {
    arguments->Trim();
    char** values = arguments->GetValues(2);
    mParser->mDefinition->AddParam(values[0], values[1]);
}

const char* cAddParamCommand::GetName() {
    return "addParam";
}

class cShaderFragmentCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cShaderFragmentCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        arguments->Trim();
        CheckCommand(mParser->mLinkSection == 3, "Not in a link block");
        char** values = arguments->GetValues(1);
        GetShaderFragments()->AddFragment(values[0]);
    }
}

const char* cShaderFragmentCommand::GetName() {
    return "shaderFragment";
}

class cDefaultMaterialCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDefaultMaterialCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(mParser->mSection == 0, "Must appear as a top level command");
    arguments->Trim();
    char** values = arguments->GetValues(1);
    mParser->mDefaultMaterial = cMaterialName(values[0], true);
}

const char* cDefaultMaterialCommand::GetName() {
    return "defaultMaterial";
}

class cFFIdentityModelTransformCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFFIdentityModelTransformCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
        CheckCommand(mParser->mFixedFunction, "Not in a fixed function pass section");
        cHitRef<cIModelTransform> transform;
        mParser->mPass->CreateTransform(mParser->mPassIndex, 0xca0ca1d4, reinterpret_cast<void**>(&transform.mPtr));
        transform->SetIdentity(0);
    }
}

const char* cFFIdentityModelTransformCommand::GetName() {
    return "ffIdentityModelTransform";
}

class cRenderClipSpaceRectCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRenderClipSpaceRectCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
        cHitRef<cIGZUnknown> rect;
        cITSResourceFactory* factory = GetResourceFactory();
        factory->CreateInstance(0x6ced5005, 0x2ced4fc6, reinterpret_cast<void**>(rect.AsPPObj()));
        mParser->mPass->SetClipSpaceRect(mParser->mPassIndex, rect.mPtr);
    }
}

const char* cRenderClipSpaceRectCommand::GetName() {
    return "renderClipSpaceRect";
}

class cShaderSourceCommand : public cMetaCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cShaderSourceCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 1);
    if (count > 0) {
        mParser->mShaderSource.insert(mParser->mShaderSource.end(), values[0], values[0] + strlen(values[0]));
        mParser->mShaderSource.push_back('\n');
    } else {
        mParser->SetMetaCommand(this);
    }
    arguments->Trim();
}

const char* cShaderSourceCommand::GetName() {
    return "shaderSource";
}

class cStageCommand : public cBlockCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cStageCommand::Execute(cICommandArguments* arguments) {
    mParser->SetCommand(this);
    if (mParser->mSection == 4) {
        CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
        CheckCommand(!mParser->mInStage, "Nested stage block");
        CheckCommand(!mParser->mPixelProgram, "Cannot use texture stage state cascade with a pixel program");
        mParser->mInStage = true;
        mParser->mStageCount++;
        mParser->mHasStage = 1;
        mParser->mStage = mParser->mStageCount;
    }
}

const char* cStageCommand::GetName() {
    return "stage";
}

class cTextureFilterHintCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual const char* GetName();
};

void cTextureFilterHintCommand::Init(void* name, cICommandParser* parser) {
    cCommand::Init(name, parser);
    mParser = static_cast<cMaterialParser*>(parser);
}

const char* cTextureFilterHintCommand::GetName() {
    return "textureFilterHint";
}

class cMaterialPassCommand : public cBlockCommandT<cMaterialParser> {  // guess
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cMaterialParamCommand : public cBlockCommandT<cMaterialParser> {  // guess
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cMaterialListCommand : public cBlockCommandT<cMaterialParser> {  // guess
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cMaterialCommand : public cBlockCommandT<cMaterialParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMaterialCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cMaterialParser*>(parser);
    AddCommand(new cMaterialPassCommand);
    AddCommand(new cMaterialParamCommand);
    AddCommand(new cMaterialListCommand);
}

void cMaterialCommand::Execute(cICommandArguments* arguments) {
    mParser->SetCommand(this);
    CheckCommand(mParser->mSection == 1 || mParser->mSection == 2, "Syntax error -- unexpected command");
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
}

const char* cMaterialCommand::GetName() {
    return "material";
}
