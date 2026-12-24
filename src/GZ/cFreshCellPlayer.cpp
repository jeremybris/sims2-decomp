#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cFreshCell;

class cIFreshCell : public cIGZUnknown {  // guess
public:
    virtual void Cell03();
};

class cFreshCell {  // guess
public:
    char mUnknown00[0x34];
    long mX;           // guess
    long mZ;           // guess
    bool mbUnknown3C;
    bool mbAutoPan;    // guess
    long mUnknown40;
    long mFadeTime;    // guess
    long mUnknown48[3];
    long mRepeatCount; // guess
    long mUnknown58;
    bool mbCounted;    // guess
};

class cIFreshCellSnd : public cIGZUnknown {  // guess
public:
    virtual void Snd03(); virtual void Snd04(); virtual void Snd05(); virtual void Snd06();
    virtual bool IsPlaying();                          // guess
    virtual void Snd08(); virtual void Snd09(); virtual void Snd10(); virtual void Snd11();
    virtual void Snd12(); virtual void Snd13(); virtual void Snd14(); virtual void Snd15();
    virtual void Snd16(); virtual void Snd17(); virtual void Snd18(); virtual void Snd19();
    virtual long GetVolume();                          // guess
    virtual bool SetVolume(long volume);               // guess
    virtual void Fade(long from, long to, long duration, bool stop);  // guess
};

class cIFreshSndViewManager : public cIGZUnknown {  // guess
public:
    virtual void View03(); virtual void View04(); virtual void View05(); virtual void View06();
    virtual void View07(); virtual void View08(); virtual void View09(); virtual void View10();
    virtual void View11(); virtual void View12(); virtual void View13(); virtual void View14();
    virtual void View15(); virtual void View16(); virtual void View17(); virtual void View18();
    virtual void View19(); virtual void View20(); virtual void View21(); virtual void View22();
    virtual void View23(); virtual void View24(); virtual void View25(); virtual void View26();
    virtual void View27(); virtual void View28(); virtual void View29(); virtual void View30();
    virtual void RemoveTarget(cIGZUnknown* target);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cSndViewManagerRef : public cServiceRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef() { Release(); }
    cIFreshSndViewManager* mPtr;
};

class cIExternalSoundSystem : public cIGZUnknown {
public:
    virtual void Ext03();
    virtual void StartCell(long data, cFreshCell* cell, float fadeTime);  // guess
    virtual void Ext05(); virtual void Ext06(); virtual void Ext07(); virtual void Ext08();
    virtual bool IsCellPlaying(long data, cFreshCell* cell);              // guess
};

class cIFreshCellPlayer : public cIGZUnknown {
public:
    virtual cFreshCell* GetCell() = 0;              // guess
    virtual bool SetCell(cFreshCell* cell) = 0;
    virtual bool Start() = 0;
    virtual void Update() = 0;
    virtual bool Stop() = 0;
    virtual bool Kill() = 0;
    virtual bool SetVol(long volume) = 0;
    virtual bool IsPlaying() = 0;                   // guess
    virtual void Player11() = 0;
    virtual void Player12() = 0;
    virtual void Player13() = 0;
    virtual void AutoPan() = 0;
    virtual bool SetUnknown2D(bool value) = 0;      // guess
    virtual bool SetUnknown30(long a, long b, long c) = 0;  // guess
    virtual bool SetUnknown3C(long a, long b) = 0;  // guess
    virtual void SetExternalSoundSystemInterface(cIExternalSoundSystem* system, long data) = 0;
};

class cFreshCellPlayer : public cIFreshCellPlayer {
public:
    cFreshCellPlayer();
    ~cFreshCellPlayer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cFreshCell* GetCell();
    virtual bool SetCell(cFreshCell* cell);
    virtual bool Start();
    virtual void Update();
    virtual bool Stop();
    virtual bool Kill();
    virtual bool SetVol(long volume);
    virtual bool IsPlaying();
    virtual void AutoPan();
    virtual bool SetUnknown2D(bool value);
    virtual bool SetUnknown30(long a, long b, long c);
    virtual bool SetUnknown3C(long a, long b);
    virtual void SetExternalSoundSystemInterface(cIExternalSoundSystem* system, long data);

    bool StopCellExternal(cFreshCell* cell);
    void UpdateScaledVol();

