// cTSWinProcOptionsPanelSound: the sound page of the options dialog.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void IGZWin_4();
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual void IGZWin_11();
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual void IGZWin_20();
    virtual void IGZWin_21();
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual void IGZWin_24();
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void IGZWin_28();
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual void IGZWin_38();
    virtual void IGZWin_39();
    virtual void IGZWin_40();
    virtual void IGZWin_41();
    virtual void IGZWin_42();
    virtual void IGZWin_43();
    virtual void IGZWin_44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
};

class cIGZWinSlider : public cIGZUnknown {  // guess
public:
    virtual void IGZWinSlider_3();
    virtual void IGZWinSlider_4();
    virtual void IGZWinSlider_5();
    virtual void IGZWinSlider_6();
    virtual void IGZWinSlider_7();
    virtual uint32 GetValue();  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void IGZWinButton_3();
    virtual void IGZWinButton_4();
    virtual void IGZWinButton_5();
    virtual void IGZWinButton_6();
    virtual void Update();  // guess
    virtual void IGZWinButton_8();
    virtual void SetToggled(bool toggled);  // guess
};

struct cMessageValue {  // guess
    uint32 mType;  // guess
    uint32 mValue;  // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message2_3();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Message2Standard_5();
    virtual void Message2Standard_6();
    virtual void Message2Standard_7();
    virtual void Message2Standard_8();
    virtual void Message2Standard_9();
    virtual void Message2Standard_10();
    virtual void Message2Standard_11();
    virtual void Message2Standard_12();
    virtual bool HasValue();  // guess
    virtual void Message2Standard_14();
    virtual cMessageValue* GetValue();  // guess
};

class cITSOptions : public cIGZUnknown {  // guess
public:
    virtual void ITSOptions_3();
    virtual void ITSOptions_4();
    virtual void ITSOptions_5();
    virtual void ITSOptions_6();
    virtual void ITSOptions_7();
    virtual void ITSOptions_8();
    virtual void ITSOptions_9();
    virtual void ITSOptions_10();
    virtual void ITSOptions_11();
    virtual void ITSOptions_12();
    virtual void SetOption(uint32 key, int value);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void ITSNeighborhoodSystem_3();
    virtual void ITSNeighborhoodSystem_4();
    virtual void ITSNeighborhoodSystem_5();
    virtual void ITSNeighborhoodSystem_6();
    virtual void ITSNeighborhoodSystem_7();
    virtual void ITSNeighborhoodSystem_8();
    virtual void ITSNeighborhoodSystem_9();
    virtual void ITSNeighborhoodSystem_10();
    virtual void ITSNeighborhoodSystem_11();
    virtual void ITSNeighborhoodSystem_12();
    virtual void ITSNeighborhoodSystem_13();
    virtual void ITSNeighborhoodSystem_14();
    virtual void ITSNeighborhoodSystem_15();
    virtual void ITSNeighborhoodSystem_16();
    virtual void ITSNeighborhoodSystem_17();
    virtual void ITSNeighborhoodSystem_18();
    virtual void ITSNeighborhoodSystem_19();
    virtual void ITSNeighborhoodSystem_20();
    virtual cITSOptions* GetOptions();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
extern const uint32 kOptionSoundVolume;  // guess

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

class cPropertyUint32 : public cITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual ~cPropertyUint32() {}
    uint32 mValue;
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();

