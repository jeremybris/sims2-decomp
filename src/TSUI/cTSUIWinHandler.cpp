// cTSUIWinHandler: base window of the game panels; routes button and slider messages.
#include <list>
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

struct cGZMessage {
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0xf4];  // guess
};

class cTSUIPropertyTable {
public:
    cTSUIPropertyTable();
    virtual ~cTSUIPropertyTable();
    virtual void SetPropertyValue(const char* key, const char* value);

    char mUnknown04[0x20];  // guess
};

class cTSUITabGroup {  // guess
public:
    uint32 GetMask() const;                           // guess
    bool SetBit(uint32 bit, bool set, bool notify);   // guess
    void Reset();                                     // guess
};

class cITSUISound : public cIGZUnknown {  // guess
public:
    virtual void Sound03();
    virtual void Sound04();
    virtual void Play(int flags);  // guess
};

class cITSUISoundSystem : public cIGZUnknown {  // guess
public:
    virtual void SoundSystem03();
    virtual void SoundSystem04();
    virtual void SoundSystem05();
    virtual void SoundSystem06();
    virtual void SoundSystem07();
    virtual void SoundSystem08();
    virtual cITSUISound* GetSound(int id);  // guess
};

class cITSUIRoot : public cIGZUnknown {  // guess
public:
    virtual void Root03();
    virtual void Root04();
    virtual void Root05();
    virtual void Root06();
    virtual void Root07();
    virtual void Root08();
    virtual void Root09();
    virtual void Root10();
    virtual void Root11();
    virtual void Root12();
    virtual void Root13();
    virtual void Root14();
    virtual void Root15();
    virtual void Root16();
    virtual void Root17();
    virtual void Root18();
    virtual void Root19();
    virtual void Root20();
    virtual void Root21();
    virtual void Root22();
    virtual void Root23();
    virtual void Root24();
    virtual void Root25();
    virtual void Root26();
    virtual void Root27();
    virtual void Root28();
    virtual void Root29();
    virtual void Root30();
    virtual void Root31();
    virtual void Root32();
    virtual cITSUISoundSystem* GetSoundSystem();  // guess
};

cITSUIRoot* GetUIRoot();

class cITSUIWinHandler : public cIGZUnknown {  // guess
public:
    virtual void Handler03();
    virtual void SetPropertyValue(const char* key, const char* value) = 0;
};

struct cTSUIWinCallback {  // guess
    uint32 mID;        // guess
    void* mFunction;   // guess
};

class cTSUIWinHandler : public cGZWin, public cITSUIWinHandler {
public:
    cTSUIWinHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetPropertyValue(const char* key, const char* value);

    bool HandleButtonClicked(uint32 id);                 // guess
    bool HandleSliderChanged(uint32 id, bool finished);  // guess

    std::list<cTSUIWinCallback> mButtonCallbacks;        // guess
    char mUnknown104[0x18];                 // guess
    std::list<cTSUIWinCallback> mSliderCallbacks;        // guess
    char mUnknown124[0x18];                 // guess
    std::list<cTSUITabGroup*> mTabGroups;   // guess
    cTSUIPropertyTable mProperties;         // guess
};

cTSUIWinHandler::cTSUIWinHandler() {}  // guess

bool cTSUIWinHandler::QueryInterface(uint32 id, void** out) {
    if (id != 0x8bd4f230) return cGZWin::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUIWinHandler*>(this);
    AddRef();
    return true;
}

bool cTSUIWinHandler::DoMessage(cGZMessage& message) {
    if (!IsVisible()) return false;
    if (message.mType == 3) {
        switch (message.mData1) {
        case 0x287259f6: {
            GetUIRoot()->GetSoundSystem()->GetSound(0xf)->Play(1);
            bool handled = HandleButtonClicked(message.mData2);
            for (std::list<cTSUITabGroup*>::iterator it = mTabGroups.begin(); !handled && it != mTabGroups.end(); ++it) {
                cTSUITabGroup* group = *it;
                if ((message.mData2 & group->GetMask()) == group->GetMask()) {
                    handled = group->SetBit(message.mData2, true, true);
                }
            }
            GetUIRoot()->GetSoundSystem()->GetSound(1)->Play(1);
            if (handled) return true;
            break;
        }
        case 0x887113a3:
            if (HandleSliderChanged(message.mData2, false)) return true;
            break;
        case 0x887113a4:
            if (HandleSliderChanged(message.mData2, true)) return true;
            break;
        }
    }
    return cIGZWin::DoMessage(message);
}

bool cTSUIWinHandler::Init() {
    if (IsVisible()) return true;
    return cGZWin::Init();
}

bool cTSUIWinHandler::Shutdown() {
    if (IsVisible()) {
        mButtonCallbacks.clear();
        mSliderCallbacks.clear();
        for (std::list<cTSUITabGroup*>::iterator it = mTabGroups.begin(); it != mTabGroups.end(); ++it) {
            (*it)->Reset();
        }
        mTabGroups.clear();
    }
    return cGZWin::Shutdown();
}

void cTSUIWinHandler::SetPropertyValue(const char* key, const char* value) {
    mProperties.SetPropertyValue(key, value);
}
