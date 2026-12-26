#include "IGZUnknown.h"
#include "cRZString.h"

// Script functions that report shader context, geometry and device values.
// guess: member and method names here are inferred from behaviour and from the description strings.

struct cVector4 {  // guess
    cVector4() {}
    cVector4(float x, float y, float z, float w) {
        mValues[0] = x;
        mValues[1] = y;
        mValues[2] = z;
        mValues[3] = w;
    }
    float mValues[4];
};

struct cExpressionValue {  // guess
    cExpressionValue() {}
    cExpressionValue(const cVector4& value) : mValue(value), mCount(1) {}

    cVector4 mValue;
    int mCount;
};

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

class cArguments;  // guess

void ExpectCharacter(cArguments* arguments, char character);  // guess

struct cToken {  // guess
    cToken() {}
    const char* mText;
    uint32 mLength;
};

class cExpressionContext {  // guess
public:
    cToken ReadToken(cArguments* arguments);               // guess
    cExpressionValue ReadExpression(cArguments* arguments);  // guess
};

class cKeywordTable {  // guess
public:
    int Find(cToken token);     // guess
    int Find(const char* name);
};

extern cKeywordTable kLightTypeKeywords;             // guess
extern cKeywordTable kVertexFormatKeywords;          // guess
extern cKeywordTable kBooleanDeviceCapKeywords;      // guess
extern cKeywordTable kIntegerDeviceCapKeywords;      // guess
extern cKeywordTable kRenderContextFlagKeywords;     // guess

struct cVertexElement {  // guess
    uint32 mUnknown00;  // guess
    uint32 mUnknown04;  // guess
    int mType;          // guess
    uint32 mUnknown0c;  // guess
};

class cVertexFormat {  // guess
public:
    virtual void Format00(); virtual void Format01(); virtual void Format02(); virtual void Format03();
    virtual void Format04(); virtual void Format05(); virtual void Format06(); virtual void Format07();
    virtual void Format08();
    virtual cVertexElement GetElement(uint32 id, long index);  // guess
    virtual int GetElementRange(uint32 id);                    // guess
};

class cGeometryManager {  // guess
public:
    virtual void Geometry00(); virtual void Geometry01(); virtual void Geometry02(); virtual void Geometry03();
    virtual void Geometry04(); virtual void Geometry05(); virtual void Geometry06(); virtual void Geometry07();
    virtual cVertexFormat* GetVertexFormat(uint32 index);  // guess
};
cGeometryManager* GeometryManager();  // guess

class cGraphicsDevice {  // guess
public:
    virtual void Device00(); virtual void Device01(); virtual void Device02(); virtual void Device03();
    virtual void Device04(); virtual void Device05(); virtual void Device06(); virtual void Device07();
    virtual void Device08(); virtual void Device09(); virtual void Device10(); virtual void Device11();
    virtual void Device12(); virtual void Device13(); virtual void Device14(); virtual void Device15();
    virtual void Device16(); virtual void Device17(); virtual void Device18(); virtual void Device19();
    virtual bool GetBooleanCap(int cap);    // guess
    virtual uint32 GetIntegerCap(int cap);  // guess
};
cGraphicsDevice* GraphicsDevice();  // guess

class cVideoMemory {  // guess
public:
    virtual void Memory00(); virtual void Memory01(); virtual void Memory02(); virtual void Memory03();
    virtual void Memory04(); virtual void Memory05(); virtual void Memory06(); virtual void Memory07();
    virtual void Memory08(); virtual void Memory09(); virtual void Memory10(); virtual void Memory11();
    virtual void Memory12(); virtual void Memory13(); virtual void Memory14(); virtual void Memory15();
    virtual uint32 GetAvailable();  // guess
};

class cRenderSystem {  // guess
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14(); virtual void System15();
    virtual void System16(); virtual void System17();
    virtual cVideoMemory* GetVideoMemory();  // guess
};
cRenderSystem* RenderSystem();  // guess

class cMaterialParser {  // guess
public:
    char mData[0x1c4];
    uint32 mLightEnds[2];               // guess
    uint32 mRenderContextFlags : 4;     // guess
    uint32 mVertexFormat : 7;           // guess
    uint32 mViewerRenderType : 4;       // guess
    uint32 mNumTransforms : 7;          // guess
    uint32 mNumMorphTargets : 6;        // guess
};

class cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context) = 0;  // guess
    virtual ~cFunction();
    virtual const char* GetDescription() = 0;  // guess
};

class cIExpressionFunction : public cIGZUnknown {
public:
    virtual void Function03();         // guess
    virtual void Function04();         // guess
    virtual const char* GetName() = 0;  // guess
};

class cExpressionFunction : public cFunction, public cIExpressionFunction {
public:
    uint32 mRefCount;  // guess
};

template <class T>
class cFunctionT : public cExpressionFunction {
public:
    cFunctionT();
    virtual ~cFunctionT();

    T* mParser;  // guess
};

class cRSCViewerRenderTypeFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCViewerRenderTypeFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCShapeHasBlendFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCShapeHasBlendFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCNumMorphTargetsFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCNumMorphTargetsFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCHasDeformationsFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCHasDeformationsFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCVertexFormatElementRangeFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCVertexFormatElementRangeFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCNumLightsOfTypeFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCNumLightsOfTypeFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCMaxBonesPerVertexFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCMaxBonesPerVertexFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCHasVertexFormatElementFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCHasVertexFormatElementFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCIsEnabledFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCIsEnabledFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cQueryAvailableVideoMemoryFunction : public cFunctionT<cMaterialParser> {
public:
    cQueryAvailableVideoMemoryFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cQueryBooleanDeviceCapFunction : public cFunctionT<cMaterialParser> {
public:
    cQueryBooleanDeviceCapFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cQueryIntegerDeviceCapFunction : public cFunctionT<cMaterialParser> {
public:
    cQueryIntegerDeviceCapFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCNumTransformsFunction : public cFunctionT<cMaterialParser> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

class cRSCNumPoseTransformsFunction : public cRSCNumTransformsFunction {
public:
    cRSCNumPoseTransformsFunction();
    virtual const char* GetName();
};

// guess: each stands in for the constructor, so the vtables are emitted here
cRSCViewerRenderTypeFunction::cRSCViewerRenderTypeFunction() {}
cRSCShapeHasBlendFunction::cRSCShapeHasBlendFunction() {}
cRSCNumMorphTargetsFunction::cRSCNumMorphTargetsFunction() {}
cRSCHasDeformationsFunction::cRSCHasDeformationsFunction() {}
cRSCVertexFormatElementRangeFunction::cRSCVertexFormatElementRangeFunction() {}
cRSCNumLightsOfTypeFunction::cRSCNumLightsOfTypeFunction() {}
cRSCMaxBonesPerVertexFunction::cRSCMaxBonesPerVertexFunction() {}
cRSCHasVertexFormatElementFunction::cRSCHasVertexFormatElementFunction() {}
cRSCIsEnabledFunction::cRSCIsEnabledFunction() {}
cQueryAvailableVideoMemoryFunction::cQueryAvailableVideoMemoryFunction() {}
cQueryBooleanDeviceCapFunction::cQueryBooleanDeviceCapFunction() {}
cQueryIntegerDeviceCapFunction::cQueryIntegerDeviceCapFunction() {}
cRSCNumPoseTransformsFunction::cRSCNumPoseTransformsFunction() {}

cExpressionValue cRSCViewerRenderTypeFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    return cExpressionValue(cVector4((float)(int)mParser->mViewerRenderType, 0.0f, 0.0f, 0.0f));
}

const char* cRSCViewerRenderTypeFunction::GetDescription() {
    return "Returns render type of the current viewer";
}

const char* cRSCViewerRenderTypeFunction::GetName() {
    return "viewerRenderType";
}

cExpressionValue cRSCShapeHasBlendFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    return cExpressionValue(cVector4((float)(int)((mParser->mRenderContextFlags >> 3) & 1), 0.0f, 0.0f, 0.0f));
}

const char* cRSCShapeHasBlendFunction::GetDescription() {
    return "Returns if the shape has blend in it";
}

const char* cRSCShapeHasBlendFunction::GetName() {
    return "shapeHasBlend";
}

cExpressionValue cRSCNumMorphTargetsFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    return cExpressionValue(cVector4((float)(int)mParser->mNumMorphTargets, 0.0f, 0.0f, 0.0f));
}

const char* cRSCNumMorphTargetsFunction::GetDescription() {
    return "Returns number of morph targets in the current geometry";
}

const char* cRSCNumMorphTargetsFunction::GetName() {
    return "numMorphTargets";
}

cExpressionValue cRSCHasDeformationsFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    cVertexFormat* format = GeometryManager()->GetVertexFormat(mParser->mVertexFormat);
    if (!format)
        return cExpressionValue(cVector4(0.0f, 0.0f, 0.0f, 0.0f));
    return cExpressionValue(cVector4((float)(format->GetElement(0xfbd70111, 0).mType != 6 || format->GetElement(0xdcf2cfdc, 0).mType != 6), 0.0f, 0.0f, 0.0f));
}

const char* cRSCHasDeformationsFunction::GetDescription() {
    return "Returns true if there are deformations in the current geometry";
}

const char* cRSCHasDeformationsFunction::GetName() {
    return "hasDeformations";
}

cExpressionValue cRSCVertexFormatElementRangeFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    cVertexFormat* format = GeometryManager()->GetVertexFormat(mParser->mVertexFormat);
    if (!format)
        return cExpressionValue(cVector4(-1.0f, -1.0f, -1.0f, -1.0f));
    int element = kVertexFormatKeywords.Find(token);
    return cExpressionValue(cVector4((float)format->GetElementRange(element), 0.0f, 0.0f, 0.0f));
}

