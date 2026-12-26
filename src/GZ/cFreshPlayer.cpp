#include <stdlib.h>
#include <string>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistDBRecord : public cIGZUnknown {};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Seg03(); virtual void Seg04(); virtual void Seg05(); virtual void Seg06(); virtual void Seg07();
    virtual void Seg08(); virtual void Seg09(); virtual void Seg10(); virtual void Seg11(); virtual void Seg12();
    virtual void Seg13(); virtual void Seg14(); virtual void Seg15(); virtual void Seg16(); virtual void Seg17();
    virtual void Seg18(); virtual void Seg19(); virtual void Seg20(); virtual void Seg21();
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 mode);  // guess
};

class cIGZResourceManager : public cIGZUnknown {
public:
    virtual void Res03(); virtual void Res04(); virtual void Res05(); virtual void Res06(); virtual void Res07();
    virtual void Res08(); virtual void Res09(); virtual void Res10(); virtual void Res11(); virtual void Res12();
    virtual void Res13(); virtual void Res14(); virtual void Res15(); virtual void Res16(); virtual void Res17();
    virtual void Res18(); virtual void Res19(); virtual void Res20(); virtual void Res21(); virtual void Res22();
    virtual void Res23(); virtual void Res24(); virtual void Res25(); virtual void Res26(); virtual void Res27();
    virtual void Res28(); virtual void Res29(); virtual void Res30(); virtual void Res31(); virtual void Res32();
    virtual void Res33();
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** segment);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZResourceManager* operator->() const { return mPtr; }
    operator cIGZResourceManager*() const { return mPtr; }
    cIGZResourceManager* mPtr;
};

class cRZCriticalSection {  // guess
public:
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
    long IsLocked();        // guess
    char mData[0x1c];
};

extern cRZCriticalSection gFreshCriticalSection;  // guess

class cFreshLock {  // guess
public:
    cFreshLock(cRZCriticalSection& section) : mSection(section) { mSection.Lock(); }
    ~cFreshLock() { mSection.Unlock(); }
    cRZCriticalSection& mSection;
};

class cRZStopwatch {
public:
    cRZStopwatch(uint32 units);  // guess
    ~cRZStopwatch();
    void Start();  // guess
    void Stop();
    void Restart();
    unsigned int GetElapsed() const;
    char mData[0x18];
};

class cRZTimer {  // guess
public:
    cRZTimer();
    virtual ~cRZTimer();
    virtual void SetPeriod(long period);  // guess
    virtual void Timer02();
    virtual void Timer03();
    virtual void Timer04();
    virtual void Start(long count, long unknown);  // guess
    virtual void Timer06();
    virtual void Stop();  // guess
    virtual void Timer08();
    virtual void Timer09();
    virtual void SetCallback(void (*callback)(void*), void* data);  // guess
    char mData[0x24];
};

class cRZRandom {  // guess
public:
    void Seed(uint32 seed);
    char mData[0x18];
};

class cRZPath {  // guess
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    const cRZString& Directory();  // guess
    cRZString FileName();          // guess
    char mData[0xa0];
};

class cFreshStream {  // guess
public:
    void Close();
    char mData[0xc];
};

class cFreshRecordReader {  // guess
public:
    cFreshRecordReader(cIGZUnknown* source);
    ~cFreshRecordReader();
    uint32 mUnknown00;
    cFreshStream mStream;
};

class cFreshPlayer;

class cFreshScoreCell {  // guess
public:
    char mUnknown00[0x68];
    long mUnknown68;
};

class cFreshScore {
public:
    cFreshScore();
    virtual void Score00();
    virtual void Score01();
    virtual void Score02();
    virtual void* GetCell(long row, long column, long unknown);  // guess
    virtual ~cFreshScore();
    bool Load(cFreshStream& stream);  // guess
    void Load(cRZString path);        // guess

