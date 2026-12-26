// cTSWinProcOptionsPanelCredits: the credits page of the options dialog.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void ChildRemove(cIGZWin* child);  // guess
    virtual bool ChildDelete(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void SetArea(int left, int top, int right, int bottom);  // guess
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
};

class cIGZWinFlick : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Flick04();
    virtual void Flick05();
    virtual void GetFrame(int* count, int* frame);  // guess
    virtual void SetFrame(int layer, int frame);    // guess
};

class cIGZWinCreditsText : public cIGZUnknown {  // guess
public:
    virtual void Text03();
    virtual void Text04();
    virtual void Text05();
    virtual void SetPosition(int position, int unknown);  // guess
};

class cITSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Sound11();
    virtual void SetParameter(uint32 key, uint32 value);  // guess
};

class cITSSongLists : public cIGZUnknown {  // guess
public:
    virtual void Songs03();
    virtual void Songs04();
    virtual void Songs05();
    virtual void Songs06();
    virtual void Songs07();
    virtual void Songs08();
    virtual void Songs09();
    virtual void Songs10();
    virtual void Songs11();
    virtual void Songs12();
    virtual void Songs13();
    virtual void Songs14();
    virtual void Songs15();
    virtual void Songs16();
    virtual void Songs17();
    virtual void Songs18();
    virtual void FadeOut(float seconds);  // guess
    virtual void FadeIn(float seconds);   // guess
};

class cITSMusicPlayer : public cIGZUnknown {  // guess
public:
    virtual void Player03();
    virtual void Player04();
    virtual void Player05();
    virtual void Player06();
    virtual void Player07();
    virtual void Player08();
    virtual void Player09();
    virtual void Player10();
    virtual void Player11();
    virtual void Player12();
    virtual void Player13();
    virtual void Player14();
    virtual void Player15();
    virtual void Player16();
    virtual void Player17();
    virtual void Player18();
    virtual void Player19();
    virtual void Player20();
    virtual void Player21();
    virtual void Load(uint32 instance, uint32 group, void* owner, cITSSound* sound);  // guess
    virtual void Player23();
    virtual void Player24();
    virtual void Player25();
    virtual void Play(void* owner, int a, int b, int c);  // guess
    virtual void Stop(void* owner, int a);                // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();
uint32 HashName(const char* name, bool lowerCase);
uint32 HashNameHigh(const char* name, bool lowerCase);

class cServiceRef {
public:
    void Release();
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

class cRZStopwatch {
public:
    bool IsRunning() const;
    void Start();
    void Stop();
    void Halt();
    unsigned int GetElapsed() const;
    void SetElapsed(__int64 elapsed);  // guess
    char mData[0x18];                  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SetVisible(bool visible);  // guess
    virtual cIGZWin* GetWindow();           // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual void SetVisible(bool visible);

    char mUnknown10[0x18];  // guess
};

class cITSWinProcOptionsPanelCredits : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelCredits : public cTSWinProcOptionsSubPanel,
                                      public cITSWinProcOptionsPanelCredits {
public:
    cTSWinProcOptionsPanelCredits();
    virtual ~cTSWinProcOptionsPanelCredits();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual void SetVisible(bool visible);
    virtual void StartCreditsSound();  // guess
    virtual void StopCreditsSound();   // guess

    cRZAutoRefCount<cIGZUnknown> mBackground;   // guess
    cRZAutoRefCount<cIGZWinFlick> mFlick;       // guess
    cRZAutoRefCount<cIGZWinCreditsText> mText;  // guess
    cRZStopwatch mIdleTimer;                // guess
    cRZStopwatch mPlayTimer;                // guess
    int mFrame;                             // guess
    bool mSoundPlaying;                     // guess
};

cTSWinProcOptionsPanelCredits::cTSWinProcOptionsPanelCredits() {}  // guess

bool cTSWinProcOptionsPanelCredits::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8db77575) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelCredits*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanelCredits::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x4b42dcc7) {
        mFlick->SetFrame(0, message.mData3);
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcOptionsPanelCredits::onDetach(cIGZWin* window, const cGZMessage& message) {
    StopCreditsSound();
    mIdleTimer.Stop();
    mPlayTimer.Stop();
    if (mFlick) {
        mFlick->AsIGZWin()->GetParentWindow()->ChildDelete(mFlick->AsIGZWin());
        mFlick = 0;
    }
    mText = 0;
    mBackground = 0;
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

bool cTSWinProcOptionsPanelCredits::onTick(cIGZWin* window) {
    int count;
    int frame;
    mFlick->GetFrame(&count, &frame);
    if (frame != mFrame) {
        if (mPlayTimer.IsRunning()) {
            mPlayTimer.Stop();
            mIdleTimer.Halt();
            mIdleTimer.Start();
        }
        if (mText) mText->SetPosition(frame, 0);
    }
    if (mPlayTimer.IsRunning()) {
        mFrame = mPlayTimer.GetElapsed() * 40 / 1000;
        mFlick->SetFrame(0, mFrame);
        if (mText) mText->SetPosition(mFrame, 0);
    } else {
        mFrame = frame;
        mPlayTimer.SetElapsed(frame * 1000 / 40);
        mPlayTimer.Stop();
    }
    if (mIdleTimer.IsRunning() && mIdleTimer.GetElapsed() > 3000) {
        mIdleTimer.Stop();
        mPlayTimer.Start();
    }
    return true;
}

void cTSWinProcOptionsPanelCredits::StartCreditsSound() {
    if (!mSoundPlaying) {
        cSongListsRef songLists;
        cMusicPlayerRef player;
        if (songLists.mPtr && player.mPtr) {
            songLists.mPtr->FadeOut(0.0f);
            uint32 instance = HashName("credits_lp", false) | 0xff000000;
            uint32 group = HashNameHigh("credits_lp", true);
            cWinRef<cITSSound> sound;
            GetResourceFactory()->CreateInstance(0xcbc79579, 0xbc7957d, sound.AsPPVoid());
            if (sound) {
                sound->SetParameter(0xffaec905, instance);
                sound->SetParameter(0xff0d6bf5, group);
                sound->SetParameter(0xff595ffd, 500);
                sound->SetParameter(0xffff4e79, 1000);
                sound->SetParameter(0xfff7b8df, 1);
                player.mPtr->Load(instance, group, this, sound);
                player.mPtr->Play(this, 0, 4, 0);
                mSoundPlaying = true;
            }
        }
    }
}

void cTSWinProcOptionsPanelCredits::StopCreditsSound() {
    if (mSoundPlaying) {
        mSoundPlaying = false;
        cSongListsRef songLists;
        cMusicPlayerRef player;
        if (songLists.mPtr && player.mPtr) {
            player.mPtr->Stop(this, 0);
            songLists.mPtr->FadeIn(0.0f);
        }
    }
}

void cTSWinProcOptionsPanelCredits::SetVisible(bool visible) {
    if (visible) {
        StartCreditsSound();
    } else {
        StopCreditsSound();
    }
    cTSWinProcOptionsSubPanel::SetVisible(visible);
}
