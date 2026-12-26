// cGZSndDefaultEventHandler: handles the standard sound events.
#include "cRZAutoRefCount.h"

class cIGZSndEventArgs : public cIGZUnknown {  // guess
public:
    virtual void Args03();  // guess
    virtual void Args04();  // guess
    virtual void Args05();  // guess
    virtual void Args06();  // guess
    virtual void Args07();  // guess
    virtual void Args08();  // guess
    virtual uint32 GetSound();  // guess
    virtual void Args10();  // guess
    virtual void Args11();  // guess
    virtual void Args12();  // guess
    virtual bool HasInstance();  // guess
    virtual uint32 GetInstance();  // guess
    virtual void Args15();  // guess
    virtual void Args16();  // guess
    virtual void Args17();  // guess
    virtual void Args18();  // guess
    virtual uint32 GetValue();  // guess
};

class cIGZSndEventStd : public cIGZUnknown {  // guess
public:
    virtual void Event03();  // guess
    virtual uint32 GetType();  // guess
};

class cIGZSndResource : public cIGZUnknown {  // guess
public:
    virtual void Sound03();  // guess
    virtual void Sound04();  // guess
    virtual void Sound05();  // guess
    virtual void Sound06();  // guess
    virtual void Sound07();  // guess
    virtual void Release8();  // guess
    virtual void Start9();  // guess
};

class cIGZSndManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual void Manager05();  // guess
    virtual void Manager06();  // guess
    virtual void Manager07();  // guess
    virtual void Manager08();  // guess
    virtual void Manager09();  // guess
    virtual void Manager10();  // guess
    virtual void Manager11();  // guess
    virtual void Manager12();  // guess
    virtual void Manager13();  // guess
    virtual void Manager14();  // guess
    virtual void Manager15();  // guess
    virtual void Manager16();  // guess
    virtual void Manager17();  // guess
    virtual bool CreateSound(uint32 sound, uint32 instance, uint32 a, uint32 b, uint32 type, cIGZSndResource** out);  // guess
    virtual void StopSound(uint32 sound, uint32 instance);  // guess
};

class cIGZSndVolume {  // guess
public:
    virtual void Volume00();  // guess
    virtual void Volume01();  // guess
    virtual void Volume02();  // guess
    virtual void Set3(uint32 sound);  // guess
    virtual void Set4(uint32 sound);  // guess
    virtual void Volume05();  // guess
    virtual void Set6(uint32 sound, uint32 instance, uint32 value);  // guess
    virtual void Volume07();  // guess
    virtual void Volume08();  // guess
    virtual void Volume09();  // guess
    virtual void Set10(uint32 sound, uint32 instance);  // guess
    virtual void Set11(uint32 sound, uint32 instance);  // guess
    virtual void Volume12();  // guess
    virtual void Volume13();  // guess
    virtual void Volume14();  // guess
    virtual void Set15(uint32 sound);  // guess
};

class cIGZSndPlayer {  // guess
public:
    virtual void Player00();  // guess
    virtual void Player01();  // guess
    virtual void Player02();  // guess
    virtual void Player03();  // guess
    virtual void Player04();  // guess
    virtual void Player05();  // guess
    virtual void Player06();  // guess
    virtual void Player07();  // guess
    virtual void Player08();  // guess
    virtual void Player09();  // guess
    virtual void Player10();  // guess
    virtual void Player11();  // guess
    virtual void Player12();  // guess
    virtual void Player13();  // guess
    virtual void Player14();  // guess
    virtual void Player15();  // guess
    virtual void Player16();  // guess
    virtual void Player17();  // guess
    virtual void Player18();  // guess
    virtual void Player19();  // guess
    virtual void Player20();  // guess
    virtual void Player21();  // guess
    virtual void Player22();  // guess
    virtual void Player23();  // guess
    virtual void Player24();  // guess
    virtual void Player25();  // guess
    virtual void Player26();  // guess
    virtual void Player27();  // guess
    virtual void Player28();  // guess
    virtual void Player29();  // guess
    virtual void Player30();  // guess
    virtual void Player31();  // guess
    virtual void Player32();  // guess
    virtual void Player33();  // guess
    virtual void Player34();  // guess
    virtual void Player35();  // guess
    virtual void Player36();  // guess
    virtual void Player37();  // guess
    virtual void Player38();  // guess
    virtual void Player39();  // guess
    virtual void Player40();  // guess
    virtual void Player41();  // guess
    virtual void Player42();  // guess
    virtual cIGZSndVolume* GetVolume();  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event);
};