    uint32 mUnknown04;
    long mVolume;       // guess
    long mbSnap;        // guess
    long mUnknown10;
    long mUnknown14;
    uint32 mUnknown18[2];
    long mMaxDistanceRow;     // guess
    long mMaxDistanceColumn;  // guess
    long mRows;               // guess
    long mColumns;            // guess
    long mTempo;              // guess
    long mIntensity;          // guess
    uint32 mUnknown38[2];
    long mXPos;  // guess
    long mZPos;  // guess
    cFreshScoreCell* mCells[64][64];  // guess
};

class cFreshCellPlayer {
public:
    cFreshCellPlayer(cFreshPlayer* player);
    ~cFreshCellPlayer();
    virtual void Cell00();
    virtual void Cell01();
    virtual void Cell02();
    virtual void Cell03();
    virtual void SetCell(void* cell);  // guess
    virtual void Cell05();
    virtual void Cell06();
    virtual void Cell07();
    virtual void Cell08();
    virtual void SetVolume(long volume);  // guess
    virtual bool Cell09();  // guess
    virtual bool Cell10();  // guess
    char mData04[0x19];  // guess
    bool mbActive;       // guess
    char mData1e[0x32];  // guess
};

class cIGZSndUpdateTarget : public cIGZUnknown {};

class cTSSound {
public:
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void AddUpdateTarget(cIGZSndUpdateTarget* target, long period);  // guess
    virtual void RemoveUpdateTarget(cIGZSndUpdateTarget* target);  // guess
};
cTSSound* GetSound();

class cIExternalSoundSystem : public cIGZUnknown {};

class cIFreshPlayer : public cIGZUnknown {
public:
    // Overloads are listed in reverse slot order.
    virtual bool Init(const cIGZString& path, uint32 unused) = 0;
    virtual bool Init() = 0;
    virtual bool Init(const cGZPersistResourceKey& key) = 0;
    virtual cFreshScore* GetScore(long unused) = 0;  // guess
    virtual bool Shutdown() = 0;
    virtual bool Play() = 0;
    virtual bool IsPlaying() = 0;  // guess
    virtual bool Stop() = 0;
    virtual bool SetVolume(long volume) = 0;
    virtual bool FadeVolume(long duration, long volume, bool stop) = 0;
    virtual bool SetZPos(long position) = 0;  // guess
    virtual bool SetXPos(long position) = 0;  // guess
    virtual bool SetYPos(long position) = 0;  // guess
    virtual bool SetZoom(long zoom) = 0;      // guess
    virtual bool SetTempo(long tempo) = 0;
    virtual void Fresh18() = 0;
    virtual void Fresh19() = 0;
    virtual void Fresh20() = 0;
    virtual bool SetManual(bool manual) = 0;
    virtual long GetFirstSelectableRow() = 0;
    virtual long GetLastSelectableRow() = 0;
    virtual long GetFirstSelectableColumn() = 0;
    virtual long GetLastSelectableColumn() = 0;
    virtual cFreshCellPlayer* GetCellPlayer(long row, long column, long layer) = 0;  // guess
    virtual bool Reseed(uint32 seed) = 0;
    virtual bool SetDivisionsEnabled(bool enabled) = 0;            // guess
    virtual bool SetDivisionCenter(long x, long z) = 0;            // guess
    virtual bool SetNumDivisionsX(uint32 count) = 0;
    virtual bool SetNumDivisionsZ(uint32 count) = 0;
    virtual bool SetDivisionEnabled(uint32 x, uint32 z, bool enabled) = 0;
    virtual bool SetDivision3DPosition(uint32 x, uint32 z, long a, long b, long c) = 0;
    virtual void SetResourceKey(const cGZPersistResourceKey& key) = 0;  // guess
    virtual const cGZPersistResourceKey& GetResourceKey() = 0;          // guess
    virtual void SetExternalSoundSystemInterface(cIExternalSoundSystem* system, long unknown) = 0;
};

