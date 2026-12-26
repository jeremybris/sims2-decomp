// cTSAudioCOMDirector: starts the audio library.
#include "IGZUnknown.h"

// guess: interface, member and method names here are inferred from behaviour and from the Mac version.

class cIGZMessage2;
class cIGZString;

class cIGZCOMDirector : public cIGZUnknown {  // guess
public:
    virtual bool InitializeCOM(class cIGZCOM* com, const cIGZString& libraryPath);  // guess
    virtual bool OnStart(class cIGZCOM* com);                                       // guess
    virtual void Director05();
    virtual void Director06();
    virtual void Director07();
    virtual void Director08();
    virtual void Director09();
    virtual void Director10();
    virtual void Director11();
    virtual class cIGZCOM* COM();  // guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

class cIGZFrameWorkHooks : public cIGZUnknown {  // guess
public:
    virtual bool PreFrameWorkInit();  // guess
    virtual bool PreAppInit();        // guess
    virtual bool PostAppInit();       // guess
    virtual bool PreAppShutdown();    // guess
    virtual bool PostAppShutdown();   // guess
};

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {
public:
    uint32 mData[23];  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cITSSoundSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual bool HasHardware();  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void AddHook(cIGZFrameWorkHooks* hooks);  // guess
};
cIGZServiceManager* GetServiceManager();

cIGZCOMDirector* GetAudioDirector1();  // guess
cIGZCOMDirector* GetAudioDirector2();  // guess
cIGZCOMDirector* GetAudioDirector3();  // guess
cIGZCOMDirector* GetAudioDirector4();  // guess
cIGZCOMDirector* GetAudioDirector5();  // guess

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

template <class T>
class cAutoRef {  // guess
public:
    cAutoRef() : mPtr(0) {}
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

class cTSAudioCOMDirector : public cRZCOMDllDirector, public cIGZMessageTarget2 {
public:
    virtual bool OnStart(cIGZCOM* com);
    virtual bool PreAppInit();
    virtual bool PostAppShutdown();

    uint32 mData68[14];                       // guess
    cTSMessageRegistration mRegistration;     // guess
};

bool cTSAudioCOMDirector::OnStart(cIGZCOM* com) {
    bool result = false;
    cAutoRef<cITSSoundSystem> sound;
    COM()->GetClassObject(0x499b183a, 0x899b182d, sound.AsPPVoid());
    if (!sound || !sound->HasHardware()) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioCOMDirector.cpp", 0xbe)
            .Printf(gAudioLogCategory, 2, "No sound hardware is present.\n");
        return result;
    }
    GetServiceManager()->AddHook(this);
    GetAudioDirector1()->OnStart(com);
    GetAudioDirector2()->OnStart(com);
    GetAudioDirector3()->OnStart(com);
    GetAudioDirector4()->OnStart(com);
    GetAudioDirector5()->OnStart(com);
    result = true;
    return result;
}

bool cTSAudioCOMDirector::PreAppInit() {
    mRegistration.Register(this, 0);
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioCOMDirector.cpp", 0xd3)
        .Printf((uint32) "Sims2Load", 6, "TSAudio: Begin PreAppInit\n");
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioCOMDirector.cpp", 0xd4)
        .Printf((uint32) "Sims2Load", 6, "TSAudio: End PreAppInit\n");
    return true;
}

bool cTSAudioCOMDirector::PostAppShutdown() {
    mRegistration.Unregister(this, 0);
    return true;
}
