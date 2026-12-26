#include "cRZString.h"

// The quarter tile placement cheat.
// guess: class, member and method names here are inferred from behaviour and from the cheat strings.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);         // guess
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

class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual void Arguments01();
    virtual void Arguments02();
    virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05();
    virtual void Arguments06();
    virtual int GetCount();  // guess
    virtual void Arguments08();
    virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);  // guess
    virtual void Arguments12();
    virtual void Arguments13();
    virtual void Arguments14();
    virtual void Arguments15();
    virtual void Arguments16();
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

class cTSSimulatorMode;
cTSSimulatorMode* GetSimulatorMode();

class cServiceRef {
public:
    cServiceRef() : mPtr(0) {}
    ~cServiceRef();

    void* mPtr;  // guess
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    virtual ~cVariantBool() {}

    bool mValue;
};

class cRZSettingKey : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZSettingKey(const char* name);
};

class cITSSettings {  // guess
public:
    virtual void Settings00(); virtual void Settings01(); virtual void Settings02();
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    cITSSettings* operator->() const { return static_cast<cITSSettings*>(mPtr); }
};

class cToggleQuarterTile : public cCheatCommand {
public:
    cToggleQuarterTile();
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();
};

// guess: stands in for the constructor, so the vtable is emitted here
cToggleQuarterTile::cToggleQuarterTile() {}

void cToggleQuarterTile::Execute(cICommandArguments* arguments) {
    int count = 0;
    char** values = arguments->GetOptionalValues(count, 1, 1);
    if (count == 1) {
        GetSimulatorMode();
        cSettingsRef settings;
        cRZString value(values[0]);
        if (value.IsEqual("on", false)) {
            cRZSettingKey key("quarterTilePlacementEnabled");
            cVariantBool enabled(true);
            settings->SetSetting(key, enabled);
        } else if (value.IsEqual("off", false)) {
            cRZSettingKey key("quarterTilePlacementEnabled");
            cVariantBool enabled(false);
            settings->SetSetting(key, enabled);
        }
    }
}

const char* cToggleQuarterTile::GetName() {
    return "setQuarterTilePlacement";
}