class cFreshPlayer : public cIFreshPlayer, public cIGZSndUpdateTarget {
public:
    cFreshPlayer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cFreshScore* GetScore(long unused);
    virtual bool Shutdown();
    virtual bool IsPlaying();
    virtual bool Stop();
    virtual bool SetVolume(long volume);
    virtual bool FadeVolume(long duration, long volume, bool stop);
    virtual bool SetZPos(long position);
    virtual bool SetXPos(long position);
    virtual bool SetYPos(long position);
    virtual bool SetZoom(long zoom);
    virtual bool SetTempo(long tempo);
    virtual bool SetManual(bool manual);
    virtual long GetFirstSelectableRow();
    virtual long GetLastSelectableRow();
    virtual long GetFirstSelectableColumn();
    virtual long GetLastSelectableColumn();
    virtual cFreshCellPlayer* GetCellPlayer(long row, long column, long layer);
    virtual bool Reseed(uint32 seed);
    virtual bool SetDivisionsEnabled(bool enabled);
    virtual bool SetDivisionCenter(long x, long z);
    virtual bool SetNumDivisionsX(uint32 count);
    virtual bool SetNumDivisionsZ(uint32 count);
    virtual bool SetDivisionEnabled(uint32 x, uint32 z, bool enabled);
    virtual bool SetDivision3DPosition(uint32 x, uint32 z, long a, long b, long c);
    virtual void SetResourceKey(const cGZPersistResourceKey& key);
    virtual const cGZPersistResourceKey& GetResourceKey();
    virtual void SetExternalSoundSystemInterface(cIExternalSoundSystem* system, long unknown);
    virtual ~cFreshPlayer();
    // Overrides sit after the destructor so the new overloads take slots behind it.
    virtual bool Init(const cIGZString& path, uint32 unused);
    virtual bool Init();
    virtual bool Init(const cGZPersistResourceKey& key);
    // Overloads are listed in reverse slot order.
    virtual bool Init(cFreshScore* score, const cRZString& dataDir);
    virtual bool Init(const cRZString& dataDir, const cRZString& fileName);
    virtual bool Init(const cRZString& path);
    virtual bool Play();
    virtual bool Play(long volume);
    virtual void StopFade();
    virtual bool SetVolumeNoLock(long volume);
    virtual void Player44();
    virtual void Player45();
    virtual bool GetDataDir(cRZString& dataDir);
    virtual bool SetSelectionAreaMaxDistances(long row, long column);
    virtual bool GetSelectionAreaMaxDistances(long& row, long& column);
    virtual void SetUnknown4098(long value);  // guess
    virtual void SetUnknown409C(bool value);  // guess
    virtual void UpdateListener(long x, long z);
    virtual bool CellIsInSelectionArea(long row, long column);
    virtual bool StopNoLock();
    virtual void Player54();  // guess
    virtual void Player55();  // guess
    virtual void Player56(long row, long column);  // guess
    virtual bool Player57(long row, long column);  // guess
    virtual void Player58();  // guess
    virtual long Player59();  // guess
    virtual long Player60();  // guess
    virtual long Player61();  // guess
    virtual bool Player62();  // guess
    virtual long Player63();  // guess
    virtual long Player64();  // guess

    void UpdatePlayerInfo();
    void UpdateFade();  // guess
    bool CanStartCell(cFreshCellPlayer* cell);  // guess
    long GetBeatTime(long beat);  // guess
    long GetTempoDelay(long index, long divisor);  // guess
    static void VolumeFadeTimerCallback(void* data);  // guess