const char* cRSCVertexFormatElementRangeFunction::GetDescription() {
    return "Returns element range of given vertex format";
}

const char* cRSCVertexFormatElementRangeFunction::GetName() {
    return "vertexFormatRange";
}

cExpressionValue cRSCNumLightsOfTypeFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    uint32 type = kLightTypeKeywords.Find(token);
    uint32 count = ((mParser->mLightEnds[type >> 3] >> ((type & 7) * 4)) & 0xf) -
                   ((mParser->mLightEnds[(type - 1) >> 3] >> (((type - 1) & 7) * 4)) & 0xf);
    return cExpressionValue(cVector4((float)count, 0.0f, 0.0f, 0.0f));
}

const char* cRSCNumLightsOfTypeFunction::GetDescription() {
    return "Returns number of lights of the given type in the current render shader context";
}

const char* cRSCNumLightsOfTypeFunction::GetName() {
    return "numLightsOfType";
}

cExpressionValue cRSCMaxBonesPerVertexFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    cVertexFormat* format = GeometryManager()->GetVertexFormat(mParser->mVertexFormat);
    if (!format)
        return cExpressionValue(cVector4(0.0f, 0.0f, 0.0f, 0.0f));
    uint32 bones = 0;
    if (format->GetElement(0x3bd70105, 0).mType != 6) {
        switch (format->GetElement(0x3bd70105, 0).mType) {
        case 0:
            bones = 1;
            break;
        case 1:
            bones = 2;
            break;
        case 2:
            bones = 4;
            break;
        }
    }
    return cExpressionValue(cVector4((float)bones, 0.0f, 0.0f, 0.0f));
}

const char* cRSCMaxBonesPerVertexFunction::GetDescription() {
    return "Returns the maximum number of bones used for a single vertex within the current geometry";
}

const char* cRSCMaxBonesPerVertexFunction::GetName() {
    return "maxBonesPerVertex";
}

cExpressionValue cRSCHasVertexFormatElementFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ',');
    cExpressionValue index = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    cVertexFormat* format = GeometryManager()->GetVertexFormat(mParser->mVertexFormat);
    if (!format)
        return cExpressionValue(cVector4(0.0f, 0.0f, 0.0f, 0.0f));
    int element = kVertexFormatKeywords.Find(token);
    if (index.mCount != 1)
        throw MakeParseError("not a scalar expression");
    return cExpressionValue(cVector4((float)(format->GetElement(element, (unsigned char)(int)index.mValue.mValues[0]).mType != 6), 0.0f, 0.0f, 0.0f));
}

const char* cRSCHasVertexFormatElementFunction::GetDescription() {
    return "Returns true if the given vertex format exists";
}

const char* cRSCHasVertexFormatElementFunction::GetName() {
    return "hasVertexFormat";
}

cExpressionValue cRSCIsEnabledFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    cRZString name = cRZString(token.mText).Left(token.mLength);
    int flag = kRenderContextFlagKeywords.Find(name.ToChar());
    return cExpressionValue(cVector4((float)(int)((mParser->mRenderContextFlags >> flag) & 1), 0.0f, 0.0f, 0.0f));
}

const char* cRSCIsEnabledFunction::GetDescription() {
    return "Returns the state of the given render shader context flag";
}

const char* cRSCIsEnabledFunction::GetName() {
    return "isEnabled";
}

cExpressionValue cQueryAvailableVideoMemoryFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    return cExpressionValue(cVector4((float)RenderSystem()->GetVideoMemory()->GetAvailable(), 0.0f, 0.0f, 0.0f));
}

const char* cQueryAvailableVideoMemoryFunction::GetDescription() {
    return "queries available memory";
}

const char* cQueryAvailableVideoMemoryFunction::GetName() {
    return "queryAvailableMemory";
}

cExpressionValue cQueryBooleanDeviceCapFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    int cap = kBooleanDeviceCapKeywords.Find(token);
    return cExpressionValue(cVector4((float)(GraphicsDevice()->GetBooleanCap(cap) != 0), 0.0f, 0.0f, 0.0f));
}

const char* cQueryBooleanDeviceCapFunction::GetDescription() {
    return "retrieves the desired boolean property from the GPU capability list";
}

const char* cQueryBooleanDeviceCapFunction::GetName() {
    return "queryBooleanGraphicsDeviceCap";
}

cExpressionValue cQueryIntegerDeviceCapFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    int cap = kIntegerDeviceCapKeywords.Find(token);
    return cExpressionValue(cVector4((float)GraphicsDevice()->GetIntegerCap(cap), 0.0f, 0.0f, 0.0f));
}

const char* cQueryIntegerDeviceCapFunction::GetDescription() {
    return "retrieves the desired integer property from the GPU capability list";
}

const char* cQueryIntegerDeviceCapFunction::GetName() {
    return "queryIntegerGraphicsDeviceCap";
}

const char* cRSCNumPoseTransformsFunction::GetName() {
    return "numPoseTransforms";
}
