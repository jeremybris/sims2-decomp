// Material script commands of which only the names are written so far.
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

class cMaterialParser;

class cValidateRenderShaderContextCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cValidateRenderShaderContextCommand::GetName() {
    return "validateRenderShaderContext";
}

class cTextureTileAnimationCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTextureTileAnimationCommand::GetName() {
    return "textureTileAnimation";
}

class cTextureMipFilterHintCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTextureMipFilterHintCommand::GetName() {
    return "textureMIPFilterHint";
}

class cTextureMipFilterCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTextureMipFilterCommand::GetName() {
    return "textureMIPFilter";
}

class cTextureMatrixAnimationCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTextureMatrixAnimationCommand::GetName() {
    return "textureMatrixAnimation";
}

class cTextureFilterCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTextureFilterCommand::GetName() {
    return "textureFilter";
}

class cTextureCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTextureCommand::GetName() {
    return "texture";
}

class cTextureBlendCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cTextureBlendCommand::GetName() {
    return "textureBlend";
}

class cRenderTargetCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cRenderTargetCommand::GetName() {
    return "renderTarget";
}

class cPreCreateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cPreCreateCommand::GetName() {
    return "preCreate";
}

class cPassCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cPassCommand::GetName() {
    return "pass";
}

class cFFTextureMatrixCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cFFTextureMatrixCommand::GetName() {
    return "ffTextureMatrix";
}

class cFFMaterialCoefCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cFFMaterialCoefCommand::GetName() {
    return "ffMatCoef";
}

class cDefaultStateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cDefaultStateCommand::GetName() {
    return "defaultState";
}

class cColorWriteEnableCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cColorWriteEnableCommand::GetName() {
    return "colorWriteEnable";
}

class cColorScalarCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cColorScalarCommand::GetName() {
    return "colorScalar";
}

class cBindShaderProgramConstantsCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cBindShaderProgramConstantsCommand::GetName() {
    return "bindConstants";
}

class cShaderProgramCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cShaderProgramCommand::GetName() {
    return "shaderProgram";
}

class cShaderCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cShaderCommand::GetName() {
    return "shader";
}

class cSamplerCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cSamplerCommand::GetName() {
    return "sampler";
}

class cVertexFormatPredicateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cVertexFormatPredicateCommand::GetName() {
    return "vertexFormatPred";
}

class cSupportedRenderShaderContextsCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cSupportedRenderShaderContextsCommand::GetName() {
    return "supportedRenderShaderContexts";
}

class cUserLightCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cUserLightCommand::GetName() {
    return "tsUserLight";
}