    bool mbInitialized;        // guess
    uint32 mRefCount;          // guess
    cRZRandom* mpRandom;       // guess
    long mVolume;              // guess
    cRZStopwatch* mpStopwatch; // guess
    cFreshScore* mpScore;      // guess
    bool mbPlaying;            // guess
    bool mbManual;             // guess
    long mTempo;               // guess
    long mXPos;                // guess
    long mZPos;                // guess
    long mUnknown30;
    long mYPos;                // guess
    long mSelectedCount;       // guess
    long mBeat;                // guess
    long mNextBeat;            // guess
    long mIntensity;           // guess
    long mUnknown48;
    long mUnknown4C;
    long mUnknown50;
    long mMaxDistanceColumn;   // guess
    long mMaxDistanceRow;      // guess
    long mUnknown5C;
    long mUnknown60;
    long mUnknown64;
    long mUnknown68;
    long mListenerX;           // guess
    long mListenerZ;           // guess
    cFreshCellPlayer* mCells[64][64];  // guess
    cRZString mDataDir;                // guess
    long mZoom;                // guess
    long mUnknown4098;
    bool mbUnknown409C;
    bool mbFading;             // guess
    cRZTimer* mpFadeTimer;     // guess
    long mFadeStep;            // guess
    long mFadeTarget;          // guess
    bool mbStopAfterFade;      // guess
    long mDivisionCenterX;     // guess
    long mDivisionCenterZ;     // guess
    uint32 mUnknown40B8[2];
    uint32 mNumDivisionsX;     // guess
    uint32 mNumDivisionsZ;     // guess
    bool mbDivisionsEnabled;   // guess
    bool mbDivisionEnabled[9];  // guess
    long mDivisionPosition[3][3][3];  // guess
    cGZPersistResourceKey mKey;  // guess
    cRZAutoRefCount<cIExternalSoundSystem> mExternalSoundSystem;  // guess
    long mExternalSoundData;     // guess
};

cFreshPlayer::cFreshPlayer() {}  // guess

cFreshPlayer::~cFreshPlayer() {
    if (mpRandom) {
        delete mpRandom;
        mpRandom = 0;
    }
    Shutdown();
}

bool cFreshPlayer::QueryInterface(uint32 id, void** out) {
    if (id != 0xdc1cf595)
        return false;
    *out = this;
    AddRef();
    return true;
}

uint32 cFreshPlayer::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cFreshPlayer::Init(const cGZPersistResourceKey& key) {
    bool result = false;
    bool loaded = false;
    SetResourceKey(key);
    cResourceManagerPtr resourceManager;
    if (resourceManager) {
        cIGZPersistDBSegment* segment;
        if (resourceManager->FindDBSegment(key, &segment)) {
            cIGZPersistDBRecord* record = 0;
            if (segment->OpenRecord(key, &record, 1)) {
                cIGZUnknown* source = 0;
                if (record->QueryInterface(0xc56b8f08, (void**)&source)) {
                    cFreshRecordReader reader(source);
                    mpScore = new cFreshScore;
                    loaded = mpScore->Load(reader.mStream);
                    reader.mStream.Close();
                    source->Release();
                }
                record->Release();
            }
            segment->Release();
            if (loaded)
                result = Init();
        }
    }
    return result;
}

bool cFreshPlayer::Init(const cIGZString& path, uint32 unused) {
    cRZString pathString(path);
    return Init(pathString);
}

cFreshScore* cFreshPlayer::GetScore(long unused) {
    return mpScore;
}

bool cFreshPlayer::Shutdown() {
    StopFade();
    cFreshLock lock(gFreshCriticalSection);
    if (mbInitialized) {
        Stop();
        if (mpScore) {
            delete mpScore;
            mpScore = 0;
        }
        for (long row = 0; row < 64; row++) {
            for (long column = 0; column < 64; column++) {
                if (mCells[row][column]) {
                    delete mCells[row][column];
                    mCells[row][column] = 0;
                }
            }
        }
    }
    mbPlaying = false;
    mbInitialized = false;
    mExternalSoundSystem = 0;
    mExternalSoundData = 0;
    return true;
}

