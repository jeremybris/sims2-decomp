#include "cRZAutoRefCount.h"

class cIGZSndEventStd;
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZInitShutdown : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
};

struct cTSMessageRegistration {  // guess
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cIGZSndView : public cIGZUnknown {  // guess
public:
    virtual void View00();
    virtual void View01();
    virtual void View02();
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void AddEventHandler(cIGZSndEventHandler* handler);     // guess
    virtual void RemoveEventHandler(cIGZSndEventHandler* handler);  // guess
};

class cSndViewManagerRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef();
    cIGZSndView* mPtr;
};

class cSndSysRef {  // guess
public:
    cSndSysRef();
    ~cSndSysRef();
    cIGZUnknown* mPtr;
};

class ITSProperty {
public:
    ~ITSProperty() {}
    virtual void Unknown00();
};

class cPropertyUint32 : public ITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    ~cPropertyUint32() {}
    virtual void Unknown00();
    uint32 mValue;
};

class cITSSoundManager {  // guess
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Sound11();
    virtual void Sound12();
    virtual void Sound13();
    virtual void Sound14();
    virtual void Sound15();
    virtual void Sound16();
    virtual void Sound17();
    virtual void Sound18();
    virtual void Sound19();
    virtual void Sound20();
    virtual void Sound21();
    virtual void Sound22();
    virtual void Sound23();
    virtual void Sound24();
    virtual void Sound25();
    virtual void Sound26();
    virtual void Sound27();
    virtual void Sound28();
    virtual void Sound29();
    virtual void Sound30();
    virtual void Sound31();
    virtual void Sound32();
    virtual void Sound33();
    virtual void Sound34();
    virtual void Sound35();
    virtual void Sound36();
    virtual void Sound37();
    virtual void Sound38();
    virtual void Sound39();
    virtual void Sound40();
    virtual void Sound41();
    virtual void Sound42();
    virtual void Sound43();
    virtual void Sound44();
    virtual void Sound45();
    virtual void Sound46();
    virtual void Sound47();
    virtual void Sound48();
    virtual void Sound49();
    virtual void Sound50();
    virtual void Sound51();
    virtual void Sound52();
    virtual void Sound53();
    virtual void SetEventValue(uint32 event, uint32 key, const ITSProperty& value);  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Neighborhood00();
    virtual void Neighborhood01();
    virtual void Neighborhood02();
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual void Neighborhood15();
    virtual void Neighborhood16();
    virtual void Neighborhood17();
    virtual void Neighborhood18();
    virtual void Neighborhood19();
    virtual void Neighborhood20();
    virtual long GetSeason();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

class cITSApplication {
public:
    virtual void Application00();
    virtual void Application01();
    virtual void Application02();
    virtual void Application03();
    virtual void Application04();
    virtual void Application05();
    virtual void Application06();
    virtual void Application07();
    virtual void Application08();
    virtual void Application09();
    virtual void Application10();
    virtual void Application11();
    virtual void Application12();
    virtual void Application13();
    virtual void Application14();
    virtual void Application15();
    virtual void Application16();
    virtual void Application17();
    virtual void Application18();
    virtual void Application19();
    virtual void Application20();
    virtual void Application21();
    virtual void Application22();
    virtual void Application23();
    virtual void Application24();
    virtual void Application25();
    virtual void Application26();
    virtual void Application27();
    virtual void Application28();
    virtual void Application29();
    virtual void Application30();
    virtual void Application31();
    virtual void Application32();
    virtual void Application33();
    virtual void Application34();
    virtual void Application35();
    virtual void Application36();
    virtual void Application37();
    virtual void Application38();
    virtual void Application39();
    virtual void Application40();
    virtual void Application41();
    virtual void Application42();
    virtual void Application43();
    virtual void Application44();
    virtual void Application45();
    virtual void Application46();
    virtual void Application47();
    virtual void Application48();
    virtual void Application49();
    virtual void Application50();
    virtual void Application51();
    virtual void Application52();
    virtual void Application53();
    virtual void Application54();
    virtual void Application55();
    virtual void Application56();
    virtual void Application57();
    virtual void Application58();
    virtual void Application59();
    virtual void Application60();
    virtual void Application61();
    virtual void Application62();
    virtual void Application63();
    virtual void Application64();
    virtual void Application65();
    virtual void Application66();
    virtual void Application67();
    virtual void Application68();
    virtual void Application69();
    virtual void Application70();
    virtual void Application71();
    virtual void Application72();
    virtual float GetSeasonValue(long season);  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cITSApplication* GetApplication();
cITSSoundManager* GetSoundManager();

class cTSAudioEventHandler : public cIGZSndEventHandler,
                             public cIGZMessageTarget2,
                             public cIGZInitShutdown {
public:
    cTSAudioEventHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoEvent(cIGZSndEventStd* event);
    virtual ~cTSAudioEventHandler();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init();
    virtual bool Shutdown();

    void ReadTuningValues();

    long mRefCount;                             // guess
    cRZAutoRefCount<cIGZSndView> mSndView;      // guess
    cRZAutoRefCount<cIGZUnknown> mSoundSystem;  // guess
    uint32 mUnknown18[2];                       // guess
    cTSMessageRegistration mMessages;           // guess
    bool mUnknown28;                            // guess
    bool mUnknown29;                            // guess
    uint32 mUnknown2c[5];                       // guess
};

// guess: stub, so that the vtables and ??_G are emitted
cTSAudioEventHandler::cTSAudioEventHandler() {}

bool cTSAudioEventHandler::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0x86) {
        long season = GetNeighborhoodSystem()->GetNeighborhood()->GetSeason();
        uint32 value = 1;
        cITSApplication* application = GetApplication();
        if (application) value = (uint32)application->GetSeasonValue(season);
        GetSoundManager()->SetEventValue(0xedc89ac8, 0xac19638c, cPropertyUint32(season));
        GetSoundManager()->SetEventValue(0xedc89ac8, 0xdc99afb, cPropertyUint32(value));
        mUnknown28 = season == 2;
    }
    return false;
}

bool cTSAudioEventHandler::Init() {
    cSndViewManagerRef manager;
    bool result = false;
    mSndView = manager.mPtr;
    if (mSndView) {
        cSndSysRef system;
        mSoundSystem = system.mPtr;
        if (mSoundSystem) {
            ReadTuningValues();
            mSndView->AddEventHandler(this);
            mUnknown28 = true;
            mUnknown29 = true;
            mMessages.Register(this, 0);
            result = true;
        }
    }
    return result;
}

bool cTSAudioEventHandler::Shutdown() {
    mMessages.Unregister(this, 0);
    mSndView->RemoveEventHandler(this);
    mSoundSystem = 0;
    mSndView = 0;
    return true;
}