    char mData[24];
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings04();
    virtual void Settings08();
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
    virtual void Settings10();
    virtual void Settings14();
    virtual void Settings18();
    virtual void Settings1c();
    virtual void Settings20();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cITSSongLists : public cIGZUnknown {  // guess
public:
    virtual void ITSSongLists_3();
    virtual void ITSSongLists_4();
    virtual void ITSSongLists_5();
    virtual void ITSSongLists_6();
    virtual void ITSSongLists_7();
    virtual void ITSSongLists_8();
    virtual void ITSSongLists_9();
    virtual void ITSSongLists_10();
    virtual void ITSSongLists_11();
    virtual void ITSSongLists_12();
    virtual void ITSSongLists_13();
    virtual void ITSSongLists_14();
    virtual void ITSSongLists_15();
    virtual void ITSSongLists_16();
    virtual void ITSSongLists_17();
    virtual void ITSSongLists_18();
    virtual void FadeOut(float seconds);  // guess
    virtual void FadeIn(float seconds);  // guess
};

class cITSMusicPlayer : public cIGZUnknown {  // guess
public:
    virtual void ITSMusicPlayer_3();
    virtual void ITSMusicPlayer_4();
    virtual void ITSMusicPlayer_5();
    virtual void ITSMusicPlayer_6();
    virtual void ITSMusicPlayer_7();
    virtual void ITSMusicPlayer_8();
    virtual void ITSMusicPlayer_9();
    virtual void ITSMusicPlayer_10();
    virtual void ITSMusicPlayer_11();
    virtual void ITSMusicPlayer_12();
    virtual void ITSMusicPlayer_13();
    virtual void ITSMusicPlayer_14();
    virtual void ITSMusicPlayer_15();
    virtual void ITSMusicPlayer_16();
    virtual void ITSMusicPlayer_17();
    virtual void ITSMusicPlayer_18();
    virtual void ITSMusicPlayer_19();
    virtual void ITSMusicPlayer_20();
    virtual void ITSMusicPlayer_21();
    virtual void ITSMusicPlayer_22();
    virtual void ITSMusicPlayer_23();
    virtual void ITSMusicPlayer_24();
    virtual void PlaySoundEffect(uint32 a, uint32 b, uint32 c, int d, int e, int f);  // guess
    virtual void ITSMusicPlayer_26();
    virtual void StopSoundEffect(uint32 sound, bool fade);  // guess
    virtual void ITSMusicPlayer_28();
    virtual void ITSMusicPlayer_29();
    virtual void ITSMusicPlayer_30();
    virtual void ITSMusicPlayer_31();
    virtual void ITSMusicPlayer_32();
    virtual void ITSMusicPlayer_33();
    virtual void ITSMusicPlayer_34();
    virtual void ITSMusicPlayer_35();
    virtual void ITSMusicPlayer_36();
    virtual void ITSMusicPlayer_37();
    virtual void ITSMusicPlayer_38();
    virtual void ITSMusicPlayer_39();
    virtual void ITSMusicPlayer_40();
    virtual void ITSMusicPlayer_41();
    virtual void ITSMusicPlayer_42();
    virtual void ITSMusicPlayer_43();
    virtual void ITSMusicPlayer_44();
    virtual void ITSMusicPlayer_45();
    virtual void ITSMusicPlayer_46();
    virtual void ITSMusicPlayer_47();
    virtual void ITSMusicPlayer_48();
    virtual void ITSMusicPlayer_49();
    virtual void ITSMusicPlayer_50();
    virtual void EnableSoundGroup(int group, bool enable);  // guess
    virtual void SetMusicMode(uint32 mode);  // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void TSMessageServer_3();
    virtual void TSMessageServer_4();
    virtual void TSMessageServer_5();
    virtual void RemoveAllNotifications(cIGZUnknown* target);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

class cMusicPlayerRef : public cServiceRef {  // guess
public:
    cMusicPlayerRef();
    ~cMusicPlayerRef();
    cITSMusicPlayer* mPtr;
};

class cSongListsRef : public cServiceRef {  // guess
public:
    cSongListsRef();
    ~cSongListsRef();
    cITSSongLists* mPtr;
};

class cCatalogServerRef : public cServiceRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cTSMessageServer* mPtr;
};

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 a, uint32 b, uint32 c);  // guess
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_8();
    virtual void ProcUnknown_9();
    virtual void ProcUnknown_10();
    virtual void ProcUnknown_11();
    virtual void ProcUnknown_12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_14();
    virtual void ProcUnknown_15();
    virtual void ProcUnknown_16();
    virtual void ProcUnknown_17();
    virtual void ProcUnknown_18();
    virtual void ProcUnknown_19();
    virtual void ProcUnknown_20();
    virtual void ProcUnknown_21();
    virtual void ProcUnknown_22();
    virtual void ProcUnknown_23();
    virtual void ProcUnknown_24();

    int mRefCount;
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanelSettings() = 0;  // guess
    virtual void SetVisible(bool visible) = 0;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTSWinProcOptionsSubPanel : public cRZWinProc4, public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void RefreshPanelSettings();
    virtual void SetVisible(bool visible);

    char mUnknown10[0xc];  // guess
    cIGZWin* mWindow;  // guess
    char mUnknown20[8];  // guess
};