bool cFreshPlayer::Play() {
    cFreshLock lock(gFreshCriticalSection);
    if (mbInitialized) {
        if (mbFading)
            StopFade();
        if (!mbPlaying) {
            mbManual = false;
            mTempo = mpScore->mTempo;
            mIntensity = mpScore->mIntensity;
            if (mpScore->mIntensity > 2)
                mIntensity = mpScore->mIntensity - 1;
            mBeat = mIntensity;
            mNextBeat = mIntensity;
            UpdatePlayerInfo();
            mpStopwatch = new cRZStopwatch(4);
            mpStopwatch->Start();
            SetXPos(mpScore->mXPos);
            SetZPos(mpScore->mZPos);
            mbPlaying = true;
            if (GetSound())
                GetSound()->AddUpdateTarget(this, 250);
        }
    }
    return true;
}

bool cFreshPlayer::Stop() {
    cFreshLock lock(gFreshCriticalSection);
    return StopNoLock();
}

bool cFreshPlayer::SetVolume(long volume) {
    cFreshLock lock(gFreshCriticalSection);
    return SetVolumeNoLock(volume);
}

bool cFreshPlayer::FadeVolume(long duration, long volume, bool stop) {
    cFreshLock lock(gFreshCriticalSection);
    cRZStopwatch stopwatch(4);
    if (mbInitialized && mbPlaying) {
        mbStopAfterFade = stop;
        mFadeTarget = volume;
        mFadeStep = (volume - mVolume) / 20;
        if (mFadeStep == 0) {
            SetVolume(volume);
            if (stop)
                Stop();
        } else if (!mbFading) {
            mpFadeTimer = new cRZTimer;
            mpFadeTimer->SetCallback(VolumeFadeTimerCallback, this);
            mpFadeTimer->SetPeriod(100);
            mpFadeTimer->Start(duration / 20, 0);
            mbFading = true;
        }
    }
    return true;
}

bool cFreshPlayer::SetYPos(long position) {
    if (mbInitialized)
        mYPos = position;
    return true;
}

bool cFreshPlayer::SetZoom(long zoom) {
    if (mbInitialized)
        mZoom = zoom;
    return true;
}

bool cFreshPlayer::SetTempo(long tempo) {
    cFreshLock lock(gFreshCriticalSection);
    if (IsPlaying() && mTempo != tempo) {
        mTempo = tempo;
        mpStopwatch->Stop();
        mpStopwatch->Restart();
        mNextBeat = mIntensity + mBeat;
        mpStopwatch->GetElapsed();
        mpStopwatch->GetElapsed();
    }
    return true;
}

bool cFreshPlayer::SetManual(bool manual) {
    if (mbInitialized)
        mbManual = manual;
    return true;
}

long cFreshPlayer::GetFirstSelectableRow() {
    long row = mZPos - mMaxDistanceRow;
    return row >= 0 ? row : 0;
}

long cFreshPlayer::GetLastSelectableRow() {
    long row = mMaxDistanceRow + mZPos;
    long rows = mpScore->mRows;
    return row < rows ? row : rows - 1;
}

long cFreshPlayer::GetFirstSelectableColumn() {
    long column = mXPos - mMaxDistanceColumn;
    return column >= 0 ? column : 0;
}

long cFreshPlayer::GetLastSelectableColumn() {
    long column = mMaxDistanceColumn + mXPos;
    long columns = mpScore->mColumns;
    return column < columns ? column : columns - 1;
}

cFreshCellPlayer* cFreshPlayer::GetCellPlayer(long row, long column, long layer) {
    return mCells[row][column];
}

bool cFreshPlayer::Reseed(uint32 seed) {
    mpRandom->Seed(seed);
    mBeat = 0;
    mNextBeat = 1;
    mIntensity = 0;
    mUnknown48 = 0;
    mUnknown4C = 4;
    mUnknown5C = 0;
    mUnknown60 = 0;
    mUnknown64 = 0;
    mUnknown68 = 0;
    UpdatePlayerInfo();
    if (mbPlaying) {
        Stop();
        Play();
    }
    return true;
}

bool cFreshPlayer::SetDivisionsEnabled(bool enabled) {
    mbDivisionsEnabled = enabled;
    return true;
}

bool cFreshPlayer::SetDivisionCenter(long x, long z) {
    mDivisionCenterX = x;
    mDivisionCenterZ = z;
    return true;
}

