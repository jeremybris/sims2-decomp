#include <list>
#include <map>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

template <class T>
class cFreshRef : public cRZAutoRefCount<T> {  // guess
public:
    cFreshRef() {}
    cFreshRef& operator=(const cFreshRef& o) {
        if (&o != this) cRZAutoRefCount<T>::operator=(o.mPtr);
        return *this;
    }
    using cRZAutoRefCount<T>::operator=;
    T** Out() {
        if (this->mPtr) this->mPtr->Release();
        return &this->mPtr;
    }
};

class cIFreshCell : public cIGZUnknown {  // guess
public:
    virtual void Cell03(); virtual void Cell04(); virtual void Cell05(); virtual void Cell06();
    virtual void Cell07(); virtual void Cell08(); virtual void Cell09(); virtual void Cell10();
    virtual void Cell11(); virtual void Cell12(); virtual void Cell13();
    virtual uint32 GetWeight();  // guess
};

class cFreshCellPlayer : public cIGZUnknown {  // guess
public:
    virtual cIFreshCell* GetCell();     // guess
    virtual void SetCell();
    virtual bool Start();
    virtual void Update();
    virtual bool Stop();
    virtual bool Kill();
    virtual bool SetVol(long volume);
    virtual bool IsPlaying();           // guess
};

class cFreshScoreData : public cIGZUnknown {};  // guess

class cIFreshScorePlayer : public cIGZUnknown {  // guess
public:
    virtual void Score03(); virtual void Score04();
    virtual bool Init(const cIGZString& path, uint32 id);  // guess
    virtual cFreshScoreData* GetScore(long unused);        // guess
    virtual void Score07(); virtual void Score08(); virtual void Score09(); virtual void Score10();
    virtual bool SetVolume(long volume);
    virtual void Score12();
    virtual bool SetZPos(long position);
    virtual bool SetXPos(long position);
    virtual bool SetYPos(long position);
    virtual void Score16(); virtual void Score17(); virtual void Score18(); virtual void Score19();
    virtual void Score20(); virtual void Score21();
    virtual long GetFirstSelectableRow();
    virtual long GetLastSelectableRow();
    virtual long GetFirstSelectableColumn();
    virtual long GetLastSelectableColumn();
    virtual cFreshCellPlayer* GetCellPlayer(long row, long column, long layer);  // guess
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long unused) = 0;  // guess
};

class cTSSound {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void S03(); virtual void S04();
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void AddUpdateTarget(cIGZSndUpdateTarget* target, long period);  // guess
    virtual void RemoveUpdateTarget(cIGZSndUpdateTarget* target);            // guess
    virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36();
    virtual void S37(); virtual void S38(); virtual void S39(); virtual void S40(); virtual void S41();
    virtual void S42(); virtual void S43(); virtual void S44(); virtual void S45(); virtual void S46();
    virtual void S47(); virtual void S48(); virtual void S49();
    virtual bool IsPaused();  // guess
};
cTSSound* GetSound();

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cRZStopwatch {
public:
    void Halt();  // guess
    void Stop();
    void Restart();
    unsigned int GetElapsed() const;
    char mData[0x18];
};

class cHitRandom {  // guess
public:
    int Next(int range);
    char mData[0x1c];
};

class cIFreshDimensionPlayer : public cIGZUnknown {
public:
    virtual void Dimension03() = 0;
    virtual bool SetScoreEnabled(uint32 id, bool enabled) = 0;
};

class cIFreshPlayer : public cIGZUnknown {
public:
    // Overloads are listed in reverse slot order.
    virtual bool Init(const cIGZString& path, uint32 id) = 0;
    virtual bool Init() = 0;
    virtual void InitKey() = 0;
    virtual cIGZUnknown* GetScore(long index) = 0;  // guess
    virtual void Fresh07() = 0;
    virtual bool Play() = 0;
    virtual void Fresh09() = 0;
    virtual bool Stop() = 0;
    virtual bool SetVolume(long volume) = 0;
    virtual bool FadeVolume(long duration, long volume, bool stop) = 0;
    virtual bool SetZPos(long position) = 0;
    virtual bool SetXPos(long position) = 0;
    virtual bool SetYPos(long position) = 0;
    virtual bool SetZoom(long zoom) = 0;
    virtual void Fresh17() = 0; virtual void Fresh18() = 0; virtual void Fresh19() = 0; virtual void Fresh20() = 0;
    virtual bool SetManual(bool manual) = 0;
};

