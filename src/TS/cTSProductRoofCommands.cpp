// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

namespace nGZCommandParser {
class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06(); virtual void Arguments07();
    virtual void Arguments08(); virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);                                     // guess
};
class cState {
public:
    virtual void State00();
};
class cParserIsState : public cState {};
class cIBaseParser : public virtual cIGZUnknown {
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
    virtual void Parser32();
    virtual long ParseLong(const char* text);  // guess
    virtual void Parser34();
    virtual void Parser35();
    virtual void Parser36();
    virtual void Parser37();
    virtual void Parser38();
    virtual void Parser39();
    virtual void Parser40();
    virtual void Parser41();
    virtual void Parser42();
    virtual void Parser43();
    virtual void Parser44();
    virtual long GetVersion();  // guess
};
class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);  // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};
class cCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[2];  // guess
};
template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};
}  // namespace nGZCommandParser

using nGZCommandParser::cCommandT;
using nGZCommandParser::cICommandArguments;

class cBaseParser {  // guess
public:
    virtual void Base00();
    virtual void Base01();
    virtual void Base02();
    virtual void Base03();
    virtual void Base04();
    virtual bool Product(long index, uint32 iid, void** out);  // guess
    virtual long NumProducts();  // guess
    virtual void Base07();
    virtual void Base08();
    virtual void Base09();
    virtual void Base10();
    virtual void Base11();
    virtual void Base12();
    virtual void Base13();
    virtual void Base14();
    virtual void Base15();
    virtual void Base16();
};

class cTSProductRoofParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductRoofPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSRoofProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void RoofProductUnknown00();
    virtual void SetDefaultRoofPatternName(const char* name);  // guess
    virtual void SetRoofFloorPatternName(const char* name);  // guess
    virtual void SetRoofSlope(float value);  // guess
};

class cITSRoofPatternProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void RoofPatternProductUnknown00();
    virtual void SetRoofTopPattern(const char* name);  // guess
    virtual void SetRoofTopBumpPattern(const char* name);  // guess
    virtual void SetMayUseBump(bool value);  // guess
    virtual void SetRoofUnderPattern(const char* name);  // guess
    virtual void SetRoofEdgesPattern(const char* name);  // guess
    virtual void SetRoofTrimPattern(const char* name);  // guess
};

// Owning pointer filled through an out parameter.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

class cDefaultRoofPatternNameCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDefaultRoofPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofProduct> product;
    mParser->Product(index, 0x8b79864b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDefaultRoofPatternName(values[0]);
}

const char* cDefaultRoofPatternNameCommand::GetName() {
    return "defaultRoofPattern";
}

class cRoofFloorPatternNameCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofFloorPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofProduct> product;
    mParser->Product(index, 0x8b79864b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofFloorPatternName(values[0]);
}

const char* cRoofFloorPatternNameCommand::GetName() {
    return "roofFloorPattern";
}

class cRoofSlopeCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofSlopeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofProduct> product;
    mParser->Product(index, 0x8b79864b, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetRoofSlope(value);
}

const char* cRoofSlopeCommand::GetName() {
    return "roofSlope";
}

class cMayUseBumpCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMayUseBumpCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayUseBump(value);
}

const char* cMayUseBumpCommand::GetName() {
    return "mayUseBump";
}

class cRoofEdgesPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofEdgesPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofEdgesPattern(values[0]);
}

const char* cRoofEdgesPatternCommand::GetName() {
    return "roofedges";
}

class cRoofTopBumpPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofTopBumpPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofTopBumpPattern(values[0]);
}

const char* cRoofTopBumpPatternCommand::GetName() {
    return "rooftopbump";
}

class cRoofTopPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofTopPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofTopPattern(values[0]);
}

const char* cRoofTopPatternCommand::GetName() {
    return "rooftop";
}

class cRoofTrimPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofTrimPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofTrimPattern(values[0]);
}

const char* cRoofTrimPatternCommand::GetName() {
    return "rooftrim";
}

class cRoofUnderPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofUnderPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofUnderPattern(values[0]);
}

const char* cRoofUnderPatternCommand::GetName() {
    return "roofunder";
}
