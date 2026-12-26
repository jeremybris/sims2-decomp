// Audio cheat.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the cheat strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();        // guess
    virtual int GetSwitchCount();  // guess
    virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);  // guess
    virtual void Arguments12(); virtual void Arguments13(); virtual void Arguments14();
    virtual void Trim();  // guess
};

class cICheatParser {  // guess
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
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);          // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};

class cCheatCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Cheat06(); virtual void Cheat07(); virtual void Cheat08(); virtual void Cheat09(); virtual void Cheat10();
    virtual cICheatParser* GetParser();  // guess

    cICheatParser* mParser;  // guess
};

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06(); virtual void Msg07(); virtual void Msg08(); virtual void Msg09(); virtual void Msg10();
    virtual void Msg11();
    virtual void SetArguments(cICommandArguments* arguments);  // guess

    uint32 mData[10];  // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual bool Post(cTSWantMessage* message);  // guess
};
cTSMessageServer* GetMessageServer();

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSAudioEventHandlerCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTSAudioEventHandlerCheat::Execute(cICommandArguments* arguments) {
    cRefHolder<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xac910b06);
    message->SetArguments(arguments);
    GetMessageServer()->Post(message);
}

const char* cTSAudioEventHandlerCheat::GetName() {
    return "eh";
}
