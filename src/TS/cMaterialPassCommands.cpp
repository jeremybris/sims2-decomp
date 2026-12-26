// Material script commands that attach objects and predicates to a pass.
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

#include <vector>

#include "cRZAutoRefCount.h"

// One fixed function render state.
class cIRenderState {  // guess
public:
    cIRenderState(unsigned char id, uint16 size) : mID(id), mSize(size) {}
    virtual ~cIRenderState() {}

    unsigned char mID;  // guess
    uint16 mSize;       // guess
};

class cLightingState : public cIRenderState {  // guess
public:
    cLightingState() : cIRenderState(9, 0xc), mEnable(1), mLocalViewer(1), mNormalize(0) {}
    unsigned char mEnable;       // guess
    unsigned char mLocalViewer;  // guess
    unsigned char mNormalize;    // guess
};

class cIPassImage : public cIGZUnknown {  // guess
public:
    virtual void Image03(); virtual void Image04(); virtual void Image05(); virtual void Image06();
    virtual void Image07(); virtual void Image08(); virtual void Image09(); virtual void Image10();
    virtual void Image11(); virtual void Image12(); virtual void Image13();
    virtual void SetText(const char* text);  // guess
};

class cIPassDepthOffset : public cIGZUnknown {  // guess
public:
    virtual void Offset03(); virtual void Offset04(); virtual void Offset05(); virtual void Offset06();
    virtual void Offset07(); virtual void Offset08(); virtual void Offset09(); virtual void Offset10();
    virtual void Offset11(); virtual void Offset12(); virtual void Offset13();
    virtual void SetOffset(long offset);  // guess
};

class cIPassLightObject : public cIGZUnknown {  // guess
public:
    virtual void Light03(); virtual void Light04(); virtual void Light05(); virtual void Light06();
    virtual void Light07(); virtual void Light08(); virtual void Light09(); virtual void Light10();
    virtual void Light11(); virtual void Light12(); virtual void Light13();
    virtual void SetLight(long type, long index);  // guess
};

struct cTransformSource {  // guess
    cTransformSource() : mIndex(-1), mOffset(0) {}
    long mIndex;   // guess
    long mOffset;  // guess
};

class cIPassTransform : public cIGZUnknown {  // guess
public:
    virtual void Transform03(); virtual void Transform04(); virtual void Transform05(); virtual void Transform06();
    virtual void Transform07(); virtual void Transform08(); virtual void Transform09(); virtual void Transform10();
    virtual void Transform11(); virtual void Transform12(); virtual void Transform13();
    virtual void SetSource(const cTransformSource& source);  // guess
};

class cIPassDepthCondition : public cIGZUnknown {  // guess
public:
    virtual void Condition03(); virtual void Condition04(); virtual void Condition05(); virtual void Condition06();
    virtual void Condition07(); virtual void Condition08(); virtual void Condition09(); virtual void Condition10();
    virtual void Condition11(); virtual void Condition12(); virtual void Condition13();
    virtual void SetCondition(long condition);  // guess
    virtual void SetElseFunction(long function);  // guess
};

class cIPassPredicate : public cIGZUnknown {  // guess
public:
    virtual void Predicate03(); virtual void Predicate04(); virtual void Predicate05(); virtual void Predicate06();
    virtual void Predicate07(); virtual void Predicate08(); virtual void Predicate09(); virtual void Predicate10();
    virtual void Predicate11(); virtual void Predicate12(); virtual void Predicate13();
    virtual void SetVertexElement(long usage, unsigned char index, bool value);  // guess
    virtual void SetFlag(long flag, bool value);                  // guess
    virtual void SetNumLights(long type, long count);         // guess
    virtual void SetNumPoseTransforms(unsigned long count);   // guess
    virtual void SetNumMorphTargets(unsigned long count);     // guess
    virtual void SetViewerRenderType(long type);              // guess
};

class cIMaterialPass : public cIGZUnknown {  // guess
public:
    virtual void Pass03(); virtual void Pass04(); virtual void Pass05(); virtual void Pass06(); virtual void Pass07();
    virtual void Pass08();
    virtual void AddPassObject(uint32 pass, cIGZUnknown* object);  // guess
    virtual void SetPredicate(cIGZUnknown* predicate);             // guess
    virtual void SetState(uint32 pass, const cIRenderState& state);  // guess
    virtual void Pass12(); virtual void Pass13(); virtual void Pass14(); virtual void Pass15();
    virtual void Pass16(); virtual void Pass17(); virtual void Pass18(); virtual void Pass19();
    virtual void SetLightCounts(long type, uint32 minimum, uint32 maximum);  // guess
    virtual void Pass21(); virtual void Pass22(); virtual void Pass23();
    virtual bool GetPredicate(uint32 iid, void** out);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 iid, void** out);  // guess
};

class cITSMaterialSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05(); virtual void System06();
    virtual void System07(); virtual void System08(); virtual void System09(); virtual void System10();
    virtual void System11(); virtual void System12(); virtual void System13(); virtual void System14();
    virtual void System15(); virtual void System16(); virtual void System17(); virtual void System18();
    virtual void System19(); virtual void System20(); virtual void System21(); virtual void System22();
    virtual void System23(); virtual void System24(); virtual void System25(); virtual void System26();
    virtual void System27();
    virtual void FlushMaterials();  // guess
};

class cIShaderFragments : public cIGZUnknown {  // guess
public:
    virtual void Fragments03(); virtual void Fragments04();
    virtual void FlushFragments();  // guess
};

cITSResourceFactory* GetResourceFactory();
cITSMaterialSystem* GetMaterialSystem();
cIShaderFragments* GetShaderFragments();  // guess

// Owning pointer filled through an out parameter.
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

// Name of a material, held by reference.
class cMaterialName {  // guess
public:
    void Clear();  // guess

    void* mPtr;  // guess
};

typedef std::vector<cRZAutoRefCount<cIGZUnknown> > cMaterialList;  // guess

extern cKeywordTable kUserLightTypes;          // guess
extern cKeywordTable kLightTypes;              // guess
extern cKeywordTable kDepthFailConditions;     // guess
extern cKeywordTable kDepthTestFunctions;      // guess
extern cKeywordTable kPredicateFlags;          // guess

void MakeTransformSource(cTransformSource& source, const char* text, void* constants);  // guess
void CheckCommand(bool condition, const char* message);  // guess

class cMaterialParser : public cParserPrimary, public cICommandParser, public cParserCore {
public:
    char mData0c[0x1a0];      // guess
    cMaterialList mMaterials;  // 0x1ac  guess
    cMaterialName mDefaultMaterial;  // 0x1b8  guess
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

class cSendNotifyStringCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSendNotifyStringCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        cHitRef<cIPassImage> object;
        cITSResourceFactory* factory = GetResourceFactory();
        factory->CreateInstance(0x2c4cc940, 0x2c4cc946, reinterpret_cast<void**>(object.AsPPObj()));
        object->SetText(arguments->GetValues(1)[0]);
        mParser->mPass->AddPassObject(mParser->mPassIndex, object.mPtr);
        arguments->Trim();
    }
}

const char* cSendNotifyStringCommand::GetName() {
    return "sendNotifyString";
}

class cFlushMaterialsCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFlushMaterialsCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(mParser->mSection == 0, "Must appear as a top level command");
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
    mParser->mMaterials.clear();
    mParser->mDefaultMaterial.Clear();
    GetMaterialSystem()->FlushMaterials();
    GetShaderFragments()->FlushFragments();
}

const char* cFlushMaterialsCommand::GetName() {
    return "flushMaterials";
}

class cFFDepthOffsetCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFFDepthOffsetCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        long offset = mParser->ParseInt(arguments->GetValues(1)[0]);
        cHitRef<cIPassDepthOffset> object;
        cITSResourceFactory* factory = GetResourceFactory();
        factory->CreateInstance(0xcd30a7c0, 0xad30a7b6, reinterpret_cast<void**>(object.AsPPObj()));
        object->SetOffset(offset);
        mParser->mPass->AddPassObject(mParser->mPassIndex, object.mPtr);
        arguments->Trim();
    }
}

const char* cFFDepthOffsetCommand::GetName() {
    return "ffDepthOffset";
}

class cApplyStencilStateForOverlappingReflectionsCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cApplyStencilStateForOverlappingReflectionsCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        CheckCommand(arguments->GetSwitchCount() == 0, "Wrong number of non-switch arguments");
        CheckCommand(arguments->GetSwitchArgumentCount() == 0, "Wrong number of switch arguments");
        cHitRef<cIGZUnknown> object;
        cITSResourceFactory* factory = GetResourceFactory();
        factory->CreateInstance(0x6df17b6f, 0x6df17b79, reinterpret_cast<void**>(object.AsPPObj()));
        arguments->Trim();
        mParser->mPass->AddPassObject(mParser->mPassIndex, object.mPtr);
    }
}

