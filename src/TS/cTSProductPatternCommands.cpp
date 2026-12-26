// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

uint32 ParseSndDataSourceDef(const char* text);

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

class cTSProductPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainSculptBrushParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainPaintParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSPatternScore : public virtual cIGZUnknown {  // guess
public:
    virtual void PatternScoreUnknown00();
    virtual void PatternScoreUnknown01();
    virtual void PatternScoreUnknown02();
    virtual void PatternScoreUnknown03();
    virtual void PatternScoreUnknown04();
    virtual void PatternScoreUnknown05();
    virtual void PatternScoreUnknown06();
    virtual void PatternScoreUnknown07();
    virtual void PatternScoreUnknown08();
    virtual void PatternScoreUnknown09();
    virtual void PatternScoreUnknown10();
    virtual void PatternScoreUnknown11();
    virtual void SetCrapScore(float value);  // guess
};

class cITSPatternProduct : public virtual cIGZUnknown, public virtual cITSPatternScore {  // guess
public:
    virtual void PatternProductUnknown00();
    virtual void PatternProductUnknown01();
    virtual void SetMaterialName(const char* name);  // guess
    virtual void SetSurfaceType(const char* name);  // guess
    virtual void SetRoutingCost(float value);  // guess
};

class cITSSculptBrushProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SculptBrushProductUnknown00();
    virtual void SetProfileTextureID(uint32 id);  // guess
    virtual void SetOperationName(const char* name);  // guess
    virtual void SetCursorName(const char* name);  // guess
    virtual void SetSculptBrushWidth(float value);  // guess
    virtual void SetSculptBrushStrength(float value);  // guess
};

class cITSTerrainPaintProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void TerrainPaintProductUnknown00();
    virtual void SetTerrainTypeSoundSuffix(const char* suffix);  // guess
    virtual void SetBrushWidth(float value);  // guess
    virtual void SetSurfaceKind(long kind);  // guess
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

class cCrapScoreCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCrapScoreCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetCrapScore(value);
}

const char* cCrapScoreCommand::GetName() {
    return "crapScore";
}

class cMaterialNameCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMaterialNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetMaterialName(values[0]);
}

class cRoutingCostCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoutingCostCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetRoutingCost(value);
}

const char* cRoutingCostCommand::GetName() {
    return "routingCost";
}

class cSurfaceTypeCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSurfaceTypeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetSurfaceType(values[0]);
}

const char* cSurfaceTypeCommand::GetName() {
    return "surfaceType";
}

class cCursorNameCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCursorNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetCursorName(values[0]);
}

const char* cCursorNameCommand::GetName() {
    return "cursorName";
}

class cOperationNameCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cOperationNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetOperationName(values[0]);
}

const char* cOperationNameCommand::GetName() {
    return "operationName";
}

class cProfileTextureIDCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cProfileTextureIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    uint32 id = ParseSndDataSourceDef(values[0]);
    product.mPtr->SetProfileTextureID(id);
}

const char* cProfileTextureIDCommand::GetName() {
    return "profileTextureID";
}

class cSculptBrushStrengthCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSculptBrushStrengthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetSculptBrushStrength(value);
}

const char* cSculptBrushStrengthCommand::GetName() {
    return "sculptBrushStrength";
}

class cSculptBrushWidthCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSculptBrushWidthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetSculptBrushWidth(value);
}

const char* cSculptBrushWidthCommand::GetName() {
    return "sculptBrushWidth";
}

class cBrushWidthCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBrushWidthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSTerrainPaintProduct> product;
    mParser->Product(index, 0x8b8d69b7, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetBrushWidth(value);
}

const char* cBrushWidthCommand::GetName() {
    return "brushWidth";
}

class cIsWildSurfaceTypeCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cIsWildSurfaceTypeCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSTerrainPaintProduct> product;
    mParser->Product(index, 0x8b8d69b7, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetSurfaceKind(1);
}

const char* cIsWildSurfaceTypeCommand::GetName() {
    return "isWildSurfaceType";
}

class cTerrainTypeSoundSuffixCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTerrainTypeSoundSuffixCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSTerrainPaintProduct> product;
    mParser->Product(index, 0x8b8d69b7, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetTerrainTypeSoundSuffix(values[0]);
    product.mPtr->SetSurfaceKind(2);
}

const char* cTerrainTypeSoundSuffixCommand::GetName() {
    return "terrainTypeSoundSuffix";
}
