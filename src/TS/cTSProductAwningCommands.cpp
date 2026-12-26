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

class cTSProductFireplaceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductAwningParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSFireplaceProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void FireplaceProductUnknown00();
    virtual void SetMantleObjectName(const char* name);  // guess
    virtual void SetChimneyHearthObjectName(const char* name);  // guess
    virtual void SetChimneyTopObjectName(const char* name);  // guess
    virtual void SetChimneyTopObjectFPName(const char* name);  // guess
    virtual void SetChimneyFoundationName(const char* name);  // guess
};

class cITSAwningProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void AwningProductUnknown00();
    virtual void SetQCrossModelName(const char* name);  // guess
    virtual void SetQExtModelName(const char* name);  // guess
    virtual void SetQTModelName(const char* name);  // guess
    virtual void SetQCapModelName(const char* name);  // guess
    virtual void SetHCrossModelName(const char* name);  // guess
    virtual void SetHExtModelName(const char* name);  // guess
    virtual void SetHTModelName(const char* name);  // guess
    virtual void SetHCapModelName(const char* name);  // guess
    virtual void SetHCapPoleModelName(const char* name);  // guess
    virtual void SetHCornerModelName(const char* name);  // guess
    virtual void SetTileModelName(const char* name);  // guess
    virtual void SetPoleModelName(const char* name);  // guess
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

class cChimneyFoundationNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cChimneyFoundationNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyFoundationName(values[0]);
}

const char* cChimneyFoundationNameCommand::GetName() {
    return "chimneyfoundation";
}

class cChimneyHearthObjectNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cChimneyHearthObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyHearthObjectName(values[0]);
}

const char* cChimneyHearthObjectNameCommand::GetName() {
    return "chimneyhearth";
}

class cChimneyTopObjectFPNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cChimneyTopObjectFPNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyTopObjectFPName(values[0]);
}

const char* cChimneyTopObjectFPNameCommand::GetName() {
    return "chimneytopfp";
}

class cChimneyTopObjectNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cChimneyTopObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyTopObjectName(values[0]);
}

const char* cChimneyTopObjectNameCommand::GetName() {
    return "chimneytop";
}

class cMantleObjectNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cMantleObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetMantleObjectName(values[0]);
}

const char* cMantleObjectNameCommand::GetName() {
    return "mantle";
}

class cHCapModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHCapModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCapModelName(values[0]);
}

const char* cHCapModelNameCommand::GetName() {
    return "HCapModel";
}

class cHCapPoleModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHCapPoleModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCapPoleModelName(values[0]);
}

const char* cHCapPoleModelNameCommand::GetName() {
    return "HCapPoleModel";
}

class cHCornerModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHCornerModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCornerModelName(values[0]);
}

const char* cHCornerModelNameCommand::GetName() {
    return "HCornerModel";
}

class cHCrossModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHCrossModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCrossModelName(values[0]);
}

const char* cHCrossModelNameCommand::GetName() {
    return "HCrossModel";
}

class cHExtModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHExtModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHExtModelName(values[0]);
}

const char* cHExtModelNameCommand::GetName() {
    return "HExtModel";
}

class cHTModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cHTModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHTModelName(values[0]);
}

const char* cHTModelNameCommand::GetName() {
    return "HTModel";
}

class cPoleModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cPoleModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetPoleModelName(values[0]);
}

const char* cPoleModelNameCommand::GetName() {
    return "PoleModel";
}

class cQCapModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cQCapModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQCapModelName(values[0]);
}

const char* cQCapModelNameCommand::GetName() {
    return "QCapModel";
}

class cQCrossModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cQCrossModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQCrossModelName(values[0]);
}

const char* cQCrossModelNameCommand::GetName() {
    return "QCrossModel";
}

class cQExtModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cQExtModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQExtModelName(values[0]);
}

const char* cQExtModelNameCommand::GetName() {
    return "QExtModel";
}

class cQTModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cQTModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQTModelName(values[0]);
}

const char* cQTModelNameCommand::GetName() {
    return "QTModel";
}

class cTileModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTileModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetTileModelName(values[0]);
}

const char* cTileModelNameCommand::GetName() {
    return "TileModel";
}
