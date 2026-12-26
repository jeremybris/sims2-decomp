#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// Sound event modifiers.
// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioEvent {  // guess
public:
    virtual void Event00();
    virtual void Event01();
    virtual void Event02();
    virtual void Event03();
    virtual uint32 GetType();          // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Event06(); virtual void Event07(); virtual void Event08(); virtual void Event09();
    virtual void Event10();
    virtual uint32 GetProperty(uint32 id);                             // guess
    virtual void Event12(); virtual void Event13(); virtual void Event14(); virtual void Event15();
    virtual void Event16(); virtual void Event17(); virtual void Event18(); virtual void Event19();
    virtual bool GetStringProperty(uint32 id, cIGZString& value);        // guess
    virtual void SetStringProperty(uint32 id, const cIGZString& value);  // guess
};

class cITSPerson : public cIGZUnknown {};  // guess

class cTSInstances {  // guess
public:
    virtual void Instances00(); virtual void Instances01(); virtual void Instances02(); virtual void Instances03();
    virtual void Instances04(); virtual void Instances05(); virtual void Instances06(); virtual void Instances07();
    virtual void Instances08(); virtual void Instances09(); virtual void Instances10(); virtual void Instances11();
    virtual void Instances12(); virtual void Instances13(); virtual void Instances14(); virtual void Instances15();
    virtual void Instances16(); virtual void Instances17(); virtual void Instances18(); virtual void Instances19();
    virtual void Instances20(); virtual void Instances21(); virtual void Instances22(); virtual void Instances23();
    virtual void Instances24(); virtual void Instances25(); virtual void Instances26(); virtual void Instances27();
    virtual void Instances28();
    virtual cITSPerson* FindPerson(uint32 id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14(); virtual void System15();
    virtual void System16(); virtual void System17(); virtual void System18(); virtual void System19();
    virtual void System20(); virtual void System21(); virtual void System22(); virtual void System23();
    virtual void System24(); virtual void System25();
    virtual cTSInstances* GetInstances();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cPersonPtr {  // guess
public:
    cPersonPtr(cITSPerson* person) : mPtr(person) {
        if (mPtr) mPtr->AddRef();
    }
    ~cPersonPtr() {
        if (mPtr) mPtr->Release();
    }
    cITSPerson* operator->() const { return mPtr; }
    operator cITSPerson*() const { return mPtr; }

    cITSPerson* mPtr;
};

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

    uint32 mRefCount;                         // 0x08
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;  // guess
};

class cEMStitcherModifier : public cEventModifierBase {
public:
    cEMStitcherModifier();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);
};

class cEMSkillLevel : public cEventModifierBase {
public:
    cEMSkillLevel();
    virtual ~cEMSkillLevel();

    char mData[0x3c];  // guess
};

class cEMDestFootstep : public cEventModifierBase {
public:
    cEMDestFootstep();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);

    bool GetSurfaceName(cITSPerson* person, cRZString& name);  // guess
};

class cEMSourceFootstep : public cEventModifierBase {
public:
    cEMSourceFootstep();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);

    bool GetSurfaceName(cIGZUnknown* object, cRZString& name);  // guess
};

// guess: each stands in for the constructor, so the vtables are emitted here
cEMStitcherModifier::cEMStitcherModifier() {}
cEMSkillLevel::cEMSkillLevel() {}
cEMDestFootstep::cEMDestFootstep() {}
cEMSourceFootstep::cEMSourceFootstep() {}

bool cEMStitcherModifier::ModifyEvent(cITSAudioEvent* event, uint32& value) {
    if (event->GetType() == 0xcbc78960)
        event->SetType(0x6e88fca4);
    return true;
}

// Not matching yet
bool cEMDestFootstep::ModifyEvent(cITSAudioEvent* event, uint32& value) {
    uint32 id = event->GetProperty(0xabd5d0a2);
    cPersonPtr person(GetNeighborhoodSystem()->GetInstances()->FindPerson(id));
    bool result = false;
    if (person) {
        cRZAutoRefCount<cIGZUnknown> object;
        if (person->QueryInterface(0x5a69d3d5, reinterpret_cast<void**>(object.AsPPObj()))) {
            cRZString surface;
            if (GetSurfaceName(person, surface)) {
                cRZString sound;
                if (event->GetStringProperty(0x2bcb73fc, sound)) {
                    cRZString name;
                    name.Sprintf("%s%c%s", sound.c_str(), '_', surface.c_str());
                    event->SetStringProperty(0x2bcb73fc, name);
                    result = true;
                }
            }
        }
    }
    return result;
}

// Not matching yet
bool cEMSourceFootstep::ModifyEvent(cITSAudioEvent* event, uint32& value) {
    uint32 id = event->GetProperty(0xabd5d0a2);
    cPersonPtr person(GetNeighborhoodSystem()->GetInstances()->FindPerson(id));
    bool result = false;
    if (person) {
        cRZAutoRefCount<cIGZUnknown> object;
        if (person->QueryInterface(0x5a69d3d5, reinterpret_cast<void**>(object.AsPPObj()))) {
            cRZString surface;
            if (GetSurfaceName(object, surface)) {
                cRZString sound;
                if (event->GetStringProperty(0x2bcb73fc, sound)) {
                    cRZString name;
                    name.Sprintf("%s%c%s", sound.c_str(), '_', surface.c_str());
                    event->SetStringProperty(0x2bcb73fc, name);
                    result = true;
                }
            }
        }
    }
    return result;
}