bool cFreshPlayer::SetNumDivisionsX(uint32 count) {
    if (count >= 3)
        return false;
    mNumDivisionsX = count;
    return true;
}

bool cFreshPlayer::SetNumDivisionsZ(uint32 count) {
    if (count >= 3)
        return false;
    mNumDivisionsZ = count;
    return true;
}

bool cFreshPlayer::SetDivisionEnabled(uint32 x, uint32 z, bool enabled) {
    if (x < 3 && z < 3) {
        mbDivisionEnabled[x * 3 + z] = enabled;
        return true;
    }
    return false;
}

bool cFreshPlayer::SetDivision3DPosition(uint32 x, uint32 z, long a, long b, long c) {
    if (x < 3 && z < 3) {
        mDivisionPosition[0][x][z] = a;
        mDivisionPosition[1][x][z] = b;
        mDivisionPosition[2][x][z] = c;
        return true;
    }
    return false;
}

void cFreshPlayer::SetResourceKey(const cGZPersistResourceKey& key) {
    mKey = key;
}

const cGZPersistResourceKey& cFreshPlayer::GetResourceKey() {
    return mKey;
}

void cFreshPlayer::SetExternalSoundSystemInterface(cIExternalSoundSystem* system, long unknown) {
    mExternalSoundSystem = system;
    mExternalSoundData = unknown;
}

bool cFreshPlayer::Init(const cRZString& path) {
    cRZPath file(path);
    cRZString dataDir(file.Directory());
    cRZString fileName = file.FileName();
    return Init(dataDir, fileName);
}

bool cFreshPlayer::Init(const cRZString& dataDir, const cRZString& fileName) {
    mpScore = new cFreshScore;
    cRZString path(static_cast<const std::string&>(dataDir) + static_cast<const std::string&>(fileName));
    mpScore->Load(path);
    return Init(mpScore, dataDir);
}

bool cFreshPlayer::Init(cFreshScore* score, const cRZString& dataDir) {
    cFreshLock lock(gFreshCriticalSection);
    mpScore = score;
    mDataDir = dataDir;
    return Init();
}

bool cFreshPlayer::Play(long volume) {
    SetVolume(volume);
    return Play();
}

void cFreshPlayer::StopFade() {
    if (mbFading) {
        mpFadeTimer->Stop();
        gFreshCriticalSection.Lock();
        mbFading = false;
        gFreshCriticalSection.Unlock();
        mpFadeTimer->Stop();
        delete mpFadeTimer;
        mpFadeTimer = 0;
    }
}

bool cFreshPlayer::SetVolumeNoLock(long volume) {
    if (mbInitialized) {
        mVolume = volume;
        for (long row = 0; row < mpScore->mRows; row++) {
            for (long column = 0; column < mpScore->mColumns; column++) {
                if (mCells[row][column])
                    mCells[row][column]->SetVolume(mVolume);
            }
        }
    }
    return true;
}

bool cFreshPlayer::GetDataDir(cRZString& dataDir) {
    static_cast<std::string&>(dataDir) = mDataDir;
    return true;
}

bool cFreshPlayer::SetSelectionAreaMaxDistances(long row, long column) {
    mMaxDistanceRow = row;
    mMaxDistanceColumn = column;
    return true;
}

bool cFreshPlayer::GetSelectionAreaMaxDistances(long& row, long& column) {
    row = mMaxDistanceRow;
    column = mMaxDistanceColumn;
    return true;
}

void cFreshPlayer::SetUnknown4098(long value) {
    mUnknown4098 = value;
}

void cFreshPlayer::SetUnknown409C(bool value) {
    mbUnknown409C = value;
}

bool cFreshPlayer::CellIsInSelectionArea(long row, long column) {
    if (abs(row - mZPos) <= mMaxDistanceRow) {
        return abs(column - mXPos) <= mMaxDistanceColumn;
    }
    return false;
}