class cITSWinProcOptionsPanelSound : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelSound : public cTSWinProcOptionsSubPanel,
                                    public cITSWinProcOptionsPanelSound {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcOptionsPanelSound();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void SetVisible(bool visible);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void RefreshPanel();  // guess
    virtual void TogglePanelButton(uint32 id);  // guess
    virtual void ToggleCategoryButton(uint32 id);  // guess
    virtual void SelectPanel(uint32 id);  // guess
    virtual void PauseMusic(bool pause);  // guess
    virtual void StartSound(uint32 a, uint32 b, uint32 sound);  // guess
    virtual void StopSound(uint32 sound);  // guess

    void SetVolume(uint32 group, float volume);  // guess

    char mUnknown2C[0x18];  // guess
    cRZAutoRefCount<cIGZWinButton> mButton44;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton48;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton4C;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton50;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton54;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton58;  // guess
    cRZAutoRefCount<cIGZWinButton> mMusicButton;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton60;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton64;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton68;  // guess
    cRZAutoRefCount<cIGZWinSlider> mVOXSlider;  // guess
    cRZAutoRefCount<cIGZWinSlider> mMusicSlider;  // guess
    cRZAutoRefCount<cIGZWinSlider> mFXSlider;  // guess
    cRZAutoRefCount<cIGZWinSlider> mAmbienceSlider;  // guess
    cRZAutoRefCount<cIGZWinSlider> mOptionSlider;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton80;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton84;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton88;  // guess
    char mUnknown8C[0xa0 - 0x8c];  // guess
    bool mMusicPaused;  // guess
    uint32 mSound;  // guess
    uint32 mPanelButtonCount;  // guess
    char mUnknownAC[0xf0 - 0xac];  // guess
};

// Not matching yet
cTSWinProcOptionsPanelSound::~cTSWinProcOptionsPanelSound() {}

bool cTSWinProcOptionsPanelSound::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6c980af0:
        *out = static_cast<cITSWinProcOptionsPanelSound*>(this);
        AddRef();
        return true;
    }
    return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
}

// Not matching yet
bool cTSWinProcOptionsPanelSound::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x4b42dcc7) {
        cSettingsRef settings;
        switch (message.mData2) {
        case 0xb31: {
            cRZSettingKey key("VOXVolume");
            settings->SetSetting(key, cPropertyUint32(mVOXSlider->GetValue()));
            break;
        }
        case 0xb21: {
            cRZSettingKey key("AmbienceVolume");
            settings->SetSetting(key, cPropertyUint32(mAmbienceSlider->GetValue()));
            break;
        }
        case 0xb01: {
            cRZSettingKey key("FXVolume");
            settings->SetSetting(key, cPropertyUint32(mFXSlider->GetValue()));
            break;
        }
        case 0xb41: {
            cRZSettingKey key("MusicVolume");
            settings->SetSetting(key, cPropertyUint32(mMusicSlider->GetValue()));
            break;
        }
        case 0xb11: {
            cITSOptions* options = GetNeighborhoodSystem()->GetOptions();
            options->SetOption(kOptionSoundVolume, mOptionSlider->GetValue());
            break;
        }
        }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcOptionsPanelSound::onDetach(cIGZWin* window, const cGZMessage& message) {
    PauseMusic(false);
    cCatalogServerRef server;
    server.mPtr->RemoveAllNotifications(static_cast<cIGZMessageTarget2*>(this));
    mButton44 = 0;
    mButton48 = 0;
    mButton4C = 0;
    mButton50 = 0;
    mButton54 = 0;
    mButton58 = 0;
    mMusicButton = 0;
    mButton60 = 0;
    mButton64 = 0;
    mButton68 = 0;
    mVOXSlider = 0;
    mMusicSlider = 0;
    mFXSlider = 0;
    mAmbienceSlider = 0;
    mOptionSlider = 0;
    mButton80 = 0;
    mButton84 = 0;
    mButton88 = 0;
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

// Not matching yet
bool cTSWinProcOptionsPanelSound::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x6ced9114: {
        PauseMusic(true);
        cMusicPlayerRef player;
        if (player.mPtr) {
            cSettingsRef settings;
            cVariantBool enabled(false);
            {
                cRZSettingKey key("SoundMasterGroupMusicEnabled");
                settings->GetSetting(key, enabled);
            }
            if (!enabled.mValue) {
                cMusicPlayerRef current;
                current.mPtr->EnableSoundGroup(4, cVariantBool(true).mValue);
                {
                    cRZSettingKey key("SoundMasterGroupMusicEnabled");
                    settings->SetSetting(key, cVariantBool(true));
                }
                mMusicButton->Update();
            }
            StartSound(message.mData2, message.mData3, message.mData2);
        }
        return true;
    }
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0xd12745b:
        StopSound(message.mData2);
        return true;
    }
    return false;
}

