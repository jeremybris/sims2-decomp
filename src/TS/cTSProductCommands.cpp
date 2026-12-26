// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

uint32 ParseSndDataSourceDef(const char* text);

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
    virtual bool SetCatalogTextResource(const char* name, long instance);  // guess
    virtual void Base13();
    virtual void Base14();
    virtual void SetDefaultProxyIndex(long index);  // guess
    virtual bool SetBuildTipTextIndex(long tip, long index);  // guess
};

class cTSProductParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSCatalogProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void CatalogProductUnknown00();
    virtual void SetInCatalog(bool value);  // guess
    virtual void SetSubsort(const char* name);  // guess
    virtual void SetThumbnailResource(long type, uint32 group, uint32 instance);  // guess
    virtual void CatalogProductUnknown04();
    virtual void SetDeprecated(bool value);  // guess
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

class cBuildTipIndexCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBuildTipIndexCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long id = mParser->ParseLong(values[0]);
    if (!mParser->SetBuildTipTextIndex(0, id))
        throw MakeParseError("Failed to set build tip text index");
}

const char* cBuildTipIndexCommand::GetName() {
    return "buildTipIndex";
}

class cBuildTipIndicesCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cBuildTipIndicesCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 0x7fffffff);
    for (long i = 0; i < count; i++) {
        long id = mParser->ParseLong(values[i]);
        if (!mParser->SetBuildTipTextIndex(i, id))
            throw MakeParseError("Failed to set build tip text index");
    }
}

const char* cBuildTipIndicesCommand::GetName() {
    return "buildTipIndices";
}

class cCatalogTextResourceCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCatalogTextResourceCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    long instance = mParser->ParseLong(values[1]);
    if (!mParser->SetCatalogTextResource(values[0], instance))
        throw MakeParseError("Failed to set catalog text");
}

const char* cCatalogTextResourceCommand::GetName() {
    return "catalogTextResource";
}

class cDefaultProxyCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDefaultProxyCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    mParser->SetDefaultProxyIndex(index);
}

const char* cDefaultProxyCommand::GetName() {
    return "default";
}

class cDeprecatedCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeprecatedCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    if (product.mPtr) product.mPtr->SetDeprecated(true);
}

const char* cDeprecatedCommand::GetName() {
    return "deprecated";
}

class cNotInCatalogCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNotInCatalogCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetInCatalog(false);
}

const char* cNotInCatalogCommand::GetName() {
    return "notInCatalog";
}

class cSubsortCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSubsortCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetSubsort(values[0]);
}

const char* cSubsortCommand::GetName() {
    return "subsort";
}

class cThumbnailResourceCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cThumbnailResourceCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 2, 3);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    if (product.mPtr) {
        long type = 0;
        if (count > 2) type = mParser->ParseLong(values[0]);
        uint32 group = ParseSndDataSourceDef(values[count - 2]);
        uint32 instance = ParseSndDataSourceDef(values[count - 1]);
        product.mPtr->SetThumbnailResource(type, group, instance);
    }
}

const char* cThumbnailResourceCommand::GetName() {
    return "thumbnailResource";
}