void cFreshPlayer::UpdateListener(long x, long z) {
    mListenerX = x;
    mListenerZ = z;
}

bool cFreshPlayer::Init() {
    cFreshLock lock(gFreshCriticalSection);
    bool result = true;
    if (!mbInitialized) {
        mUnknown5C = -1;
        mUnknown60 = -1;
        mUnknown64 = -1;
        mUnknown68 = -1;
        mVolume = mpScore->mVolume;
        mXPos = 1;
        mZPos = 1;
        mUnknown30 = 1;
        mUnknown48 = mpScore->mUnknown10;
        mUnknown4C = mpScore->mUnknown14;
        mMaxDistanceColumn = mpScore->mMaxDistanceColumn;
        mMaxDistanceRow = mpScore->mMaxDistanceRow;
        for (long row = 0; row < mpScore->mRows; row++) {
            for (long column = 0; column < mpScore->mColumns; column++) {
                void* cell = mpScore->GetCell(row, column, 0);
                if (cell) {
                    cFreshCellPlayer* player = new cFreshCellPlayer(this);
                    player->SetCell(cell);
                    mCells[row][column] = player;
                }
            }
        }
        mSelectedCount = 0;
        for (long row = 0; row < mpScore->mRows; row++) {
            for (long column = 0; column < mpScore->mColumns; column++) {
                if (CellIsInSelectionArea(row, column))
                    mSelectedCount++;
            }
        }
        mbInitialized = result;
    }
    return result;
}

long cFreshPlayer::GetBeatTime(long beat) {  // guess
    if (mTempo == 0)
        return -1;
    return (beat - mIntensity) * 60000 / mTempo;
}

extern long gFreshBeatTable[];  // guess

long cFreshPlayer::GetTempoDelay(long index, long divisor) {  // guess
    return gFreshBeatTable[index] / divisor;
}

bool cFreshPlayer::SetXPos(long position) {
    if (!mbInitialized)
        return true;
    position = mpScore->mColumns * position / 1000;
    if (mpScore->mbSnap)
        position += mMaxDistanceColumn - position % (mMaxDistanceColumn * 2 + 1);
    long maxColumn = mpScore->mColumns - mMaxDistanceColumn;
    if (position >= maxColumn)
        position = maxColumn - 1;
    if (position < mMaxDistanceColumn)
        position = mMaxDistanceColumn;
    if (position < 0)
        position = 0;
    if (position >= mpScore->mColumns)
        position = mpScore->mColumns - 1;
    mXPos = position;
    UpdatePlayerInfo();
    return true;
}

bool cFreshPlayer::SetZPos(long position) {
    if (!mbInitialized)
        return true;
    position = mpScore->mRows * position / 1000;
    if (mpScore->mbSnap)
        position += mMaxDistanceRow - position % (mMaxDistanceRow * 2 + 1);
    long maxRow = mpScore->mRows - mMaxDistanceRow;
    if (position >= maxRow)
        position = maxRow - 1;
    if (position < mMaxDistanceRow)
        position = mMaxDistanceRow;
    if (position > mpScore->mRows - 1)
        position = mpScore->mRows - 1;
    if (position < 0)
        position = 0;
    mZPos = position;
    UpdatePlayerInfo();
    return true;
}

long cFreshPlayer::Player59() {  // guess
    long count = 0;
    for (long row = 0; row < mpScore->mRows; row++) {
        for (long column = 0; column < mpScore->mColumns; column++) {
            cFreshCellPlayer* cell = mCells[row][column];
            if (cell && cell->Cell10())
                count++;
        }
    }
    return count;
}

long cFreshPlayer::Player61() {  // guess
    long count = 0;
    for (long row = 0; row < mpScore->mRows; row++) {
        for (long column = 0; column < mpScore->mColumns; column++) {
            cFreshCellPlayer* cell = mCells[row][column];
            if (cell && cell->Cell09())
                count++;
        }
    }
    return count;
}

