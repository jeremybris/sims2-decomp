#include <string>

#include "IGZUnknown.h"

// Script functions that read a property set.
// guess: class, member and method names here are inferred from behaviour and from the message strings.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);         // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > tAllocString;  // guess

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool() : mValue(0) {}
    virtual ~cVariantBool() {}

    bool mValue;
};

class cPropertyFloat32 : public cITSProperty {  // guess
public:
    cPropertyFloat32() : mValue(0) {}
    virtual ~cPropertyFloat32() {}

    float mValue;
};

class cPropertySint32 : public cITSProperty {  // guess
public:
    cPropertySint32() : mValue(0) {}
    virtual ~cPropertySint32() {}

    int mValue;
};

class cPropertyUint32 : public cITSProperty {  // guess
public:
    cPropertyUint32() : mValue(0) {}
    virtual ~cPropertyUint32() {}

    uint32 mValue;
};

class cPropertySet {  // guess
public:
    virtual void Set00(); virtual void Set01(); virtual void Set02(); virtual void Set03();
    virtual void Set04(); virtual void Set05(); virtual void Set06(); virtual void Set07();
    virtual void Set08();
    virtual bool GetProperty(const tAllocString& name, cITSProperty& value);  // guess
    virtual bool HasProperty(const tAllocString& name);                      // guess
};

class cMaterialParser;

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
    virtual const char* GetName() = 0;             // guess
    virtual const char* GetHelp(int verbosity);  // guess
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

class cBoolPropFunction : public cFunctionT<cMaterialParser> {
public:
    cBoolPropFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
    virtual const char* GetHelp(int verbosity);

    cPropertySet* mProperties;  // guess
};

class cFloatPropFunction : public cFunctionT<cMaterialParser> {
public:
    cFloatPropFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
    virtual const char* GetHelp(int verbosity);

    cPropertySet* mProperties;  // guess
};

class cIntPropFunction : public cFunctionT<cMaterialParser> {
public:
    cIntPropFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
    virtual const char* GetHelp(int verbosity);

    cPropertySet* mProperties;  // guess
};

class cSintPropFunction : public cFunctionT<cMaterialParser> {
public:
    cSintPropFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
    virtual const char* GetHelp(int verbosity);

    cPropertySet* mProperties;  // guess
};

class cPropExistsFunction : public cFunctionT<cMaterialParser> {
public:
    cPropExistsFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
    virtual const char* GetDescription();
    virtual const char* GetName();
    virtual const char* GetHelp(int verbosity);

    cPropertySet* mProperties;  // guess
};

// guess: each stands in for the constructor, so the vtables are emitted here
cBoolPropFunction::cBoolPropFunction() {}
cFloatPropFunction::cFloatPropFunction() {}
cIntPropFunction::cIntPropFunction() {}
cSintPropFunction::cSintPropFunction() {}
cPropExistsFunction::cPropExistsFunction() {}

cExpressionValue cBoolPropFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    if (!mProperties)
        throw MakeParseError("no property set");
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    tAllocString name;
    name.assign(token.mText, token.mLength);
    if (!mProperties->HasProperty(name))
        throw MakeParseError("no such property '%s'", name.c_str());
    cVariantBool value;
    if (!mProperties->GetProperty(name, value))
        throw MakeParseError("not a bool property '%s'", name.c_str());
    return cExpressionValue(cVector4((float)(int)(value.mValue != 0), 0.0f, 0.0f, 0.0f));
}

cExpressionValue cFloatPropFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    if (!mProperties)
        throw MakeParseError("no property set");
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    tAllocString name;
    name.assign(token.mText, token.mLength);
    if (!mProperties->HasProperty(name))
        throw MakeParseError("no such property '%s'", name.c_str());
    cPropertyFloat32 value;
    if (!mProperties->GetProperty(name, value))
        throw MakeParseError("not a float property '%s'", name.c_str());
    return cExpressionValue(cVector4((float)value.mValue, 0.0f, 0.0f, 0.0f));
}

cExpressionValue cIntPropFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    if (!mProperties)
        throw MakeParseError("no property set");
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    tAllocString name;
    name.assign(token.mText, token.mLength);
    if (!mProperties->HasProperty(name))
        throw MakeParseError("no such property '%s'", name.c_str());
    cPropertyUint32 value;
    if (!mProperties->GetProperty(name, value))
        throw MakeParseError("not an int property '%s'", name.c_str());
    return cExpressionValue(cVector4((float)value.mValue, 0.0f, 0.0f, 0.0f));
}

cExpressionValue cSintPropFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    if (!mProperties)
        throw MakeParseError("no property set");
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    tAllocString name;
    name.assign(token.mText, token.mLength);
    if (!mProperties->HasProperty(name))
        throw MakeParseError("no such property '%s'", name.c_str());
    cPropertySint32 value;
    if (!mProperties->GetProperty(name, value))
        throw MakeParseError("not an int property '%s'", name.c_str());
    return cExpressionValue(cVector4((float)value.mValue, 0.0f, 0.0f, 0.0f));
}

cExpressionValue cPropExistsFunction::Evaluate(cArguments* arguments, cExpressionContext* context) {
    if (!mProperties)
        throw MakeParseError("no property set");
    ExpectCharacter(arguments, '(');
    cToken token = context->ReadToken(arguments);
    ExpectCharacter(arguments, ')');
    tAllocString name;
    name.assign(token.mText, token.mLength);
    bool exists = mProperties->HasProperty(name);
    return cExpressionValue(cVector4((float)(int)(exists != 0), 0.0f, 0.0f, 0.0f));
}

const char* cBoolPropFunction::GetHelp(int verbosity) {
    return "*<name:string>  returns value of named property";
}

const char* cPropExistsFunction::GetName() {
    return "propExists";
}

const char* cPropExistsFunction::GetHelp(int verbosity) {
    return "<name:string>  returns true if named property exists";
}
