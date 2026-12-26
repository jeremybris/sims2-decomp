// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"
#include "cRZString.h"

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

class cTSProductPartitionParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual long ParseVerticalSpan(const char* text);  // guess
    virtual long ParseDeleteTool(const char* text);  // guess
};

class cITSPartitionProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void PartitionProductUnknown00();
    virtual void PartitionProductUnknown01();
    virtual void SetMayChangeSurface(bool value);  // guess
    virtual void SetMayAttachObjects(bool value);  // guess
    virtual void SetMayCutAway(bool value);  // guess
    virtual void SetRequiresFlatBottom(bool value);  // guess
    virtual void SetRequiresFlatTop(bool value);  // guess
    virtual void SetSubmersible(bool value);  // guess
    virtual void SetMayPlaceDiagonally(bool value);  // guess
    virtual void SetVerticalSpan(long value);  // guess
    virtual void PartitionProductUnknown10();
    virtual void PartitionProductUnknown11();
    virtual void SetBlocksLocomotion(bool value);  // guess
    virtual void SetBlocksPlacement(bool value);  // guess
    virtual void SetBearsLoad(bool value);  // guess
    virtual void SetBlocksLight(bool value);  // guess
    virtual void SetHasLightMap(bool value);  // guess
    virtual void SetRendered(bool value);  // guess
    virtual void PartitionProductUnknown18();
    virtual void SetDeleteTool(long value);  // guess
    virtual void PartitionProductUnknown20();
    virtual void SetRequiresSupportUnderneath(bool value);  // guess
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

class cBearsLoadCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBearsLoadCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBearsLoad(value);
}

const char* cBearsLoadCommand::GetName() {
    return "bearsLoad";
}

class cBlocksLightCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBlocksLightCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBlocksLight(value);
}

const char* cBlocksLightCommand::GetName() {
    return "blocksLight";
}

class cBlocksLocomotionCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBlocksLocomotionCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBlocksLocomotion(value);
}

const char* cBlocksLocomotionCommand::GetName() {
    return "blocksLocomotion";
}

class cBlocksPlacementCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBlocksPlacementCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBlocksPlacement(value);
}

const char* cBlocksPlacementCommand::GetName() {
    return "blocksPlacement";
}

class cDeleteToolCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeleteToolCommand::Execute(cICommandArguments* arguments) {
    cRZString value(arguments->GetValues(1)[0]);
    value.MakeLower();
    long parsed = mParser->ParseDeleteTool(value.ToChar());
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDeleteTool(parsed);
}

const char* cDeleteToolCommand::GetName() {
    return "deleteTool";
}

class cHasLightMapCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHasLightMapCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetHasLightMap(value);
}

const char* cHasLightMapCommand::GetName() {
    return "hasLightMap";
}

class cMayAttachObjectsCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMayAttachObjectsCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayAttachObjects(value);
}

const char* cMayAttachObjectsCommand::GetName() {
    return "mayAttachObjects";
}

class cMayChangeSurfaceCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMayChangeSurfaceCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayChangeSurface(value);
}

const char* cMayChangeSurfaceCommand::GetName() {
    return "mayChangeSurface";
}

class cMayCutAwayCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMayCutAwayCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayCutAway(value);
}

const char* cMayCutAwayCommand::GetName() {
    return "mayCutAway";
}

class cMayPlaceDiagonallyCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMayPlaceDiagonallyCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayPlaceDiagonally(value);
}

const char* cMayPlaceDiagonallyCommand::GetName() {
    return "mayPlaceDiagonally";
}

class cNotRenderedCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNotRenderedCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRendered(false);
}

const char* cNotRenderedCommand::GetName() {
    return "notRendered";
}

class cRequiresFlatBottomCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRequiresFlatBottomCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetRequiresFlatBottom(value);
}

const char* cRequiresFlatBottomCommand::GetName() {
    return "requiresFlatBottom";
}

class cRequiresFlatTopCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRequiresFlatTopCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetRequiresFlatTop(value);
}

const char* cRequiresFlatTopCommand::GetName() {
    return "requiresFlatTop";
}

class cRequiresSupportUnderneathCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRequiresSupportUnderneathCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    bool value = mParser->ParseBool(values[0]);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRequiresSupportUnderneath(value);
}

const char* cRequiresSupportUnderneathCommand::GetName() {
    return "requiresSupportUnderneath";
}

class cSubmersibleCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSubmersibleCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetSubmersible(value);
}

const char* cSubmersibleCommand::GetName() {
    return "submersible";
}

class cVerticalSpanCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cVerticalSpanCommand::Execute(cICommandArguments* arguments) {
    cRZString value(arguments->GetValues(1)[0]);
    value.MakeLower();
    long parsed = mParser->ParseVerticalSpan(value.ToChar());
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetVerticalSpan(parsed);
}

const char* cVerticalSpanCommand::GetName() {
    return "verticalSpan";
}