class cGZSndDefaultEventHandler : public cIGZSndEventHandler {
public:
    cGZSndDefaultEventHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoEvent(cIGZSndEventStd* event);
    virtual ~cGZSndDefaultEventHandler();

    uint32 mRefCount;  // guess
    cIGZSndManager* mManager;  // guess
    cIGZSndPlayer* mPlayer;  // guess
};

cGZSndDefaultEventHandler::cGZSndDefaultEventHandler() : mRefCount(0) {}  // guess

bool cGZSndDefaultEventHandler::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xbb523bb2:  // guess: cIGZSndEventHandler
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSndDefaultEventHandler::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet
bool cGZSndDefaultEventHandler::DoEvent(cIGZSndEventStd* event) {
    cRZAutoRefCount<cIGZSndEventArgs> args;
    event->QueryInterface(0x65297976, reinterpret_cast<void**>(args.AsPPObj()));
    switch (event->GetType()) {
    case 0xa35540c: {
        cIGZSndEventArgs* values = args;  // guess
        cIGZSndVolume* volume = mPlayer->GetVolume();
        volume->Set10(values->GetSound(), values->GetInstance());
        break;
    }
    case 4: {
        uint32 sound = args->GetSound();
        uint32 instance = args->HasInstance() ? args->GetInstance() : 0;
        if (!sound)
            break;
        cRZAutoRefCount<cIGZSndResource> resource;
        if (mManager->CreateSound(sound, instance, 0, 0, 0x206077d2, resource.AsPPObj()))
            resource->Start9();
        break;
    }
    case 2: {
        uint32 sound = args->GetSound();
        uint32 instance = args->HasInstance() ? args->GetInstance() : 0;
        if (!sound)
            break;
        cRZAutoRefCount<cIGZSndResource> resource;
        if (mManager->CreateSound(sound, instance, 0, 0, 0x206077d2, resource.AsPPObj()))
            resource->Release8();
        break;
    }
    case 1: {
        uint32 sound = args->GetSound();
        uint32 instance = args->HasInstance() ? args->GetInstance() : 0;
        if (sound)
            mManager->StopSound(sound, instance);
        break;
    }
    case 0xa355411: {
        cIGZSndEventArgs* values = args;  // guess
        cIGZSndVolume* volume = mPlayer->GetVolume();
        volume->Set11(values->GetSound(), values->GetInstance());
        break;
    }
    case 0xea355407: {
        cIGZSndEventArgs* values = args;  // guess
        cIGZSndVolume* volume = mPlayer->GetVolume();
        volume->Set6(values->GetSound(), values->GetInstance(), values->GetValue());
        break;
    }
    case 0xca3553e7: {
        cIGZSndEventArgs* values = args;  // guess
        cIGZSndVolume* volume = mPlayer->GetVolume();
        volume->Set4(values->GetSound());
        break;
    }
    case 0xca3553d6: {
        cIGZSndEventArgs* values = args;  // guess
        cIGZSndVolume* volume = mPlayer->GetVolume();
        volume->Set3(values->GetSound());
        break;
    }
    case 0xa355417: {
        cIGZSndEventArgs* values = args;  // guess
        cIGZSndVolume* volume = mPlayer->GetVolume();
        volume->Set15(values->GetSound());
        break;
    }
    }
    return false;
}