const char* cApplyStencilStateForOverlappingReflectionsCommand::GetName() {
    return "applyStencilStateForOverlappingReflections";
}

class cNonStandardLightCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNonStandardLightCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        arguments->Trim();
        cHitRef<cIPassLightObject> light;
        cITSResourceFactory* factory = GetResourceFactory();
        factory->CreateInstance(0x4c168c03, 0x4c168bfe, reinterpret_cast<void**>(light.AsPPObj()));
        char** values = arguments->GetValues(2);
        light->SetLight(kLightTypes.Find(values[0]), mParser->ParseLong(values[1]));
        mParser->mPass->AddPassObject(mParser->mPassIndex, light.mPtr);
    }
}

const char* cNonStandardLightCommand::GetName() {
    return "nonStandardLight";
}

class cFFScaleModelTransformCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFFScaleModelTransformCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        CheckCommand(mParser->mFixedFunction, "Not in a fixed function pass section");
        cHitRef<cIPassTransform> transform;
        cITSResourceFactory* factory = GetResourceFactory();
        factory->CreateInstance(0xab94424b, 0x8b94423f, reinterpret_cast<void**>(transform.AsPPObj()));
        char** values = arguments->GetValues(1);
        cTransformSource source;
        MakeTransformSource(source, values[0], mParser->mConstants);
        transform->SetSource(source);
        mParser->mPass->AddPassObject(mParser->mPassIndex, transform.mPtr);
        arguments->Trim();
    }
}

const char* cFFScaleModelTransformCommand::GetName() {
    return "ffScaleModelTransform";
}

class cForceDepthTestFailConditionCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cForceDepthTestFailConditionCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        CheckCommand(arguments->GetSwitchCount() == 1, "Wrong number of non-switch arguments");
        CheckCommand(arguments->GetSwitchArgumentCount() == 1, "Wrong number of switch arguments");
        cHitRef<cIPassDepthCondition> object;
        cITSResourceFactory* factory = GetResourceFactory();
        factory->CreateInstance(0xad081810, 0x4d0817c1, reinterpret_cast<void**>(object.AsPPObj()));
        char** condition = arguments->GetValues(1);
        object->SetCondition(kDepthFailConditions.Find(condition[0]));
        if (char** values = arguments->GetSwitchValues("else", 1))
            object->SetElseFunction(kDepthTestFunctions.Find(values[0]));
        arguments->Trim();
        mParser->mPass->AddPassObject(mParser->mPassIndex, object.mPtr);
    }
}

const char* cForceDepthTestFailConditionCommand::GetName() {
    return "forceDepthTestFailCondition";
}

class cFlagPredicateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cFlagPredicateCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        arguments->Trim();
        char** values = arguments->GetValues(2);
        int flag = kPredicateFlags.Find(values[0]);
        bool value = mParser->ParseBool(values[1]);
        cHitRef<cIPassPredicate> predicate;
        if (!mParser->mPass->GetPredicate(0x2d2f66a8, reinterpret_cast<void**>(&predicate.mPtr))) {
            cITSResourceFactory* factory = GetResourceFactory();
            factory->CreateInstance(0x2d2f66ad, 0x2d2f66a8, reinterpret_cast<void**>(predicate.AsPPObj()));
            mParser->mPass->SetPredicate(predicate.mPtr);
        }
        predicate->SetFlag(flag, value);
        break;
    }
    }
}

const char* cFlagPredicateCommand::GetName() {
    return "flagPred";
}

class cNumLightsPredicateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNumLightsPredicateCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        char** values = arguments->GetValues(2);
        long type = kLightTypes.Find(values[0]);
        long count = mParser->ParseLong(values[1]);
        cHitRef<cIPassPredicate> predicate;
        if (!mParser->mPass->GetPredicate(0x2d2f66a8, reinterpret_cast<void**>(&predicate.mPtr))) {
            cITSResourceFactory* factory = GetResourceFactory();
            factory->CreateInstance(0x2d2f66ad, 0x2d2f66a8, reinterpret_cast<void**>(predicate.AsPPObj()));
            mParser->mPass->SetPredicate(predicate.mPtr);
        }
        predicate->SetNumLights(type, count);
        arguments->Trim();
        break;
    }
    }
}