    uint32 mRefCount;                        // guess
    uint32 mUnknown08;
    cRZAutoRefCount<cIFreshCellSnd> mSnd;    // guess
    long mState;                             // guess
    cFreshCell* mpCell;                      // guess
    long mRepeats;                           // guess
    bool mbUnknown1C;
    bool mbRepeat;                           // guess
    long mUnknown20;
    long mVolume;                            // guess
    long mScaledVolume;                      // guess
    bool mbUnknown2C;
    bool mbUnknown2D;
    long mUnknown30;
    long mUnknown34;
    long mUnknown38;
    long mUnknown3C;
    long mUnknown40;
    cRZAutoRefCount<cIExternalSoundSystem> mExternalSoundSystem;  // guess
    long mExternalSoundData;                 // guess
    uint32 mUnknown4C;
};

cFreshCellPlayer::cFreshCellPlayer() {}  // guess

bool cFreshCellPlayer::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0x5dd9d787) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cFreshCellPlayer::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cFreshCellPlayer::SetCell(cFreshCell* cell) {
    mpCell = cell;
    return true;
}

void cFreshCellPlayer::Update() {
    switch (mState) {
    case 1:
        break;
    case 3:
        if (mExternalSoundSystem && !mExternalSoundSystem->IsCellPlaying(mExternalSoundData, mpCell)) {
            mExternalSoundSystem->StartCell(mExternalSoundData, mpCell, (float)mpCell->mFadeTime);
            mState = 0;
        } else if (mSnd && mSnd->GetVolume() == 0) {
            Kill();
            mState = 0;
        }
        break;
    case 2:
        if (!mpCell->mbCounted) {
            if (mExternalSoundSystem && !mExternalSoundSystem->IsCellPlaying(mExternalSoundData, mpCell)) {
                mExternalSoundSystem->StartCell(mExternalSoundData, mpCell, (float)mpCell->mFadeTime);
                mState = 0;
            } else if (mSnd && !mSnd->IsPlaying()) {
                Stop();
                mState = 0;
            }
        } else {
            mRepeats--;
            if (mbRepeat) {
                if (mRepeats != 0)
                    Kill();
            } else if (mRepeats == 0) {
                mRepeats = mpCell->mRepeatCount;
            }
        }
        break;
    }
}

bool cFreshCellPlayer::Stop() {
    if (mExternalSoundSystem)
        return StopCellExternal(mpCell);
    if (mSnd) {
        cSndViewManagerRef manager;
        if (manager.mPtr) {
            cRZAutoRefCount<cIGZUnknown> target;
            if (mSnd->QueryInterface(0x5b34f0af, (void**)target.AsPPObj()))
                manager.mPtr->RemoveTarget(target);
        }
    }
    switch (mState - 1) {
    default:
        mState = 0;
        break;
    case 1:
        if (mpCell->mFadeTime) {
            mState = 3;
            if (mSnd)
                mSnd->Fade(mSnd->GetVolume(), 0, mpCell->mFadeTime, true);
        } else {
            Kill();
        }
        break;
    case 2:
        break;
    }
    return true;
}

bool cFreshCellPlayer::Kill() {
    mSnd = 0;
    mState = 0;
    mbRepeat = false;
    return true;
}

bool cFreshCellPlayer::SetVol(long volume) {
    mVolume = volume;
    if (!mSnd)
        return true;
    UpdateScaledVol();
    return mSnd->SetVolume(mScaledVolume);
}

bool cFreshCellPlayer::IsPlaying() {
    return mState == 2;
}

bool cFreshCellPlayer::SetUnknown2D(bool value) {
    mbUnknown2D = value;
    return true;
}

bool cFreshCellPlayer::SetUnknown30(long a, long b, long c) {
    mbUnknown2C = true;
    mUnknown30 = a;
    mUnknown34 = b;
    mUnknown38 = c;
    return true;
}

bool cFreshCellPlayer::SetUnknown3C(long a, long b) {
    mUnknown3C = a;
    mUnknown40 = b;
    return true;
}

void cFreshCellPlayer::SetExternalSoundSystemInterface(cIExternalSoundSystem* system, long data) {
    mExternalSoundSystem = system;
    mExternalSoundData = data;
}