void cTSWinProcOptionsPanelSound::TogglePanelButton(uint32 id) {
    UpdateThumbnailButton(mWindow, 0x200, id == 0x200, 0);
    UpdateThumbnailButton(mWindow, 0x400, id == 0x200, 0);
    UpdateThumbnailButton(mWindow, 0x100, id == 0x100, 0);
}

void cTSWinProcOptionsPanelSound::ToggleCategoryButton(uint32 id) {
    if (mWindow) {
        for (uint32 i = 0; i < 6; i++) {
            uint32 buttonID = 0xd01 + i;
            cRZAutoRefCount<cIGZWinButton> button;
            if (mWindow->GetChildAs(buttonID, 0x8810, (void**)button.AsPPObj()))
                button->SetToggled(buttonID == id);
        }
        UpdateThumbnailButton(mWindow, 0xd07, id == 0xd06, 0);
        UpdateThumbnailButton(mWindow, 0xd08, id != 0xd06, 0);
    }
}

void cTSWinProcOptionsPanelSound::SelectPanel(uint32 id) {
    if (mWindow && mPanelButtonCount) {
        for (uint32 i = 0; i < mPanelButtonCount; i++) {
            uint32 buttonID = 0x201 + i;
            cRZAutoRefCount<cIGZWinButton> button;
            if (mWindow->GetChildAs(buttonID, 0x8810, (void**)button.AsPPObj()))
                button->SetToggled(buttonID == id);
        }
    }
}

void cTSWinProcOptionsPanelSound::PauseMusic(bool pause) {
    cSongListsRef songLists;
    if (songLists.mPtr) {
        if (pause) {
            if (!mMusicPaused) songLists.mPtr->FadeOut(0.1f);
        } else {
            if (mMusicPaused) {
                songLists.mPtr->FadeIn(0.0f);
                StopSound(mSound);
            }
        }
        mMusicPaused = pause;
    }
}

void cTSWinProcOptionsPanelSound::StartSound(uint32 a, uint32 b, uint32 sound) {
    if (mSound) StopSound(mSound);
    mSound = sound;
    cMusicPlayerRef player;
    if (player.mPtr) player.mPtr->PlaySoundEffect(a, b, sound, 0, 4, 0);
}

void cTSWinProcOptionsPanelSound::StopSound(uint32 sound) {
    if (sound && mSound) {
        cMusicPlayerRef player;
        if (player.mPtr) {
            player.mPtr->StopSoundEffect(sound, true);
        }
        mSound = 0;
    }
}

void cTSWinProcOptionsPanelSound::SetVisible(bool visible) {
    if (!visible) PauseMusic(false);
    cTSWinProcOptionsSubPanel::SetVisible(visible);
}

bool cTSWinProcOptionsPanelSound::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
            switch (standard->GetType()) {
            case 0x2c9aba36:
                if (standard->HasValue()) {
                    cMessageValue* value = standard->GetValue();
                    if (value) SetVolume(4, value->mValue / 100.0f);
                }
                return true;
            case 0x2c9aba35:
                if (standard->HasValue()) {
                    cMessageValue* value = standard->GetValue();
                    if (value) SetVolume(1, value->mValue / 100.0f);
                }
                return true;
            case 0x2c9aba34:
                if (standard->HasValue()) {
                    cMessageValue* value = standard->GetValue();
                    if (value) SetVolume(2, value->mValue / 100.0f);
                }
                return true;
            case 0x2c9aba32:
                if (standard->HasValue()) {
                    cMessageValue* value = standard->GetValue();
                    if (value) SetVolume(0, value->mValue / 100.0f);
                }
                return true;
            case 0x2c9aba33: {
                if (standard->HasValue()) {
                    cMessageValue* value = standard->GetValue();
                    if (value) {
                        cMusicPlayerRef player;
                        if (player.mPtr) player.mPtr->SetMusicMode(value->mValue);
                    }
                }
                return true;
            }
            }
        }
    }
    return cTSWinProcOptionsSubPanel::DoMessage(message);
}
