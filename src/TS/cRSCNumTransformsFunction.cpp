#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

struct cVector4 {  // guess
    float mValues[4];
};

struct cExpressionValue {  // guess
    cVector4 mValue;
    int mCount;
};

class cMaterialParser {  // guess
public:
    char mData[0x1cc];
    uint32 mUnknownBits : 15;
    uint32 mNumTransforms : 7;  // guess
};

class cFunction {
public:
    virtual cExpressionValue Evaluate(void* arguments, void* context) = 0;  // guess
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

class cRSCNumTransformsFunction : public cFunctionT<cMaterialParser> {
public:
    cRSCNumTransformsFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(void* arguments, void* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
};

// guess: stands in for the constructor, so the vtables are emitted here
cRSCNumTransformsFunction::cRSCNumTransformsFunction() {}

// Not matching yet
cExpressionValue cRSCNumTransformsFunction::Evaluate(void* arguments, void* context) {
    cExpressionValue result;
    cVector4 value = {0.0f, 0.0f, 0.0f, 0.0f};
    value.mValues[0] = (float)(int)mParser->mNumTransforms;
    result.mCount = 1;
    result.mValue = value;
    return result;
}

const char* cRSCNumTransformsFunction::GetDescription() {
    return "Returns number of transforms in the current geometry";
}

const char* cRSCNumTransformsFunction::GetName() {
    return "numTransforms";
}
