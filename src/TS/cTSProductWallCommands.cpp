// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"
#include "cRZString.h"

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

class cTSProductWallParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual void ProductWallParserUnknown17();
    virtual void ProductWallParserUnknown18();
    virtual long ParseWallThickness(const char* text);  // guess
};

class cTSProductFenceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFenceArchParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductDeckFoundationParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductModularStairsParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual long ParseModularStairsPart(const char* text);  // guess
};

class cITSWallPart2 : public virtual cIGZUnknown {  // guess
public:
    virtual void WallPart2Unknown00();
};

class cITSWallPart3 : public virtual cIGZUnknown {  // guess
public:
    virtual void WallPart3Unknown00();
};

class cITSWallFlags : public virtual cIGZUnknown {  // guess
public:
    virtual void WallFlagsUnknown00();
    virtual void SetWallType(long type);  // guess
    virtual void WallFlagsUnknown02();
    virtual void WallFlagsUnknown03();
    virtual void WallFlagsUnknown04();
    virtual void WallFlagsUnknown05();
    virtual void WallFlagsUnknown06();
    virtual void WallFlagsUnknown07();
    virtual void WallFlagsUnknown08();
    virtual void SetStage(long stage);  // guess
    virtual void SetFlags(long flags);  // guess
};

class cITSWallProduct : public virtual cIGZUnknown, public virtual cITSWallPart2,
    public virtual cITSWallPart3, public virtual cITSWallFlags {  // guess
public:
    virtual void SetDefaultPatternName(const char* name);  // guess
    virtual void SetWallThickness(long value);  // guess
};

class cITSFenceProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SetRailModelName(const char* name);  // guess
    virtual void SetDiagRailModelName(const char* name);  // guess
    virtual void SetPostModelName(const char* name);  // guess
};

class cITSFenceArchProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SetCenterModelName(const char* name);  // guess
    virtual void SetEastModelName(const char* name);  // guess
    virtual void SetWestModelName(const char* name);  // guess
    virtual void SetArchPostModelName(const char* name);  // guess
};

class cITSDeckFoundationProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void DeckFoundationProductUnknown00();
    virtual void DeckFoundationProductUnknown01();
    virtual void SetWallStyleID(long id);  // guess
    virtual void SetDFFloorPatternName(const char* name);  // guess
    virtual void SetSupportObjectName(const char* name);  // guess
    virtual void SetSupportObjectID(uint32 guid);  // guess
    virtual void SetSupportObjectUpperLevelName(const char* name);  // guess
    virtual void SetSupportObjectUpperLevelID(uint32 guid);  // guess
};

class cITSModularStairsProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SetObjectID(uint32 guid, long part);  // guess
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

class cDefaultPatternNameCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDefaultPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDefaultPatternName(values[0]);
}

const char* cDefaultPatternNameCommand::GetName() {
    return "defaultPattern";
}

class cWallThicknessCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWallThicknessCommand::Execute(cICommandArguments* arguments) {
    cRZString value(arguments->GetValues(1)[0]);
    value.MakeLower();
    long parsed = mParser->ParseWallThickness(value.ToChar());
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWallThickness(parsed);
}

const char* cWallThicknessCommand::GetName() {
    return "wallThickness";
}

class cWallTypeInvisibleCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWallTypeInvisibleCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWallType(4);
    product.mPtr->SetFlags(0x10);
}

const char* cWallTypeInvisibleCommand::GetName() {
    return "invisibleLightBlocking";
}

class cWallTypeStageCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWallTypeStageCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWallType(5);
    product.mPtr->SetFlags(0x20);
    product.mPtr->SetStage(5);
}

const char* cWallTypeStageCommand::GetName() {
    return "stageWall";
}

class cDiagRailModelNameCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDiagRailModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceProduct> product;
    mParser->Product(index, 0xaad51b06, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDiagRailModelName(values[0]);
}

const char* cDiagRailModelNameCommand::GetName() {
    return "diagRailModel";
}

class cPostModelNameCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cPostModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceProduct> product;
    mParser->Product(index, 0xaad51b06, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetPostModelName(values[0]);
}

const char* cPostModelNameCommand::GetName() {
    return "postModel";
}

class cRailModelNameCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRailModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceProduct> product;
    mParser->Product(index, 0xaad51b06, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRailModelName(values[0]);
}

const char* cRailModelNameCommand::GetName() {
    return "railModel";
}

class cArchPostModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cArchPostModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetArchPostModelName(values[0]);
}

const char* cArchPostModelNameCommand::GetName() {
    return "archPostModel";
}

class cCenterModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCenterModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetCenterModelName(values[0]);
}

const char* cCenterModelNameCommand::GetName() {
    return "archCenterModel";
}

class cEastModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cEastModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetEastModelName(values[0]);
}

const char* cEastModelNameCommand::GetName() {
    return "archEastModel";
}

class cWestModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWestModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWestModelName(values[0]);
}

const char* cWestModelNameCommand::GetName() {
    return "archWestModel";
}

class cDFFloorPatternNameCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDFFloorPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDFFloorPatternName(values[0]);
}

const char* cDFFloorPatternNameCommand::GetName() {
    return "floorPattern";
}

class cSupportObjectNameCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSupportObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    if (mParser->GetVersion() < 2)
        product.mPtr->SetSupportObjectName(values[0]);
    else {
        uint32 guid = ParseSndDataSourceDef(values[0]);
        product.mPtr->SetSupportObjectID(guid);
    }
}

const char* cSupportObjectNameCommand::GetName() {
    return "supportObject";
}

class cSupportObjectUpperLevelNameCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSupportObjectUpperLevelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    if (mParser->GetVersion() < 2)
        product.mPtr->SetSupportObjectUpperLevelName(values[0]);
    else {
        uint32 guid = ParseSndDataSourceDef(values[0]);
        product.mPtr->SetSupportObjectUpperLevelID(guid);
    }
}

const char* cSupportObjectUpperLevelNameCommand::GetName() {
    return "supportObjectUpperLevel";
}

class cWallStyleIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWallStyleIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetWallStyleID(id);
}

const char* cWallStyleIDCommand::GetName() {
    return "wallStyle";
}

class cModularStairsObjectIDCommand : public cCommandT<cTSProductModularStairsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cModularStairsObjectIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSModularStairsProduct> product;
    mParser->Product(index, 0x2b394006, reinterpret_cast<void**>(&product.mPtr));
    cRZString part(values[0]);
    part.MakeLower();
    long kind = mParser->ParseModularStairsPart(part.ToChar());
    uint32 guid = ParseSndDataSourceDef(values[1]);
    product.mPtr->SetObjectID(guid, kind);
}

const char* cModularStairsObjectIDCommand::GetName() {
    return "objectID";
}