bool cFreshPlayer::Player62() {  // guess
    if (!mbInitialized)
        return true;
    if (!mbPlaying)
        return false;
    Player59();
    Player61();
    return true;
}

long cFreshPlayer::Player64() {  // guess
    return mpScore->mUnknown14 * mZoom / 100;
}

bool cFreshPlayer::StopNoLock() {
    if (mbInitialized && mbPlaying) {
        if (GetSound())
            GetSound()->RemoveUpdateTarget(this);
        StopFade();
        if (mpStopwatch) {
            mpStopwatch->Stop();
            delete mpStopwatch;
            mpStopwatch = 0;
        }
        for (long row = 0; row < mpScore->mRows; row++) {
            for (long column = 0; column < mpScore->mColumns; column++) {
                if (mCells[row][column] && mCells[row][column]->Cell10())
                    mCells[row][column]->Cell07();
            }
        }
        mbPlaying = false;
    }
    return true;
}

void cFreshPlayer::UpdatePlayerInfo() {
    bool used[32] = {};
    mSelectedCount = 0;
    mUnknown50 = 0;
    for (long row = GetFirstSelectableRow(); row <= GetLastSelectableRow(); row++) {
        for (long column = GetFirstSelectableColumn(); column <= GetLastSelectableColumn(); column++) {
            cFreshScoreCell* cell = mpScore->mCells[row][column];
            if (cell) {
                long id = cell->mUnknown68;
                if (id == 0 || !used[id]) {
                    if (id != 0)
                        used[id] = true;
                    mUnknown50++;
                }
                mSelectedCount++;
            }
        }
    }
}

void cFreshPlayer::UpdateFade() {  // guess
    if (gFreshCriticalSection.IsLocked())
        return;
    cFreshLock lock(gFreshCriticalSection);
    if (!mbFading)
        return;
    long volume = mVolume + mFadeStep;
    if (volume < 0)
        volume = 0;
    if (volume > 1024)
        volume = 1024;
    SetVolumeNoLock(volume);
    if (mFadeStep < 0 && volume <= mFadeTarget) {
        StopFade();
        if (mbStopAfterFade)
            StopNoLock();
    } else if (mFadeStep > 0 && volume >= mFadeTarget) {
        StopFade();
    }
}

void cFreshPlayer::VolumeFadeTimerCallback(void* data) {  // guess
    static_cast<cFreshPlayer*>(data)->UpdateFade();
}

void cFreshPlayer::Player56(long row, long column) {  // guess
    mUnknown5C = row;
    mUnknown60 = column;
    cFreshCellPlayer* cell = mCells[row][column];
    if (!cell->Cell10())
        cell->Cell09();
    if (cell->Cell10())
        cell->Cell07();
}

bool cFreshPlayer::Player57(long row, long column) {  // guess
    if (mCells[row][column]->Cell10()) {
        Player56(row, column);
    } else {
        cFreshCellPlayer* cell = mCells[row][column];
        if (CanStartCell(cell)) {
            cell->SetCell(mpScore->mCells[row][column]);
            cell->Cell05();
        }
    }
    return true;
}

long cFreshPlayer::Player60() {  // guess
    long count = 0;
    for (long row = 0; row < mpScore->mRows; row++) {
        for (long column = 0; column < mpScore->mColumns; column++) {
            cFreshCellPlayer* cell = mCells[row][column];
            if (cell && cell->mbActive)
                count++;
        }
    }
    return count;
}

// Not matching yet
long cFreshPlayer::Player63() {  // guess
    long rows = mpScore->mRows - 1;
    long columns = mpScore->mColumns - 1;
    long total = (mXPos + 1) * static_cast<long>(mpScore->mUnknown18[0]) / (columns ? columns : 1) +
                 (mZPos + 1) * static_cast<long>(mpScore->mUnknown18[1]) / (rows ? rows : 1) +
                 mZoom * mpScore->mUnknown10 / 100;
    long result = mUnknown50;
    if (total <= result)
        result = total;
    return result;
}