class cFreshDimensionPlayer : public cIFreshDimensionPlayer, public cIFreshPlayer, public cIGZSndUpdateTarget {
public:
    cFreshDimensionPlayer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetScoreEnabled(uint32 id, bool enabled);
    virtual ~cFreshDimensionPlayer();
    virtual bool SetUnknown134(long value);  // guess
    virtual long GetUnknown134();            // guess
    virtual void SetUnknown15C(bool value);  // guess

    virtual bool Init(const cIGZString& path, uint32 id);
    virtual bool Init();
    virtual cIGZUnknown* GetScore(long index);
    virtual bool Play();
    virtual bool Stop();
    virtual bool SetVolume(long volume);
    virtual bool FadeVolume(long duration, long volume, bool stop);
    virtual bool SetZPos(long position);
    virtual bool SetXPos(long position);
    virtual bool SetYPos(long position);
    virtual bool SetZoom(long zoom);
    virtual bool SetManual(bool manual);

    virtual void Update(long unused);

    void UpdateCellPlayerMap();
    void CalculateCellplayer3DPosition(cFreshCellPlayer* player);

    typedef std::map<uint32, cFreshRef<cIFreshScorePlayer> > ScoreMap;
    typedef std::map<uint32, cFreshRef<cFreshScoreData> > DataMap;
    typedef std::map<uint32, bool> EnabledMap;
    typedef std::map<uint32, cFreshRef<cFreshCellPlayer> > PlayerMap;
    typedef std::list<cFreshCellPlayer*> PlayerList;

    uint32 mUnknown0C;
    long mRefCount;                  // guess
    cRZAutoRefCount<cTSSound> mSound;  // guess
    ScoreMap mScores;                // guess
    DataMap mScoreData;              // guess
    EnabledMap mEnabled;             // guess
    PlayerMap mPlayers;              // guess
    uint32 mUnknown38[2];
    PlayerList mPlaying;             // guess
    uint32 mUnknown48[36];
    cRZStopwatch mStopwatch;         // guess
    long mStartTime;                 // guess
    long mLastTime;                  // guess
    long mUnknownF8;
    long mTotalWeight;               // guess
    long mDensity;                   // guess
    long mUnknown104;
    cHitRandom mRandom;              // guess, ends at 0x124
    bool mbPlaying;                  // guess
    bool mbManual;                   // guess
    long mVolume;                    // guess
    long mXPos;                      // guess
    long mZPos;                      // guess
    long mUnknown134;                // guess
    long mUnknown138;
    long mYPos;                      // guess
    long mUnknown140[5];
    long mZoom;                      // guess
    long mUnknown158;
    bool mbUnknown15C;               // guess
    bool mbFading;                   // guess
    long mUnknown160[3];
    bool mbStopAfterFade;            // guess
    long mUnknown170[4];
};

cFreshDimensionPlayer::cFreshDimensionPlayer() {}  // guess