const char* cNumLightsPredicateCommand::GetName() {
    return "numLightsPred";
}

class cNumMorphTargetsPredicateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNumMorphTargetsPredicateCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        unsigned long count = mParser->ParseLong(arguments->GetValues(1)[0]);
        arguments->HasFlag("upperBound");
        CheckCommand(count < 0x40, "Too many morph targets");
        cHitRef<cIPassPredicate> predicate;
        if (!mParser->mPass->GetPredicate(0x2d2f66a8, reinterpret_cast<void**>(&predicate.mPtr))) {
            cITSResourceFactory* factory = GetResourceFactory();
            factory->CreateInstance(0x2d2f66ad, 0x2d2f66a8, reinterpret_cast<void**>(predicate.AsPPObj()));
            mParser->mPass->SetPredicate(predicate.mPtr);
        }
        predicate->SetNumMorphTargets(count);
        arguments->Trim();
        break;
    }
    }
}

const char* cNumMorphTargetsPredicateCommand::GetName() {
    return "numMorphTargetsPred";
}

class cNumPoseTransformsPredicateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNumPoseTransformsPredicateCommand::Execute(cICommandArguments* arguments) {
    switch (mParser->mSection) {
    case 3:
    case 4: {
        unsigned long count = mParser->ParseLong(arguments->GetValues(1)[0]);
        arguments->HasFlag("upperBound");
        CheckCommand(count < 0x80, "Too many transforms");
        cHitRef<cIPassPredicate> predicate;
        if (!mParser->mPass->GetPredicate(0x2d2f66a8, reinterpret_cast<void**>(&predicate.mPtr))) {
            cITSResourceFactory* factory = GetResourceFactory();
            factory->CreateInstance(0x2d2f66ad, 0x2d2f66a8, reinterpret_cast<void**>(predicate.AsPPObj()));
            mParser->mPass->SetPredicate(predicate.mPtr);
        }
        predicate->SetNumPoseTransforms(count);
        arguments->Trim();
        break;
    }
    }
}

const char* cNumPoseTransformsPredicateCommand::GetName() {
    return "numPoseTransformsPred";
}

class cViewerRenderTypePredicateCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cViewerRenderTypePredicateCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        int count;
        char** values = arguments->GetOptionalValues(count, 1, 2);
        long type = mParser->ParseLong(values[0]);
        if (count <= 1 || mParser->ParseBool(values[1])) {
            cHitRef<cIPassPredicate> predicate;
            if (!mParser->mPass->GetPredicate(0x2d2f66a8, reinterpret_cast<void**>(&predicate.mPtr))) {
                cITSResourceFactory* factory = GetResourceFactory();
                factory->CreateInstance(0x2d2f66ad, 0x2d2f66a8, reinterpret_cast<void**>(predicate.AsPPObj()));
                mParser->mPass->SetPredicate(predicate.mPtr);
            }
            predicate->SetViewerRenderType(type);
        }
        arguments->Trim();
    }
}

const char* cViewerRenderTypePredicateCommand::GetName() {
    return "viewerRenderTypePred";
}

class cFFLightingCommand : public cCommandT<cMaterialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFFLightingCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        CheckCommand(arguments->GetSwitchCount() == 0, "Wrong number of arguments");
        cLightingState state;
        if (char** values = arguments->GetSwitchValues("enable", 1)) state.mEnable = mParser->ParseBool(values[0]);
        if (char** values = arguments->GetSwitchValues("localViewer", 1)) state.mLocalViewer = mParser->ParseBool(values[0]);
        if (char** values = arguments->GetSwitchValues("normalizeNormals", 1)) state.mNormalize = mParser->ParseBool(values[0]);
        mParser->mPass->SetState(mParser->mPassIndex, state);
        if (state.mEnable) {
            CheckCommand(mParser->mFixedFunction, "Not in a fixed function pass section");
            cHitRef<cIGZUnknown> lights;
            cITSResourceFactory* factory = GetResourceFactory();
            factory->CreateInstance(0xec0819ae, 0x4a0b687a, reinterpret_cast<void**>(lights.AsPPObj()));
            mParser->mPass->AddPassObject(mParser->mPassIndex, lights.mPtr);
        }
        arguments->Trim();
    }
}

const char* cFFLightingCommand::GetName() {
    return "ffLighting";
}

