#include "cRZAutoRefCount.h"#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour.

class cICommand : public cIGZUnknown {};

class cCommand : public cICommand {  // guess
public:
    cCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[3];  // guess
};

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();  // guess
    virtual void Arguments08(); virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int first);  // guess
    virtual void Arguments12(); virtual void Arguments13(); virtual void Arguments14();
    virtual void Trim();  // guess
};

class cNameSource {  // guess
public:
    const char* GetName();  // guess
    char mData[0x14];
};

class cIMaterialObject : public cIGZUnknown {  // guess
public:
    virtual void Load(const char* name);  // guess
    virtual void Object04(); virtual void Object05(); virtual void Object06(); virtual void Object07();
    virtual void Object08(); virtual void Object09();
    virtual void SetName(const char* name);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();
void CheckCommand(bool condition, const char* message);  // guess

class cScopeBase {  // guess
public:
    virtual void Scope00();
};

class cParserLog {  // guess
public:
    virtual void Log00(); virtual void Log01(); virtual void Log02(); virtual void Log03();
    virtual void Log04(); virtual void Log05(); virtual void Log06(); virtual void Log07();
    virtual void Log08(); virtual void Log09(); virtual void Log10(); virtual void Log11();
    virtual void Log12(); virtual void Log13(); virtual void Log14(); virtual void Log15();
    virtual void SetCommand(cICommand* command);  // guess
    virtual void Log17(); virtual void Log18(); virtual void Log19();
    virtual void SetBlockName(const char* name);  // guess
};

class cParserCore : public virtual cScopeBase, public virtual cParserLog {};  // guess

class cParserPrimary {  // guess
public:
    virtual void Primary00();
};

class cICommandParser {  // guess
public:
    virtual void Parser00();
};

template <class K>
class cHitRef {  // guess
public:
    K** AsPPObj() {
        if (mPtr) {
            K* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    K* operator->() const { return mPtr; }

    K* mPtr;
};

class cMaterialParser : public cParserPrimary, public cICommandParser, public cParserCore {
public:
    char mData0c[0x1b0];                     // guess
    cNameSource mName;                       // 0x1bc  guess
    uint32 mTopLevel;                        // 0x1d0  guess
    uint32 mUnknown1d4;                      // guess
    cHitRef<cIMaterialObject> mDefinition;   // 0x1d8  guess
    cHitRef<cIMaterialObject> mAttributes;   // 0x1dc  guess
};

class cBlockCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();
    virtual void Command06(); virtual void Command07(); virtual void Command08(); virtual void Command09();
    virtual void AddCommand(cCommand* command);  // guess

    char mData[0x3c];  // guess
};

template <class T>
class cBlockCommandT : public cBlockCommand {
public:
    T* mParser;  // guess
};

class cMaterialAttributeCommand : public cCommand {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cMaterialAttributesCommand : public cBlockCommandT<cMaterialParser> {
public:
    cMaterialAttributesCommand();
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// guess: stands in for the constructor, so the vtable is emitted here
cMaterialAttributesCommand::cMaterialAttributesCommand() {}

void cMaterialAttributesCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cMaterialParser*>(parser);
    AddCommand(new cMaterialAttributeCommand);
}

void cMaterialAttributesCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
    mParser->SetCommand(this);
    cITSResourceFactory* factory = GetResourceFactory();
    factory->CreateInstance(0xaad7c8cf, 0xace5c2b, reinterpret_cast<void**>(mParser->mAttributes.AsPPObj()));
    mParser->mAttributes->Load(mParser->mName.GetName());
}

const char* cMaterialAttributesCommand::GetName() {
    return "attributes";
}
