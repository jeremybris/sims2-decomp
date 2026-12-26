#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZPropertySet : public cIGZUnknown {  // guess
public:
    virtual void Set03(); virtual void Set04(); virtual void Set05(); virtual void Set06();
    virtual void Set07(); virtual void Set08();
    virtual bool GetProperty(const uint32& name, class cITSProperty& property);  // guess
};

class cITSProperty {  // guess
public:
    virtual void Property00();
    virtual ~cITSProperty() {}
};

class cPropertyString : public cITSProperty {  // guess
public:
    virtual void Property00();

    virtual ~cPropertyString() {}

    cRZAutoRefCount<cIGZString> mValue;  // guess
};

class cITSAudioEvent {  // guess
public:
    virtual void Event00(); virtual void Event01(); virtual void Event02(); virtual void Event03();
    virtual void Event04(); virtual void Event05(); virtual void Event06(); virtual void Event07();
    virtual void Event08(); virtual void Event09(); virtual void Event10(); virtual void Event11();
    virtual void Event12(); virtual void Event13(); virtual void Event14(); virtual void Event15();
    virtual void Event16(); virtual void Event17(); virtual void Event18(); virtual void Event19();
    virtual bool GetString(uint32 name, cRZString& value);        // guess
    virtual void SetString(uint32 name, const cRZString& value);  // guess
};

uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess

class cITSAudioEventModifier : public cIGZUnknown {};

class cIGZMessageTarget2 : public cIGZUnknown {};

class cEventModifierBase : public cITSAudioEventModifier, public cIGZMessageTarget2 {
public:
    cEventModifierBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);  // guess
    virtual ~cEventModifierBase();

    uint32 mRefCount;                        // 0x08
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;  // guess
};

class cEMAliasModifier : public cEventModifierBase {
public:
    cEMAliasModifier();
    virtual bool Shutdown();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);
    virtual ~cEMAliasModifier();

    cRZAutoRefCount<cIGZPropertySet> mAliases;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cEMAliasModifier::cEMAliasModifier() {}

bool cEMAliasModifier::Shutdown() {
    mAliases = 0;
    return cEventModifierBase::Shutdown();
}

// Not matching yet
bool cEMAliasModifier::ModifyEvent(cITSAudioEvent* event, uint32& value) {
    if (!mAliases)
        return false;
    bool result = false;
    cRZString name;
    if (event->GetString(0x2bcb73fc, name)) {
        uint32 hash = HashNameHigh(name.ToChar(), true);
        cPropertyString alias;
        if (mAliases->GetProperty(hash, alias)) {
            event->SetString(0x2bcb73fc, cRZString(*alias.mValue));
            result = true;
        }
    }
    return result;
}