bool cFreshDimensionPlayer::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0xddda72f1) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0xdc1cf595) {
        *out = static_cast<cIFreshPlayer*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cFreshDimensionPlayer::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cFreshDimensionPlayer::SetScoreEnabled(uint32 id, bool enabled) {
    mEnabled[id] = enabled;
    if (!enabled) {
        ScoreMap::iterator it = mScores.find(id);
        if (it != mScores.end()) {
            cFreshRef<cIFreshScorePlayer> player;
            player = it->second;
            if (player) {
                player->GetScore(0);
                long firstRow = player->GetFirstSelectableRow();
                long lastRow = player->GetLastSelectableRow();
                long firstColumn = player->GetFirstSelectableColumn();
                long lastColumn = player->GetLastSelectableColumn();
                for (long row = firstRow; row <= lastRow; row++) {
                    for (long column = firstColumn; column <= lastColumn; column++) {
                        cFreshCellPlayer* cellPlayer = player->GetCellPlayer(row, column, 0);
                        if (cellPlayer)
                            cellPlayer->Stop();
                    }
                }
            }
        }
    }
    UpdateCellPlayerMap();
    return true;
}

bool cFreshDimensionPlayer::SetUnknown134(long value) {
    mUnknown134 = value;
    return true;
}

long cFreshDimensionPlayer::GetUnknown134() {
    return mUnknown134;
}

void cFreshDimensionPlayer::SetUnknown15C(bool value) {
    mbUnknown15C = value;
}

bool cFreshDimensionPlayer::Init() {
    mSound = GetSound();
    return mSound != 0;
}

bool cFreshDimensionPlayer::Init(const cIGZString& path, uint32 id) {
    bool result = false;
    cFreshRef<cIFreshScorePlayer> player;
    GetResourceFactory()->CreateInstance(0x3c1cf59e, 0xdc1cf595, (void**)player.Out());
    if (player) {
        if (player->Init(path, 0)) {
            mScores[id] = player;
            mScoreData[id] = player->GetScore(0);
            SetScoreEnabled(id, false);
            player->SetVolume(mVolume);
            player->SetXPos(mXPos);
            player->SetZPos(mZPos);
            player->SetYPos(mYPos);
            result = true;
        }
    }
    return result;
}

cIGZUnknown* cFreshDimensionPlayer::GetScore(long index) {
    for (DataMap::iterator it = mScoreData.begin(); it != mScoreData.end(); ++it) {
        if (it->first == index)
            return it->second;
    }
    return 0;
}

bool cFreshDimensionPlayer::Play() {
    if (!mbPlaying) {
        mSound->AddUpdateTarget(this, 250);
        mStopwatch.Halt();
        mStopwatch.Restart();
        mLastTime = mStartTime = mStopwatch.GetElapsed();
        mbPlaying = true;
    }
    return true;
}

bool cFreshDimensionPlayer::Stop() {
    if (mbPlaying) {
        mSound->RemoveUpdateTarget(this);
        mbPlaying = false;
    }
    return true;
}

bool cFreshDimensionPlayer::SetVolume(long volume) {
    mVolume = volume;
    for (PlayerList::iterator it = mPlaying.begin(); it != mPlaying.end(); ++it) {
        if (*it)
            (*it)->SetVol(mVolume);
    }
    return true;
}

bool cFreshDimensionPlayer::FadeVolume(long duration, long volume, bool stop) {
    mbFading = true;
    mbStopAfterFade = stop;
    return true;
}

bool cFreshDimensionPlayer::SetZPos(long position) {
    mZPos = position;
    for (ScoreMap::iterator it = mScores.begin(); it != mScores.end(); ++it)
        it->second->SetZPos(position);
    UpdateCellPlayerMap();
    return true;
}

bool cFreshDimensionPlayer::SetXPos(long position) {
    mXPos = position;
    for (ScoreMap::iterator it = mScores.begin(); it != mScores.end(); ++it)
        it->second->SetXPos(position);
    UpdateCellPlayerMap();
    return true;
}

bool cFreshDimensionPlayer::SetYPos(long position) {
    mYPos = position;
    for (ScoreMap::iterator it = mScores.begin(); it != mScores.end(); ++it)
        it->second->SetYPos(position);
    UpdateCellPlayerMap();
    return true;
}

bool cFreshDimensionPlayer::SetZoom(long zoom) {
    mZoom = zoom;
    UpdateCellPlayerMap();
    return true;
}

bool cFreshDimensionPlayer::SetManual(bool manual) {
    mbManual = manual;
    return true;
}

void cFreshDimensionPlayer::Update(long unused) {
    if (mSound && mSound->IsPaused())
        return;
    for (PlayerList::iterator it = mPlaying.begin(); it != mPlaying.end(); ++it) {
        if (!(*it)->IsPlaying()) {
            mPlaying.erase(it);
            break;
        }
    }
    long delay = 7 - mDensity;
    if (delay < 2)
        delay = 2;
    if (mVolume != 0 && mStopwatch.GetElapsed() - mLastTime > delay * 1000) {
        if (mPlaying.size() < 4) {
            uint32 random = mRandom.Next(mTotalWeight);
            uint32 sum = 0;
            for (PlayerMap::iterator it = mPlayers.begin(); it != mPlayers.end(); ++it) {
                cFreshCellPlayer* player = it->second;
                if (player) {
                    cIFreshCell* cell = player->GetCell();
                    if (cell) {
                        sum += cell->GetWeight();
                        if (sum >= random) {
                            mPlaying.push_back(player);
                            player->SetVol(mVolume);
                            CalculateCellplayer3DPosition(player);
                            player->Start();
                            break;
                        }
                    }
                }
            }
        }
        mStopwatch.Halt();
        mStopwatch.Restart();
        mLastTime = 0;
    }
    for (PlayerList::iterator it = mPlaying.begin(); it != mPlaying.end(); ++it) {
        if (*it)
            (*it)->Update();
    }
}
