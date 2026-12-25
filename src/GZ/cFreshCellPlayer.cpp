#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cFreshCell;
class cFreshPlayer;

class cIFreshCell : public cIGZUnknown {  // guess
public:
    virtual void Cell03();
};

class cFreshCell {  // guess
public:
    char mUnknown00[8];
    long mUnknown08;         // guess
    char mUnknown0C[0x20];
    bool mbUnknown2C;        // guess
    char mUnknown2D[3];
    long mUnknown30;         // guess
    long mX;                 // guess
    long mZ;                 // guess
    bool mbUnknown3C;        // guess
    bool mbAutoPan;          // guess
    char mUnknown3E[2];
    long mUnknown40;         // guess
    long mFadeTime;          // guess
    long mUnknown48;         // guess
    long mUnknown4C;         // guess
    bool mbUnknown50;        // guess
    char mUnknown51[3];
    long mRepeatCount;       // guess
    long mUnknown58;         // guess
    bool mbCounted;          // guess
    char mUnknown5D[3];
    long mUnknown60;         // guess
    long mUnknown64;         // guess
    long mUnknown68;         // guess
    bool mbUnknown6C;        // guess
    char mUnknown6D[3];

    bool SetUnknown50(bool value);   // guess
    bool SetUnknown40(long value);   // guess
    bool SetFadeTime(long value);    // guess
    bool SetUnknown68(long value);   // guess
    bool SetRepeatCount(long value); // guess
    bool SetAutoPan(bool value);     // guess
    bool SetX(long value);           // guess
    bool SetZ(long value);           // guess
    bool SetUnknown4C(long value);   // guess
    bool SetUnknown58(long value);   // guess
    bool SetUnknown64(long value);   // guess
    bool SetUnknown60(long value);   // guess
    bool SetCounted(bool value);     // guess
    bool SetUnknown2C(bool value);   // guess
    bool SetUnknown3C(bool value);   // guess
    bool SetUnknown30(long value);   // guess
};

class cFreshPlayerVolumeSource {  // guess
public:
    char mUnknown00[8];
    long mUnknown08;  // guess
};

class cFreshPlayer {  // guess
public:
    char mUnknown00[0x14];
    long mUnknown14;                       // guess
    char mUnknown18[4];
    cFreshPlayerVolumeSource* mUnknown1C;  // guess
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
    cFreshCellPlayer(cFreshPlayer* player);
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
    cFreshPlayer* mUnknown08;                // guess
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
    bool mUnknown4C;                         // guess
};

// Not matching yet
cFreshCellPlayer::cFreshCellPlayer(cFreshPlayer* player)
    : mUnknown08(player), mRefCount(0), mSnd(), mUnknown38(0x64), mUnknown40(0x64),
      mState(0), mpCell(0), mbUnknown1C(false), mbRepeat(false), mVolume(0x400),
      mbUnknown2C(false), mbUnknown2D(true), mUnknown30(0), mUnknown34(0),
      mUnknown3C(0x3e8), mExternalSoundSystem(), mExternalSoundData(0),
      mUnknown4C(false) {}

bool cFreshCell::SetUnknown50(bool value) {
    mbUnknown50 = value;
    return true;
}

bool cFreshCell::SetUnknown40(long value) {
    mUnknown40 = value;
    return true;
}

bool cFreshCell::SetFadeTime(long value) {
    mFadeTime = value;
    return true;
}

bool cFreshCell::SetUnknown68(long value) {
    mUnknown68 = value;
    return true;
}

bool cFreshCell::SetRepeatCount(long value) {
    mRepeatCount = value;
    return true;
}

bool cFreshCell::SetAutoPan(bool value) {
    mbAutoPan = value;
    return true;
}

bool cFreshCell::SetX(long value) {
    mX = value;
    return true;
}

bool cFreshCell::SetZ(long value) {
    mZ = value;
    return true;
}

bool cFreshCell::SetUnknown4C(long value) {
    mUnknown4C = value;
    return true;
}

bool cFreshCell::SetUnknown58(long value) {
    mUnknown58 = value;
    return true;
}

bool cFreshCell::SetUnknown64(long value) {
    mUnknown64 = value;
    return true;
}

bool cFreshCell::SetUnknown60(long value) {
    mUnknown60 = value;
    return true;
}

bool cFreshCell::SetCounted(bool value) {
    mbCounted = value;
    return true;
}

bool cFreshCell::SetUnknown2C(bool value) {
    mbUnknown2C = value;
    return true;
}

bool cFreshCell::SetUnknown3C(bool value) {
    mbUnknown3C = value;
    return true;
}

bool cFreshCell::SetUnknown30(long value) {
    mUnknown30 = value;
    return true;
}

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

bool cFreshCellPlayer::StopCellExternal(cFreshCell* cell) {
    if (mState == 2)
        mExternalSoundSystem->StartCell(mExternalSoundData, cell, (float)cell->mFadeTime);
    switch (mState - 1) {
    default:
        mState = 0;
        break;
    case 1:
        if (cell->mFadeTime)
            mState = 3;
        break;
    case 2:
        break;
    }
    return true;
}

void cFreshCellPlayer::UpdateScaledVol() {
    mScaledVolume = mpCell->mUnknown30 * mUnknown20;
    mScaledVolume = mScaledVolume * mUnknown08->mUnknown14 / 0x100000;
    mScaledVolume = mScaledVolume * mUnknown08->mUnknown1C->mUnknown08 * mVolume / 0x100000;
}
