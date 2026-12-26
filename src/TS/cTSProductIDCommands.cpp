// Catalog product commands that start a new product with its ID or name.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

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

// The interfaces of a product object, all virtual bases.
class cITSProductObject : public virtual cIGZUnknown {  // guess
public:
    virtual void ProductObjectUnknown00();
};

class cITSProductGUID {  // guess
public:
    virtual void SetGUID(long id);  // guess
};

class cITSProductID {  // guess
public:
    virtual void SetID(long id);  // guess
};

class cITSStructureProduct {  // guess
public:
    virtual void SetStructureType(long type);  // guess
    virtual void SetStructureID(long id);      // guess
};

class cITSPatternID {  // guess
public:
    virtual void SetPatternType(long type);        // guess
    virtual void SetPatternName(const char* name);  // guess
};

class cITSTerrainPaintID {  // guess
public:
    virtual void SetPaintName(const char* name);  // guess
};

class cITSSculptBrushID {  // guess
public:
    virtual void SetBrushName(const char* name);  // guess
};

class cProductObjectBase {  // guess
public:
    virtual void ProductBaseUnknown00();
};

// Fills the third virtual base table slot of products that only set an ID through the fourth.
class cITSProductUnused {  // guess
public:
    virtual void ProductUnusedUnknown00();
};

class cTSRoofProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSProductID {  // guess
public:
    cTSRoofProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x158];  // guess
};

class cTSRoofPatternProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSProductID {  // guess
public:
    cTSRoofPatternProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b8];  // guess
};

class cTSWallProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSWallProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x174];  // guess
};

class cTSFenceProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSFenceProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b8];  // guess
};

class cTSModularStairsProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID {  // guess
public:
    cTSModularStairsProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x12c];  // guess
};

class cTSDeckFoundationProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSStructureProduct {  // guess
public:
    cTSDeckFoundationProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x194];  // guess
};

class cTSPatternProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSPatternID {  // guess
public:
    cTSPatternProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b4];  // guess
};

class cTSTerrainPaintProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSTerrainPaintID {  // guess
public:
    cTSTerrainPaintProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x174];  // guess
};

class cTSSculptBrushProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSSculptBrushID {  // guess
public:
    cTSSculptBrushProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x198];  // guess
};

class cTSFireplaceProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSProductID {  // guess
public:
    cTSFireplaceProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b4];  // guess
};

class cTSFenceArchProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSFenceArchProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1d0];  // guess
};

class cTSAwningProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSAwningProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x298];  // guess
};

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
    virtual bool AddProduct(cITSProductObject* product);  // guess
};

class cTSProductRoofParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductRoofPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductWallParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFenceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFenceArchParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductAwningParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFireplaceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductModularStairsParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductDeckFoundationParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainPaintParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainSculptBrushParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

// Owning pointer to a product object.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* object) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

class cRoofIDCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSRoofProduct> product(new cTSRoofProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same roof ID \"%s\" used twice in the same roof product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cRoofIDCommand::GetName() {
    return "roof";
}

class cRoofPatternIDCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRoofPatternIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSRoofPatternProduct> product(new cTSRoofPatternProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same roof ID \"%s\" used twice in the same roof product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cRoofPatternIDCommand::GetName() {
    return "roofPattern";
}

class cFireplaceIDCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFireplaceIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSFireplaceProduct> product(new cTSFireplaceProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same fire place ID \"%s\" used twice in the same fireplace product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFireplaceIDCommand::GetName() {
    return "fireplace";
}

class cModularStairsIDCommand : public cCommandT<cTSProductModularStairsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cModularStairsIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSModularStairsProduct> product(new cTSModularStairsProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same modular stairs ID \"%s\" used twice in the same modular stairs product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cModularStairsIDCommand::GetName() {
    return "modularStairs";
}

class cWallIDCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWallIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSWallProduct> product(new cTSWallProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same wall ID \"%s\" used twice in the same wall product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cWallIDCommand::GetName() {
    return "wall";
}

class cFenceIDCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFenceIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSFenceProduct> product(new cTSFenceProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same fence ID \"%s\" used twice in the same fence product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFenceIDCommand::GetName() {
    return "fence";
}

class cFenceArchIDCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFenceArchIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSFenceArchProduct> product(new cTSFenceArchProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same FenceArch ID \"%s\" used twice in the same FenceArch product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFenceArchIDCommand::GetName() {
    return "fenceArch";
}

class cAwningIDCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAwningIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSAwningProduct> product(new cTSAwningProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same Awning ID \"%s\" used twice in the same awning product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cAwningIDCommand::GetName() {
    return "awning";
}

class cDeckIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeckIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(1);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation/pool product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cDeckIDCommand::GetName() {
    return "deck";
}

class cFoundationIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cFoundationIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(2);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation/pool product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFoundationIDCommand::GetName() {
    return "foundation";
}

class cPoolIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cPoolIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(3);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cPoolIDCommand::GetName() {
    return "pool";
}

class cStageIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cStageIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(4);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

class cFloorPatternNameCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cFloorPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSPatternProduct> product(new cTSPatternProduct);
    product.mPtr->SetPatternName(values[0]);
    product.mPtr->SetPatternType(1);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same pattern \"%s\" used twice in the same floor pattern file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

class cWallPatternNameCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cWallPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSPatternProduct> product(new cTSPatternProduct);
    product.mPtr->SetPatternName(values[0]);
    product.mPtr->SetPatternType(2);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same pattern \"%s\" used twice in the same wall pattern file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

const char* cWallPatternNameCommand::GetName() {
    return "wallPattern";
}

class cTerrainPaintNameCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTerrainPaintNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSTerrainPaintProduct> product(new cTSTerrainPaintProduct);
    product.mPtr->SetPaintName(values[0]);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Paint name %s used twice in the terrain paint catalog file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

const char* cTerrainPaintNameCommand::GetName() {
    return "terrainPaint";
}

class cTerrainSculptBrushNameCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTerrainSculptBrushNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSSculptBrushProduct> product(new cTSSculptBrushProduct);
    product.mPtr->SetBrushName(values[0]);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("SculptBrush name %s used twice in the terrain paint catalog file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

const char* cTerrainSculptBrushNameCommand::GetName() {
    return "sculptBrush";
}
