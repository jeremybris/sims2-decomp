// Commands that set and list named properties.
#include <string>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cRZAllocString : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZAllocString() {}
    cRZAllocString(const char* text);
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {
public:
    cVariantBool(bool value) : mValue(value) {}

    bool mValue;  // guess
};

class cPropertyFloat32 : public cITSProperty {
public:
    cPropertyFloat32(float value) : mValue(value) {}

    float mValue;  // guess
};

class cPropertySint32 : public cITSProperty {
public:
    cPropertySint32(long value) : mValue(value) {}

    long mValue;  // guess
};

class cPropertyUint32 : public cITSProperty {
public:
    cPropertyUint32(uint32 value) : mValue(value) {}

    uint32 mValue;  // guess
};

class cIPropertyStore : public cIGZUnknown {  // guess
public:
    virtual void SetProperty(const cRZAllocString& name, const cITSProperty& value);  // guess
    virtual void Store04();
    virtual void Store05();
    virtual bool GetFirstName(cRZAllocString& name, long& position);  // guess
    virtual bool GetNextName(cRZAllocString& name, long& position);   // guess
};

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();  // guess
    virtual void Arguments08(); virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);  // guess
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
    virtual const char* GetDescription(uint32 detail);    // guess
};

class cCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    cICheatParser* mParser;    // guess
    uint32 mUnknown08[2];      // guess
    cIPropertyStore* mStore;   // 0x10  guess
};

class cBoolPropCommand : public cCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetDescription(uint32 detail);
};

// Not matching yet
void cBoolPropCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    if (mStore) {
        cRZAllocString name(values[0]);
        cVariantBool value(mParser->ParseBool(values[1]));
        mStore->SetProperty(name, value);
    }
}

const char* cBoolPropCommand::GetDescription(uint32 detail) {
    return "*<name:string> <value:bool>";
}

class cFloatPropCommand : public cCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetDescription(uint32 detail);
};

// Not matching yet
void cFloatPropCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    if (mStore) {
        cRZAllocString name(values[0]);
        cPropertyFloat32 value(mParser->ParseFloat(values[1]));
        mStore->SetProperty(name, value);
    }
}

const char* cFloatPropCommand::GetDescription(uint32 detail) {
    return "*<name:string> <value:float>";
}

class cSintPropCommand : public cCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetDescription(uint32 detail);
};

// Not matching yet
void cSintPropCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    if (mStore) {
        long value = static_cast<long>(mParser->ParseFloat(values[1]));
        long exact = mParser->ParseInt(values[1]);
        if (exact == value) value = exact;
        cRZAllocString name(values[0]);
        mStore->SetProperty(name, cPropertySint32(value));
    }
}

const char* cSintPropCommand::GetDescription(uint32 detail) {
    return "*<name:string> <value:sint>";
}

class cUintPropCommand : public cCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetDescription(uint32 detail);
};

// Not matching yet
void cUintPropCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    if (mStore) {
        uint32 value = static_cast<uint32>(mParser->ParseFloat(values[1]));
        uint32 exact = mParser->ParseLong(values[1]);
        if (exact == value) value = exact;
        cRZAllocString name(values[0]);
        mStore->SetProperty(name, cPropertyUint32(value));
    }
}

const char* cUintPropCommand::GetDescription(uint32 detail) {
    return "*<name:string> <value:uint>";
}

class cListPropNamesCommand : public cCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
    virtual const char* GetDescription(uint32 detail);
};

// Not matching yet
void cListPropNamesCommand::Execute(cICommandArguments* arguments) {
    if (mStore) {
        cRZAllocString name;
        long position;
        if (mStore->GetFirstName(name, position)) {
            while (mStore->GetNextName(name, position)) {
            }
        }
    }
}

const char* cListPropNamesCommand::GetName() {
    return "listPropNames";
}

const char* cListPropNamesCommand::GetDescription(uint32 detail) {
    return "*List all the property string keys.";
}
