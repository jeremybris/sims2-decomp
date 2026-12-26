// Catalog product commands for text strings and deck supports.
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
    virtual void Arguments00();
    virtual bool HasFlag(const char* name);  // guess
    virtual void Arguments02();
    virtual char** GetSwitchValues(const char* name, int count);  // guess
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06(); virtual void Arguments07();
    virtual void Arguments08(); virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);                                     // guess
    virtual bool HasSwitch(const char* name);                                // guess
    virtual int GetUnusedCount();                                            // guess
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
    virtual long ParseInt(const char* text);  // guess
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

class cITSCatalogTextProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void TextProductUnknown00();
    virtual void TextProductUnknown01();
    virtual void TextProductUnknown02();
    virtual void TextProductUnknown03();
    virtual void TextProductUnknown04();
    virtual void TextProductUnknown05();
    virtual void TextProductUnknown06();
    virtual void TextProductUnknown07();
    virtual void SetTextByIndex(long index, const char* text);  // guess
    virtual void SetText(const char* text);                     // guess
    virtual void TextProductUnknown10();
    virtual void TextProductUnknown11();
    virtual void TextProductUnknown12();
    virtual void TextChanged();  // guess
};

class cITSSupportProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SupportProductUnknown00();
    virtual void SupportProductUnknown01();
    virtual void SupportProductUnknown02();
    virtual void SupportProductUnknown03();
    virtual void SupportProductUnknown04();
    virtual void SupportProductUnknown05();
    virtual void SupportProductUnknown06();
    virtual void SupportProductUnknown07();
    virtual void SetSupportSpacing(long spacing);  // guess
    virtual void SetSupportFlags(long flags);      // guess
};

class cITSToolsProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void ToolsProductUnknown00();
    virtual void ToolsProductUnknown01();
    virtual void ToolsProductUnknown02();
    virtual void ToolsProductUnknown03();
    virtual void ToolsProductUnknown04();
    virtual void ToolsProductUnknown05();
    virtual void ToolsProductUnknown06();
    virtual void ToolsProductUnknown07();
    virtual void ToolsProductUnknown08();
    virtual void ToolsProductUnknown09();
    virtual void ToolsProductUnknown10();
    virtual void ToolsProductUnknown11();
    virtual void ToolsProductUnknown12();
    virtual void ToolsProductUnknown13();
    virtual void ToolsProductUnknown14();
    virtual void ToolsProductUnknown15();
    virtual void ToolsProductUnknown16();
    virtual void ToolsProductUnknown17();
    virtual void ToolsProductUnknown18();
    virtual void DeleteTool(uint32 tool);  // guess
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
    virtual const char* GetTextBuffer(long index);  // guess
    virtual void Base11();
    virtual void Base12();
    virtual bool GetCatalogText(cITSCatalogTextProduct* product, long id);                   // guess
    virtual bool GetCatalogTextByIndex(long index, cITSCatalogTextProduct* product, long id);  // guess
};

class cTSProductParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductDeckFoundationParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductPartitionParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual void Partition15();
    virtual void Partition16();
    virtual void Partition17();
    virtual uint32 GetToolID(const char* name);  // guess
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

class cCatalogTextIndexCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCatalogTextIndexCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogTextProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    long id = mParser->ParseLong(values[0]);
    if (!mParser->GetCatalogText(product.mPtr, id))
        throw MakeParseError("Failed to parse catalog text");
    const char* text = mParser->GetTextBuffer(0);
    product.mPtr->SetText(text);
    product.mPtr->TextChanged();
}

const char* cCatalogTextIndexCommand::GetName() {
    return "catalogTextIndex";
}

class cCatalogTextIndicesCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cCatalogTextIndicesCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 0x7fffffff);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogTextProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    for (long i = 0; i < count; i++) {
        long id = mParser->ParseLong(values[i]);
        if (!mParser->GetCatalogTextByIndex(i, product.mPtr, id))
            throw MakeParseError("Failed to parse catalog text");
        const char* text = mParser->GetTextBuffer(i);
        product.mPtr->SetTextByIndex(i, text);
    }
    product.mPtr->TextChanged();
}

const char* cCatalogTextIndicesCommand::GetName() {
    return "catalogTextIndices";
}

class cSupportLayoutCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSupportLayoutCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSupportProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    if (arguments->HasSwitch("spacing")) {
        char** values = arguments->GetSwitchValues("spacing", 1);
        long spacing = mParser->ParseInt(values[0]);
        product.mPtr->SetSupportSpacing(spacing);
    }
    long flags = 0;
    if (arguments->HasFlag("floodfill")) flags |= 1;
    if (arguments->HasFlag("edgefill")) flags |= 2;
    if (arguments->HasFlag("corners")) flags |= 4;
    product.mPtr->SetSupportFlags(flags);
    if (arguments->GetUnusedCount() > 0)
        throw MakeParseError("Unknown arguments");
}

const char* cSupportLayoutCommand::GetName() {
    return "supportLayout";
}

class cDeleteToolsCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cDeleteToolsCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 0x7fffffff);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSToolsProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    for (long i = 0; i < count; i++) {
        cRZString name(values[i]);
        name.MakeLower();
        uint32 tool = mParser->GetToolID(name.ToChar());
        product.mPtr->DeleteTool(tool);
    }
}

const char* cDeleteToolsCommand::GetName() {
    return "deleteTools";
}
